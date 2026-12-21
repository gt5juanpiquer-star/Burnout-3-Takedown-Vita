extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
unsigned gl_frames_diag(void);
/* CMP directo también en carrera: en la Vita real pinta bien (calle, tráfico, cielo) y sube de 7 a 9 fps (1-nov); en el Mac (gl_mac.c) pinta el garaje de fondo, allí sigue convertido (B3_CMPCARRERA lo fuerza, B3_SINCMP lo desactiva en todas partes) */
#ifdef __vita__
#define CMP_DIRECTO_CARRERA 1
#else
#define CMP_DIRECTO_CARRERA 0
#endif
/*
 * nv2a_vp.inc — programa de vértices del NV2A traducido a un shader Cg que ejecuta la GPU de la Vita (solo Vita).
 * Se incluye desde nv2a.c tras emitir(). Para cada programa de vértices distinto (y cada conjunto de atributos que llegan por flujo)
 * se genera un shader Cg equivalente instrucción a instrucción a vsh_ejecutar(), se compila una vez (shacccg en tiempo de ejecución)
 * y los dibujos se hacen con glDrawArrays/glDrawElements sin que la CPU transforme ningún vértice.
 * Si algo no se puede traducir (direccionamiento relativo, ARL, ILU raros) o el shader no compila, el dibujo cae al camino por CPU.
 * Salida del programa: O[0] = posición ya en píxeles de pantalla Xbox (x,y) y z de 24 bits; O[3] = color; O[9] = coordenada de textura 0.
 */
static int vpg_act = -1;

static void vpg_log_largo(const char *tag, const char *t)
{
    size_t n = strlen(t), o; char b[360];
    for (o = 0; o < n && o < 6000; o += 300) { size_t l = n - o < 300 ? n - o : 300; memcpy(b, t + o, l); b[l] = 0; boot_log("%s %s", tag, b); }
}

static uint32_t vpg_hash(uint32_t inicio)
{
    uint32_t h = 2166136261u ^ inicio; int pc;
    for (pc = (int)inicio; pc < 136; pc++) { int e; for (e = 1; e < 4; e++) h = (h ^ nv.vp[pc][e]) * 16777619u; if (nv.vp[pc][3] & 1) break; }
    return h;
}

static GLuint vpg_compilar(GLenum tipo, const char *src, const char *tag)
{
    GLuint sh = glCreateShader(tipo); GLint ok = 0;
    { unsigned long long t0_ = sceKernelGetProcessTimeWide(); glShaderSource(sh, 1, &src, NULL); glCompileShader(sh); glGetShaderiv(sh, GL_COMPILE_STATUS, &ok);
      { unsigned ms_ = (unsigned)((sceKernelGetProcessTimeWide() - t0_) / 1000u); static unsigned tot_, n_; tot_ += ms_; n_++; if (ms_ >= 5u || (n_ % 20u) == 0) boot_log("SHCOMP compilar %s: %u ms (acumulado %u ms en %u)", tag, ms_, tot_, n_); } }
    if (!ok) { char lg[1024]; GLsizei l = 0; lg[0] = 0; glGetShaderInfoLog(sh, sizeof lg - 1, &l, lg); lg[l < 0 ? 0 : (l > 1023 ? 1023 : l)] = 0; boot_log("GPUVP ERROR compilando %s", tag); vpg_log_largo("GPUVP LOG", lg); vpg_log_largo("GPUVP SRC", src); glDeleteShader(sh); return 0; }
    return sh;
}


/* ---------------------------------------------------------------- fragmento: combinadores de registro del NV2A
 * Un shader Cg por configuración de combinadores (etapas, entradas/salidas, combinador final, modos de textura, prueba alfa), en caché.
 * Las constantes que cambian a menudo (C0/C1 de cada etapa y finales, color y parámetros de la niebla, referencia alfa) son uniformes. */
typedef struct { uint32_t ctl, stg, f0, f1, atest, fogon, ci[8], ai[8], co[8], ao[8], simple; } fsc_t;      /* simple: ver fs_gen (15-dic) */
#define FSV_N 160
typedef struct fsv_s { uint32_t clave; GLuint fs; int ok; struct fsv_s *simple; int simple_no; } fsv_t;
static fsv_t fsv[FSV_N]; static int fsv_n;

static void fsc_leer(fsc_t *c)
{
    int i, n = (int)(R(0x1E60) & 0xFu);
    memset(c, 0, sizeof *c);
    if (n > 8) n = 8;
    {   /*DIAG: combinaciones de tipos de etapa de textura que se usan*/
        static uint32_t k_[40]; static int kn_; int q_; uint32_t g_ = R(0x1E70); for (q_ = 0; q_ < kn_; q_++) if (k_[q_] == g_) break;
        if (q_ == kn_ && kn_ < 40) { k_[kn_++] = g_; boot_log("STG %X (e0=%u e1=%u e2=%u e3=%u) ctl=%X n=%d", g_, g_ & 31u, (g_ >> 5) & 31u, (g_ >> 10) & 31u, (g_ >> 15) & 31u, R(0x1E60), n); }
    }
    c->ctl = R(0x1E60); c->stg = R(0x1E70); c->f0 = R(0x288); c->f1 = R(0x28C);
    c->atest = (R(0x300) & 1u) ? R(0x33C) : 0u; c->fogon = R(0x2A4) & 1u;
    for (i = 0; i < n; i++) { c->ci[i] = R(0xAC0 + 4 * i); c->ai[i] = R(0x260 + 4 * i); c->co[i] = R(0x1E40 + 4 * i); c->ao[i] = R(0xAA0 + 4 * i); }
}
static uint32_t fsc_hash(const fsc_t *c)
{
    const uint32_t *w = (const uint32_t *)c; size_t k; uint32_t h = 2166136261u;
    for (k = 0; k < sizeof *c / 4; k++) h = (h ^ w[k]) * 16777619u;
    return h;
}
/* etapas de textura que el programa de fragmentos muestrea (modos 1 y 2 del NV2A: 2D / 3D proyectivo, tratados como 2D) */
static unsigned fsc_etapas(const fsc_t *c)
{
    unsigned m = 0, s;
    for (s = 0; s < 4; s++) { uint32_t pr = (c->stg >> (5 * s)) & 31u; if ((pr == 1u || pr == 2u || pr == 3u) && (R(0x1B0C + 0x40u * s) & 0x40000000u)) m |= 1u << s; }
    return m;
}

/* entrada de un combinador: registro (bits 3:0), canal (bit 4) y transformación (bits 7:5) */
static void fs_inp(char *o, uint32_t b, int alfa)
{
    static const char *rn[16] = { "zz", "cc0", "cc1", "pF", "v0", "v1", "zz", "zz", "t0", "t1", "t2", "t3", "r0", "r1", "sv", "ef" };
    char x[48]; uint32_t rg = b & 15u, md = b & 0xE0u;
    if (rg == 0 || rg == 6 || rg == 7) strcpy(x, alfa ? "0.0" : "float3(0.0,0.0,0.0)");
    else if (alfa) snprintf(x, sizeof x, "%s.%c", rn[rg], (b & 16u) ? 'a' : 'b');
    else snprintf(x, sizeof x, "%s%s", rn[rg], (b & 16u) ? ".aaa" : ".rgb");
    switch (md) {
    case 0x00: sprintf(o, "max(%s, 0.0)", x); break;
    case 0x20: sprintf(o, "(1.0 - clamp(%s, 0.0, 1.0))", x); break;
    case 0x40: sprintf(o, "(2.0 * max(%s, 0.0) - 1.0)", x); break;
    case 0x60: sprintf(o, "(-2.0 * max(%s, 0.0) + 1.0)", x); break;
    case 0x80: sprintf(o, "(max(%s, 0.0) - 0.5)", x); break;
    case 0xA0: sprintf(o, "(-max(%s, 0.0) + 0.5)", x); break;
    case 0xC0: sprintf(o, "(%s)", x); break;
    default:   sprintf(o, "(-(%s))", x); break;
    }
}
/* registro destino de una salida: nombre de la variable o 0 si se descarta */
static const char *fs_dst(uint32_t r)
{
    switch (r & 15u) { case 3: return "pF"; case 4: return "v0"; case 5: return "v1"; case 8: return "t0"; case 9: return "t1"; case 10: return "t2"; case 11: return "t3"; case 12: return "r0"; case 13: return "r1"; default: return 0; }
}
/* escala/sesgo de la salida (bits 17:15 de la palabra de salida) aplicados a la suma o al mux */
static void fs_esc(char *o, uint32_t ocw, const char *x)
{
    switch ((ocw >> 15) & 7u) {
    case 1: sprintf(o, "((%s) - 0.5)", x); break;
    case 2: sprintf(o, "((%s) * 2.0)", x); break;
    case 3: sprintf(o, "(((%s) - 0.5) * 2.0)", x); break;
    case 4: sprintf(o, "((%s) * 4.0)", x); break;
    case 6: sprintf(o, "((%s) / 2.0)", x); break;
    default: strcpy(o, x); break;
    }
}

/* (13-dic) MEDIA PRECISIÓN (por defecto; fs_float.on la quita): las cuentas de color de los combinadores en half (la GPU de la Vita hace el doble de
 * operaciones de 16 bits); coordenadas de textura, cubo y niebla siguen en float */
static int fs_rempl(char *s, int n, int cap, const char *a, const char *b)
{
    size_t la = strlen(a), lb = strlen(b); char *p = s;
    while ((p = strstr(p, a))) { if (n + (int)(lb - la) >= cap - 1) return -1; memmove(p + lb, p + la, (size_t)(n - (p - s) - (int)la + 1)); memcpy(p, b, lb); n += (int)lb - (int)la; p += lb; }
    return n;
}
static int fs_media(char *s, int n, int cap)
{
    static const char *const t[][2] = {
        { "float4 main(", "half4 main(" }, { "float4 r0 = float4(", "half4 r0 = half4(" }, { "float4 r1 = float4(", "half4 r1 = half4(" },
        { "float4 v0 = saturate(vCol)", "half4 v0 = (half4)saturate(vCol)" }, { "float4 v1 = saturate(vCol1)", "half4 v1 = (half4)saturate(vCol1)" },
        { "float4 pF = float4(", "half4 pF = half4(" }, { "float4 t0 ", "half4 t0 " }, { "float4 t1 ", "half4 t1 " }, { "float4 t2 ", "half4 t2 " }, { "float4 t3 ", "half4 t3 " },
        { "float4 cc0 = CK", "half4 cc0 = (half4)CK" }, { "float4 cc1 = CK", "half4 cc1 = (half4)CK" },
        { "float3(dot(", "half3(dot(" }, { "float3(0.0,0.0,0.0)", "half3(0.0,0.0,0.0)" },
        { "float3 ab ", "half3 ab " }, { "float3 cd ", "half3 cd " }, { "float aab ", "half aab " }, { "float acd ", "half acd " },
        { "float3 sm ", "half3 sm " }, { "float3 smo ", "half3 smo " }, { "float asm_ ", "half asm_ " }, { "float asmo ", "half asmo " },
        { "float4 sv = float4(", "half4 sv = half4(" }, { "float4 ef = float4(", "half4 ef = half4(" }, { "float4 res = float4(", "half4 res = half4(" }, { "float4 res = r0", "half4 res = r0" } };
    unsigned k;
    for (k = 0; k < sizeof t / sizeof t[0] && n >= 0; k++) n = fs_rempl(s, n, cap, t[k][0], t[k][1]);
    return n < 0 ? 0 : n;
}
static int fs_cubo_hw(void) { static int v_ = -1; if (v_ < 0) { SceIoStat st_; v_ = sceIoGetstat("ux0:data/burnout3/cubo_atlas.on", &st_) < 0; } return v_; }   /* (14-dic) cubo de verdad; cubo_atlas.on = cuentas del atlas en el fragmento (como antes) */
static int fs_gen(char *s, int cap, const fsc_t *c)
{
    static const char *const uvn[4] = { "vUv", "vUv1", "vUv2", "vUv3" };
    int n = 0, i, st; char A[80], B[80], C[80], D[80], e1[320], e2[320]; unsigned etapas = (unsigned)(c->ctl & 0xFu);
#define EM(...) do { n += snprintf(s + n, (size_t)(cap - n), __VA_ARGS__); if (n >= cap - 1) return 0; } while (0)
    if (etapas > 8) etapas = 8;
    EM("float4 in vCol : COLOR0;\nfloat4 in vCol1 : COLOR1;\nfloat4 in vUv : TEXCOORD0;\nfloat4 in vUv1 : TEXCOORD1;\nfloat4 in vUv2 : TEXCOORD2;\nfloat4 in vUv3 : TEXCOORD3;\nfloat in vFog : TEXCOORD4;\n");
    EM("float4 main(");
    for (st = 0; st < 4; st++) { uint32_t pr = (c->stg >> (5 * st)) & 31u; if (pr == 3u && fs_cubo_hw()) EM("uniform samplerCUBE txc%d : TEXUNIT%d, ", st, st); else if (pr == 1u || pr == 2u || pr == 3u) EM("uniform sampler2D tx%d : TEXUNIT%d, ", st, st); }
    EM("uniform float4 CK[18], uniform float4 TS[4], uniform float4 FG, uniform float4 FP) : COLOR {\n");
    EM("float4 r0 = float4(0.0,0.0,0.0,0.0); float4 r1 = float4(0.0,0.0,0.0,0.0); float4 v0 = saturate(vCol); float4 v1 = saturate(vCol1);\n");      /* la NV2A recorta los colores de vértice a [0,1] antes de interpolarlos */
    EM("float4 pF = float4(FG.rgb, %s);\n", (c->fogon && !ENV_ON("B3_SINNIEBLA")) ? "clamp(FP.x + vFog * FP.y - 1.0, 0.0, 1.0)" : "1.0");
    if (ENV_ON("B3_DIF1") && (((c->stg >> 5) & 31u) == 3u)) EM("v0 = float4(1.0, 1.0, 1.0, v0.a);\n");      /*DIAG: prueba del garaje: sin luz difusa en el coche*/
    if (ENV_ON("B3_T0N") && (((c->stg >> 5) & 31u) == 3u)) EM("r1.b = 1.0;\n");      /*DIAG*/
    for (st = 0; st < 4; st++) {
        uint32_t pr = (c->stg >> (5 * st)) & 31u;
        if ((pr == 1u || pr == 2u) && c->simple) {      /* (15-dic) sin escala ni volteo (TS identidad): la coordenada sale tal cual del
            * interpolador y la GPU de la Vita puede leer la textura por adelantado; con cuentas en el fragmento la lectura es dependiente (mucho más cara) */
            EM("float4 t%d = tex2Dproj(tx%d, %s.xyw);\n", st, st, uvn[st]);
        }
        else if (pr == 1u || pr == 2u) {
            EM("float q%d = %s.w; if (q%d == 0.0) q%d = 1.0; float2 u%d = %s.xy / q%d * TS[%d].xy; if (TS[%d].z > 0.5) u%d.y = 1.0 - u%d.y;\n", st, uvn[st], st, st, st, uvn[st], st, st, st, st, st);
            EM("if (TS[%d].w > 0.5) u%d.x = 1.0 - u%d.x;\n", st, st, st);
            EM("float4 t%d = tex2D(tx%d, u%d);\n", st, st, st);
        }
        else if (pr == 3u && fs_cubo_hw()) {      /* (14-dic) textura cúbica de verdad (b3gxm.c cubo_hw) */
            EM("float4 t%d = texCUBE(txc%d, %s.xyz);\n", st, st, uvn[st]);
            {   static float rk_ = -1.f, ra_ = -1.f; if (rk_ < 0.f) { const char *e_ = getenv("B3_REFL"), *f_ = getenv("B3_REFLA"); rk_ = e_ ? (float)atof(e_) : 1.f; ra_ = f_ ? (float)atof(f_) : 0.6f; }
                if (rk_ != 1.f) EM("t%d.rgb *= %.3f;\n", st, rk_);
                if (ra_ != 1.f) EM("t%d.a *= %.3f;\n", st, ra_); }
        }
        else if (pr == 3u) {      /* mapa cúbico: atlas de 3x2 caras de 128 (D3D/GL: cara por el eje mayor del vector de reflejo) */
            EM("float3 d%d = %s.xyz; float3 a%d = abs(d%d); float ma%d, sc%d, tc%d, f%d;\n", st, uvn[st], st, st, st, st, st, st);
            EM("if (a%d.x >= a%d.y && a%d.x >= a%d.z) { ma%d = a%d.x; if (d%d.x > 0.0) { sc%d = -d%d.z; tc%d = -d%d.y; f%d = 0.0; } else { sc%d = d%d.z; tc%d = -d%d.y; f%d = 1.0; } }\n", st, st, st, st, st, st, st, st, st, st, st, st, st, st, st, st, st, st);
            EM("else if (a%d.y >= a%d.z) { ma%d = a%d.y; if (d%d.y > 0.0) { sc%d = d%d.x; tc%d = d%d.z; f%d = 2.0; } else { sc%d = d%d.x; tc%d = -d%d.z; f%d = 3.0; } }\n", st, st, st, st, st, st, st, st, st, st, st, st, st, st, st);
            EM("else { ma%d = a%d.z; if (d%d.z > 0.0) { sc%d = d%d.x; tc%d = -d%d.y; f%d = 4.0; } else { sc%d = -d%d.x; tc%d = -d%d.y; f%d = 5.0; } }\n", st, st, st, st, st, st, st, st, st, st, st, st, st);
            EM("ma%d = max(ma%d, 0.000001);\n", st, st);
            EM("float2 u%d = float2((fmod(f%d, 3.0) * 128.0 + clamp(0.5 * (sc%d / ma%d + 1.0) * 128.0, 0.5, 127.5)) / 384.0, (floor(f%d / 3.0) * 128.0 + 128.0 - clamp(0.5 * (tc%d / ma%d + 1.0) * 128.0, 0.5, 127.5)) / 256.0);      /* la cara se dibujó con y hacia abajo en una subregión con y hacia arriba: v = fila_base + 128 - y */\n", st, st, st, st, st, st, st);
            {   static int sr_ = -1; if (sr_ < 0) { sr_ = xk_bandera("ux0:data/burnout3/sin_refl.on"); }      /*DIAG*/
                if (sr_) EM("float4 t%d = float4(0.0,0.0,0.0,0.0);\n", st); else EM("float4 t%d = tex2D(tx%d, u%d);\n", st, st, st);
                {   /* intensidad del reflejo del coche: la mezcla final es r0.a * t.rgb + r0.rgb * (1 - r0.a); con el cubo a toda intensidad la pintura sale cromada (B3_REFL color, B3_REFLA alfa que alimenta el brillo añadido) */
                    static float rk_ = -1.f, ra_ = -1.f; if (rk_ < 0.f) { const char *e_ = getenv("B3_REFL"), *f_ = getenv("B3_REFLA"); rk_ = e_ ? (float)atof(e_) : 1.f; ra_ = f_ ? (float)atof(f_) : 0.6f; }
                    if (!sr_ && rk_ != 1.f) EM("t%d.rgb *= %.3f;\n", st, rk_);
                    if (!sr_ && ra_ != 1.f) EM("t%d.a *= %.3f;\n", st, ra_); } }
        }
        else if (pr == 4u) EM("float4 t%d = saturate(%s);\n", st, uvn[st]);
        else EM("float4 t%d = float4(0.0,0.0,0.0,0.0);\n", st);
    }
    EM("r0.a = t0.a;\n");
    for (i = 0; i < (int)etapas; i++) {
        uint32_t ci = c->ci[i], ai = c->ai[i], co = c->co[i], ao = c->ao[i]; const char *d;
        EM("{\nfloat4 cc0 = CK[%d]; float4 cc1 = CK[%d];\n", i, 8 + i);
        if (i == 3 && ENV_ON("B3_MASK") && (((c->stg >> 5) & 31u) == 3u)) EM("r0.a *= 0.25;\n");      /*DIAG: reflectividad del coche reducida (prueba del garaje)*/
        fs_inp(A, ci >> 24, 0); fs_inp(B, (ci >> 16) & 255u, 0); fs_inp(C, (ci >> 8) & 255u, 0); fs_inp(D, ci & 255u, 0);
        if (co & 0x2000u) sprintf(e1, "float3(dot(%s, %s))", A, B); else sprintf(e1, "%s * %s", A, B);
        if (co & 0x1000u) sprintf(e2, "float3(dot(%s, %s))", C, D); else sprintf(e2, "%s * %s", C, D);
        EM("float3 ab = %s; float3 cd = %s;\n", e1, e2);
        fs_inp(A, ai >> 24, 1); fs_inp(B, (ai >> 16) & 255u, 1); fs_inp(C, (ai >> 8) & 255u, 1); fs_inp(D, ai & 255u, 1);
        EM("float aab = %s * %s; float acd = %s * %s;\n", A, B, C, D);
        if (co & 0x4000u) EM("float3 sm = (%s) ? cd : ab;\n", (c->ctl & 0x100u) ? "r0.a >= 0.5" : "fmod(floor(r0.a * 255.0 + 0.5), 2.0) >= 1.0"); else EM("float3 sm = ab + cd;\n");
        fs_esc(e1, co, "sm"); EM("float3 smo = %s;\n", e1);
        if (ao & 0x4000u) EM("float asm_ = (%s) ? acd : aab;\n", (c->ctl & 0x100u) ? "r0.a >= 0.5" : "fmod(floor(r0.a * 255.0 + 0.5), 2.0) >= 1.0"); else EM("float asm_ = aab + acd;\n");
        fs_esc(e1, ao, "asm_"); EM("float asmo = %s;\n", e1);
        /* la NV2A aplica la misma escala/sesgo de salida a AB, CD y a la suma/mux (xemu: add_stage_code), recortadas a [-1, 1]; antes solo se aplicaba a la suma y la pintura del coche (AB x2) salía a la mitad */
        if ((d = fs_dst(co))) { fs_esc(e1, co, "cd"); EM("%s.rgb = clamp(%s, -1.0, 1.0);\n", d, e1); }
        if ((d = fs_dst(co >> 4))) { fs_esc(e1, co, "ab"); EM("%s.rgb = clamp(%s, -1.0, 1.0);\n", d, e1); }
        if ((d = fs_dst(co >> 8))) EM("%s.rgb = clamp(smo, -1.0, 1.0);\n", d);
        if ((d = fs_dst(ao))) { fs_esc(e1, ao, "acd"); EM("%s.a = clamp(%s, -1.0, 1.0);\n", d, e1); }
        if ((d = fs_dst(ao >> 4))) { fs_esc(e1, ao, "aab"); EM("%s.a = clamp(%s, -1.0, 1.0);\n", d, e1); }
        if ((d = fs_dst(ao >> 8))) EM("%s.a = clamp(asmo, -1.0, 1.0);\n", d);
        EM("}\n");
    }
    if (c->f0 | c->f1) {
        uint32_t f0 = c->f0, f1 = c->f1, fl = f1 & 0xFFu;
        EM("float4 cc0 = CK[16]; float4 cc1 = CK[17];\n");
        EM("float4 sv = float4(%s + %s, 0.0);\n", (fl & 0x40u) ? "(1.0 - v1.rgb)" : "v1.rgb", (fl & 0x20u) ? "(1.0 - r0.rgb)" : "r0.rgb");
        if (fl & 0x80u) EM("sv = saturate(sv);\n");
        fs_inp(A, (f1 >> 24) & 255u, 0); fs_inp(B, (f1 >> 16) & 255u, 0);
        EM("float4 ef = float4(%s * %s, 0.0);\n", A, B);
        fs_inp(A, f0 >> 24, 0); fs_inp(B, (f0 >> 16) & 255u, 0); fs_inp(C, (f0 >> 8) & 255u, 0); fs_inp(D, f0 & 255u, 0);
        fs_inp(e1, (f1 >> 8) & 255u, 1);
        EM("float4 res = float4(%s + lerp(%s, %s, %s), %s);\n", D, C, B, A, e1);
    } else EM("float4 res = r0;\n");
    if (c->atest && c->atest != 0x207u) {
        const char *op = c->atest == 0x201u ? "<" : c->atest == 0x202u ? "==" : c->atest == 0x203u ? "<=" : c->atest == 0x204u ? ">" : c->atest == 0x205u ? "!=" : ">=";
        if (c->atest == 0x200u) EM("discard;\n"); else EM("if (!(floor(res.a * 255.0 + 0.5) %s FP.w)) discard;\n", op);
    }
    EM("return saturate(res);\n}\n");
#undef EM
    {   static int h_ = -1; if (h_ < 0) { SceIoStat st_; h_ = sceIoGetstat("ux0:data/burnout3/fs_float.on", &st_) < 0; }
        if (h_) n = fs_media(s, n, cap); }
    return n;
}

static void fs_argb(float *d, uint32_t v) { d[0] = (float)((v >> 16) & 255u) / 255.f; d[1] = (float)((v >> 8) & 255u) / 255.f; d[2] = (float)(v & 255u) / 255.f; d[3] = (float)(v >> 24) / 255.f; }
/* uniformes del fragmento: C0/C1 de cada etapa (0..15), C0/C1 finales (16, 17), color de la niebla, parámetros de niebla y referencia alfa */
static void fs_const(float *ck, float *fg, float *fp)
{
    int i;
    for (i = 0; i < 8; i++) { fs_argb(ck + 4 * i, R(0xA60 + 4 * i)); fs_argb(ck + 4 * (8 + i), R(0xA80 + 4 * i)); }
    fs_argb(ck + 64, R(0x1E20)); fs_argb(ck + 68, R(0x1E24));
    fs_argb(fg, R(0x2A8)); fg[3] = 1.f;
    fp[0] = u2f(R(0x9C0)); fp[1] = u2f(R(0x9C4)); fp[2] = (R(0x2A4) & 1u) ? 1.f : 0.f; fp[3] = (float)(R(0x340) & 255u);
}


/* modo 0 = vértices en línea (nv.palabras), 1 = índices (nv.indices), 2 = arrays contiguos (inicio, cuenta); devuelve 1 si lo dibujó la GPU.
 * Siempre que los formatos de los atributos lo permiten (flotantes, bytes, cortos) la GPU lee los vértices directamente de la memoria de la Xbox
 * (sin tocarlos la CPU); si no, se convierten a float4 en un búfer. */
extern volatile unsigned xk_donde;
volatile unsigned dib_sa, dib_sb, dib_sm = 1, dib_sr;   /*DIAG*/

/* ---- caché de geometría en la GPU: el juego reenvía cada fotograma los mismos búferes de vértices (circuito, coches); se copiaban enteros en cada dibujo indexado.
 * Cada región (dirección, bytes) se sube una vez a un VBO y se reutiliza mientras su contenido (suma de comprobación por muestreo) no cambie. */
typedef struct { uint32_t base, bytes, firma, ult, frf, est; GLuint id; } vbc_t;      /* frf: fotograma (+1) en que se comprobó la firma; est: comprobaciones seguidas sin cambio */
#define VBC_N 256
#define VBC_MAX (10u << 20)
#define VBC_MAX_UNO (3u << 20)
static vbc_t vbc[VBC_N]; static uint32_t vbc_total; static int vbc_on = -1;
unsigned vbc_hit, vbc_miss, vbc_cambio, vbc_expulsa, vbc_falla, vbc_vaciada;
static uint32_t vbc_firma(uint32_t base, uint32_t bytes)
{
    const uint32_t *p = (const uint32_t *)xb_ptr(base & NV_RAM); uint32_t n = bytes / 4u, paso = n > 128u ? n / 128u : 1u, i, h = 2166136261u ^ bytes;
    for (i = 0; i < n; i += paso) h = (h ^ p[i]) * 16777619u;
    if (n) h = (h ^ p[n - 1]) * 16777619u;
    return h;
}
static unsigned vbc_h_ult; static int16_t *vbc_h_tab;
/* (29-nov) región muy estable: firma cada 8 fotogramas (escalonada) en vez de uno sí y otro no, solo con vbc_cada8.on: A/B en la misma carrera: hilo de la GPU −1,8 ms/fot pero el fotograma igual (manda el principal) */
static int vbc_espaciar(void) { extern int nat_ab_func; extern volatile int nat_ab_modo; static int v_ = -1; if (v_ < 0) { v_ = xk_bandera("ux0:data/burnout3/vbc_cada8.on"); } if (nat_ab_func == 3) return nat_ab_modo; return v_; }
static GLuint vbc_obtener(uint32_t base, uint32_t bytes, uint32_t *off)
{
    unsigned fr = gl_frames_diag(); int i, libre = -1, viejo = -1; uint32_t firma;
    if (vbc_on < 0) vbc_on = !ENV_ON("B3_SINVBO");
    if (!vbc_on) return 0;
    {   /* al cambiar de escena (estado del juego en 0x567534: menú, garaje, carga, carrera) el juego reutiliza las mismas direcciones con otros datos y la firma por muestreo
         * puede no notarlo: se vacía la caché entera */
        static uint32_t est_ = 0xFFFFFFFFu; uint32_t e_ = RD32(0x567534);
        if (e_ != est_) { est_ = e_; for (i = 0; i < VBC_N; i++) if (vbc[i].id) { glDeleteBuffers(1, &vbc[i].id); vbc[i].id = 0; } vbc_total = 0; vbc_vaciada++; }
    }
    if (bytes == 0 || bytes > VBC_MAX_UNO || (base & NV_RAM) + bytes > 0x4000000u) { static unsigned nf_; if (nf_++ < 40) boot_log("VBCFALLA tam base=%X bytes=%u", base, bytes); vbc_falla++; return 0; }
    {   /* acceso directo: la misma región ya resuelta en este fotograma (antes: barrido de 256 entradas y firma por muestreo en CADA dibujo) */
        static int16_t vh_[1024]; static int vh_ini; unsigned h_ = ((base >> 4) ^ (base >> 14) ^ (bytes * 2654435761u >> 20)) & 1023u; int k_;
        if (!vh_ini) { memset(vh_, -1, sizeof vh_); vh_ini = 1; }
        k_ = vh_[h_];
        /* (29-nov) región muy estable (32+ comprobaciones sin cambio): su firma se revisa un fotograma sí y otro no (la comprobación por muestreo
         * fallaba en caché: ~17 us cada una, ~60-100 por fotograma en el hilo de la GPU); un cambio se ve como mucho un fotograma tarde */
        if (k_ >= 0 && vbc[k_].id && (vbc[k_].frf == fr + 1u || (vbc[k_].est >= 32u && vbc[k_].frf == fr) || (vbc_espaciar() && vbc[k_].est >= 32u && ((fr + (unsigned)k_) & 7u) != 0u)) && vbc[k_].est >= 8u && vbc[k_].base <= base && base + bytes <= vbc[k_].base + vbc[k_].bytes) { vbc[k_].ult = fr; vbc_hit++; *off = base - vbc[k_].base; return vbc[k_].id; }
        vbc_h_ult = h_; vbc_h_tab = vh_;
    }
    for (i = 0; i < VBC_N; i++) {
        if (vbc[i].id && vbc[i].base <= base && base + bytes <= vbc[i].base + vbc[i].bytes) {      /* la región cabe en una entrada ya subida */
            vbc[i].ult = fr; vbc[i].frf = fr + 1u; vbc_h_tab[vbc_h_ult] = (int16_t)i; firma = vbc_firma(vbc[i].base, vbc[i].bytes);
            if (vbc[i].firma == firma) { if (vbc[i].est < 255u) vbc[i].est++; } else vbc[i].est = 0;
            if (vbc[i].firma != firma) { glBindBuffer(GL_ARRAY_BUFFER, vbc[i].id); glBufferData(GL_ARRAY_BUFFER, (GLsizei)vbc[i].bytes, xb_ptr(vbc[i].base & NV_RAM), GL_STATIC_DRAW); glBindBuffer(GL_ARRAY_BUFFER, 0); vbc[i].firma = firma; vbc_cambio++; }
            else vbc_hit++;
            *off = base - vbc[i].base; return vbc[i].id;
        }
    }
    {   /* una entrada que se solapa con la región pedida se amplía a la unión (mismo búfer del juego usado con rangos cada vez mayores) en vez de abrir otra */
        int e = -1; uint32_t ub, ue;
        for (i = 0; i < VBC_N; i++) if (vbc[i].id && vbc[i].base <= base + bytes && base <= vbc[i].base + vbc[i].bytes) { e = i; break; }
        if (e >= 0) {
            ub = vbc[e].base < base ? vbc[e].base : base; ue = vbc[e].base + vbc[e].bytes > base + bytes ? vbc[e].base + vbc[e].bytes : base + bytes;
            if (ue - ub <= VBC_MAX_UNO && (ue - ub) - vbc[e].bytes + vbc_total <= VBC_MAX) {
                for (i = 0; i < VBC_N; i++) if (i != e && vbc[i].id && vbc[i].base >= ub && vbc[i].base + vbc[i].bytes <= ue) { glDeleteBuffers(1, &vbc[i].id); vbc_total -= vbc[i].bytes; vbc[i].id = 0; }
                vbc_total = vbc_total - vbc[e].bytes + (ue - ub); vbc[e].base = ub; vbc[e].bytes = ue - ub; vbc[e].firma = vbc_firma(ub, ue - ub); vbc[e].ult = fr;
                glBindBuffer(GL_ARRAY_BUFFER, vbc[e].id); glBufferData(GL_ARRAY_BUFFER, (GLsizei)vbc[e].bytes, xb_ptr(ub & NV_RAM), GL_STATIC_DRAW); glBindBuffer(GL_ARRAY_BUFFER, 0);
                vbc_cambio++; *off = base - ub; return vbc[e].id;
            }
        }
    }
    firma = vbc_firma(base, bytes);
    while (vbc_total + bytes > VBC_MAX) {      /* expulsa el menos usado recientemente */
        viejo = -1; for (i = 0; i < VBC_N; i++) if (vbc[i].id && (viejo < 0 || (int)(vbc[i].ult - vbc[viejo].ult) < 0) && vbc[i].ult != fr) viejo = i;
        if (viejo < 0) { static unsigned ne_; if (ne_++ < 20) boot_log("VBCFALLA lleno total=%u pedido=%u base=%X", vbc_total, bytes, base); vbc_falla++; return 0; }
        glDeleteBuffers(1, &vbc[viejo].id); vbc_total -= vbc[viejo].bytes; vbc[viejo].id = 0; vbc_expulsa++;
    }
    for (i = 0; i < VBC_N; i++) if (!vbc[i].id) { libre = i; break; }
    if (libre < 0) {      /* tabla llena: se expulsa la menos reciente que no sea de este fotograma */
        for (i = 0; i < VBC_N; i++) if (vbc[i].id && vbc[i].ult != fr && (libre < 0 || (int)(vbc[i].ult - vbc[libre].ult) < 0)) libre = i;
        if (libre < 0) { static unsigned nl_; if (nl_++ < 10) boot_log("VBCFALLA sin ranuras pedido=%u base=%X", bytes, base); vbc_falla++; return 0; }
        glDeleteBuffers(1, &vbc[libre].id); vbc_total -= vbc[libre].bytes; vbc[libre].id = 0; vbc_expulsa++;
    }
    glGenBuffers(1, &vbc[libre].id);
    if (!vbc[libre].id) { vbc_falla++; return 0; }
    glBindBuffer(GL_ARRAY_BUFFER, vbc[libre].id); glBufferData(GL_ARRAY_BUFFER, (GLsizei)bytes, xb_ptr(base & NV_RAM), GL_STATIC_DRAW); glBindBuffer(GL_ARRAY_BUFFER, 0);
    vbc[libre].base = base; vbc[libre].bytes = bytes; vbc[libre].firma = firma; vbc[libre].ult = fr; vbc_total += bytes; vbc_miss++;
    *off = 0; return vbc[libre].id;
}
unsigned vpg_nodir[256];      /* formatos (tipo<<4|tam) que obligan a convertir los vértices en CPU */
unsigned dg_why[8];      /*DIAG: motivos por los que gpu_vp_dibujar devuelve 0: 0 vpg_act, 1 objetivo, 2 iniciar, 3 dual, 4 primitiva*/
static int nat_ff_activa(void) { return 1; }      /* transformación fija propia */
static int gpu_vp_dibujar(int modo, uint32_t inicio_v, uint32_t cuenta)
{
    { extern uint32_t gp_vh; gp_vh = 0xB0000000u | (uint32_t)modo; }      /*DIAG*/
    uint32_t tipo[16], tam[16], paso[16], base[16], off[16], prov = 0, wpv = 0, nverts, k, i, maxidx = 0; int prim = (int)nv.prim, j, directo = 1;
    uint32_t pin = R(0x1EA0), hash;
    xk_donde = 110; nv_sub = 110;
    if (ENV_ON("B3_SINDIB")) return 1;      /*DIAG experimento: omite todos los dibujos de la ruta vpg*/
    if (vpg_act < 0) vpg_act = 1;
    if (dg_log && !gl_objetivo_ok()) { static unsigned dd; if (dd++ < 40) boot_log("DIAGSKIP destino=%X pitch=%X clip=%X,%X prim=%d nverts=%u tex0=%X/%X", R(0x210) & NV_RAM, sup_pitch(), R(0x200), R(0x204), prim, cuenta, tex_p_o, tex_p_f); }      /*DIAG*/
    if (!vpg_act) { dg_why[0]++; return 0; } if (!gl_objetivo_ok()) { dg_why[1]++; return 0; } if (!gl_iniciar()) { dg_why[2]++; return 0; } if (gl_dual) { dg_why[3]++; return 0; }
    {   /*DIAG: comando 'k A B': salta los dibujos A..B-1 de cada fotograma*/ static unsigned fr_, n_; if (fr_ != gl_frames_diag()) { fr_ = gl_frames_diag(); n_ = 0; } if (dib_sr == 999u) { if (n_ < dib_sa || n_ >= dib_sb) { n_++; return 1; } } else if (n_ >= dib_sa && n_ < dib_sb && (n_ - dib_sa) % dib_sm == dib_sr) { n_++; return 1; } n_++; }   /*DIAG*/
    {   static int sk = -1; if (sk < 0) { sk = xk_bandera("ux0:data/burnout3/sin_capa.on"); }      /*DIAG*/
        if (sk && tex_p_o == 0x859700u) return 1; }
    if (prim < 2 || prim > 10) { dg_why[4]++; return 0; }      /* 2-4: líneas (la rejilla azul del fondo de los menús); 5-10: triángulos y cuadriláteros */
    if (gl_sin_dibujo_act()) return 1;
    for (k = 0; k < 16; k++) {
        uint32_t fm = R(0x1760 + 4 * k); tipo[k] = fm & 15; tam[k] = (fm >> 4) & 15; paso[k] = fm >> 8; base[k] = R(0x1720 + 4 * k) & NV_RAM; off[k] = 0;
        if (tam[k] && (modo == 0 || base[k])) { fmt_attr fa = { tipo[k], tam[k], paso[k], 0 }; prov |= 1u << k; off[k] = wpv; if (modo == 0) wpv += (uint32_t)palabras_attr(&fa); }
    }
    if (modo == 0) { if (!wpv || !nv.np) return 0; nverts = nv.np / wpv; } else if (modo == 1) nverts = nv.ni; else nverts = cuenta;
    if (modo == 0 && (R(0x1E94) & 3u) != 2u && nverts <= 4096u && prim >= 5 && prim <= 8 && nat_ff_activa()) {
      /* transformación fija con vértices en línea: sombreador propio (nv2a_nativo.inc) */
        extern void nat_ff_inline_ext(const uint32_t *, uint32_t, uint32_t, uint32_t); gl_orden_log("nat-fija", 0, prim, nverts); nat_ff_inline_ext(nv.palabras, nverts, wpv * 4u, (uint32_t)prim); return 1; }
    if (modo != 0 && (R(0x1E94) & 3u) != 2u && nverts <= 4096u && prim >= 5 && prim <= 8 && nat_ff_activa()) {
      /* transformación fija con vértices en memoria (índices o
                                                    * contiguos, p. ej. 1D80F0 con FVF 0x142 en el choque): se reúnen en el orden de los vértices en línea y van al mismo sombreador */
        static uint32_t *ffb_; uint32_t w_ = 0, q_, kk_, o_ = 0; fmt_attr fa_[16];
        for (kk_ = 0; kk_ < 16; kk_++) { fa_[kk_].tipo = tipo[kk_]; fa_[kk_].tam = tam[kk_]; fa_[kk_].paso = paso[kk_]; if (tam[kk_]) w_ += (uint32_t)palabras_attr(&fa_[kk_]); }
        if (!ffb_) ffb_ = (uint32_t *)malloc(4096u * 16u * 4u * 4u);
        {   static const uint8_t sl_[4] = { 0, 3, 9, 10 }; int z_; for (z_ = 0; z_ < 4; z_++) { uint32_t t_ = tipo[sl_[z_]]; if (tam[sl_[z_]] && t_ != 0u && t_ != 2u && t_ != 4u) w_ = 0; } }      /* tipos que el sombreador propio no lee: camino antiguo */
        if (ffb_ && w_ && w_ <= 64u) {
            for (q_ = 0; q_ < nverts; q_++) { uint32_t id_ = modo == 1 ? nv.indices[q_] : inicio_v + q_;
                for (kk_ = 0; kk_ < 16; kk_++) if (tam[kk_]) { uint32_t pw_ = (uint32_t)palabras_attr(&fa_[kk_]); if (base[kk_]) memcpy(ffb_ + o_, (const void *)xb_ptr((base[kk_] + id_ * paso[kk_]) & NV_RAM), pw_ * 4u); else memset(ffb_ + o_, 0, pw_ * 4u); o_ += pw_; } }
            {   extern void nat_ff_inline_ext(const uint32_t *, uint32_t, uint32_t, uint32_t); gl_orden_log("nat-fija-mem", 0, prim, nverts); nat_ff_inline_ext(ffb_, nverts, w_ * 4u, (uint32_t)prim); }
            if (modo == 1) nv.ni = 0;
            return 1; } }
    if (nverts < (prim >= 5 ? 3u : 2u) || nverts > 65535u) { vpg_r[nverts > 65535u ? 1 : 0]++; return 0; }
    xk_donde = 119; nv_sub = 119; hash = vpg_hash(pin); xk_donde = 120; nv_sub = 120;
    if (dg_camdiag) { extern void nat_camdiag_emu(void); nat_camdiag_emu(); }
    {   const int l2_ = 1; unsigned long long l2a_ = sceKernelGetProcessTimeWide();      /* (19-nov) 44D0D7A6 (solo a pantalla/escena) y F8798EE6 en línea */
        {   static int d2_; static unsigned long long d2t_; if (l2a_ - d2t_ > 2000000ull) { d2t_ = l2a_; d2_ = xk_bandera("ux0:data/burnout3/nativo_2dlinea.on"); }
            if (d2_ && modo == 0 && hash == 0x49376F23u && nverts <= 4096u && prim >= 5 && prim <= 8 && (R(0x1E94) & 3u) == 2u) {      /* 2D en línea: variante 21 (atributos por ranura) */
                extern void nat_var_inline_ext(int, const uint32_t *, uint32_t, uint32_t, uint32_t, const uint16_t *, int);
                gl_orden_log("nat-2d-linea", hash, prim, nverts); nat_var_inline_ext(21, nv.palabras, nverts, wpv * 4u, (uint32_t)prim, 0, 0); return 1; } }
        if (l2_ && modo == 0 && (hash == 0xF8798EE6u || (hash == 0x44D0D7A6u && sup_pitch() == 0xA00u)) && nverts <= 4096u && prim >= 5 && prim <= 8 && (R(0x1E94) & 3u) == 2u) {
            extern void nat_var_inline_ext(int, const uint32_t *, uint32_t, uint32_t, uint32_t, const uint16_t *, int);
            gl_orden_log(hash == 0xF8798EE6u ? "nat-up4-linea" : "nat-up3-linea", hash, prim, nverts);
            nat_var_inline_ext(hash == 0xF8798EE6u ? 14 : 13, nv.palabras, nverts, wpv * 4u, (uint32_t)prim, 0, 0); return 1; } }
    if (modo == 0 && (hash == 0x76C3A05Fu || hash == 0x929A8D0Fu) && nverts <= 4096u && prim >= 5 && prim <= 8 && (R(0x1E94) & 3u) == 2u) {      /* (18-nov) + 2D en línea (variante 21, atributos por ranura) y F8798EE6 en línea (variante 14, genérica) */      /* (18-nov) probado y DESHECHO: 49376F23 en línea trae otro orden de atributos (HUD y menús desaparecían) y 3A855C90 en línea usa otras constantes (cielo negro) */      /* (18-nov) posproceso y efecto 929A8D0F: variantes nativas (emular_pp.on para volver) */
        { extern void nat_var_inline_ext(int, const uint32_t *, uint32_t, uint32_t, uint32_t, const uint16_t *, int);
            int v_ = hash == 0x76C3A05Fu ? 17 : 18;
            gl_orden_log(v_ == 17 ? "nat-pp" : v_ == 18 ? "nat-929" : v_ == 0 ? "nat-2d-linea" : "nat-fx1-linea", hash, prim, nverts);
            nat_var_inline_ext(v_, nv.palabras, nverts, wpv * 4u, (uint32_t)prim, 0, 0); return 1; } }
    {   /* (12-dic, hito 8) programas con variante propia: vértices de memoria reunidos en el orden de los vértices en línea (como la
         * transformación fija de arriba) o en línea tal cual, y a la variante; ya no se traducen */
        extern int nat_var_hito8(uint32_t); int v8_ = (R(0x1E94) & 3u) == 2u && (prim == 2 || (prim >= 5 && prim <= 8)) && nverts <= (prim == 8 ? 4096u : 65535u) ? nat_var_hito8(hash) : -1;
        if (v8_ >= 0) { extern void nat_var_inline_ext(int, const uint32_t *, uint32_t, uint32_t, uint32_t, const uint16_t *, int);
            if (modo == 0) { gl_orden_log("nat-h8-linea", hash, prim, nverts); nat_var_inline_ext(v8_, nv.palabras, nverts, wpv * 4u, (uint32_t)prim, 0, 0); return 1; }
            {   static uint32_t *b8_; static uint32_t c8_; uint32_t w_ = 0, q_, kk_, o_ = 0; fmt_attr fa_[16]; int ok_ = 1;
                for (kk_ = 0; kk_ < 16; kk_++) { fa_[kk_].tipo = tipo[kk_]; fa_[kk_].tam = tam[kk_]; fa_[kk_].paso = paso[kk_]; if (tam[kk_]) { w_ += (uint32_t)palabras_attr(&fa_[kk_]); if (!base[kk_]) ok_ = 0; } }
                if (ok_ && w_ && w_ <= 32u) {
                    if (nverts * w_ > c8_) { uint32_t nc_ = nverts * w_ + 4096u; uint32_t *nb_ = (uint32_t *)realloc(b8_, (size_t)nc_ * 4u); if (nb_) { b8_ = nb_; c8_ = nc_; } }
                    if (b8_ && nverts * w_ <= c8_) {
                        for (q_ = 0; q_ < nverts; q_++) { uint32_t id_ = modo == 1 ? nv.indices[q_] : inicio_v + q_;
                            for (kk_ = 0; kk_ < 16; kk_++) if (tam[kk_]) { uint32_t pw_ = (uint32_t)palabras_attr(&fa_[kk_]); memcpy(b8_ + o_, (const void *)xb_ptr((base[kk_] + id_ * paso[kk_]) & NV_RAM), pw_ * 4u); o_ += pw_; } }
                        gl_orden_log(modo == 1 ? "nat-h8-idx" : "nat-h8-arr", hash, prim, nverts);
                        nat_var_inline_ext(v8_, b8_, nverts, w_ * 4u, (uint32_t)prim, 0, 0);
                        if (modo == 1) nv.ni = 0;
                        return 1; } } } } }
    gl_orden_log(modo == 0 ? "emu-linea" : modo == 1 ? "emu-idx" : "emu-arr", hash, prim, nverts);
    nat_ffl_vaciar();      /* (30-nov) sigue por la emulación: el lote pendiente de la transformación fija va antes */
    {   /* CENSO EMULADO (18-nov): qué programas de vértices siguen pasando por la emulación, con cuántos dibujos y vértices (cada 10 s, en carrera) */
        static uint32_t ch_[24], cd_[24], cv_[24], cm_[24]; static int cn_; static unsigned long long ct_; int q_;
        for (q_ = 0; q_ < cn_; q_++) if (ch_[q_] == hash) break;
        if (q_ == cn_ && cn_ < 24) { ch_[cn_] = hash; cd_[cn_] = cv_[cn_] = cm_[cn_] = 0; cn_++; }
        if (q_ < cn_) { cd_[q_]++; cv_[q_] += nverts; cm_[q_] |= 1u << (modo & 3); } { extern uint32_t gp_vh; gp_vh = hash; }      /*DIAG*/
        { unsigned long long a_ = sceKernelGetProcessTimeWide(); if (a_ - ct_ > 10000000ull) { char b_[900]; int o_ = 0; ct_ = a_;
            for (q_ = 0; q_ < cn_ && o_ < 840; q_++) if (cd_[q_]) o_ += snprintf(b_ + o_, sizeof b_ - o_, " %08X:%u/%uv/m%X", ch_[q_], cd_[q_], cv_[q_], cm_[q_]);
            boot_log("EMULADO/10s hsm=%X (programa:dibujos/vértices/modos):%s", RD32(0x567534), b_);
            for (q_ = 0; q_ < cn_; q_++) cd_[q_] = cv_[q_] = cm_[q_] = 0; } } }
    /* (12-dic, hito 8) SIN TRADUCCIÓN: todos los programas del juego tienen variante propia (censo de pistas, menús, garaje y choque a
     * cero); lo que llegue aquí no se dibuja y queda en el censo de arriba. La traducción del microcódigo (vpg) se borró. */
    if (modo == 1) nv.ni = 0;
    return 1;
}
