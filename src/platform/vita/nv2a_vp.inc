unsigned gl_frames_diag(void);
/* CMP directo también en carrera: en la Vita real pinta bien (calle, tráfico, cielo) y sube de 7 a 9 fps (1-nov); en el Mac (vitagl_mac) pinta el garaje de fondo, allí sigue convertido (B3_CMPCARRERA lo fuerza, B3_SINCMP lo desactiva en todas partes) */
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
#define VPA_N 48
#define VPG_N 96
#define VPG_RELL 64      /* relleno de la tabla de constantes de los programas ARL (ver vpg_fuente) */
typedef struct { uint32_t hash, inicio, lee; int bad, nk, rel; uint16_t kmap[192]; uint8_t keep[136]; int keep_ok; } vpa_t;
typedef struct { uint32_t hash, inicio, mask, sigh; GLuint prog, vs; int ok, nk, nd, nprov; GLint lK, lD, lSC, lZP, lFS; uint8_t dl[16]; uint8_t pl[16]; uint8_t sg[16]; } vpg_t;   /* sg[j] = 0: float4 ya convertido por la CPU; si no, 0x80 | tipo<<4 | tam: datos crudos de la Xbox */
static vpa_t vpa[VPA_N]; static int vpa_n; static vpg_t vpg[VPG_N]; static int vpg_n; static int vpg_act = -1;
static float *vpg_buf; static size_t vpg_cap; static uint16_t vpg_idx[65536 / 4 * 6 + 8];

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

/* qué lee el programa: atributos, constantes y si se puede traducir */
static vpa_t *vpg_analizar(uint32_t inicio, uint32_t hash)
{
    int i, pc, j; vpa_t *a;
    for (i = 0; i < vpa_n; i++) if (vpa[i].hash == hash && vpa[i].inicio == inicio) return &vpa[i];
    if (vpa_n >= VPA_N) return 0;
    a = &vpa[vpa_n++]; memset(a, 0, sizeof *a); a->hash = hash; a->inicio = inicio;
    if (inicio >= 136) a->bad = 1;
    for (pc = (int)inicio; pc < 136 && !a->bad; pc++) {
        vsh_inst *d; int q;
        vsh_decodificar(pc); d = &vsh_cache[pc];
        if (d->mac > 13 || d->ilu > 7) { a->bad = 1; { static int nl_; if (nl_++ < 20) boot_log("GPUVPBAD razon hash=%08X pc=%d mac=%d ilu=%d", hash, pc, d->mac, d->ilu); } }
        for (q = 0; q < 3; q++) {
            if (!d->usa[q]) continue;
            if (d->mux[q] == 2) a->lee |= 1u << (d->vidx & 15);
            else if (d->mux[q] == 3) {
                if (d->rel) { a->rel = 1; continue; }
                if (d->cidx >= 192) continue;
                for (j = 0; j < a->nk; j++) if (a->kmap[j] == d->cidx) break;
                if (j == a->nk) { if (a->nk >= 192) { a->bad = 1; break; } a->kmap[a->nk++] = d->cidx; }
            }
        }
        if (d->fin) break;
    }
    if (a->rel && !a->bad) { for (j = 0; j < 192; j++) a->kmap[j] = (uint16_t)j; a->nk = 192; }      /* direccionamiento relativo (ARL): se suben las 192 constantes y K[] se indexa por número de constante */
    return a;
}

static void vpg_fuente(char *o, const vsh_inst *d, int q, const vpa_t *a)
{
    static const char L[] = "xyzw"; char base[32]; int j;
    switch (d->mux[q]) {
    case 1: if (d->rr[q] == 12) strcpy(base, "o0"); else snprintf(base, sizeof base, "r%d", d->rr[q] & 15); break;
    case 2: snprintf(base, sizeof base, "a%d", d->vidx & 15); break;
    case 3: if (d->cidx >= 192 && !d->rel) { strcpy(o, "float4(0.0,0.0,0.0,0.0)"); return; }
            for (j = 0; j < a->nk; j++) if (a->kmap[j] == d->cidx) break;
            if (d->rel) snprintf(base, sizeof base, "K[%d + A0]", (int)d->cidx + VPG_RELL);      /* (18-nov) ARL sin clamp en el sombreador (clamp entero: C2; clamp float: cuelgue del compilador): la tabla lleva VPG_RELL copias de K[0] delante y de K[191] detrás, así un índice fuera de rango lee lo mismo que el clamp de la CPU */ else snprintf(base, sizeof base, "K[%d]", j + (a->rel ? VPG_RELL : 0)); break;
    default: strcpy(o, "float4(0.0,0.0,0.0,0.0)"); return;
    }
    sprintf(o, "%s%s.%c%c%c%c%s", d->neg[q] ? "(-" : "", base, L[d->sw[q][0]], L[d->sw[q][1]], L[d->sw[q][2]], L[d->sw[q][3]], d->neg[q] ? ")" : "");
}

static void vpg_mascara(char *o, unsigned m)
{
    static const char L[] = "xyzw"; int k, n = 0;
    for (k = 0; k < 4; k++) if ((m >> (3 - k)) & 1) o[n++] = L[k];
    o[n] = 0;
}

/* genera el shader de vértices; devuelve la longitud (0 = no cabe) */
static int vpg_generar(char *s, int cap, uint32_t inicio, uint32_t mask, const vpa_t *a, const uint8_t *pl, const uint8_t *sg, int nprov, const uint8_t *dl, int nd)
{
    int n = 0, pc, k, j;
#define EM(...) do { n += snprintf(s + n, (size_t)(cap - n), __VA_ARGS__); if (n >= cap - 1) return 0; } while (0)
    EM("float4 out gl_Position : POSITION;\nfloat4 out vCol : COLOR0;\nfloat4 out vCol1 : COLOR1;\nfloat4 out vUv : TEXCOORD0;\nfloat4 out vUv1 : TEXCOORD1;\nfloat4 out vUv2 : TEXCOORD2;\nfloat4 out vUv3 : TEXCOORD3;\nfloat out vFog : TEXCOORD4;\nvoid main(");
    for (j = 0; j < nprov; j++) {
        if (!sg[j]) EM(pl[j] == 2 ? "float4 i%d, " : "float4 a%d, ", pl[j]);      /* la normal (atributo 2) entra como i2 y se copia a a2 con w=1: asignar a un parámetro de entrada no compila en el traductor del Mac */
        else { unsigned tm = sg[j] & 15u, tp = (sg[j] >> 4) & 7u; if (tp == 0 || tp == 4 || tp == 6) tm = 4; if (tm == 1) EM("float i%d, ", pl[j]); else EM("float%u i%d, ", tm, pl[j]); }
    }
    if (a->nk) EM("uniform float4 K[%d], ", a->nk + (a->rel ? 2 * VPG_RELL : 0));
    if (nd) EM("uniform float4 D[%d], ", nd);
    EM("uniform float4 SC, uniform float4 ZP) {\n");
    for (k = 0; k < 16; k++) EM("float4 r%d = float4(0.0,0.0,0.0,0.0); float4 o%d = float4(0.0,0.0,0.0,0.0);\n", k, k);
    EM("int A0 = 0;\n");
    for (j = 0; j < nd; j++) EM("float4 a%d = D[%d];\n", dl[j], j);
    for (j = 0; j < nprov; j++) if (sg[j]) {
        unsigned tm = sg[j] & 15u, tp = (sg[j] >> 4) & 7u;
        if (tp == 6 && ENV_ON("B3_CMPCONST")) EM("float4 a%d = float4(0.0, 0.0, 1.0, 1.0) + i%d * 0.0;\n", pl[j], pl[j]);
        else if (tp == 6) EM("float4 bb%d = floor(i%d * 255.0 + 0.5); float b1%d = floor(bb%d.y / 8.0); float b2%d = floor(bb%d.z / 64.0); float xr%d = bb%d.x + (bb%d.y - b1%d * 8.0) * 256.0; float yr%d = b1%d + (bb%d.z - b2%d * 64.0) * 32.0; float zr%d = b2%d + bb%d.w * 4.0; float4 a%d = float4((xr%d - 2048.0 * step(1024.0, xr%d)) / 1023.0, (yr%d - 2048.0 * step(1024.0, yr%d)) / 1023.0, (zr%d - 1024.0 * step(512.0, zr%d)) / 511.0, 1.0);\n",
            pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j], pl[j]);      /* CMP 11-11-10 con signo: se descomprime en la GPU a partir de sus 4 bytes (mismo resultado que leer_attr de la CPU) */
        else if (tp == 0) EM("float4 a%d = i%d.zyxw;\n", pl[j], pl[j]);
        else if (tp == 4 || tm == 4) EM("float4 a%d = i%d;\n", pl[j], pl[j]);
        else if (tm == 3) EM("float4 a%d = float4(i%d.x, i%d.y, i%d.z, 1.0);\n", pl[j], pl[j], pl[j], pl[j]);
        else if (tm == 2) EM("float4 a%d = float4(i%d.x, i%d.y, 0.0, 1.0);\n", pl[j], pl[j], pl[j]);
        else EM("float4 a%d = float4(i%d, 0.0, 0.0, 1.0);\n", pl[j], pl[j]);
    }
    for (j = 0; j < nprov; j++) if (!sg[j] && pl[j] == 2) EM("float4 a2 = float4(i2.x, i2.y, i2.z, 1.0);\n");      /* la normal no trae w: la NV2A completa los componentes que faltan con (0,0,0,1); sin esto el término constante de la luz del coche (a2.w) valía 0 y la carrocería salía casi negra */
    (void)mask;
    for (pc = (int)inicio; pc < 136; pc++) {
        const vsh_inst *d; char e[3][64], mk[8]; int tm = 0, ti = 0;
        vsh_decodificar(pc); d = &vsh_cache[pc];
        EM("{\n");
        for (k = 0; k < 3; k++) if (d->usa[k]) { vpg_fuente(e[k], d, k, a); EM("float4 s%c = %s;\n", 'a' + k, e[k]); }
        switch (d->mac) {
        case 1: EM("float4 sm = sa;\n"); tm = 1; break;
        case 2: EM("float4 sm = sa * sb;\n"); tm = 1; break;
        case 3: EM("float4 sm = sa + sc;\n"); tm = 1; break;
        case 4: EM("float4 sm = sa * sb + sc;\n"); tm = 1; break;
        case 5: EM("float sd = dot(sa.xyz, sb.xyz); float4 sm = float4(sd, sd, sd, sd);\n"); tm = 1; break;
        case 6: EM("float sd = dot(sa.xyz, sb.xyz) + sb.w; float4 sm = float4(sd, sd, sd, sd);\n"); tm = 1; break;
        case 7: EM("float sd = dot(sa, sb); float4 sm = float4(sd, sd, sd, sd);\n"); tm = 1; break;
        case 8: EM("float4 sm = float4(1.0, sa.y * sb.y, sa.z, sb.w);\n"); tm = 1; break;
        case 9: EM("float4 sm = min(sa, sb);\n"); tm = 1; break;
        case 10: EM("float4 sm = max(sa, sb);\n"); tm = 1; break;
        case 11: EM("float4 sm = float4(1.0, 1.0, 1.0, 1.0) - step(sb, sa);\n"); tm = 1; break;
        case 12: EM("float4 sm = step(sb, sa);\n"); tm = 1; break;
        case 13: EM("A0 = (int)floor(sa.x);\n"); break;
        default: break;
        }
        switch (d->ilu) {
        case 1: EM("float4 si = sc;\n"); ti = 1; break;      /* ILU MOV copia el vector entero (no replica x): los programas que pasan las coordenadas de textura por la ILU (el coche) recibían (u,u,u,u) */
        case 2: case 3: EM("float sr = 1.0 / sc.x; float4 si = float4(sr, sr, sr, sr);\n"); ti = 1; break;
        case 4: EM("float sr = rsqrt(abs(sc.x)); float4 si = float4(sr, sr, sr, sr);\n"); ti = 1; break;
        case 5: EM("float sr = exp2(sc.x); float4 si = float4(sr, sr, sr, sr);\n"); ti = 1; break;
        case 6: EM("float sr = log2(sc.x); float4 si = float4(sr, sr, sr, sr);\n"); ti = 1; break;
        case 7: EM("float4 si = float4(1.0, max(sc.x, 0.0), (sc.x > 0.0) ? pow(max(sc.y, 0.0), clamp(sc.w, -128.0, 128.0)) : 0.0, 1.0);\n"); ti = 1; break;      /* LIT */
        default: break;
        }
        if (tm && d->mmask) { vpg_mascara(mk, d->mmask); EM("r%d.%s = sm.%s;\n", d->out_r & 15, mk, mk); }
        if (ti && d->imask) { vpg_mascara(mk, d->imask); EM("r1.%s = si.%s;\n", mk, mk); }
        if (d->omask && d->orb == 1) {
            const char *v = (d->omux && ti) ? "si" : (tm ? "sm" : 0);
            if (v) { vpg_mascara(mk, d->omask); EM("o%d.%s = %s.%s;\n", d->addr & 15, mk, v, mk); }
        }
        EM("}\n");
        if (d->fin) break;
    }
    /* o0 llega ya en píxeles de pantalla (x/w, y/w, z/w) con la w del recorte en o0.w: se devuelve a coordenadas homogéneas para que la GPU interpole con perspectiva */
    EM("float pw = o0.w; if (abs(pw) < 0.000001) pw = 1.0;\n");
    EM("float zn = o0.z * ZP.x + ZP.y;\n");      /* sin recortar: el recorte de la GPU necesita la z homogénea exacta (un clamp deja los vértices detrás de la cámara sobre el plano cercano y no se recortan) */
    EM("gl_Position = float4((o0.x * SC.x + SC.y) * pw, (o0.y * SC.z + SC.w) * pw, zn * pw, pw);\n");
    EM("vCol = saturate(o3);\nvCol1 = saturate(o4);\nvUv = o9;\nvUv1 = o10;\nvUv2 = o11;\nvUv3 = o12;\nvFog = o5.x;\n}\n");
#undef EM
    return n;
}

static GLuint vpg_compilar(GLenum tipo, const char *src, const char *tag)
{
    GLuint sh = glCreateShader(tipo); GLint ok = 0;
    { unsigned long long t0_ = sceKernelGetProcessTimeWide(); glShaderSource(sh, 1, &src, NULL); glCompileShader(sh); glGetShaderiv(sh, GL_COMPILE_STATUS, &ok);
      { unsigned ms_ = (unsigned)((sceKernelGetProcessTimeWide() - t0_) / 1000u); static unsigned tot_, n_; tot_ += ms_; n_++; if (ms_ >= 5u || (n_ % 20u) == 0) boot_log("SHCOMP compilar %s: %u ms (acumulado %u ms en %u)", tag, ms_, tot_, n_); } }
    if (!ok) { char lg[1024]; GLsizei l = 0; lg[0] = 0; glGetShaderInfoLog(sh, sizeof lg - 1, &l, lg); lg[l < 0 ? 0 : (l > 1023 ? 1023 : l)] = 0; boot_log("GPUVP ERROR compilando %s", tag); vpg_log_largo("GPUVP LOG", lg); vpg_log_largo("GPUVP SRC", src); glDeleteShader(sh); return 0; }
    return sh;
}

static uint32_t vp_bien_h[512], vp_bien_m[512]; static int vp_bien_n, vp_conocido;      /* (21-nov) programas ya compilados bien (vp_bien.txt) */
static vpg_t *vpg_variante(uint32_t inicio, uint32_t hash, uint32_t mask, const vpa_t *a, const uint8_t *sgk, uint32_t sigh)
{
    int i, j, k; vpg_t *g; char *src; int ln; GLuint vs;
    for (i = 0; i < vpg_n; i++) if (vpg[i].hash == hash && vpg[i].inicio == inicio && vpg[i].mask == mask && vpg[i].sigh == sigh) return vpg[i].ok ? &vpg[i] : 0;
    if (vpg_n >= VPG_N) return 0;
    g = &vpg[vpg_n++]; memset(g, 0, sizeof *g); g->hash = hash; g->inicio = inicio; g->mask = mask; g->sigh = sigh; g->nk = a->nk;
    for (k = 0; k < 16; k++) { if (!((a->lee >> k) & 1)) continue; if ((mask >> k) & 1) { g->sg[g->nprov] = sgk[k]; g->pl[g->nprov++] = (uint8_t)k; } else g->dl[g->nd++] = (uint8_t)k; }
    if (a->rel) {      /* direccionamiento relativo (ARL, K[clamp(n + A0)]): el compilador de shaders de la Vita se cae con él (C2 del 16-nov, programa 7291F35D): camino CPU salvo arl_gpu.on */
        static int ag_ = -1; if (ag_ < 0) { SceIoStat st_; ag_ = sceIoGetstat("ux0:data/burnout3/arl_cpu.on", &st_) < 0; }      /* (18-nov) GPU por defecto: los coches «explotados» eran vértices leídos por la GPU mientras el juego los reescribía (ahora se copian, ver directo) */
        if (!ag_) {      /* (18-nov) arl_src.on: vuelca la fuente generada en vp_arl_<hash>.cg sin compilarla (para escribir su variante nativa) */
            static int as_ = -1; if (as_ < 0) { SceIoStat st_; as_ = sceIoGetstat("ux0:data/burnout3/arl_src.on", &st_) >= 0; }
            if (as_) { char *s_ = (char *)malloc(24000); int l_ = s_ ? vpg_generar(s_, 24000, inicio, mask, a, g->pl, g->sg, g->nprov, g->dl, g->nd) : 0;
                if (l_) { char rr[80]; SceUID fd_; snprintf(rr, sizeof rr, "ux0:data/burnout3/vp_arl_%08X_%X.cg", hash, mask); fd_ = sceIoOpen(rr, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); if (fd_ >= 0) { sceIoWrite(fd_, s_, (unsigned)l_); sceIoClose(fd_); } }
                free(s_); }
            static int nl_; if (nl_++ < 10) boot_log("GPUVP programa %08X con ARL: camino CPU (arl_gpu.on para compilarlo)", hash); vpg_fallo++; return 0; }
    }
    src = (char *)malloc(24000); ln = vpg_generar(src, 24000, inicio, mask, a, g->pl, g->sg, g->nprov, g->dl, g->nd);
    if (!ln) { boot_log("GPUVP programa %08X: no cabe el shader", hash); free(src); vpg_fallo++; return 0; }
    {   /* VETO (16-nov): el compilador de shaders de la Vita puede tumbar el juego con algún programa (C2 con glCompileShader en el volcado al
         * empezar a haber choques). Antes de compilar se apunta qué programa es en vp_compilando.txt (y su fuente en vp_ultimo.cg); si el juego
         * cae a mitad, en el siguiente arranque ese programa pasa a vp_veto.txt y se dibuja por el camino de la CPU. */
        static int veto_ini; static uint32_t veto_h[64], veto_m[64]; static int veto_n; char ln_[48]; SceUID fd_; int q_;
        if (!veto_ini) { char b_[1600]; int r_; veto_ini = 1;
            fd_ = sceIoOpen("ux0:data/burnout3/vp_compilando.txt", SCE_O_RDONLY, 0);
            if (fd_ >= 0) { r_ = sceIoRead(fd_, ln_, sizeof ln_ - 1); sceIoClose(fd_); if (r_ > 0) { SceUID fv_ = sceIoOpen("ux0:data/burnout3/vp_veto.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0777); ln_[r_] = 0; if (fv_ >= 0) { sceIoWrite(fv_, ln_, (unsigned)strlen(ln_)); sceIoClose(fv_); } boot_log("VPVETO: el arranque anterior cayó compilando %s: vetado", ln_); } sceIoRemove("ux0:data/burnout3/vp_compilando.txt"); }
            fd_ = sceIoOpen("ux0:data/burnout3/vp_veto.txt", SCE_O_RDONLY, 0);
            if (fd_ >= 0) { r_ = sceIoRead(fd_, b_, sizeof b_ - 1); sceIoClose(fd_); if (r_ > 0) { char *p_ = b_; b_[r_] = 0; while (*p_ && veto_n < 64) { char *q2_; unsigned long h_ = strtoul(p_, &q2_, 16); if (q2_ == p_) { p_++; continue; } p_ = q2_; if (*p_ == '-') { veto_h[veto_n] = (uint32_t)h_; veto_m[veto_n++] = (uint32_t)strtoul(p_ + 1, &p_, 16); } } } boot_log("VPVETO: %d programas vetados", veto_n); }
        }
        for (q_ = 0; q_ < veto_n; q_++) if (veto_h[q_] == hash && veto_m[q_] == (a->rel ? mask | 0x30000u : mask)) { static int nv_; if (nv_++ < 20) boot_log("VPVETO: programa %08X-%X vetado: camino CPU", hash, mask); free(src); vpg_fallo++; return 0; }
        /* (21-nov) programas que ya compilaron bien en otra sesión (vp_bien.txt): ni ficheros del veto ni volcado (vitaGL los saca de su caché
         * sin compilar). Cada variante nueva escribía 4 ficheros y borraba uno en la tarjeta: ~50 ms en el hilo de la GPU, parones de 100-600 ms
         * al empezar la carrera y al entrar en tramos con materiales nuevos. */
        {   static int bien_ini; uint32_t cl_ = a->rel ? mask | 0x30000u : mask;
            if (!bien_ini) { char b_[8192]; int r_; bien_ini = 1;
                fd_ = sceIoOpen("ux0:data/burnout3/vp_bien.txt", SCE_O_RDONLY, 0);
                if (fd_ >= 0) { r_ = sceIoRead(fd_, b_, sizeof b_ - 1); sceIoClose(fd_); if (r_ > 0) { char *p_ = b_; b_[r_] = 0; while (*p_ && vp_bien_n < 512) { char *q2_; unsigned long h_ = strtoul(p_, &q2_, 16); if (q2_ == p_) { p_++; continue; } p_ = q2_; if (*p_ == '-') { vp_bien_h[vp_bien_n] = (uint32_t)h_; vp_bien_m[vp_bien_n++] = (uint32_t)strtoul(p_ + 1, &p_, 16); } } } }
                boot_log("VPBIEN: %d programas ya compilados en otras sesiones", vp_bien_n); }
            vp_conocido = 0; for (q_ = 0; q_ < vp_bien_n; q_++) if (vp_bien_h[q_] == hash && vp_bien_m[q_] == cl_) { vp_conocido = 1; break; } }
        if (!vp_conocido) {
            snprintf(ln_, sizeof ln_, "%08X-%X\n", hash, a->rel ? mask | 0x30000u : mask);
            fd_ = sceIoOpen("ux0:data/burnout3/vp_compilando.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); if (fd_ >= 0) { sceIoWrite(fd_, ln_, (unsigned)strlen(ln_)); sceIoClose(fd_); }
            fd_ = sceIoOpen("ux0:data/burnout3/vp_ultimo.cg", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); if (fd_ >= 0) { sceIoWrite(fd_, src, (unsigned)ln); sceIoClose(fd_); }
        }
        boot_log("VPCOMPILA %08X-%X (%d bytes)%s", hash, mask, ln, vp_conocido ? " conocido" : "");
    }
    vs = vpg_compilar(GL_CG_VERTEX_SHADER_EXT, src, "vértices");
    if (!vp_conocido) sceIoRemove("ux0:data/burnout3/vp_compilando.txt");
    if (!vs) {
#ifdef XB_HOST
        { char rr_[64]; FILE *ff_; snprintf(rr_, sizeof rr_, "/tmp/vp_fallo_%08X_%X.cg", hash, mask); ff_ = fopen(rr_, "w"); if (ff_) { fputs(src, ff_); fclose(ff_); boot_log("GPUVP fallo: volcado en %s (atributos=%u)", rr_, mask); } }
#endif
        free(src); vpg_fallo++; return 0; }
    g->vs = vs;
    boot_log("GPUVP programa %08X inicio=%u atributos=%u por flujo=%d constantes=%d defecto=%d OK (shader %d bytes)", hash, inicio, mask, g->nprov, g->nk, g->nd, ln);
    {   static int vs_on = -1; if (vs_on < 0) { SceIoStat st_; vs_on = sceIoGetstat("ux0:data/burnout3/vpsrc.on", &st_) >= 0; }
        if (!vp_conocido) { char ln2_[48]; SceUID fb_; snprintf(ln2_, sizeof ln2_, "%08X-%X\n", hash, a->rel ? mask | 0x30000u : mask);      /* compiló bien: a la lista */
            fb_ = sceIoOpen("ux0:data/burnout3/vp_bien.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0777); if (fb_ >= 0) { sceIoWrite(fb_, ln2_, (unsigned)strlen(ln2_)); sceIoClose(fb_); }
            if (vp_bien_n < 512) { vp_bien_h[vp_bien_n] = hash; vp_bien_m[vp_bien_n++] = a->rel ? mask | 0x30000u : mask; } }
        if (vs_on && !vp_conocido) { char rr[80]; SceUID fd_; snprintf(rr, sizeof rr, "ux0:data/burnout3/vp_%08X.cg", hash); fd_ = sceIoOpen(rr, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); if (fd_ >= 0) { sceIoWrite(fd_, src, (unsigned)strlen(src)); sceIoClose(fd_); } } }
    free(src); g->ok = 1; vpg_comp++;
    return g;
}

/* ---------------------------------------------------------------- fragmento: combinadores de registro del NV2A
 * Un shader Cg por configuración de combinadores (etapas, entradas/salidas, combinador final, modos de textura, prueba alfa), en caché.
 * Las constantes que cambian a menudo (C0/C1 de cada etapa y finales, color y parámetros de la niebla, referencia alfa) son uniformes. */
typedef struct { uint32_t ctl, stg, f0, f1, atest, fogon, ci[8], ai[8], co[8], ao[8]; } fsc_t;
#define FSV_N 64
#define VPP_N 256
typedef struct { uint32_t clave; GLuint fs; int ok; } fsv_t;
typedef struct { vpg_t *g; fsv_t *f; GLuint prog; GLint lK, lD, lSC, lZP, lCK, lTS, lFG, lFP; int ok; unsigned cv; float cK[(192 + 2 * VPG_RELL) * 4], cD[16 * 4], cSC[4], cZP[4], cCK[18 * 4], cTS[16], cFG[4], cFP[4]; } vpp_t;      /* cv/c*: últimos valores enviados a cada uniforme (los uniformes pertenecen al programa: no se reenvían si no cambian) */
static fsv_t fsv[FSV_N]; static int fsv_n; static vpp_t vpp[VPP_N]; static int vpp_n;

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

static int fs_gen(char *s, int cap, const fsc_t *c)
{
    static const char *const uvn[4] = { "vUv", "vUv1", "vUv2", "vUv3" };
    int n = 0, i, st; char A[80], B[80], C[80], D[80], e1[320], e2[320]; unsigned etapas = (unsigned)(c->ctl & 0xFu);
#define EM(...) do { n += snprintf(s + n, (size_t)(cap - n), __VA_ARGS__); if (n >= cap - 1) return 0; } while (0)
    if (etapas > 8) etapas = 8;
    EM("float4 in vCol : COLOR0;\nfloat4 in vCol1 : COLOR1;\nfloat4 in vUv : TEXCOORD0;\nfloat4 in vUv1 : TEXCOORD1;\nfloat4 in vUv2 : TEXCOORD2;\nfloat4 in vUv3 : TEXCOORD3;\nfloat in vFog : TEXCOORD4;\n");
    EM("float4 main(");
    for (st = 0; st < 4; st++) { uint32_t pr = (c->stg >> (5 * st)) & 31u; if (pr == 1u || pr == 2u || pr == 3u) EM("uniform sampler2D tx%d : TEXUNIT%d, ", st, st); }
    EM("uniform float4 CK[18], uniform float4 TS[4], uniform float4 FG, uniform float4 FP) : COLOR {\n");
    EM("float4 r0 = float4(0.0,0.0,0.0,0.0); float4 r1 = float4(0.0,0.0,0.0,0.0); float4 v0 = saturate(vCol); float4 v1 = saturate(vCol1);\n");      /* la NV2A recorta los colores de vértice a [0,1] antes de interpolarlos */
    EM("float4 pF = float4(FG.rgb, %s);\n", (c->fogon && !ENV_ON("B3_SINNIEBLA")) ? "clamp(FP.x + vFog * FP.y - 1.0, 0.0, 1.0)" : "1.0");
    if (ENV_ON("B3_DIF1") && (((c->stg >> 5) & 31u) == 3u)) EM("v0 = float4(1.0, 1.0, 1.0, v0.a);\n");      /*DIAG: prueba del garaje: sin luz difusa en el coche*/
    if (ENV_ON("B3_T0N") && (((c->stg >> 5) & 31u) == 3u)) EM("r1.b = 1.0;\n");      /*DIAG*/
    for (st = 0; st < 4; st++) {
        uint32_t pr = (c->stg >> (5 * st)) & 31u;
        if (pr == 1u || pr == 2u) {
            EM("float q%d = %s.w; if (q%d == 0.0) q%d = 1.0; float2 u%d = %s.xy / q%d * TS[%d].xy; if (TS[%d].z > 0.5) u%d.y = 1.0 - u%d.y;\n", st, uvn[st], st, st, st, uvn[st], st, st, st, st, st);
            EM("if (TS[%d].w > 0.5) u%d.x = 1.0 - u%d.x;\n", st, st, st);
            EM("float4 t%d = tex2D(tx%d, u%d);\n", st, st, st);
        }
        else if (pr == 3u) {      /* mapa cúbico: atlas de 3x2 caras de 128 (D3D/GL: cara por el eje mayor del vector de reflejo) */
            EM("float3 d%d = %s.xyz; float3 a%d = abs(d%d); float ma%d, sc%d, tc%d, f%d;\n", st, uvn[st], st, st, st, st, st, st);
            EM("if (a%d.x >= a%d.y && a%d.x >= a%d.z) { ma%d = a%d.x; if (d%d.x > 0.0) { sc%d = -d%d.z; tc%d = -d%d.y; f%d = 0.0; } else { sc%d = d%d.z; tc%d = -d%d.y; f%d = 1.0; } }\n", st, st, st, st, st, st, st, st, st, st, st, st, st, st, st, st, st, st);
            EM("else if (a%d.y >= a%d.z) { ma%d = a%d.y; if (d%d.y > 0.0) { sc%d = d%d.x; tc%d = d%d.z; f%d = 2.0; } else { sc%d = d%d.x; tc%d = -d%d.z; f%d = 3.0; } }\n", st, st, st, st, st, st, st, st, st, st, st, st, st, st, st);
            EM("else { ma%d = a%d.z; if (d%d.z > 0.0) { sc%d = d%d.x; tc%d = -d%d.y; f%d = 4.0; } else { sc%d = -d%d.x; tc%d = -d%d.y; f%d = 5.0; } }\n", st, st, st, st, st, st, st, st, st, st, st, st, st);
            EM("ma%d = max(ma%d, 0.000001);\n", st, st);
            EM("float2 u%d = float2((fmod(f%d, 3.0) * 128.0 + clamp(0.5 * (sc%d / ma%d + 1.0) * 128.0, 0.5, 127.5)) / 384.0, (floor(f%d / 3.0) * 128.0 + 128.0 - clamp(0.5 * (tc%d / ma%d + 1.0) * 128.0, 0.5, 127.5)) / 256.0);      /* la cara se dibujó con y hacia abajo en una subregión con y hacia arriba: v = fila_base + 128 - y */\n", st, st, st, st, st, st, st);
            {   static int sr_ = -1; if (sr_ < 0) { SceIoStat st_; sr_ = sceIoGetstat("ux0:data/burnout3/sin_refl.on", &st_) >= 0; }      /*DIAG*/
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

/* programa = shader de vértices + fragmento de la configuración de combinadores actual (ambos en caché) */
static vpp_t *vpp_obtener(vpg_t *g, const fsc_t *c)
{
    uint32_t cl = fsc_hash(c); int i, j; fsv_t *f = 0; vpp_t *p;
    for (i = 0; i < fsv_n; i++) if (fsv[i].clave == cl) { f = &fsv[i]; break; }
    if (!f) {
        char *src; int ln;
        if (fsv_n >= FSV_N) return 0;
        f = &fsv[fsv_n++]; memset(f, 0, sizeof *f); f->clave = cl;
        src = (char *)malloc(20000);
        if (!src) return 0;
        ln = fs_gen(src, 20000, c);
        if (ln) f->fs = vpg_compilar(GL_CG_FRAGMENT_SHADER_EXT, src, "fragmento");
        f->ok = f->fs != 0;
        boot_log("GPUFS %08X ctl=%X stg=%X f0=%X f1=%X ci0=%X ai0=%X atest=%X niebla=%u: %s (%d bytes)", cl, c->ctl, c->stg, c->f0, c->f1, c->ci[0], c->ai[0], c->atest, c->fogon, f->ok ? "OK" : "FALLO", ln);
        if (ENV_ON("B3_VPSRC") || !f->ok) vpg_log_largo("GPUFS SRC", src);
        free(src);
    }
    if (!f->ok) return 0;
    for (i = 0; i < vpp_n; i++) if (vpp[i].g == g && vpp[i].f == f) return vpp[i].ok ? &vpp[i] : 0;
    if (vpp_n >= VPP_N) return 0;
    p = &vpp[vpp_n++]; memset(p, 0, sizeof *p); p->g = g; p->f = f;
    p->prog = glCreateProgram(); glAttachShader(p->prog, g->vs); glAttachShader(p->prog, f->fs);
    for (j = 0; j < g->nprov; j++) { char nm[8]; snprintf(nm, sizeof nm, "a%d", g->pl[j]); glBindAttribLocation(p->prog, (GLuint)j, nm); }
    { unsigned long long t0_ = sceKernelGetProcessTimeWide(); glLinkProgram(p->prog); { unsigned ms_ = (unsigned)((sceKernelGetProcessTimeWide() - t0_) / 1000u); static unsigned tot_, n_; tot_ += ms_; n_++; if (ms_ >= 5u || (n_ % 20u) == 0) boot_log("SHCOMP enlazar: %u ms (acumulado %u ms en %u)", ms_, tot_, n_); } }
    { GLint ok = 0; glGetProgramiv(p->prog, GL_LINK_STATUS, &ok); if (!ok) { char lg[512]; GLsizei l = 0; lg[0] = 0; glGetProgramInfoLog(p->prog, sizeof lg - 1, &l, lg); lg[l < 0 ? 0 : (l > 511 ? 511 : l)] = 0; boot_log("GPUVP ERROR enlazando %08X + %08X: %s", g->hash, cl, lg); return 0; } }
    p->lK = glGetUniformLocation(p->prog, "K"); p->lD = glGetUniformLocation(p->prog, "D"); p->lSC = glGetUniformLocation(p->prog, "SC"); p->lZP = glGetUniformLocation(p->prog, "ZP");
    p->lCK = glGetUniformLocation(p->prog, "CK"); p->lTS = glGetUniformLocation(p->prog, "TS"); p->lFG = glGetUniformLocation(p->prog, "FG"); p->lFP = glGetUniformLocation(p->prog, "FP");
    gl_ligar_muestreadores(p->prog);
    p->ok = 1;
    return p;
}

/* ---------------------------------------------------------------- recorte contra el plano cercano (como el NV2A)
 * El programa de vértices entrega posiciones ya en píxeles (x/w, y/w, z/w) y la w del recorte: un vértice detrás de la cámara (w < 0) sale con coordenadas
 * absurdas y la GPU de la Vita no recorta esos triángulos. El NV2A recorta contra 0 <= z <= w: aquí se evalúa la posición de cada vértice con la versión mínima del
 * programa (solo lo que influye en O[0]) y los triángulos que cruzan el plano se recortan en CPU interpolando los atributos de ENTRADA (el recorte es lineal en
 * el espacio del objeto). Si ningún vértice queda detrás del plano, el dibujo sigue por el camino rápido de siempre. */
typedef struct { int modo; uint32_t inicio, nverts, prim, wpv, prov, tipo[16], tam[16], paso[16], base[16], off[16]; } clc_t;
static void clip_vec(const clc_t *c, uint32_t id, uint32_t k, vec4 *v)
{
    fmt_attr fa; uint32_t w[4] = { 0, 0, 0, 0 }, jj, nw, gid = c->modo == 2 ? c->inicio + id : id;
    if (!(c->tam[k] && (c->modo == 0 || c->base[k]))) { *v = nv.adef[k]; return; }
    v->v[0] = v->v[1] = v->v[2] = 0.f; v->v[3] = 1.f;      /* componentes que el formato no trae: (0,0,0,1) */
    if (c->tipo[k] == 2u && c->modo != 0 && c->tam[k] <= 4u) { const float *f = (const float *)xb_ptr((c->base[k] + gid * c->paso[k]) & NV_RAM); for (jj = 0; jj < c->tam[k]; jj++) v->v[jj] = f[jj]; return; }      /* float: lectura directa */
    fa.tipo = c->tipo[k]; fa.tam = c->tam[k]; fa.paso = c->paso[k]; fa.desp = 0;
    nw = (uint32_t)palabras_attr(&fa);
    if (c->modo == 0) { for (jj = 0; jj < nw && jj < 4; jj++) w[jj] = nv.palabras[gid * c->wpv + c->off[k] + jj]; }
    else for (jj = 0; jj < nw && jj < 4; jj++) w[jj] = RD32(c->base[k] + gid * c->paso[k] + 4 * jj);
    leer_attr(&fa, w, v);
}
static float *cl_ov; static size_t cl_ov_cap; static uint16_t *cl_oi; static size_t cl_oi_cap;
static int32_t *cl_map; static float *cl_dv; static uint8_t *cl_st; static size_t cl_n_cap;
static uint32_t *cl_oid; static size_t cl_oid_cap; static int cl_reentrada;      /* cl_oid: índices (originales) de los triángulos totalmente dentro, para dibujarlos por el camino directo */
static uint32_t cl_estad_dib, cl_estad_cortados, cl_estad_tri, cl_estad_lin; static float cl_pl[4];

static int cl_ov_asegurar(uint32_t nv_, int nprov)
{
    size_t need = (size_t)nv_ * (size_t)nprov * 4u;
    if (need > cl_ov_cap) { size_t nc = need + 4096; float *p = (float *)realloc(cl_ov, nc * sizeof(float)); if (!p) return 0; cl_ov = p; cl_ov_cap = nc; }
    return 1;
}
static int cl_oi_asegurar(uint32_t n)
{
    if (n > cl_oi_cap) { size_t nc = n + 4096; uint16_t *p = (uint16_t *)realloc(cl_oi, nc * sizeof(uint16_t)); if (!p) return 0; cl_oi = p; cl_oi_cap = nc; }
    return 1;
}
/* Caja que envuelve las posiciones (atributo 0) de los vértices 0..nid-1 de un búfer de vértices del juego, guardada entre fotogramas: la geometría del mundo es estática y recorrerla
 * vértice a vértice en cada dibujo era el 80 % del tiempo de preparación. Se valida con 8 vértices de muestra en cada uso y entera cada 120 fotogramas. */
typedef struct { uint32_t base, paso, tipo, tam, nid, stamp; float mn[3], mx[3], samp[8][3]; uint32_t sid[8]; int ok; } clb_t;
static clb_t clb_tab[1024]; extern unsigned clb_hit, clb_mis, vpg_r[8]; unsigned long long clb_t_mis, clb_t_hit;
static int clip_caja(const clc_t *c, uint32_t nid, float *mn, float *mx)
{
    clb_t *e = &clb_tab[((c->base[0] >> 3) * 2654435761u) >> 22]; uint32_t i; int q; unsigned long long tc0_ = PNOW();
    if (!c->tam[0] || !c->base[0] || nid < 1 || nid > 70000u) return 0;
    if (e->ok && e->base == c->base[0] && e->paso == c->paso[0] && e->tipo == c->tipo[0] && e->tam == c->tam[0] && e->nid >= nid && gl_frames_diag() - e->stamp < 120u) {
        for (q = 0; q < 8; q++) { vec4 p; clip_vec(c, e->sid[q], 0, &p); if (p.v[0] != e->samp[q][0] || p.v[1] != e->samp[q][1] || p.v[2] != e->samp[q][2]) break; }
        if (q == 8) { memcpy(mn, e->mn, 12); memcpy(mx, e->mx, 12); clb_hit++; clb_t_hit += PNOW() - tc0_; return 1; }
    }
    clb_mis++;
    {   /*DIAG*/ extern unsigned clb_r[4]; if (!e->ok) clb_r[0]++; else if (e->base != c->base[0] || e->paso != c->paso[0] || e->tipo != c->tipo[0] || e->tam != c->tam[0]) clb_r[1]++; else if (e->nid < nid) clb_r[2]++; else clb_r[3]++; }   /*DIAG*/
    if (e->ok && e->base == c->base[0] && e->paso == c->paso[0] && e->nid > nid && e->nid <= 70000u) nid = e->nid;      /* mismo búfer pedido con otro rango: se cubre el mayor */
    e->ok = 0; e->base = c->base[0]; e->paso = c->paso[0]; e->tipo = c->tipo[0]; e->tam = c->tam[0]; e->nid = nid; e->stamp = gl_frames_diag();
    e->mn[0] = e->mn[1] = e->mn[2] = 1e30f; e->mx[0] = e->mx[1] = e->mx[2] = -1e30f;
    for (i = 0; i < nid; i++) {
        vec4 p; clip_vec(c, i, 0, &p);
        if (!(fabsf(p.v[0]) < 1e18f && fabsf(p.v[1]) < 1e18f && fabsf(p.v[2]) < 1e18f)) return 0;      /* NaN o infinito: sin caja */
        for (q = 0; q < 3; q++) { if (p.v[q] < e->mn[q]) e->mn[q] = p.v[q]; if (p.v[q] > e->mx[q]) e->mx[q] = p.v[q]; }
    }
    for (q = 0; q < 8; q++) { vec4 p; e->sid[q] = (uint32_t)(((uint64_t)(nid - 1u) * (uint32_t)q) / 7u); clip_vec(c, e->sid[q], 0, &p); e->samp[q][0] = p.v[0]; e->samp[q][1] = p.v[1]; e->samp[q][2] = p.v[2]; }
    e->ok = 1; memcpy(mn, e->mn, 12); memcpy(mx, e->mx, 12); clb_t_mis += PNOW() - tc0_;
    return 1;
}
/* devuelve 1 si el dibujo se ha recortado (cl_ov = vértices float4 en el orden de pl[], cl_oi = índices de triángulos), 0 si no hace falta */
unsigned cl_cat_, cl_cull_; static float cl_sc[4] = { 1.f, 0.f, 1.f, 0.f }, cl_px[4], cl_py[4], cl_pw[4]; unsigned long long cl_us_[4]; unsigned cl_n_[4], cl_v_[4];
static int clip_dibujo_i(const clc_t *c, const vpa_t *a, uint32_t pin, const uint8_t *keep, uint32_t nid, const uint32_t *ent, const uint8_t *pl, int nprov, int dividir, uint32_t *onv, uint32_t *oni, uint32_t *oin)
{
    uint32_t nin = 0, i, nov = 0, ni = 0, k, ntri, t; int need = 0, j, lin = 0, lin2 = 0;
    if (nid == 0 || c->prim < 5 || c->prim > 10) return 0;
    if (nid > cl_n_cap) { size_t nc = nid + 1024; free(cl_map); free(cl_dv); free(cl_st); cl_map = (int32_t *)malloc(nc * 4); cl_dv = (float *)malloc(nc * 4); cl_st = (uint8_t *)malloc(nc); cl_n_cap = nc; if (!cl_map || !cl_dv || !cl_st) { cl_n_cap = 0; return 0; } }
    memset(cl_st, 0, nid);
    {   /* d(p) = z * w del recorte es lineal en la posición del objeto: se ajusta el plano con 4 evaluaciones y se comprueba con 3 vértices reales; si el programa no es una
         * transformación lineal de la posición (huesos, instancias) se evalúa vértice a vértice */
        vec4 vin[16], O[16]; static const float bs[4][3] = { { 0, 0, 0 }, { 1, 0, 0 }, { 0, 1, 0 }, { 0, 0, 1 } }; float v4[4], pr0[3], xl4[4], yl4[4], wl4[4]; uint32_t chk[3]; int q2;
        lin = 0;
        if ((a->lee & 1u) && c->nverts >= 4) {
            for (k = 0; k < 16; k++) { if ((a->lee >> k) & 1u) clip_vec(c, ent[0], k, &vin[k]); else vin[k] = nv.adef[k]; }
            pr0[0] = vin[0].v[0]; pr0[1] = vin[0].v[1]; pr0[2] = vin[0].v[2];      /* el gradiente se mide en torno a un vértice real (en el origen un programa en perspectiva da w = 0) */
            for (q2 = 0; q2 < 4; q2++) { vin[0].v[0] = pr0[0] + bs[q2][0]; vin[0].v[1] = pr0[1] + bs[q2][1]; vin[0].v[2] = pr0[2] + bs[q2][2]; vin[0].v[3] = 1.f; vsh_ejecutar_k(vin, O, pin, keep); v4[q2] = O[0].v[2] * O[0].v[3]; xl4[q2] = (O[0].v[0] * cl_sc[0] + cl_sc[1]) * O[0].v[3]; yl4[q2] = (O[0].v[1] * cl_sc[2] + cl_sc[3]) * O[0].v[3]; wl4[q2] = O[0].v[3]; }
            cl_pl[0] = v4[1] - v4[0]; cl_pl[1] = v4[2] - v4[0]; cl_pl[2] = v4[3] - v4[0]; cl_pl[3] = v4[0] - (cl_pl[0] * pr0[0] + cl_pl[1] * pr0[1] + cl_pl[2] * pr0[2]);      /* d(p) = d0 + (dx,dy,dz)·p con w = 1 */
            chk[0] = ent[0]; chk[1] = ent[c->nverts / 2]; chk[2] = ent[c->nverts - 1]; lin = 1; lin2 = 1;
            {   /* mismas formas lineales para x, y y w del recorte (descarte de dibujos fuera de pantalla por los lados) */
                cl_px[0] = xl4[1] - xl4[0]; cl_px[1] = xl4[2] - xl4[0]; cl_px[2] = xl4[3] - xl4[0]; cl_px[3] = xl4[0] - (cl_px[0] * pr0[0] + cl_px[1] * pr0[1] + cl_px[2] * pr0[2]);
                cl_py[0] = yl4[1] - yl4[0]; cl_py[1] = yl4[2] - yl4[0]; cl_py[2] = yl4[3] - yl4[0]; cl_py[3] = yl4[0] - (cl_py[0] * pr0[0] + cl_py[1] * pr0[1] + cl_py[2] * pr0[2]);
                cl_pw[0] = wl4[1] - wl4[0]; cl_pw[1] = wl4[2] - wl4[0]; cl_pw[2] = wl4[3] - wl4[0]; cl_pw[3] = wl4[0] - (cl_pw[0] * pr0[0] + cl_pw[1] * pr0[1] + cl_pw[2] * pr0[2]);
            }
            for (q2 = 0; q2 < 3 && lin; q2++) {
                vec4 p0, vo[16], Oo[16]; float dp, dt;
                for (k = 0; k < 16; k++) { if ((a->lee >> k) & 1u) clip_vec(c, chk[q2], k, &vo[k]); else vo[k] = nv.adef[k]; }
                p0 = vo[0]; vsh_ejecutar_k(vo, Oo, pin, keep); dt = Oo[0].v[2] * Oo[0].v[3];
                dp = cl_pl[3] + cl_pl[0] * p0.v[0] + cl_pl[1] * p0.v[1] + cl_pl[2] * p0.v[2];
                if (!(p0.v[3] > 0.999f && p0.v[3] < 1.001f) || !(fabsf(dp - dt) <= 0.002f * (fabsf(dt) + fabsf(dp)) + 0.02f)) lin = 0;
                {   float tx = (Oo[0].v[0] * cl_sc[0] + cl_sc[1]) * Oo[0].v[3], ty = (Oo[0].v[1] * cl_sc[2] + cl_sc[3]) * Oo[0].v[3], tw = Oo[0].v[3];
                    float px = cl_px[3] + cl_px[0] * p0.v[0] + cl_px[1] * p0.v[1] + cl_px[2] * p0.v[2], py = cl_py[3] + cl_py[0] * p0.v[0] + cl_py[1] * p0.v[1] + cl_py[2] * p0.v[2], pw = cl_pw[3] + cl_pw[0] * p0.v[0] + cl_pw[1] * p0.v[1] + cl_pw[2] * p0.v[2];
                    if (!(fabsf(px - tx) <= 0.002f * (fabsf(px) + fabsf(tx)) + 0.02f) || !(fabsf(py - ty) <= 0.002f * (fabsf(py) + fabsf(ty)) + 0.02f) || !(fabsf(pw - tw) <= 0.002f * (fabsf(pw) + fabsf(tw)) + 0.02f)) lin2 = 0; }
            }
        }
    }
    cl_cat_ = lin ? 2u : 3u;
    if (lin && c->modo == 1) {      /* caja en caché: si todo queda delante del plano cercano no hay nada que recortar; si todo queda detrás, el dibujo no se ve */
        float mn[3], mx[3];
        if (clip_caja(c, nid, mn, mx)) {
            float dmin = cl_pl[3], dmax = cl_pl[3]; int q3;
            for (q3 = 0; q3 < 3; q3++) { if (cl_pl[q3] >= 0.f) { dmin += cl_pl[q3] * mn[q3]; dmax += cl_pl[q3] * mx[q3]; } else { dmin += cl_pl[q3] * mx[q3]; dmax += cl_pl[q3] * mn[q3]; } }
            if (dmin >= 0.f) { cl_estad_dib++; cl_estad_lin++; cl_cat_ = 1u; return 0; }
            if (dmax < 0.f) return 2;
            if (lin2 && !ENV_ON("B3_SINCULL")) {      /* dibujo totalmente fuera de pantalla por la izquierda, derecha, arriba o abajo: -w <= x <= w, -w <= y <= w */
                float xm[4], ym[4], wm[4]; int q4; float mxA, mxB, mxC, mxD; float *cf[3] = { cl_px, cl_py, cl_pw }, *mm[3] = { xm, ym, wm };
                for (q4 = 0; q4 < 3; q4++) { float lo = cf[q4][3], hi = cf[q4][3]; int q5; for (q5 = 0; q5 < 3; q5++) { if (cf[q4][q5] >= 0.f) { lo += cf[q4][q5] * mn[q5]; hi += cf[q4][q5] * mx[q5]; } else { lo += cf[q4][q5] * mx[q5]; hi += cf[q4][q5] * mn[q5]; } } mm[q4][0] = lo; mm[q4][1] = hi; }
                /* extremos de x+w, w-x, y+w, w-y sobre la caja: se acotan con los extremos de cada término (cota válida, conservadora) */
                mxA = xm[1] + wm[1]; mxB = wm[1] - xm[0]; mxC = ym[1] + wm[1]; mxD = wm[1] - ym[0];
                if (mxA < 0.f || mxB < 0.f || mxC < 0.f || mxD < 0.f) { cl_cull_++; return 2; }
            }
        }
    }
    for (i = 0; i < c->nverts; i++) {      /* fase 1: ¿algún vértice detrás del plano cercano? (d = z * w del recorte: >= 0 dentro) */
        uint32_t id = ent[i];
        if (id >= nid) return 0;
        if (!cl_st[id]) {
            vec4 vin[16], O[16]; float d;
            if (lin) { vec4 p0; clip_vec(c, id, 0, &p0); d = cl_pl[3] + cl_pl[0] * p0.v[0] + cl_pl[1] * p0.v[1] + cl_pl[2] * p0.v[2]; if (!(d >= 0.f)) d = d == d ? d : -1.f; cl_dv[id] = d; cl_st[id] = 1; cl_map[id] = -1; if (d < 0.f) need = 1; continue; }
            for (k = 0; k < 16; k++) { if ((a->lee >> k) & 1u) clip_vec(c, id, k, &vin[k]); else vin[k] = nv.adef[k]; }
            vsh_ejecutar_k(vin, O, pin, keep);
            d = O[0].v[2] * O[0].v[3];
            if (!(d >= 0.f) || !(O[0].v[3] == O[0].v[3])) d = -1.f;
            cl_dv[id] = d; cl_st[id] = 1; cl_map[id] = -1;
            if (d < 0.f) need = 1;
        }
    }
    cl_estad_dib++; cl_estad_lin += (uint32_t)lin;
    if (!need) return 0;
    cl_estad_cortados++;
    /* fase 2: triángulos recortados; los vértices originales se convierten a float4 (en el orden de pl) la primera vez que se usan */
#define CL_ORIG(ID, OUT) do { uint32_t id_ = (ID); if (cl_map[id_] < 0) { cl_map[id_] = (int32_t)nov; if (!cl_ov_asegurar(nov + 1, nprov)) return 0; \
        for (j = 0; j < nprov; j++) { vec4 v_; clip_vec(c, id_, pl[j], &v_); memcpy(cl_ov + ((size_t)nov * (size_t)nprov + (size_t)j) * 4, v_.v, 16); } nov++; } (OUT) = (uint32_t)cl_map[id_]; } while (0)
    for (t = 0; ; t++) {
        uint32_t e[3]; int ok = 1;
        switch (c->prim) {      /* 5 lista, 6/9 tira, 7/10 abanico, 8 cuadriláteros */
        case 5: if (3 * t + 2 >= c->nverts) ok = 0; else { e[0] = 3 * t; e[1] = 3 * t + 1; e[2] = 3 * t + 2; } break;
        case 6: case 9: if (t + 2 >= c->nverts) ok = 0; else if (t & 1u) { e[0] = t + 1; e[1] = t; e[2] = t + 2; } else { e[0] = t; e[1] = t + 1; e[2] = t + 2; } break;
        case 7: case 10: if (t + 2 >= c->nverts) ok = 0; else { e[0] = 0; e[1] = t + 1; e[2] = t + 2; } break;
        default: { uint32_t q = t >> 1; if (4 * q + 3 >= c->nverts) ok = 0; else if (t & 1u) { e[0] = 4 * q; e[1] = 4 * q + 2; e[2] = 4 * q + 3; } else { e[0] = 4 * q; e[1] = 4 * q + 1; e[2] = 4 * q + 2; } } break;
        }
        if (!ok) break;
        {   uint32_t id3[3] = { ent[e[0]], ent[e[1]], ent[e[2]] }; float d3[3] = { cl_dv[id3[0]], cl_dv[id3[1]], cl_dv[id3[2]] };
            int dentro = (d3[0] >= 0.f) + (d3[1] >= 0.f) + (d3[2] >= 0.f);
            if (id3[0] == id3[1] || id3[1] == id3[2] || id3[0] == id3[2]) continue;      /* triángulo degenerado (separador de tiras) */
            if (dentro == 0) continue;
            if (!cl_oi_asegurar(ni + 6)) return 0;
            if (dentro == 3 && dividir) {      /* totalmente dentro: va por el camino directo con sus índices originales */
                if ((size_t)nin + 3u > cl_oid_cap) { size_t nc = (size_t)nin + 4096u; uint32_t *pp_ = (uint32_t *)realloc(cl_oid, nc * 4); if (!pp_) return 0; cl_oid = pp_; cl_oid_cap = nc; }
                cl_oid[nin++] = id3[0]; cl_oid[nin++] = id3[1]; cl_oid[nin++] = id3[2]; continue;
            }
            if (dentro == 3) { uint32_t o0, o1, o2; CL_ORIG(id3[0], o0); CL_ORIG(id3[1], o1); CL_ORIG(id3[2], o2); if (nov > 65535u) return 0; cl_oi[ni++] = (uint16_t)o0; cl_oi[ni++] = (uint16_t)o1; cl_oi[ni++] = (uint16_t)o2; continue; }
            {   /* Sutherland-Hodgman contra d >= 0: de 3 vértices salen 3 o 4 */
                uint32_t pv[4]; int np_ = 0, p_, q_;
                for (p_ = 0; p_ < 3; p_++) {
                    uint32_t ia = id3[p_], ib = id3[(p_ + 1) % 3]; float da = d3[p_], db = d3[(p_ + 1) % 3]; uint32_t oa, ob;
                    CL_ORIG(ia, oa); CL_ORIG(ib, ob);
                    if (da >= 0.f) pv[np_++] = oa;
                    if ((da >= 0.f) != (db >= 0.f)) {
                        float tt = da / (da - db); const float *A = cl_ov + (size_t)oa * (size_t)nprov * 4u, *B = cl_ov + (size_t)ob * (size_t)nprov * 4u; float *N;
                        if (!cl_ov_asegurar(nov + 1, nprov)) return 0;
                        A = cl_ov + (size_t)oa * (size_t)nprov * 4u; B = cl_ov + (size_t)ob * (size_t)nprov * 4u; N = cl_ov + (size_t)nov * (size_t)nprov * 4u;
                        for (q_ = 0; q_ < nprov * 4; q_++) N[q_] = A[q_] + tt * (B[q_] - A[q_]);
                        pv[np_++] = nov++;
                    }
                }
                if (nov > 65535u) return 0;
                cl_estad_tri++;
                if (np_ >= 3) { cl_oi[ni++] = (uint16_t)pv[0]; cl_oi[ni++] = (uint16_t)pv[1]; cl_oi[ni++] = (uint16_t)pv[2]; }
                if (np_ == 4) { cl_oi[ni++] = (uint16_t)pv[0]; cl_oi[ni++] = (uint16_t)pv[2]; cl_oi[ni++] = (uint16_t)pv[3]; }
            }
        }
    }
#undef CL_ORIG
    (void)ntri; *onv = nov; *oni = ni; *oin = nin;
    return (ni > 0 || nin > 0) ? 1 : 2;      /* 2: todo el dibujo queda fuera */
}
static int clip_dibujo(const clc_t *c, const vpa_t *a, uint32_t pin, const uint8_t *keep, uint32_t nid, const uint32_t *ent, const uint8_t *pl, int nprov, int dividir, uint32_t *onv, uint32_t *oni, uint32_t *oin)
{
    unsigned long long t0 = PNOW(); int r; cl_cat_ = 0;
    if (!ENV_ON("B3_CONCLIP")) return 0;      /*DIAG experimento: sin recorte contra el plano cercano*/
    r = clip_dibujo_i(c, a, pin, keep, nid, ent, pl, nprov, dividir, onv, oni, oin);
    cl_us_[cl_cat_ & 3u] += PNOW() - t0; cl_n_[cl_cat_ & 3u]++; cl_v_[cl_cat_ & 3u] += c->nverts;
    return r;
}

static uint16_t *vpg_i16; static size_t vpg_i16_cap;

/* modo 0 = vértices en línea (nv.palabras), 1 = índices (nv.indices), 2 = arrays contiguos (inicio, cuenta); devuelve 1 si lo dibujó la GPU.
 * Siempre que los formatos de los atributos lo permiten (flotantes, bytes, cortos) la GPU lee los vértices directamente de la memoria de la Xbox
 * (sin tocarlos la CPU); si no, se convierten a float4 en un búfer. */
extern volatile unsigned xk_donde;
volatile unsigned dib_sa, dib_sb, dib_sm = 1, dib_sr;   /*DIAG*/

/* ---- caché de geometría en la GPU: el juego reenvía cada fotograma los mismos búferes de vértices (circuito, coches); vitaGL los copiaba enteros en cada dibujo indexado.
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
static int vbc_espaciar(void) { extern int nat_ab_func; extern volatile int nat_ab_modo; static int v_ = -1; if (v_ < 0) { SceIoStat st_; v_ = sceIoGetstat("ux0:data/burnout3/vbc_cada8.on", &st_) >= 0; } if (nat_ab_func == 3) return nat_ab_modo; return v_; }
/* (30-nov) CACHÉ EXACTA DE LA DEFORMACIÓN DE COCHES (programas con ARL, 7291F35D): antes se convertían a float4 en la CPU todos los vértices
 * indexados en cada dibujo (~0,45 ms por dibujo en el hilo de la GPU). Ahora la región del juego se copia a un VBO y a una copia en la CPU;
 * en cada dibujo se compara byte a byte (memcmp de unos KB) y solo se vuelve a subir si cambió: sin la firma por muestreo de vbc (que no veía
 * las abolladuras) y sin que la GPU lea la memoria del juego mientras se reescribe. arlc_off.on la quita (camino de antes). */
#define ARLC_N 96
typedef struct { uint32_t base, bytes, cap, ult; GLuint id; uint8_t *copia; } arlc_t;
static arlc_t arlc[ARLC_N]; static unsigned arlc_hit, arlc_sube, arlc_falla;
static int arlc_on(void) { extern int nat_ab_func; extern volatile int nat_ab_modo; static int v_ = -1; if (v_ < 0) { SceIoStat st_; v_ = sceIoGetstat("ux0:data/burnout3/arlc_off.on", &st_) < 0; boot_log("GPUVP caché exacta de la deformación (ARL) %s", v_ ? "SÍ" : "no"); } if (nat_ab_func == 6) return nat_ab_modo; return v_; }
static GLuint arlc_obtener(uint32_t base, uint32_t bytes)
{
    unsigned fr = gl_frames_diag(); int i, e = -1; const uint8_t *src;
    {   static uint32_t est_ = 0xFFFFFFFFu; uint32_t e_ = RD32(0x567534);
        if (e_ != est_) { est_ = e_; for (i = 0; i < ARLC_N; i++) if (arlc[i].id) { glDeleteBuffers(1, &arlc[i].id); arlc[i].id = 0; arlc[i].base = 0; } } }
    if (!bytes || bytes > 512u * 1024u || (base & NV_RAM) + bytes > 0x4000000u) { arlc_falla++; return 0; }
    src = (const uint8_t *)xb_ptr(base & NV_RAM);
    for (i = 0; i < ARLC_N; i++) if (arlc[i].id && arlc[i].base == base && arlc[i].bytes == bytes) { e = i; break; }
    if (e >= 0) {
        arlc[e].ult = fr;
        if (!memcmp(arlc[e].copia, src, bytes)) { arlc_hit++; return arlc[e].id; }
    } else {
        for (i = 0; i < ARLC_N; i++) if (!arlc[i].id) { e = i; break; }
        if (e < 0) { for (i = 0; i < ARLC_N; i++) if (arlc[i].ult != fr && (e < 0 || (int)(arlc[i].ult - arlc[e].ult) < 0)) e = i; }
        if (e < 0) { arlc_falla++; return 0; }
        if (!arlc[e].id) glGenBuffers(1, &arlc[e].id);
        if (!arlc[e].id) { arlc_falla++; return 0; }
        if (arlc[e].cap < bytes) { free(arlc[e].copia); arlc[e].copia = (uint8_t *)malloc(bytes); arlc[e].cap = arlc[e].copia ? bytes : 0u; }
        if (!arlc[e].copia) { glDeleteBuffers(1, &arlc[e].id); arlc[e].id = 0; arlc_falla++; return 0; }
        arlc[e].base = base; arlc[e].bytes = bytes; arlc[e].ult = fr;
    }
    memcpy(arlc[e].copia, src, bytes);
    glBindBuffer(GL_ARRAY_BUFFER, arlc[e].id); glBufferData(GL_ARRAY_BUFFER, (GLsizei)bytes, arlc[e].copia, GL_STATIC_DRAW); glBindBuffer(GL_ARRAY_BUFFER, 0);
    arlc_sube++;
    {   static unsigned long long t_; unsigned long long a_ = nat_reloj_lento(); if (a_ - t_ > 10000000ull) { t_ = a_; boot_log("ARLC/10s aciertos=%u subidas=%u fallos=%u", arlc_hit, arlc_sube, arlc_falla); arlc_hit = arlc_sube = arlc_falla = 0; } }
    return arlc[e].id;
}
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
/* transformación fija propia salvo con ux0:data/burnout3/ff_emulado.on (se relee cada ~2 s) */
static int nat_ff_activa(void)
{
    static int v_ = 1; static unsigned long long t_; unsigned long long a_ = sceKernelGetProcessTimeWide();
    if (a_ - t_ > 2000000ull) { SceIoStat st_; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/ff_emulado.on", &st_) < 0; }
    return v_;
}
static int gpu_vp_dibujar(int modo, uint32_t inicio_v, uint32_t cuenta)
{
    { extern uint32_t gp_vh; gp_vh = 0xB0000000u | (uint32_t)modo; }      /*DIAG*/
    uint32_t tipo[16], tam[16], paso[16], base[16], off[16], prov = 0, wpv = 0, nverts, k, i, maxidx = 0; int prim = (int)nv.prim, j, directo = 1;
    uint32_t pin = R(0x1EA0), hash, sigh = 2166136261u; vpa_t *a; vpg_t *g; unsigned long long t0; uint8_t sgk[16]; fsc_t fc; vpp_t *pp; int clip_hecho = 0; uint32_t cl_nv = 0, cl_ni = 0, cl_nin = 0;
    xk_donde = 110; nv_sub = 110;
    if (ENV_ON("B3_SINDIB")) return 1;      /*DIAG experimento: omite todos los dibujos de la ruta vpg*/
    if (vpg_act < 0) { SceIoStat st; vpg_act = sceIoGetstat("ux0:data/burnout3/sin_gpuvp.on", &st) < 0; }
    if (dg_log && !gl_objetivo_ok()) { static unsigned dd; if (dd++ < 40) boot_log("DIAGSKIP destino=%X pitch=%X clip=%X,%X prim=%d nverts=%u tex0=%X/%X", R(0x210) & NV_RAM, sup_pitch(), R(0x200), R(0x204), prim, cuenta, tex_p_o, tex_p_f); }      /*DIAG*/
    if (!vpg_act) { dg_why[0]++; return 0; } if (!gl_objetivo_ok()) { dg_why[1]++; return 0; } if (!gl_iniciar()) { dg_why[2]++; return 0; } if (gl_dual) { dg_why[3]++; return 0; }
    {   /*DIAG: comando 'k A B': salta los dibujos A..B-1 de cada fotograma*/ static unsigned fr_, n_; if (fr_ != gl_frames_diag()) { fr_ = gl_frames_diag(); n_ = 0; } if (dib_sr == 999u) { if (n_ < dib_sa || n_ >= dib_sb) { n_++; return 1; } } else if (n_ >= dib_sa && n_ < dib_sb && (n_ - dib_sa) % dib_sm == dib_sr) { n_++; return 1; } n_++; }   /*DIAG*/
    {   static int sk = -1; if (sk < 0) { SceIoStat st_; sk = sceIoGetstat("ux0:data/burnout3/sin_capa.on", &st_) >= 0; }      /*DIAG*/
        if (sk && tex_p_o == 0x859700u) return 1; }
    if (prim < 2 || prim > 10) { dg_why[4]++; return 0; }      /* 2-4: líneas (la rejilla azul del fondo de los menús); 5-10: triángulos y cuadriláteros */
    if (gl_sin_dibujo_act()) return 1;
    for (k = 0; k < 16; k++) {
        uint32_t fm = R(0x1760 + 4 * k); tipo[k] = fm & 15; tam[k] = (fm >> 4) & 15; paso[k] = fm >> 8; base[k] = R(0x1720 + 4 * k) & NV_RAM; off[k] = 0; sgk[k] = 0;
        if (tam[k] && (modo == 0 || base[k])) { fmt_attr fa = { tipo[k], tam[k], paso[k], 0 }; prov |= 1u << k; off[k] = wpv; if (modo == 0) wpv += (uint32_t)palabras_attr(&fa); }
    }
    if (modo == 0) { if (!wpv || !nv.np) return 0; nverts = nv.np / wpv; } else if (modo == 1) nverts = nv.ni; else nverts = cuenta;
    if (modo == 0 && (R(0x1E94) & 3u) != 2u && nverts <= 4096u && prim >= 5 && prim <= 8 && nat_ff_activa()) {
    {   extern volatile uint32_t nat_verif_pend; if (nat_verif_pend) { uint32_t q_ = nat_verif_pend - 1u; nat_verif_pend = 0; if (q_ < NAT_VSH_N) { nat_vsh[q_].hash = 0; __sync_synchronize(); nat_vsh[q_].estado = 2; boot_log("NATIVO: asa %X = transformación fija", nat_vsh[q_].vs); } } }
      /* transformación fija con vértices en línea: sombreador propio (nv2a_nativo.inc) */
        extern void nat_ff_inline_ext(const uint32_t *, uint32_t, uint32_t, uint32_t); gl_orden_log("nat-fija", 0, prim, nverts); nat_ff_inline_ext(nv.palabras, nverts, wpv * 4u, (uint32_t)prim); return 1; }
    if (modo != 0 && (R(0x1E94) & 3u) != 2u && nverts <= 4096u && prim >= 5 && prim <= 8 && nat_ff_activa()) {
    {   extern volatile uint32_t nat_verif_pend; if (nat_verif_pend) { uint32_t q_ = nat_verif_pend - 1u; nat_verif_pend = 0; if (q_ < NAT_VSH_N) { nat_vsh[q_].hash = 0; __sync_synchronize(); nat_vsh[q_].estado = 2; boot_log("NATIVO: asa %X = transformación fija", nat_vsh[q_].vs); } } }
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
    xk_donde = 119; nv_sub = 119; hash = vpg_hash(pin); a = vpg_analizar(pin, hash); xk_donde = 120; nv_sub = 120;
    if (dg_camdiag) { extern void nat_camdiag_emu(void); nat_camdiag_emu(); }
    {   static int l2_; static unsigned long long l2t_; unsigned long long l2a_ = sceKernelGetProcessTimeWide();      /* (19-nov) nativo_linea2.on: 44D0D7A6 (solo a pantalla/escena) y F8798EE6 en línea */
        if (l2a_ - l2t_ > 2000000ull) { SceIoStat st_; l2t_ = l2a_; l2_ = sceIoGetstat("ux0:data/burnout3/emular_linea2.on", &st_) < 0; }
        {   static int d2_; static unsigned long long d2t_; if (l2a_ - d2t_ > 2000000ull) { SceIoStat st_; d2t_ = l2a_; d2_ = sceIoGetstat("ux0:data/burnout3/nativo_2dlinea.on", &st_) >= 0; }
            if (d2_ && modo == 0 && hash == 0x49376F23u && nverts <= 4096u && prim >= 5 && prim <= 8 && (R(0x1E94) & 3u) == 2u && !a->bad) {      /* 2D en línea: variante 21 (atributos por ranura) */
                extern void nat_var_inline_ext(int, const uint32_t *, uint32_t, uint32_t, uint32_t, const uint16_t *, int);
                gl_orden_log("nat-2d-linea", hash, prim, nverts); nat_var_inline_ext(21, nv.palabras, nverts, wpv * 4u, (uint32_t)prim, a->kmap, a->nk); return 1; } }
        if (l2_ && modo == 0 && (hash == 0xF8798EE6u || (hash == 0x44D0D7A6u && sup_pitch() == 0xA00u)) && nverts <= 4096u && prim >= 5 && prim <= 8 && (R(0x1E94) & 3u) == 2u && !a->bad) {
            extern void nat_var_inline_ext(int, const uint32_t *, uint32_t, uint32_t, uint32_t, const uint16_t *, int);
            gl_orden_log(hash == 0xF8798EE6u ? "nat-up4-linea" : "nat-up3-linea", hash, prim, nverts);
            nat_var_inline_ext(hash == 0xF8798EE6u ? 14 : 13, nv.palabras, nverts, wpv * 4u, (uint32_t)prim, a->kmap, a->nk); return 1; } }
    if (modo == 0 && (hash == 0x76C3A05Fu || hash == 0x929A8D0Fu) && nverts <= 4096u && prim >= 5 && prim <= 8 && (R(0x1E94) & 3u) == 2u && !a->bad) {      /* (18-nov) + 2D en línea (variante 21, atributos por ranura) y F8798EE6 en línea (variante 14, genérica) */      /* (18-nov) probado y DESHECHO: 49376F23 en línea trae otro orden de atributos (HUD y menús desaparecían) y 3A855C90 en línea usa otras constantes (cielo negro) */      /* (18-nov) posproceso y efecto 929A8D0F: variantes nativas (emular_pp.on para volver) */
        static int ep_ = -1; static unsigned long long et_; unsigned long long ea_ = sceKernelGetProcessTimeWide();
        if (ep_ < 0 || ea_ - et_ > 2000000ull) { SceIoStat st_; et_ = ea_; ep_ = sceIoGetstat("ux0:data/burnout3/emular_pp.on", &st_) >= 0; }
        if (!ep_) { extern void nat_var_inline_ext(int, const uint32_t *, uint32_t, uint32_t, uint32_t, const uint16_t *, int);
            int v_ = hash == 0x76C3A05Fu ? 17 : 18;
            gl_orden_log(v_ == 17 ? "nat-pp" : v_ == 18 ? "nat-929" : v_ == 0 ? "nat-2d-linea" : "nat-fx1-linea", hash, prim, nverts);
            nat_var_inline_ext(v_, nv.palabras, nverts, wpv * 4u, (uint32_t)prim, a->kmap, a->nk); return 1; } }
    gl_orden_log(modo == 0 ? "emu-linea" : modo == 1 ? "emu-idx" : "emu-arr", hash, prim, nverts);
    nat_ffl_vaciar();      /* (30-nov) sigue por la emulación: el lote pendiente de la transformación fija va antes */
    {   /* CENSO EMULADO (18-nov): qué programas de vértices siguen pasando por la emulación, con cuántos dibujos y vértices (cada 10 s, en carrera) */
        static uint32_t ch_[24], cd_[24], cv_[24], cm_[24]; static int cn_; static unsigned long long ct_; int q_;
        for (q_ = 0; q_ < cn_; q_++) if (ch_[q_] == hash) break;
        if (q_ == cn_ && cn_ < 24) { ch_[cn_] = hash; cd_[cn_] = cv_[cn_] = cm_[cn_] = 0; cn_++; }
        if (q_ < cn_) { cd_[q_]++; cv_[q_] += nverts; cm_[q_] |= 1u << (modo & 3); } { extern uint32_t gp_vh; gp_vh = hash; }      /*DIAG*/
        { unsigned long long a_ = sceKernelGetProcessTimeWide(); if (a_ - ct_ > 10000000ull) { char b_[900]; int o_ = 0; ct_ = a_;
            for (q_ = 0; q_ < cn_ && o_ < 840; q_++) if (cd_[q_]) o_ += snprintf(b_ + o_, sizeof b_ - o_, " %08X:%u/%uv/m%X", ch_[q_], cd_[q_], cv_[q_], cm_[q_]);
            if (RD32(0x567534) == 0x567560u) boot_log("EMULADO/10s (programa:dibujos/vértices/modos):%s", b_);
            for (q_ = 0; q_ < cn_; q_++) cd_[q_] = cv_[q_] = cm_[q_] = 0; } } }
    if (!a || a->bad) { vpg_caida++; vpg_r[a ? 3 : 2]++; if (a) { static uint32_t vistos[16]; static int nvis; int q; for (q = 0; q < nvis; q++) if (vistos[q] == hash) break; if (q == nvis && nvis < 16) { vistos[nvis++] = hash; boot_log("GPUVPBAD programa %08X inicio=%u modo=%d prim=%d nverts=%u (no soportado por el traductor)", hash, (unsigned)R(0x1EA0), modo, prim, nverts); { int pp_; for (pp_ = 0; pp_ < 136 && pp_ < 40; pp_++) { boot_log("GPUVPDUMP %08X pc=%d %08X %08X %08X %08X", hash, pp_, nv.vp[pp_][0], nv.vp[pp_][1], nv.vp[pp_][2], nv.vp[pp_][3]); if (FLD(nv.vp[pp_][3], 0, 1)) break; } } } } return 0; }
    t0 = PNOW();
    for (k = 0; k < 16; k++) {      /* ¿puede la GPU leer cada atributo que usa el programa tal cual está en memoria? */
        uint32_t t_ = tipo[k], m_ = tam[k];
        if (!((prov & a->lee) >> k & 1)) continue;
        if (!(((t_ == 2 && m_ >= 1 && m_ <= 4) || ((t_ == 0 || t_ == 4) && m_ == 4) || ((t_ == 1 || t_ == 5) && (m_ == 2 || m_ == 4)) || (t_ == 6 && m_ == 1 && modo == 1 && (vbc_on != 0 || ENV_ON("B3_CMPCLI")) && !ENV_ON("B3_SINCMP") && (RD32(0x567534) != 0x567560u || CMP_DIRECTO_CARRERA || ENV_ON("B3_CMPCARRERA")))) && (modo == 0 ? 1 : paso[k] != 0) && !(paso[k] & 3u && modo != 0))) { directo = 0; vpg_nodir[((t_ & 15u) << 4) | (m_ & 15u)]++; break; }
        sgk[k] = (uint8_t)(0x80u | (t_ << 4) | m_); sigh = (sigh ^ (uint32_t)sgk[k] ^ (k << 8)) * 16777619u;
    }
    if (modo == 1) { for (i = 0; i < nv.ni; i++) if (nv.indices[i] > maxidx) maxidx = nv.indices[i]; if (maxidx > 65535u) directo = 0; }
    if (directo && ENV_ON("B3_NODIRECT")) directo = 0;      /*DIAG: todo convertido por CPU*/
    if (directo && a->rel) {      /* (18-nov) ARL (deformación de coches): el juego reescribe esos vértices en memoria; con punteros directos la GPU podía leerlos a medio reescribir (coches destrozados con triángulos disparados): se copian (arl_directo.on para probar sin copia) */
        static int adr_ = -1; if (adr_ < 0) { SceIoStat st_; adr_ = sceIoGetstat("ux0:data/burnout3/arl_directo.on", &st_) >= 0; }
        if (!adr_ && !(modo == 1 && vbc_on != 0 && arlc_on())) directo = 0; }      /* (30-nov) con la caché exacta (arlc) se leen copiadas en VBO */
    vpg_t_a += PNOW() - t0; vpg_tq = PNOW(); xk_donde = 121; nv_sub = 121;      /*DIAG perfil*/
    {   static int ncl = -1; if (ncl < 0) { SceIoStat st; ncl = sceIoGetstat("ux0:data/burnout3/sin_recorte.on", &st) >= 0; }
        if (!ncl && !cl_reentrada && prim >= 5 && (R(0x30C) & 1u) && nverts >= 3 && (modo != 1 || maxidx < 65535u)) {      /* geometría 3D (con prueba de profundidad): recorte contra el plano cercano */
            static uint32_t *ent; static size_t ent_cap; clc_t cc; uint32_t nid, ii; uint8_t pl_c[16]; int np_c = 0, r; const uint32_t *ent_p;
            for (k = 0; k < 16; k++) if (((prov & a->lee) >> k) & 1u) pl_c[np_c++] = (uint8_t)k;      /* mismo orden que g->pl cuando todo va convertido a float4 */
            cc.modo = modo; cc.inicio = inicio_v; cc.nverts = nverts; cc.prim = (uint32_t)prim; cc.wpv = wpv; cc.prov = prov;
            for (k = 0; k < 16; k++) { cc.tipo[k] = tipo[k]; cc.tam[k] = tam[k]; cc.paso[k] = paso[k]; cc.base[k] = base[k]; cc.off[k] = off[k]; }
            {   /* escala de pantalla con la que el sombreador convierte la salida del programa (la misma que el uniforme SC) */
                float ancho_ = (float)GL_ANCHO, lx_ = -(960.f - ancho_) / 2.f * 640.f / ancho_, rx_ = 640.f - lx_;
                cl_sc[0] = 2.f / (rx_ - lx_); cl_sc[1] = -2.f * lx_ / (rx_ - lx_) - 1.f; cl_sc[2] = -2.f / (float)GL_ALTO; cl_sc[3] = 1.f + 2.f * (float)GL_Y0 / (float)GL_ALTO;
                if (gl_rt_act) { cl_sc[0] = 2.f / (float)gl_rt_act->w; cl_sc[1] = -1.f; cl_sc[2] = -2.f / (float)gl_rt_act->h; cl_sc[3] = 1.f; }
            }
            if (!a->keep_ok) { vsh_keep(pin, a->keep); a->keep_ok = 1; }
            if (modo == 1) { ent_p = nv.indices; nid = maxidx + 1u; }
            else { if (nverts > ent_cap) { free(ent); ent_cap = nverts + 1024; ent = (uint32_t *)malloc(ent_cap * 4); } if (!ent) { ent_cap = 0; ent_p = 0; nid = 0; } else { for (ii = 0; ii < nverts; ii++) ent[ii] = ii; ent_p = ent; nid = nverts; } }
            r = ent_p ? clip_dibujo(&cc, a, pin, a->keep, nid, ent_p, pl_c, np_c, 0 && modo == 1 && directo, &cl_nv, &cl_ni, &cl_nin) : 0;
            if (r == 2) return 1;      /* todo el dibujo queda detrás del plano cercano */
            if (r == 1) {
                if (a->rel) return 0;      /* (18-nov) ARL (deformación de coches): el recorte en CPU interpola los atributos de ENTRADA, índices de hueso incluidos, y salían vértices disparados (choques y takedowns); ese dibujo va entero por la CPU, que recorta las salidas */
                if (modo == 1 && directo && cl_nin) {      /* los triángulos totalmente dentro se dibujan aparte, sin convertir sus vértices */
                    uint32_t *sv_i = nv.indices, sv_ni = nv.ni, sv_cap = nv.icap; uint32_t sv_prim = nv.prim;
                    nv.indices = cl_oid; nv.ni = cl_nin; nv.icap = (uint32_t)cl_oid_cap; nv.prim = 5; cl_reentrada++;
                    gpu_vp_dibujar(1, 0, 0);
                    cl_reentrada--; nv.indices = sv_i; nv.ni = sv_ni; nv.icap = sv_cap; nv.prim = sv_prim;
                }
                if (!cl_ni) return 1;
                clip_hecho = 1; directo = 0;
            }
        }
    }
    if (directo && modo == 1) { static unsigned ncm_; int hay6 = 0; for (k = 0; k < 16; k++) if (((prov & a->lee) >> k & 1u) && tipo[k] == 6) hay6 = 1;
        if (hay6 && RD32(0x567534) == 0x567560u && ncm_++ < 40) { char b_[300]; int o_ = 0; for (k = 0; k < 16; k++) if ((prov & a->lee) >> k & 1u) o_ += snprintf(b_ + o_, 40, " k%u:t%u/n%u/p%u/b%X", k, tipo[k], tam[k], paso[k], base[k]); boot_log("CMPDRAW prim=%d nverts=%u maxidx=%u%s", prim, nverts, maxidx, b_); } }
    if (ENV_ON("B3_DIBREG") && (R(0x30C) & 1u) && RD32(0x567534) == 0x567560u) {      /*DIAG: histograma de dibujos 3D de la carrera por región de memoria (MB) de sus vértices*/
        static unsigned h_[64], n_; int q_;
        static uint32_t zst_[64];
        if (modo != 0) { unsigned rr_ = (base[0] >> 20) & 63u; h_[rr_]++; n_++; zst_[rr_] = (R(0x354) & 0xFFFu) | ((R(0x35C) & 1u) << 12) | ((R(0x30C) & 1u) << 13) | ((R(0x210) & 0xFFFFFu) << 14 >> 14 ? 0u : 0u); }
#ifdef __vita__
        if (modo != 0) { static int skv_[64]; unsigned rr_ = (base[0] >> 20) & 63u; if (!skv_[rr_]) { SceIoStat st_; char rt_[96]; snprintf(rt_, sizeof rt_, "ux0:data/burnout3/env_B3_SKIPREG_%u.on", rr_); skv_[rr_] = sceIoGetstat(rt_, &st_) >= 0 ? 2 : 1; } if (skv_[rr_] == 2) return 1; }   /* en la Vita: un fichero por región (MB) */
#endif
        if (modo != 0) { static unsigned long long skm_ = ~0ull; if (skm_ == ~0ull) { const char *e_ = getenv("B3_SKIPREG"); skm_ = 0; while (e_ && *e_) { skm_ |= 1ull << (atoi(e_) & 63); while (*e_ && *e_ != ',') e_++; if (*e_) e_++; } }
            if (skm_ && ((skm_ >> ((base[0] >> 20) & 63u)) & 1ull)) return 1; }
        if (modo != 0) {      /* formatos y rango de posiciones de los primeros dibujos de las regiones del fondo (29, 30, 46 MB) */
            unsigned rg2_ = (base[0] >> 20) & 63u; static unsigned fm_n_[64];
            if ((rg2_ == 29 || rg2_ == 30 || rg2_ == 46) && fm_n_[rg2_] < 4) {
                char fb_[300]; int fo_ = 0; uint32_t kk_, qq_, nn_ = modo == 1 ? (nv.ni < 4000u ? nv.ni : 4000u) : (nverts < 4000u ? nverts : 4000u); float mn_[3] = {1e30f, 1e30f, 1e30f}, mx_[3] = {-1e30f, -1e30f, -1e30f};
                fm_n_[rg2_]++;
                for (kk_ = 0; kk_ < 16; kk_++) if (tam[kk_]) fo_ += snprintf(fb_ + fo_, 40, "k%u:t%u/n%u/p%u ", kk_, tipo[kk_], tam[kk_], paso[kk_]);
                for (qq_ = 0; qq_ < nn_; qq_++) { uint32_t ix_ = modo == 1 ? nv.indices[qq_] : inicio_v + qq_, ad_ = base[0] + ix_ * paso[0]; int c_; for (c_ = 0; c_ < 3; c_++) { float f_ = u2f(RD32(ad_ + 4u * (uint32_t)c_)); if (f_ < mn_[c_]) mn_[c_] = f_; if (f_ > mx_[c_]) mx_[c_] = f_; } }
                boot_log("DIBFONDO region=%uMB modo=%d prim=%d nv=%u prog=%08X tex=%X %s| pos min=(%g %g %g) max=(%g %g %g)", rg2_, modo, prim, nverts, hash, tex_p_o, fb_, mn_[0], mn_[1], mn_[2], mx_[0], mx_[1], mx_[2]);
            }
        }
#ifdef XB_HOST
        if (modo != 0 && ENV_ON("B3_DIBBT")) {      /* pila de llamadas del primer dibujo de cada región del garaje (12, 14, 15 MB) */
            extern int backtrace(void **, int); extern void backtrace_symbols_fd(void *const *, int, int); static unsigned bt_n_[64]; unsigned rg_ = (base[0] >> 20) & 63u;
            if ((rg_ == 12 || rg_ == 14 || rg_ == 15 || rg_ == 23) && bt_n_[rg_]++ < 1) { void *bt_[40]; int nb_ = backtrace(bt_, 40); fprintf(stderr, "[b3boot] DIBBT region=%uMB base=%X nverts=%u prog=%08X\n", rg_, base[0], nverts, hash); backtrace_symbols_fd(bt_, nb_, 2); }
        }
#endif
        if (n_ >= 3000u) { char b_[700]; int o_ = 0; for (q_ = 0; q_ < 64; q_++) if (h_[q_]) { o_ += snprintf(b_ + o_, 40, " %dMB:%u(z%X)", q_, h_[q_], zst_[q_]); h_[q_] = 0; } n_ = 0; boot_log("DIBREG%s", b_); }
    }
    if (ENV_ON("B3_TEXUSO") && RD32(0x567534) == 0x567560u) {      /*DIAG: cuántos dibujos usan cada textura (etapa 0) en la carrera y dónde caen los de la barra de huellas (0x863200)*/
        static uint32_t to_[96]; static unsigned tc_[96], tv_[96], nd_; int q_, f_ = -1;
        for (q_ = 0; q_ < 96; q_++) if (to_[q_] == tex_p_o) { f_ = q_; break; }
        if (f_ < 0) for (q_ = 0; q_ < 96; q_++) if (!to_[q_]) { to_[q_] = tex_p_o; f_ = q_; break; }
        if (f_ >= 0) { tc_[f_]++; tv_[f_] += nverts; }
        if (tex_p_o == 0x863200u) { static unsigned nl_; if (nl_++ < 6) { float mn_[3] = {1e30f, 1e30f, 1e30f}, mx_[3] = {-1e30f, -1e30f, -1e30f}; uint32_t qq_, nn_ = modo == 1 ? (nv.ni < 200u ? nv.ni : 200u) : (nverts < 200u ? nverts : 200u); for (qq_ = 0; qq_ < nn_; qq_++) { uint32_t ix_ = modo == 1 ? nv.indices[qq_] : inicio_v + qq_; int c_; for (c_ = 0; c_ < 2; c_++) { float v_ = modo == 0 ? 0.f : u2f(RD32(base[0] + ix_ * paso[0] + 4u * (uint32_t)c_)); if (v_ < mn_[c_]) mn_[c_] = v_; if (v_ > mx_[c_]) mx_[c_] = v_; } } boot_log("TEXUSO-BARRA modo=%d prim=%d nv=%u prog=%08X z=%X blend=%X pos min=(%g %g) max=(%g %g)", modo, prim, nverts, hash, R(0x30C), R(0x304), mn_[0], mn_[1], mx_[0], mx_[1]); } }
        if (++nd_ >= 4000u) { char b_[1500]; int o_ = 0; for (q_ = 0; q_ < 96; q_++) if (to_[q_]) { o_ += snprintf(b_ + o_, 40, " %X:%u/%u", to_[q_], tc_[q_], tv_[q_]); tc_[q_] = tv_[q_] = 0; } nd_ = 0; boot_log("TEXUSO%s", b_); }
    }
    {   /*DIAG: omite los dibujos cuya textura 0 está en la lista (host: B3_SKIPTEX=hex,hex; Vita: ux0:data/burnout3/skiptex.txt)*/
        static uint32_t sk_[8]; static int nsk_ = -1, todo_; int q_;
        if (nsk_ < 0) { char l_[128] = ""; nsk_ = 0;
#ifdef __vita__
            FILE *f_ = fopen("ux0:data/burnout3/skiptex.txt", "rb"); if (f_) { size_t n_ = fread(l_, 1, sizeof l_ - 1, f_); l_[n_] = 0; fclose(f_); }
#else
            { const char *e_ = getenv("B3_SKIPTEX"); if (e_) snprintf(l_, sizeof l_, "%s", e_); }
#endif
            if (l_[0] == 'A') todo_ = 1; else if (l_[0] == 'V') todo_ = 2;
            { const char *c_ = l_; while (*c_ && nsk_ < 8) { char *fin_; unsigned long v_ = strtoul(c_, &fin_, 16); if (fin_ == c_) { c_++; continue; } sk_[nsk_++] = (uint32_t)v_; c_ = fin_; } } }
        if (todo_ == 2 && RD32(0x567534) == 0x567560u) {      /* variantes: cada ~40 s solo se pinta un tramo de los dibujos del fotograma */
            extern unsigned dg_nd_seq; static unsigned fr_ = 0xFFFFFFFFu, base_, f0_ = 0xFFFFFFFFu; static int vv_ = -1;
            static const unsigned vt_[6][2] = {{1, 24}, {25, 515}, {516, 5000}, {516, 520}, {521, 5000}, {1, 5000}};
            if (f0_ == 0xFFFFFFFFu) f0_ = gl_frames;
            if (fr_ != gl_frames) { fr_ = gl_frames; base_ = dg_nd_seq; { int v_ = (int)(((gl_frames - f0_) / 1200u) % 6u); if (v_ != vv_) { vv_ = v_; boot_log("VARIANTE %d tramo=%u-%u", v_, vt_[v_][0], vt_[v_][1]); } } }
            { unsigned i_ = dg_nd_seq - base_ + 1u; if (i_ < vt_[vv_ < 0 ? 0 : vv_][0] || i_ > vt_[vv_ < 0 ? 0 : vv_][1]) return 1; }
        }
        if (todo_ == 1 && RD32(0x567534) == 0x567560u) return 1;
        for (q_ = 0; q_ < nsk_; q_++) if (sk_[q_] == tex_p_o) return 1;
    }
    if (ENV_ON("B3_SUPSEQ") && RD32(0x567534) == 0x567560u) {      /*DIAG: dibujos de la composición final (tras la escena 3D) del 2º fotograma en adelante*/
        extern unsigned dg_nd_seq; static unsigned nc_;
        if (dg_nd_seq > 1075 && dg_nd_seq < 1101 && nc_++ < 60) boot_log("COMPOSE d=%u modo=%d tex=%X nv=%u prog=%08X blend=%X z=%X col=%X sup=%X %ux%u", dg_nd_seq, modo, tex_p_o, nverts, hash, R(0x304), R(0x30C) & 1u, R(0x210), R(0x20C), R(0x200) >> 16, R(0x204) >> 16);
    }
#ifdef XB_HOST
    if (ENV_ON("B3_QUIEN") && RD32(0x567534) == 0x567560u) {      /*DIAG: quién emite este dibujo (pila de llamadas del juego); una línea por pila distinta*/
        static uint32_t sg_[300]; static int ns_; extern volatile uint32_t dg_nvpos; extern int xb_quien(uint32_t, char *, int); char b_[900];
        if (xb_quien(dg_nvpos, b_, sizeof b_)) { uint32_t hq_ = 2166136261u; const char *c_; int q_; for (c_ = b_; *c_; c_++) hq_ = (hq_ ^ (unsigned char)*c_) * 16777619u;
            for (q_ = 0; q_ < ns_; q_++) if (sg_[q_] == hq_) break;
            if (q_ == ns_ && ns_ < 300) { sg_[ns_++] = hq_; boot_log("QUIEN #%d modo=%d region=%uMB tex=%X nv=%u z=%X prog=%08X | %s", ns_, modo, modo ? (base[0] >> 20) & 63u : 0u, tex_p_o, nverts, R(0x30C) & 1u, hash, b_); } }
        else { static unsigned nf_; nf_++; if ((nf_ & 0x3FFFu) == 1) boot_log("QUIEN sin registro para pos=%X (n=%u)", dg_nvpos, nf_); }
    }
#endif
    {   /*DIAG: B3_SKIP6 omite los dibujos con atributo CMP, B3_SOLO6 omite todos los demás*/
        static int s6_ = -1, o6_ = -1; int h6_ = 0; if (s6_ < 0) { s6_ = ENV_ON("B3_SKIP6"); o6_ = ENV_ON("B3_SOLO6"); }
        if (s6_ || o6_) { for (k = 0; k < 16; k++) if (((prov & a->lee) >> k & 1u) && tipo[k] == 6) h6_ = 1; if ((s6_ && h6_) || (o6_ && !h6_ && (R(0x30C) & 1u))) return 1; }
    }
    if (directo && modo == 1 && ENV_ON("B3_CMPDIFF") && RD32(0x567534) == 0x567560u) {      /*DIAG: dato crudo (ruta directa) frente a leer_attr (ruta convertida) en dibujos con CMP*/
        static unsigned nd_; int hay6_ = 0; for (k = 0; k < 16; k++) if (((prov & a->lee) >> k & 1u) && tipo[k] == 6) hay6_ = 1;
        if (hay6_ && nd_++ < 6) {
            uint32_t q_, pr_[3]; pr_[0] = 0; pr_[1] = nv.ni / 2; pr_[2] = nv.ni - 1;
            boot_log("CMPDIFF dibujo %u: ni=%u maxidx=%u prim=%d ind0=%u,%u,%u", nd_, nv.ni, maxidx, prim, nv.indices[0], nv.indices[1], nv.indices[2]);
            for (q_ = 0; q_ < 3; q_++) {
                uint32_t ix_ = nv.indices[pr_[q_]]; char bf_[600]; int o_ = 0;
                for (k = 0; k < 16; k++) if ((prov & a->lee) >> k & 1u) {
                    fmt_attr fa_ = { tipo[k], tam[k], paso[k], 0 }; uint32_t w_[4] = {0,0,0,0}, jj_, nw_ = (uint32_t)palabras_attr(&fa_); vec4 v_; v_.v[0] = v_.v[1] = v_.v[2] = 0; v_.v[3] = 1;
                    for (jj_ = 0; jj_ < nw_ && jj_ < 4; jj_++) w_[jj_] = RD32(base[k] + ix_ * paso[k] + 4 * jj_);
                    leer_attr(&fa_, w_, &v_);
                    o_ += snprintf(bf_ + o_, 150, " k%u[raw %08X %08X %08X leer %g %g %g %g]", k, w_[0], w_[1], w_[2], v_.v[0], v_.v[1], v_.v[2], v_.v[3]);
                    if (tipo[k] == 6) { uint32_t b0 = w_[0] & 255u, b1v = (w_[0] >> 8) & 255u, b2v = (w_[0] >> 16) & 255u, b3v = w_[0] >> 24; float b1 = (float)(b1v / 8u), b2 = (float)(b2v / 64u);
                        float xr = (float)b0 + ((float)b1v - b1 * 8.f) * 256.f, yr = b1 + ((float)b2v - b2 * 64.f) * 32.f, zr = b2 + (float)b3v * 4.f;
                        o_ += snprintf(bf_ + o_, 100, " sh(%g %g %g)", (xr - (xr >= 1024.f ? 2048.f : 0.f)) / 1023.f, (yr - (yr >= 1024.f ? 2048.f : 0.f)) / 1023.f, (zr - (zr >= 512.f ? 1024.f : 0.f)) / 511.f); }
                }
                boot_log("CMPDIFF  idx=%u%s", ix_, bf_);
            }
        }
    }
    xk_donde = 122; nv_sub = 122; if (!directo) { memset(sgk, 0, sizeof sgk); sigh = 2166136261u; }
    if (a->rel) {      /* (18-nov) ARL en vivo: arl_cpu.on (releído cada ~2 s) manda estos dibujos por la CPU aunque haya sombreador */
        static int ac_; static unsigned long long at_; unsigned long long aa_ = sceKernelGetProcessTimeWide();
        if (aa_ - at_ > 2000000ull) { SceIoStat st_; at_ = aa_; ac_ = sceIoGetstat("ux0:data/burnout3/arl_cpu.on", &st_) >= 0; }
        if (ac_) { vpg_caida++; return 0; } }
    g = vpg_variante(pin, hash, prov & a->lee, a, sgk, sigh);
    if (a->rel) {      /* DIAG (18-nov) arldiag.on: cómo llega cada dibujo de la deformación por la GPU (para los takedowns rotos) */
        static int ad_ = -1; static unsigned long long adt_; unsigned long long ada_ = sceKernelGetProcessTimeWide();
        if (ad_ < 0) { SceIoStat st_; ad_ = sceIoGetstat("ux0:data/burnout3/arldiag.on", &st_) >= 0; }
        if (ad_ && ada_ - adt_ > 400000ull) { char b_[1000]; int o_ = 0, q_; uint32_t kq_; adt_ = ada_;
            o_ += snprintf(b_ + o_, sizeof b_ - o_, "ARLDIAG modo=%d nv=%u maxidx=%u directo=%d clip=%d prim=%d dir=%X g=%d", modo, nverts, maxidx, directo, clip_hecho, prim, RD32(0x4CFEE0 + 0xC20), g != 0);
            for (kq_ = 0; kq_ < 16; kq_++) if (tam[kq_]) o_ += snprintf(b_ + o_, sizeof b_ - o_, " s%u=t%u/n%u/p%u", kq_, tipo[kq_], tam[kq_], paso[kq_]);
            if (g) { o_ += snprintf(b_ + o_, sizeof b_ - o_, " sg="); for (q_ = 0; q_ < g->nprov; q_++) o_ += snprintf(b_ + o_, sizeof b_ - o_, "%u:%u ", g->pl[q_], g->sg[q_]); }
            if (modo == 1 && base[4] && base[5]) for (q_ = 0; q_ < 3 && q_ < (int)nv.ni; q_++) { uint32_t id_ = nv.indices[q_ * 7 % (nv.ni ? nv.ni : 1)]; vec4 v4_, v5_; fmt_attr f4_ = { tipo[4], tam[4], paso[4], 0 }, f5_ = { tipo[5], tam[5], paso[5], 0 }; uint32_t w_[4];
                for (kq_ = 0; kq_ < 4; kq_++) w_[kq_] = RD32(base[4] + id_ * paso[4] + 4 * kq_); leer_attr(&f4_, w_, &v4_);
                for (kq_ = 0; kq_ < 4; kq_++) w_[kq_] = RD32(base[5] + id_ * paso[5] + 4 * kq_); leer_attr(&f5_, w_, &v5_);
                o_ += snprintf(b_ + o_, sizeof b_ - o_, " v%u: hue=(%g %g) peso=(%g %g %g)", id_, v4_.v[0], v4_.v[1], v5_.v[0], v5_.v[1], v5_.v[2]); }
            boot_log("%s", b_); } }
    if (!g) { vpg_caida++; return 0; }
    fsc_leer(&fc); xk_donde = 123; nv_sub = 123;
    {   extern volatile uint32_t nat_verif_pend;      /* renderizador propio: anotar el programa de vértices de un asa de D3D (nativo.c nat_vs_hash) */
        if (__builtin_expect(nat_verif_pend != 0, 0)) {
            uint32_t q_ = nat_verif_pend - 1u; nat_verif_pend = 0;
            if (q_ < NAT_VSH_N) { nat_vsh[q_].hash = (R(0x1E94) & 3u) == 2u ? hash : 0u;      /* (18-nov) con transformación fija no hay programa: 0 = siempre por la emulación */ __sync_synchronize(); nat_vsh[q_].estado = 2; boot_log("NATIVO: asa %X = programa %08X", nat_vsh[q_].vs, hash);
                { char kb[300]; int ko = 0, q; for (q = 0; q < a->nk && q < 24; q++) ko += snprintf(kb + ko, sizeof kb - (size_t)ko, " %d=c%d", q, a->kmap[q]); boot_log("NATIVO: programa %08X constantes:%s", hash, kb); } } } }
    {   extern volatile uint32_t nat_sonda_sig;      /* SONDA del renderizador propio (nativo.c nat_sonda): este es el dibujo marcado */
        if (__builtin_expect(nat_sonda_sig != 0, 0)) { char fb[600]; int fo = 0; uint32_t kk;
            for (kk = 0; kk < 16; kk++) if (tam[kk]) fo += snprintf(fb + fo, sizeof fb - (size_t)fo, " a%u:t%u/n%u/p%u/+%X", kk, tipo[kk], tam[kk], paso[kk], base[kk] - base[0]);
            boot_log("SONDA GPU et=%X prog=%08X lee=%X nv=%u modo=%d prim=%d attrs:%s", nat_sonda_sig, hash, a->lee, nverts, modo, (int)prim, fb);
            boot_log("SONDA GPU et=%X comb ctl=%X stg=%X f0=%X f1=%X ci=%X,%X,%X,%X ai=%X,%X,%X,%X co=%X,%X,%X,%X ao=%X,%X,%X,%X atest=%X niebla=%u", nat_sonda_sig, fc.ctl, fc.stg, fc.f0, fc.f1, fc.ci[0], fc.ci[1], fc.ci[2], fc.ci[3], fc.ai[0], fc.ai[1], fc.ai[2], fc.ai[3], fc.co[0], fc.co[1], fc.co[2], fc.co[3], fc.ao[0], fc.ao[1], fc.ao[2], fc.ao[3], fc.atest, fc.fogon);
            boot_log("SONDA GPU et=%X c0=%08X,%08X c1=%08X,%08X fin=%08X,%08X tex0 o=%X f=%X tex1 o=%X f=%X blend=%u/%X/%X z=%X/%X/%u cull=%X/%X nk=%d k112=(%g %g %g %g)", nat_sonda_sig, R(0xA60), R(0xA64), R(0xA80), R(0xA84), R(0x1E20), R(0x1E24), R(0x1B00), R(0x1B04), R(0x1B40), R(0x1B44), R(0x304) & 1u, R(0x344), R(0x348), R(0x30C), R(0x354), R(0x35C) & 1u, R(0x308), R(0x39C), a->nk, nv.k[112].v[0], nv.k[112].v[1], nv.k[112].v[2], nv.k[112].v[3]);
            { int q0, q; for (q0 = 0; q0 < a->nk && q0 < 24; q0 += 5) { char kb[400]; int ko = 0; for (q = q0; q < a->nk && q < q0 + 5; q++) ko += snprintf(kb + ko, sizeof kb - (size_t)ko, " %d=c%d(%.4g %.4g %.4g %.4g)", q, a->kmap[q], nv.k[a->kmap[q]].v[0], nv.k[a->kmap[q]].v[1], nv.k[a->kmap[q]].v[2], nv.k[a->kmap[q]].v[3]); boot_log("SONDA GPU et=%X kmap:%s", nat_sonda_sig, kb); } }
            nat_sonda_sig = 0; } }
    {   /* Cuadro de vídeo a pantalla y, justo después en el mismo fotograma, un cuadrado opaco que lo cubre por completo (la página de Race Training dibuja así su fondo): el
         * vídeo quedaba invisible aunque sonaba. Se evalúa en CPU solo el cuadrado (hasta 6 vértices) y se descarta el que tapa del todo el vídeo con color opaco. */
        static unsigned vfr = 0xFFFFFFFFu; static float vx0, vy0, vx1, vy1; int es_v = gl_es_video(tex_p_o);
        if ((es_v || vfr == gl_frames_diag()) && nverts <= 6) {
            float bx0 = 1e30f, by0 = 1e30f, bx1 = -1e30f, by1 = -1e30f, ca = 0; uint32_t q, k3, nn = 0; vec4 vi[16], O[16]; clc_t cb;
            cb.modo = modo; cb.inicio = inicio_v; cb.nverts = nverts; cb.prim = (uint32_t)prim; cb.wpv = wpv; cb.prov = prov;
            for (k3 = 0; k3 < 16; k3++) { cb.tipo[k3] = tipo[k3]; cb.tam[k3] = tam[k3]; cb.paso[k3] = paso[k3]; cb.base[k3] = base[k3]; cb.off[k3] = off[k3]; }
            for (q = 0; q < nverts; q++) {
                uint32_t id = modo == 1 ? nv.indices[q] : q;
                for (k3 = 0; k3 < 16; k3++) { if ((a->lee >> k3) & 1u) clip_vec(&cb, id, k3, &vi[k3]); else vi[k3] = nv.adef[k3]; }
                vsh_ejecutar(vi, O, pin); nn++; ca += O[3].v[3];
                if (O[0].v[3] > 0.f) { if (O[0].v[0] < bx0) bx0 = O[0].v[0]; if (O[0].v[0] > bx1) bx1 = O[0].v[0]; if (O[0].v[1] < by0) by0 = O[0].v[1]; if (O[0].v[1] > by1) by1 = O[0].v[1]; }
            }
            if (nn && bx1 > bx0) {
                if (es_v) { vfr = gl_frames_diag(); vx0 = bx0; vy0 = by0; vx1 = bx1; vy1 = by1; }
                else if (bx0 <= vx0 + 1.f && by0 <= vy0 + 1.f && bx1 >= vx1 - 1.f && by1 >= vy1 - 1.f && ca / (float)nn >= 0.99f && (R(0x304) & 1u)) return 1;
            }
        }
    }
    vpg_t_b += PNOW() - vpg_tq; vpg_tq = PNOW(); xk_donde = 125; nv_sub = 125;      /*DIAG perfil*/
    if (dg_log) {      /*DIAG (antes también saltaba en cada dibujo del coche, 8-10 % del tiempo)*/
        uint32_t q, st = nverts > 40 ? nverts / 40 : 1, nn = 0; float x0 = 1e30f, y0 = 1e30f, x1 = -1e30f, y1 = -1e30f, wmin = 1e30f, wmax = -1e30f, cr = 0, cg = 0, cb = 0, ca = 0; vec4 vin[16], O[16]; uint32_t kk2; clc_t c2;
        c2.modo = modo; c2.inicio = inicio_v; c2.nverts = nverts; c2.prim = (uint32_t)prim; c2.wpv = wpv; c2.prov = prov;
        for (kk2 = 0; kk2 < 16; kk2++) { c2.tipo[kk2] = tipo[kk2]; c2.tam[kk2] = tam[kk2]; c2.paso[kk2] = paso[kk2]; c2.base[kk2] = base[kk2]; c2.off[kk2] = off[kk2]; }
        for (q = 0; q < nverts; q += st) {
            uint32_t id = modo == 1 ? nv.indices[q] : q; for (kk2 = 0; kk2 < 16; kk2++) { if ((a->lee >> kk2) & 1u) clip_vec(&c2, id, kk2, &vin[kk2]); else vin[kk2] = nv.adef[kk2]; }
            vsh_ejecutar(vin, O, pin); nn++; cr += O[3].v[0]; cg += O[3].v[1]; cb += O[3].v[2]; ca += O[3].v[3];
            if (O[0].v[3] > 0.f) { if (O[0].v[0] < x0) x0 = O[0].v[0]; if (O[0].v[0] > x1) x1 = O[0].v[0]; if (O[0].v[1] < y0) y0 = O[0].v[1]; if (O[0].v[1] > y1) y1 = O[0].v[1]; }
            if (O[0].v[3] < wmin) wmin = O[0].v[3]; if (O[0].v[3] > wmax) wmax = O[0].v[3];
        }
        if (tex_p_o == 0x859700u && nverts == 6) { static unsigned dv; if (dv++ < 4) { uint32_t q4; for (q4 = 0; q4 < 6; q4++) { vec4 av[16]; uint32_t kk3; char ln[400]; int o3 = 0; for (kk3 = 0; kk3 < 16; kk3++) { if ((a->lee >> kk3) & 1u) { clip_vec(&c2, modo == 1 ? nv.indices[q4] : q4, kk3, &av[kk3]); o3 += snprintf(ln + o3, sizeof ln - (size_t)o3, " a%u=(%g,%g,%g,%g)", kk3, av[kk3].v[0], av[kk3].v[1], av[kk3].v[2], av[kk3].v[3]); } } boot_log("DIAGV859700 v%u%s", q4, ln); } { uint32_t b2, n3 = 0, n4 = 0; for (b2 = 0; b2 < 128; b2++) { uint16_t k0 = (uint16_t)(RD32(0x859700u + b2 * 8) & 0xFFFFu), k1 = (uint16_t)(RD32(0x859700u + b2 * 8) >> 16); uint32_t ix = RD32(0x859700u + b2 * 8 + 4); if (k0 <= k1) { n3++; if (ix & 0xAAAAAAAAu & ((ix & 0x55555555u) << 1)) n4++; } } boot_log("DIAGRAW859700 bloques=128 c0<=c1=%u con_indice3=%u primeros: %08X %08X %08X %08X %08X %08X", n3, n4, RD32(0x859700u), RD32(0x859704u), RD32(0x859708u), RD32(0x85970Cu), RD32(0x859710u), RD32(0x859714u)); } } }      /*DIAG*/
        if (hash == 0x17ED2E70u && nverts > 200 && modo == 1) { static unsigned dc; if (dc++ < 3) { int q3; boot_log("DIAGCAR fmt a0=%X a2=%X a9=%X base0=%X paso0=%u nverts=%u ni=%u maxid?", R(0x1760), R(0x1768), R(0x1764 + 0x1C), base[0], paso[0], nverts, nv.ni);
            for (q3 = 0; q3 < 6; q3++) { vec4 a0v, a2v, a9v; clip_vec(&c2, nv.indices[q3], 0, &a0v); clip_vec(&c2, nv.indices[q3], 2, &a2v); clip_vec(&c2, nv.indices[q3], 9, &a9v); boot_log("DIAGCAR v%d id=%u a0=(%g,%g,%g,%g) a2=(%g,%g,%g) a9=(%g,%g) raw0=%08X %08X %08X", q3, nv.indices[q3], a0v.v[0], a0v.v[1], a0v.v[2], a0v.v[3], a2v.v[0], a2v.v[1], a2v.v[2], a9v.v[0], a9v.v[1], RD32(base[0] + nv.indices[q3] * paso[0]), RD32(base[0] + nv.indices[q3] * paso[0] + 4), RD32(base[0] + nv.indices[q3] * paso[0] + 8)); }
            {   uint32_t nf = 0, nw = 0, qq, k2; for (qq = 0; qq < nverts; qq++) { vec4 vi2[16], O2[16]; uint32_t id2 = nv.indices[qq]; for (k2 = 0; k2 < 16; k2++) { if ((a->lee >> k2) & 1u) clip_vec(&c2, id2, k2, &vi2[k2]); else vi2[k2] = nv.adef[k2]; }
                    vsh_ejecutar(vi2, O2, pin); if (O2[0].v[3] <= 0.f) nw++; else if (O2[0].v[0] < -50.f || O2[0].v[0] > 700.f || O2[0].v[1] < -50.f || O2[0].v[1] > 530.f) { if (nf++ < 4) boot_log("DIAGFUERA q=%u id=%u pos=(%g,%g,%g,%g)", qq, id2, O2[0].v[0], O2[0].v[1], O2[0].v[2], O2[0].v[3]); } }
                boot_log("DIAGFUERA nv=%u fuera=%u wneg=%u", nverts, nf, nw); }
            for (q3 = 0; q3 < 15; q3++) boot_log("DIAGCAR K[%d]=(%g,%g,%g,%g)", q3, nv.k[a->kmap[q3]].v[0], nv.k[a->kmap[q3]].v[1], nv.k[a->kmap[q3]].v[2], nv.k[a->kmap[q3]].v[3]); } }
        { static unsigned dr_; if (nn && hash == 0x17ED2E70u && RD32(0x567534) == 0x567560u && dr_ < 600 && (gl_frames_diag() % 40u) < 2u) { dr_++; boot_log("DIAGCARRACE f=%u blend=%u/%X/%X cull=%u/%X/%X zt=%u/%X zm=%u cmask=%X atest=%X/%X nv=%u modo=%d prim=%d bbox=(%.0f,%.0f)-(%.0f,%.0f) w=%g..%g col=(%.2f,%.2f,%.2f,%.2f) K13=(%g,%g) K7=(%g,%g,%g) K10=(%g,%g,%g,%g)", gl_frames_diag(), R(0x304) & 1u, R(0x344), R(0x348), R(0x308) & 1u, R(0x39C), R(0x3A0), R(0x30C) & 1u, R(0x354), R(0x35C) & 1u, R(0x358), R(0x33C), R(0x340), nverts, modo, prim, x0, y0, x1, y1, wmin, wmax, cr / (float)nn, cg / (float)nn, cb / (float)nn, ca / (float)nn, nv.k[a->kmap[13]].v[0], nv.k[a->kmap[13]].v[1], nv.k[a->kmap[7]].v[0], nv.k[a->kmap[7]].v[1], nv.k[a->kmap[7]].v[2], nv.k[a->kmap[10]].v[0], nv.k[a->kmap[10]].v[1], nv.k[a->kmap[10]].v[2], nv.k[a->kmap[10]].v[3]); } }      /*DIAG*/
        { static unsigned db_, fb_; if (nn && hash == 0x26F3EE2Bu && RD32(0x567534) == 0x567560u && db_ < 8 && fb_ != gl_frames_diag() && nverts > 100u && (gl_frames_diag() % 40u) < 2u) { fb_ = gl_frames_diag(); int q3; vec4 p0v; clip_vec(&c2, modo == 1 ? nv.indices[0] : 0u, 0, &p0v); db_++; boot_log("DIAGBLD f=%u v0=(%g,%g,%g,%g) nk=%d nv=%u", gl_frames_diag(), p0v.v[0], p0v.v[1], p0v.v[2], p0v.v[3], a->nk, nverts); for (q3 = 0; q3 < 16 && q3 < a->nk; q3++) boot_log("DIAGBLD K[%d]=(%g,%g,%g,%g) idx=%d", q3, nv.k[a->kmap[q3]].v[0], nv.k[a->kmap[q3]].v[1], nv.k[a->kmap[q3]].v[2], nv.k[a->kmap[q3]].v[3], a->kmap[q3]); } }      /*DIAG*/
        { static unsigned dk_, fk_; if (nn && hash == 0x17ED2E70u && (RD32(0x567534) == 0x567560u || RD32(0x567534) == 0x567650u) && dk_ < 8 && fk_ != gl_frames_diag() && nverts > 3000u && (gl_frames_diag() % 40u) < 2u) { fk_ = gl_frames_diag(); int q3; vec4 p0v; clip_vec(&c2, modo == 1 ? nv.indices[0] : 0u, 0, &p0v); dk_++; boot_log("DIAGCARK f=%u v0=(%g,%g,%g,%g) nk=%d", gl_frames_diag(), p0v.v[0], p0v.v[1], p0v.v[2], p0v.v[3], a->nk); for (q3 = 0; q3 < 16 && q3 < a->nk; q3++) boot_log("DIAGCARK K[%d]=(%g,%g,%g,%g) idx=%d", q3, nv.k[a->kmap[q3]].v[0], nv.k[a->kmap[q3]].v[1], nv.k[a->kmap[q3]].v[2], nv.k[a->kmap[q3]].v[3], a->kmap[q3]); } }      /*DIAG*/
        { static unsigned dh_; if (nn && nverts == 809u && RD32(0x567534) == 0x567650u && dh_ < 3 && (gl_frames_diag() % 60u) == 1u) { extern uint32_t xk_hh_i; extern uint32_t xk_hh[128][2]; int q6; char ln[900]; int o6 = 0; dh_++; for (q6 = 40; q6 >= 1; q6--) { uint32_t w6 = xk_hh[(xk_hh_i - (uint32_t)q6) & 127][1]; o6 += snprintf(ln + o6, 24, "%X:%u ", w6 & 0x1FFCu, (w6 >> 18) & 0x7FFu); } boot_log("DIAGHDR antes de rueda: %s", ln); } }      /*DIAG*/
        { static unsigned dw_; if (nn && RD32(0x567534) == 0x567650u && dw_ < 60 && (gl_frames_diag() % 60u) == 1u) { int q5; dw_++; boot_log("DIAGDRAW f=%u prog=%08X nv=%u ctl=%X modo=%d tex=%X cull=%X/%X/%X dz=%X zf=%X zm=%X blend=%X rt=%X col=%X", gl_frames_diag(), hash, nverts, R(0x1E60), modo, tex_p_o, R(0x308), R(0x39C), R(0x3A0), R(0x30C), R(0x354), R(0x35C), R(0x304), gl_rt_act ? gl_rt_act->base : 0u, R(0x210)); if (nverts > 3000u) { int q7; for (q7 = 0; q7 < 8; q7++) boot_log("  CKC0[%d]=%08X CKC1[%d]=%08X", q7, R(0xA60 + 4 * q7), q7, R(0xA80 + 4 * q7)); boot_log("  FIN C0=%08X C1=%08X ci=%08X %08X %08X %08X ai=%08X %08X %08X %08X co=%08X %08X %08X %08X ao=%08X %08X %08X %08X", R(0x1E20), R(0x1E24), R(0xAC0), R(0xAC4), R(0xAC8), R(0xACC), R(0xA40), R(0xA44), R(0xA48), R(0xA4C), R(0xAA0), R(0xAA4), R(0xAA8), R(0xAAC), R(0xA20), R(0xA24), R(0xA28), R(0xA2C)); } for (q5 = 112; q5 <= 120; q5++) boot_log("  k[%d]=(%g,%g,%g,%g)", q5, nv.k[q5].v[0], nv.k[q5].v[1], nv.k[q5].v[2], nv.k[q5].v[3]); } }      /*DIAG*/
        { static unsigned dl_; uint32_t fr_ = gl_frames_diag(); if (nverts && RD32(0x567534) == 0x567560u && dl_ < 400 && (fr_ % 300u) < 3u && (!gl_rt_act || (fr_ % 300u) == 0)) { dl_++; boot_log("DIAGLATE f=%u prog=%08X nv=%u modo=%d prim=%d tex=%X blend=%X/%X/%X zt=%X/%X zm=%X cull=%X rt=%X clip=%X,%X col=%X atest=%X", fr_, hash, nverts, modo, (int)prim, tex_p_o, R(0x304), R(0x344), R(0x348), R(0x354), R(0x30C), R(0x35C), R(0x39C), gl_rt_act ? gl_rt_act->base : 0u, R(0x200), R(0x204), R(0x210), R(0x300)); } }      /*DIAG*/
        { static unsigned de_; if (nn && RD32(0x567534) == 0x567650u && de_ < 300 && (gl_frames_diag() % 60u) == 1u) { de_++; if (hash == 0x17ED2E70u) { extern volatile unsigned dg_car_f; dg_car_f = gl_frames_diag(); } boot_log("DIAGEV DIBUJO nv=%u hash=%08X cull=%X/%X", nverts, hash, R(0x308), R(0x39C)); } }      /*DIAG*/
        if (dg_n++ < 400 && nn) boot_log("DIAGDIB #%u dst=%X/%u,%u clip=%ux%u ctl=%X prog=%08X prim=%d nv=%u modo=%d cull=%u/%X/%X blend=%u/%X/%X zf=%X zm=%u comb[c0=%08X ci0=%08X ai0=%08X co0=%08X ao0=%08X f0=%08X f1=%08X atest=%X/%X/%X] bleq=%X bcol=%X rawtex[o=%X f=%X ctl=%X pitch=%X rect=%X pal=%X en=%X] ztest=%X cmask=%X sten=%X/%X/%X tex0=%X/%X bbox=(%.0f,%.0f)-(%.0f,%.0f) w=%g..%g col=(%.2f,%.2f,%.2f,%.2f)", dg_n, R(0x210) & NV_RAM, sup_pitch(), gl_rt_act ? (gl_rt_act->cara ? 2u : 1u) : 0u, R(0x200) >> 16, R(0x204) >> 16, fc.ctl, hash, prim, nverts, modo, R(0x308) & 1u, R(0x39C), R(0x3A0), R(0x304) & 1u, R(0x344), R(0x348), R(0x354), R(0x35C) & 1u, R(0xA60), R(0xAC0), R(0x260), R(0x1E40), R(0xAA0), R(0x288), R(0x28C), R(0x300), R(0x33C), R(0x340), R(0x350), R(0x34C), R(0x1B00), R(0x1B04), R(0x1B0C), R(0x1B18), R(0x1B1C), R(0x1B20), R(0x1E70), R(0x30C), R(0x358), R(0x32C), R(0x330), R(0x334), tex_p_o, tex_p_f, x0, y0, x1, y1, wmin, wmax, cr / (float)nn, cg / (float)nn, cb / (float)nn, ca / (float)nn);
        if (dg_n <= 400 && nn && nverts > 100u) { static unsigned nv_; if (nv_++ < 90) { char fb[420]; int fo = 0; uint32_t kk; for (kk = 0; kk < 16; kk++) if (tam[kk]) fo += snprintf(fb + fo, 40, "a%u:t%u/n%u/p%u ", kk, tipo[kk], tam[kk], paso[kk]); fb[fo] = 0; { uint32_t qq, nn_ = modo == 1 ? (nv.ni < 6000u ? nv.ni : 6000u) : (nverts < 6000u ? nverts : 6000u); float mn[3] = {1e30f, 1e30f, 1e30f}, mx[3] = {-1e30f, -1e30f, -1e30f}; for (qq = 0; qq < nn_; qq++) { uint32_t ix = modo == 1 ? nv.indices[qq] : qq, ad = base[0] + ix * paso[0]; int c; for (c = 0; c < 3; c++) { float f = u2f(RD32(ad + 4u * (uint32_t)c)); if (f < mn[c]) mn[c] = f; if (f > mx[c]) mx[c] = f; } } boot_log("DIAGLIM #%u pos min=(%g %g %g) max=(%g %g %g) base0=%X paso=%u", dg_n, mn[0], mn[1], mn[2], mx[0], mx[1], mx[2], base[0], paso[0]); } { uint32_t i0 = modo == 1 && nv.ni ? nv.indices[0] : 0, i1 = modo == 1 && nv.ni > 1 ? nv.indices[1] : 1, ad0 = base[0] + i0 * paso[0], ad1 = base[0] + i1 * paso[0]; boot_log("DIAGVTX #%u nv=%u modo=%d %s| v0=%08X %08X %08X %08X v1=%08X %08X %08X %08X base0=%X", dg_n, nverts, modo, fb, RD32(ad0), RD32(ad0 + 4), RD32(ad0 + 8), RD32(ad0 + 12), RD32(ad1), RD32(ad1 + 4), RD32(ad1 + 8), RD32(ad1 + 12), base[0]); } } }      /*DIAG*/
        if (dg_n <= 400 && nn && (dg_n % 4) == 1) boot_log("DIAGFOG #%u nv=%u fogon=%u color=%08X p9C0=%g p9C4=%g p9C8=%g ctl2A0=%08X O5w=%g", dg_n, nverts, R(0x2A4) & 1u, R(0x2A8), u2f(R(0x9C0)), u2f(R(0x9C4)), u2f(R(0x9C8)), R(0x2A0), wmax);   /*DIAG*/
    }
    xk_donde = 126; nv_sub = 126; pp = vpp_obtener(g, &fc);
    vpg_t_c += PNOW() - vpg_tq;      /*DIAG perfil*/
    if (!pp) { vpg_caida++; return 0; }
    vpg_t_prep += PNOW() - t0; xk_donde = 111; nv_sub = 111;
    if (clip_hecho) vpg_convertidos++;
    else if (!directo) {   /* atributos convertidos por la CPU a float4 */
        size_t need = (size_t)nverts * (size_t)(g->nprov ? g->nprov : 1) * 4u;
        if (need > vpg_cap) { free(vpg_buf); vpg_cap = need + 4096; vpg_buf = (float *)malloc(vpg_cap * sizeof(float)); }
        {   /* (21-nov) camino rápido con índices (o contiguos): punteros directos por atributo y tabla de bytes (la misma división, precalculada).
             * Era ~15 % del hilo de la GPU: la deformación de los coches (7291F35D, ARL) convierte ~30 mil vértices por fotograma. conv_lento.on: el de antes;
             * conv_verifica.on: los dos y comparación byte a byte (CONVVERIF). */
            static float lut_b[256]; static int lut_ok, cv_m = -1; static unsigned long long cv_t; uint32_t maxv = modo == 1 ? maxidx : inicio_v + nverts - 1u; int rapido = modo != 0 && g->nprov <= 16;
            {   unsigned long long a_ = sceKernelGetProcessTimeWide(); if (cv_m < 0 || a_ - cv_t > 2000000ull) { SceIoStat st_; cv_t = a_; cv_m = sceIoGetstat("ux0:data/burnout3/conv_lento.on", &st_) >= 0 ? 1 : sceIoGetstat("ux0:data/burnout3/conv_verifica.on", &st_) >= 0 ? 2 : 0; } }
            if (!lut_ok) { int b_; for (b_ = 0; b_ < 256; b_++) lut_b[b_] = b_ / 255.f; lut_ok = 1; }
            if (cv_m == 1) rapido = 0;
            if (rapido) { for (j = 0; j < g->nprov; j++) { uint32_t kk = g->pl[j]; if (((base[kk] & NV_RAM) + (uint64_t)(maxv + 1u) * paso[kk] + 16u) > 0x4000000ull) rapido = 0; } }
            if (rapido) {
                const uint8_t *hb[16]; uint32_t hs[16], ht[16], hm[16], np_ = (uint32_t)g->nprov;
                for (j = 0; j < (int)np_; j++) { uint32_t kk = g->pl[j]; hb[j] = (const uint8_t *)xb_ptr(base[kk] & NV_RAM); hs[j] = paso[kk]; ht[j] = tipo[kk]; hm[j] = tam[kk]; }
                for (i = 0; i < nverts; i++) {
                    float *dst = vpg_buf + (size_t)i * np_ * 4u; uint32_t idx = modo == 1 ? nv.indices[i] : inicio_v + i;
                    for (j = 0; j < (int)np_; j++, dst += 4) {
                        const uint8_t *p_ = hb[j] + idx * hs[j]; uint32_t w0;
                        switch (ht[j]) {
                        case 2: { uint32_t m_ = hm[j] < 4u ? hm[j] : 4u; dst[0] = dst[1] = dst[2] = 0.f; dst[3] = 1.f; memcpy(dst, p_, 4u * m_); } break;
                        case 0: memcpy(&w0, p_, 4); dst[0] = lut_b[(w0 >> 16) & 255u]; dst[1] = lut_b[(w0 >> 8) & 255u]; dst[2] = lut_b[w0 & 255u]; dst[3] = lut_b[w0 >> 24]; break;
                        case 4: memcpy(&w0, p_, 4); dst[0] = lut_b[w0 & 255u]; dst[1] = lut_b[(w0 >> 8) & 255u]; dst[2] = lut_b[(w0 >> 16) & 255u]; dst[3] = lut_b[w0 >> 24]; break;
                        default: { uint32_t w_[4] = { 0, 0, 0, 0 }, jj, nw; fmt_attr fa = { ht[j], hm[j], hs[j], 0 }; vec4 v; nw = (uint32_t)palabras_attr(&fa); for (jj = 0; jj < nw && jj < 4u; jj++) memcpy(&w_[jj], p_ + 4u * jj, 4); leer_attr(&fa, w_, &v); memcpy(dst, v.v, 16); } break;
                        }
                    }
                }
                if (cv_m == 2) {      /* verificación: el camino de antes en un búfer aparte */
                    static float *vb2_; static size_t vb2c_; size_t nf_ = (size_t)nverts * np_ * 4u; static unsigned nv_ok_, nv_mal_; static unsigned long long tl_;
                    if (nf_ > vb2c_) { free(vb2_); vb2c_ = nf_ + 4096u; vb2_ = (float *)malloc(vb2c_ * sizeof(float)); }
                    if (vb2_) { for (i = 0; i < nverts; i++) { uint32_t idx = modo == 1 ? nv.indices[i] : inicio_v + i;
                            for (j = 0; j < (int)np_; j++) { uint32_t kk = g->pl[j], w[4] = { 0, 0, 0, 0 }, jj, nw; fmt_attr fa = { tipo[kk], tam[kk], paso[kk], 0 }; vec4 v; v.v[0] = v.v[1] = v.v[2] = 0; v.v[3] = 1;
                                nw = (uint32_t)palabras_attr(&fa); for (jj = 0; jj < nw && jj < 4; jj++) w[jj] = RD32(base[kk] + idx * paso[kk] + 4 * jj);
                                leer_attr(&fa, w, &v); memcpy(vb2_ + ((size_t)i * np_ + j) * 4u, v.v, 16); } }
                        if (memcmp(vb2_, vpg_buf, nf_ * sizeof(float))) nv_mal_++; else nv_ok_++; }
                    { unsigned long long a_ = sceKernelGetProcessTimeWide(); if (a_ - tl_ > 10000000ull) { tl_ = a_; boot_log("CONVVERIF/10s dibujos iguales=%u distintos=%u", nv_ok_, nv_mal_); nv_ok_ = nv_mal_ = 0; } }
                }
            } else
        for (i = 0; i < nverts; i++) {
            float *dst = vpg_buf + (size_t)i * (size_t)g->nprov * 4u; uint32_t o = i * wpv;
            if (modo == 0) {
                if (o + wpv > nv.np) { nverts = i; break; }
                for (k = 0; k < 16; k++) {
                    fmt_attr fa; if (!(prov >> k & 1)) continue;
                    fa.tipo = tipo[k]; fa.tam = tam[k]; fa.paso = paso[k]; fa.desp = 0;
                    for (j = 0; j < g->nprov; j++) if (g->pl[j] == k) { vec4 v; v.v[0] = v.v[1] = v.v[2] = 0; v.v[3] = 1; leer_attr(&fa, nv.palabras + o, &v); memcpy(dst + j * 4, v.v, 16); break; }
                    o += (uint32_t)palabras_attr(&fa);
                }
            } else {
                uint32_t idx = modo == 1 ? nv.indices[i] : inicio_v + i;
                for (j = 0; j < g->nprov; j++) {
                    uint32_t kk = g->pl[j], w[4] = { 0, 0, 0, 0 }, jj, nw; fmt_attr fa = { tipo[kk], tam[kk], paso[kk], 0 }; vec4 v; v.v[0] = v.v[1] = v.v[2] = 0; v.v[3] = 1;
                    nw = (uint32_t)palabras_attr(&fa); for (jj = 0; jj < nw && jj < 4; jj++) w[jj] = RD32(base[kk] + idx * paso[kk] + 4 * jj);
                    leer_attr(&fa, w, &v); memcpy(dst + j * 4, v.v, 16);
                }
            }
        }
        }
        if (nverts < (prim >= 5 ? 3u : 2u)) return 0;
        vpg_convertidos++;
    } else vpg_directos++;
    xk_donde = 129; nv_sub = 129;
    {   /* índices de 16 bits cuando hacen falta (índices del juego o cuadriláteros) */
        uint32_t ni = 0; int usa_idx = 0, ind = modo == 1 && directo, lista_dbg = 0;
        if (clip_hecho) { ni = cl_ni; usa_idx = 1; }
        else if (ind || prim == 8) {      /* con atributos convertidos el buffer ya va en orden de dibujo: sus índices son secuenciales, no los del juego */
            size_t cap = (size_t)(ind ? nverts : nverts / 4 * 6) * 2u + 16u; uint32_t q;
            if (cap > vpg_i16_cap) { free(vpg_i16); vpg_i16_cap = cap + 4096; vpg_i16 = (uint16_t *)malloc(vpg_i16_cap * sizeof(uint16_t)); }
            usa_idx = 1;
            if (prim == 8) { for (q = 0; q + 3 < nverts; q += 4) { uint32_t i0 = ind ? nv.indices[q] : q, i1 = ind ? nv.indices[q + 1] : q + 1, i2 = ind ? nv.indices[q + 2] : q + 2, i3 = ind ? nv.indices[q + 3] : q + 3;
                    vpg_i16[ni++] = (uint16_t)i0; vpg_i16[ni++] = (uint16_t)i1; vpg_i16[ni++] = (uint16_t)i2; vpg_i16[ni++] = (uint16_t)i0; vpg_i16[ni++] = (uint16_t)i2; vpg_i16[ni++] = (uint16_t)i3; } }
            else if (ind && prim == 6 && ENV_ON("B3_STRIPLIST")) {      /*DIAG: tiras convertidas a lista de triángulos*/
                if ((size_t)(nverts * 3u) * 2u + 16u > vpg_i16_cap * 2u) { free(vpg_i16); vpg_i16_cap = (size_t)nverts * 3u + 4096u; vpg_i16 = (uint16_t *)malloc(vpg_i16_cap * sizeof(uint16_t)); }
                for (q = 0; q + 2 < nverts; q++) { uint32_t a0 = nv.indices[q], a1 = nv.indices[q + 1], a2 = nv.indices[q + 2]; if (q & 1) { vpg_i16[ni++] = (uint16_t)a1; vpg_i16[ni++] = (uint16_t)a0; } else { vpg_i16[ni++] = (uint16_t)a0; vpg_i16[ni++] = (uint16_t)a1; } vpg_i16[ni++] = (uint16_t)a2; }
                lista_dbg = 1; }
            else { for (q = 0; q < nverts; q++) vpg_i16[ni++] = (uint16_t)nv.indices[q]; }
        }
        static float c_ts[16], c_ck[18 * 4], c_fg[4], c_fp[4], c_sc[4]; static int c_ok, c_sin = -1; int limpio;
        if (c_sin < 0) c_sin = ENV_ON("B3_SINCACHEEST");      /* env_B3_SINCACHEEST.on: sin la caché de estado (comparación A/B) */
        limpio = c_ok && !nv_est_sucio && !c_sin; nv_est_tot++; if (limpio) nv_est_salta++;
        { unsigned long long q1 = PNOW(), qm_; extern unsigned long long gl_t_est[6]; xk_donde = 112; nv_sub = 112; gl_vaciar(); qm_ = PNOW(); gl_t_est[0] += qm_ - q1; xk_donde = 127; nv_sub = 127; if (!limpio) gl_estado_dibujo(); else if (gl_con_tex > 0) tex_pend = 0; vpg_t_estado += PNOW() - q1; gl_t_est[1] += PNOW() - qm_; xk_donde = 113; nv_sub = 113; }
        {
            unsigned long long q2 = PNOW(), q3;
            float ts[16], ck[18 * 4], fg[4], fp[4], sc[4], zp[4], kd[(192 + 2 * VPG_RELL) * 4], dd[16 * 4]; int dz = (int)(R(0x30C) & 1u); unsigned se = fsc_etapas(&fc), es; GLenum gm;
            float ancho = (float)GL_ANCHO, lx = -(960.f - ancho) / 2.f * 640.f / ancho, rx = 640.f - lx;
            if (limpio) { memcpy(ts, c_ts, sizeof ts); memcpy(ck, c_ck, sizeof ck); memcpy(fg, c_fg, 16); memcpy(fp, c_fp, 16); memcpy(sc, c_sc, 16); } else {
            for (es = 0; es < 4; es++) { ts[4 * es] = ts[4 * es + 1] = 1.f; ts[4 * es + 2] = ts[4 * es + 3] = 0.f; }
            for (es = 0; es < 4; es++) if (se >> es & 1u) { gl_tex_t *e = gl_ligar_etapa((int)es); if (e && e->lineal) { ts[4 * es] = 1.f / (float)e->w; ts[4 * es + 1] = 1.f / (float)e->h; } if (e && e->volteada) { ts[4 * es + 2] = 1.f; if (ENV_ON("B3_XF")) ts[4 * es + 3] = 1.f; } }      /*DIAG: espejo horizontal de las texturas de superficies fuera de pantalla*/
            vpg_u[0] += PNOW() - q2; { unsigned long long qa_ = PNOW(); fs_const(ck, fg, fp); vpg_u[1] += PNOW() - qa_; }
            sc[0] = 2.f / (rx - lx); sc[1] = -2.f * lx / (rx - lx) - 1.f; sc[2] = -2.f / (float)GL_ALTO; sc[3] = 1.f + 2.f * (float)GL_Y0 / (float)GL_ALTO;      /* rellenar_alto.on: ver GL_Y0 */
            if (gl_rt_act) { sc[0] = 2.f / (float)gl_rt_act->w; sc[1] = -1.f; sc[2] = -2.f / (float)gl_rt_act->h; sc[3] = 1.f; }
            memcpy(c_ts, ts, sizeof ts); memcpy(c_ck, ck, sizeof ck); memcpy(c_fg, fg, 16); memcpy(c_fp, fp, 16); memcpy(c_sc, sc, 16); c_ok = 1; nv_est_sucio = 0; }
            zp[0] = dz ? 2.f / 16777215.f : 0.f; zp[1] = dz ? -1.f : 0.f; zp[2] = zp[3] = 0.f;
            if (a->rel) { for (j = 0; j < VPG_RELL; j++) { memcpy(kd + j * 4, nv.k[0].v, 16); memcpy(kd + (VPG_RELL + 192 + j) * 4, nv.k[191].v, 16); }
                for (j = 0; j < 192; j++) memcpy(kd + (VPG_RELL + j) * 4, nv.k[j].v, 16); }
            else for (j = 0; j < g->nk; j++) memcpy(kd + j * 4, nv.k[a->kmap[j]].v, 16);
            for (j = 0; j < g->nd; j++) memcpy(dd + j * 4, nv.adef[g->dl[j]].v, 16);
            if (dg_log && nverts > 3000u) { static unsigned nk_; if (nk_++ < 3) { int q; boot_log("DIAGKON prog=%08X nk=%d nd=%d", hash, (int)g->nk, (int)g->nd); for (q = 0; q < (int)g->nk && q < 40; q++) boot_log("  K[%d]<-nv.k[%d] = %g %g %g %g", q, (int)a->kmap[q], kd[q * 4], kd[q * 4 + 1], kd[q * 4 + 2], kd[q * 4 + 3]); } }      /*DIAG*/
            xk_donde = 128; nv_sub = 128; vpg_uq = PNOW();
            if (gl_ff_en) { glDisableClientState(GL_VERTEX_ARRAY); glDisableClientState(GL_COLOR_ARRAY); glDisableClientState(GL_TEXTURE_COORD_ARRAY); gl_ff_en = 0; }      /* matrices fijas apagadas solo si estaban encendidas */
            gl_usar_prog(pp->prog);
#define UNI_C(loc, bit, cache, n, src) do { if ((loc) >= 0) { size_t by_ = (size_t)(n) * 16u; if (!(pp->cv & (bit)) || memcmp(pp->cache, (src), by_)) { glUniform4fv((loc), (n), (src)); memcpy(pp->cache, (src), by_); pp->cv |= (bit); } } } while (0)
            if (g->nk) UNI_C(pp->lK, 1u, cK, g->nk + (a->rel ? 2 * VPG_RELL : 0), kd);
            if (g->nd) UNI_C(pp->lD, 2u, cD, g->nd, dd);
            UNI_C(pp->lSC, 4u, cSC, 1, sc);
            UNI_C(pp->lZP, 8u, cZP, 1, zp);
            UNI_C(pp->lCK, 16u, cCK, 18, ck);
            UNI_C(pp->lTS, 32u, cTS, 4, ts);
            UNI_C(pp->lFG, 64u, cFG, 1, fg);
            UNI_C(pp->lFP, 128u, cFP, 1, fp);
#undef UNI_C
            vpg_u[2] += PNOW() - vpg_uq; vpg_uq = PNOW();
            {   /* atributos directos de un dibujo indexado: sus regiones de memoria del juego van a VBO (una subida, no una copia por dibujo) */
                int usa_vbo = 0; GLuint gid[16]; uint32_t goff[16]; memset(gid, 0, sizeof gid);
                if (modo == 1 && directo && !clip_hecho && vbc_on != 0 && a->rel) {      /* (30-nov) ARL: caché exacta (arlc_obtener), una región por atributo */
                    int ok = 1; uint32_t mn = 0xFFFFFFFFu, q_;
                    for (q_ = 0; q_ < ni; q_++) if (vpg_i16[q_] < mn) mn = vpg_i16[q_];      /* el dibujo usa [mn, maxidx] de un búfer de todo el coche: */
                    if (mn > maxidx) mn = 0;
                    for (j = 0; j < g->nprov && ok; j++) { uint32_t kk, b0, bmax; int l; GLuint id; if (!g->sg[j] || gid[j]) continue; kk = g->pl[j];      /* solo esa región, con los índices rebajados; */
                        b0 = bmax = base[kk];      /* atributos intercalados en el mismo búfer (mismo paso, a menos de un paso): una sola región */
                        for (l = 0; l < g->nprov; l++) if (g->sg[l] && !gid[l]) { uint32_t k2 = g->pl[l]; if (paso[k2] == paso[kk] && base[k2] + paso[kk] > b0 && base[k2] < b0 + paso[kk]) { if (base[k2] < b0) b0 = base[k2]; if (base[k2] > bmax) bmax = base[k2]; } }
                        id = arlc_obtener(b0 + mn * paso[kk], (bmax - b0) + (maxidx - mn + 1u) * paso[kk]); if (!id) { ok = 0; break; }
                        for (l = 0; l < g->nprov; l++) if (g->sg[l] && !gid[l]) { uint32_t k2 = g->pl[l]; if (paso[k2] == paso[kk] && base[k2] >= b0 && base[k2] <= bmax) { gid[l] = id; goff[l] = base[k2] - b0; } } }
                    if (ok) { usa_vbo = 1; if (mn) for (q_ = 0; q_ < ni; q_++) vpg_i16[q_] = (uint16_t)(vpg_i16[q_] - mn); } else { memset(gid, 0, sizeof gid); vbc_falla++; }
                } else
                if (modo == 1 && directo && !clip_hecho && vbc_on != 0 && !a->rel && !ENV_ON("B3_CMPCLI")) {      /* (18-nov) ARL (deformación de coches): sin caché de VBO, el juego reescribe esos vértices y la firma por muestreo no lo veía */
                    uint32_t b0, bmax, bytes; int l, ok = 1;
                    for (j = 0; j < g->nprov && ok; j++) {
                        uint32_t kk; if (!g->sg[j] || gid[j]) continue; kk = g->pl[j];
                        b0 = bmax = base[kk];
                        for (l = 0; l < g->nprov; l++) if (g->sg[l] && !gid[l]) { uint32_t k2 = g->pl[l]; if (paso[k2] == paso[kk] && base[k2] + paso[kk] > b0 && base[k2] < b0 + paso[kk]) { if (base[k2] < b0) b0 = base[k2]; if (base[k2] > bmax) bmax = base[k2]; } }
                        bytes = (bmax - b0) + (maxidx + 1u) * paso[kk];
                        { uint32_t eo = 0; GLuint id = vbc_obtener(b0, bytes, &eo); if (!id) { ok = 0; break; }
                          for (l = 0; l < g->nprov; l++) if (g->sg[l] && !gid[l]) { uint32_t k2 = g->pl[l]; if (paso[k2] == paso[kk] && base[k2] + paso[kk] > b0 && base[k2] < b0 + paso[kk] && base[k2] <= bmax) { gid[l] = id; goff[l] = eo + base[k2] - b0; } } }
                    }
                    if (ok) usa_vbo = 1; else { memset(gid, 0, sizeof gid); vbc_falla++; }
                }
                (void)usa_vbo;
                for (j = 0; j < g->nprov; j++) {
                if (g->sg[j] && gid[j]) {
                    uint32_t kk = g->pl[j], t_ = tipo[kk], m_ = tam[kk]; const void *of = (const void *)(uintptr_t)goff[j];
                    glBindBuffer(GL_ARRAY_BUFFER, gid[j]);
                    if (t_ == 2) glVertexAttribPointer((GLuint)j, (GLint)m_, GL_FLOAT, GL_FALSE, (GLsizei)paso[kk], of);
                    else if (t_ == 0 || t_ == 4 || t_ == 6) glVertexAttribPointer((GLuint)j, 4, GL_UNSIGNED_BYTE, GL_TRUE, (GLsizei)paso[kk], of);
                    else glVertexAttribPointer((GLuint)j, (GLint)m_, GL_SHORT, t_ == 1 ? GL_TRUE : GL_FALSE, (GLsizei)paso[kk], of);
                    glBindBuffer(GL_ARRAY_BUFFER, 0);
                } else
                if (!g->sg[j]) glVertexAttribPointer((GLuint)j, 4, GL_FLOAT, GL_FALSE, (GLsizei)(g->nprov * 16), (clip_hecho ? cl_ov : vpg_buf) + j * 4);
                else {
                    uint32_t kk = g->pl[j], t_ = tipo[kk], m_ = tam[kk]; const uint8_t *p0; GLsizei st;
                    if (modo == 0) { p0 = (const uint8_t *)nv.palabras + 4u * off[kk]; st = (GLsizei)(4u * wpv); }
                    else { p0 = (const uint8_t *)xb_ptr((base[kk] + (modo == 2 ? inicio_v * paso[kk] : 0u)) & NV_RAM); st = (GLsizei)paso[kk]; }
                    if (t_ == 2) glVertexAttribPointer((GLuint)j, (GLint)m_, GL_FLOAT, GL_FALSE, st, p0);
                    else if (t_ == 0 || t_ == 4 || t_ == 6) glVertexAttribPointer((GLuint)j, 4, GL_UNSIGNED_BYTE, GL_TRUE, st, p0);
                    else glVertexAttribPointer((GLuint)j, (GLint)m_, GL_SHORT, t_ == 1 ? GL_TRUE : GL_FALSE, st, p0);
                }
                if (!((gl_va_en >> j) & 1u)) { glEnableVertexAttribArray((GLuint)j); gl_va_en |= 1u << j; }
            }
            for (j = g->nprov; j < 16; j++) if ((gl_va_en >> j) & 1u) { glDisableVertexAttribArray((GLuint)j); gl_va_en &= ~(1u << j); }      /* las que sobran del dibujo anterior se apagan ahora */
            }
            q3 = PNOW(); vpg_t_unif += q3 - q2; vpg_u[3] += q3 - vpg_uq; xk_donde = 114; nv_sub = 114;
            if (dz) { glEnable(GL_DEPTH_TEST); gm = R(0x354); glDepthFunc(gm >= 0x200u && gm <= 0x207u ? gm : GL_LEQUAL); glDepthMask((R(0x35C) & 1u) ? GL_TRUE : GL_FALSE); }
            {   GLenum md = (clip_hecho || lista_dbg) ? GL_TRIANGLES : prim == 2 ? GL_LINES : prim == 3 ? GL_LINE_LOOP : prim == 4 ? GL_LINE_STRIP : (prim == 5 || prim == 8) ? GL_TRIANGLES : (prim == 6 || prim == 9) ? GL_TRIANGLE_STRIP : GL_TRIANGLE_FAN;
                if (usa_idx) { if (ni) glDrawElements(md, (GLsizei)ni, GL_UNSIGNED_SHORT, clip_hecho ? cl_oi : vpg_i16); }
                else glDrawArrays(md, 0, (GLsizei)(md == GL_TRIANGLES ? nverts - nverts % 3 : md == GL_LINES ? (nverts & ~1u) : nverts)); }
            vpg_t_draw += PNOW() - q3; xk_donde = 101; nv_sub = 101;
            if (dz) { glDisable(GL_DEPTH_TEST); glDepthMask(GL_TRUE); }
        }
    }
    if (gl_frames_diag() >= 250 && gl_frames_diag() < 253 && R(0x567534) == 0x567650u) boot_log("VPD f=%u modo=%d prim=%d nv=%u prog=%08X directo=%d clip=%X,%X dz=%u func=%X mask=%u blend=%u tex=%d off=%X fmt=%X", gl_frames_diag(), modo, prim, nverts, hash, directo, R(0x200), R(0x204), R(0x30C) & 1u, R(0x354), R(0x35C) & 1u, R(0x304) & 1u, gl_con_tex, tex_p_o, tex_p_f);
    { extern unsigned gl_dw[8]; unsigned w = (R(0x200) >> 16); gl_dw[w == 320 ? 0 : w == 640 ? 1 : 2]++; if (R(0x210) != gl_dw[4]) { gl_dw[4] = R(0x210); gl_dw[5]++; } }
    vpg_dib++; vpg_vert += nverts; gl_tris_frame += nverts / 3; vpg_us += PNOW() - t0; pf_dib++; pf_vert += nverts;
    return 1;
}
