/*
 * nv2a_nativo.inc — renderizador propio (lado del hilo de la GPU). Se incluye al final de nv2a.c (usa sus cachés: texturas
 * gl_textura, búferes de vértices vbc_obtener, superficie gl_destino). Ver nativo.c y docs/decomp/renderizador_propio.md.
 *
 * Al llegar al marcador NV_NATIVO en el flujo de órdenes se dibuja el registro con un sombreador propio y se dejan las cachés
 * de estado del emulador coherentes (programa, matrices de atributos, mezcla, cara oculta, textura ligada).
 */
#include "nativo.h"

static GLuint nat_prog; static GLint nat_u_m0, nat_u_m1, nat_u_m2, nat_u_m3, nat_u_tex, nat_u_tinte, nat_u_aref; static int nat_prog_ok, nat_tinte = -1;
static unsigned nat_n_dib, nat_n_mal;

static const char nat_vs[] =
    "attribute vec3 aPos;\n"
    "attribute vec4 aCol;\n"
    "attribute vec2 aUV;\n"
    "uniform vec4 uM0;\n uniform vec4 uM1;\n uniform vec4 uM2;\n uniform vec4 uM3;\n"
    "varying vec4 vCol;\n varying vec2 vUV;\n"
    "void main() {\n"
    "  vec4 p = vec4(aPos, 1.0);\n"
    "  vec4 c = vec4(dot(uM0, p), dot(uM1, p), dot(uM2, p), dot(uM3, p));\n"
    "  c.z = 2.0 * c.z - c.w;\n"            /* D3D: z en [0, w]; GL: [-w, w] */
    "  gl_Position = c;\n"
    "  vCol = aCol.zyxw;\n"                 /* D3DCOLOR en memoria: B G R A */
    "  vUV = aUV;\n"
    "}\n";
static const char nat_fs[] =
    "uniform sampler2D uTex;\n uniform vec4 uTinte;\n uniform float uAref;\n"
    "varying vec4 vCol;\n varying vec2 vUV;\n"
    "void main() {\n"
    "  vec4 t = texture2D(uTex, vUV);\n"
    "  float a = t.a * vCol.a;\n"
    "  if (a <= uAref) discard;\n"
    "  gl_FragColor = vec4(t.rgb * vCol.rgb * 2.0, a) * uTinte;\n"
    "}\n";

static int nat_preparar(void)
{
    GLuint vs, fs; GLint ok = 0;
    if (nat_prog_ok) return nat_prog_ok > 0;
    vs = vpg_compilar(GL_VERTEX_SHADER, nat_vs, "NATIVO VS"); fs = vpg_compilar(GL_FRAGMENT_SHADER, nat_fs, "NATIVO FS");
    nat_prog = glCreateProgram(); glAttachShader(nat_prog, vs); glAttachShader(nat_prog, fs);
    glBindAttribLocation(nat_prog, 0, "aPos"); glBindAttribLocation(nat_prog, 1, "aCol"); glBindAttribLocation(nat_prog, 2, "aUV");
    glLinkProgram(nat_prog); glGetProgramiv(nat_prog, GL_LINK_STATUS, &ok);
    if (!ok) { boot_log("NATIVO: no enlaza el programa de la pista"); nat_prog_ok = -1; return 0; }
    nat_u_m0 = glGetUniformLocation(nat_prog, "uM0"); nat_u_m1 = glGetUniformLocation(nat_prog, "uM1");
    nat_u_m2 = glGetUniformLocation(nat_prog, "uM2"); nat_u_m3 = glGetUniformLocation(nat_prog, "uM3");
    nat_u_tex = glGetUniformLocation(nat_prog, "uTex"); nat_u_tinte = glGetUniformLocation(nat_prog, "uTinte"); nat_u_aref = glGetUniformLocation(nat_prog, "uAref");
    { SceIoStat st_; nat_tinte = sceIoGetstat("ux0:data/burnout3/nativo_tinte.on", &st_) >= 0; }      /* prueba: lo nativo sale teñido de rojo */
    nat_prog_ok = 1; boot_log("NATIVO: programa de la pista listo");
    return 1;
}

/* estado del material tal como lo dejó RW en los registros de la NV2A (fn_001D7400 antes del marcador): mezcla, profundidad, cara oculta;
 * devuelve la referencia de la prueba alfa para el sombreador (-1: sin prueba) */
static float nat_estado(void)
{
    float ar = -1.f;
    gl_clip();      /* (4-dic) recorte de superficie y ventana de recorte también en los dibujos propios */
    {   /* mezcla: mismas reglas y misma caché que gl_estado_dibujo (gl_blend/gl_bsf/gl_bdf/gl_beq): solo se toca GL si cambia (18-nov) */
        int blend = (int)(R(0x304) & 1u); uint32_t sf = R(0x344), df = R(0x348), eq = R(0x350);
        if (blend && (sf > 1u && (sf < 0x300u || sf > 0x308u) && (sf < 0x8001u || sf > 0x8004u))) sf = GL_SRC_ALPHA;
        if (blend && (df > 1u && (df < 0x300u || df > 0x307u) && (df < 0x8001u || df > 0x8004u))) df = GL_ONE_MINUS_SRC_ALPHA;
        if (eq != 0x8006u && eq != 0x800Au && eq != 0x800Bu && eq != 0x8007u && eq != 0x8008u) eq = 0x8006u;
        if (blend != gl_blend || (blend && (sf != gl_bsf || df != gl_bdf || eq != gl_beq))) {
            if (blend) { glEnable(GL_BLEND); glBlendEquation(eq); glBlendFunc(sf, df); gl_bsf = sf; gl_bdf = df; gl_beq = eq; } else glDisable(GL_BLEND);
            gl_blend = blend; }
    }
    {   /* cara oculta: misma clave que gl_estado_dibujo (gl_cull_k) */
        uint32_t ce = R(0x308) & 1u, cf = R(0x39C), ff = R(0x3A0), k = ce ? (0x80000000u | (cf & 0xFFFu) << 12 | (ff & 0xFFFu)) : 0u;
        if (k != gl_cull_k) {
            if (ce) { glEnable(GL_CULL_FACE); glCullFace(cf == 0x404u ? GL_FRONT : cf == 0x408u ? GL_FRONT_AND_BACK : GL_BACK); glFrontFace(ff == 0x901u ? GL_CCW : GL_CW); }
            else glDisable(GL_CULL_FACE);
            gl_cull_k = k; }
    }
    /* profundidad: la emulación la deja apagada entre dibujos y la enciende solo si el dibujo la usa (nat_restaurar la apaga) */
    if (R(0x30C) & 1u) { uint32_t f = R(0x354); glEnable(GL_DEPTH_TEST); glDepthFunc(f >= 0x200u && f <= 0x207u ? f : GL_LEQUAL); glDepthMask((R(0x35C) & 1u) ? GL_TRUE : GL_FALSE); }
    if (R(0x300) & 1u) { uint32_t af = R(0x33C), rv = R(0x340) & 255u;      /* prueba alfa: mayor / mayor-igual son las que usa el juego */
        ar = af == 0x204u ? (float)rv / 255.f : af == 0x206u ? (float)rv / 255.f - 0.5f / 255.f : af == 0x207u ? -1.f : af == 0x200u ? 2.f : (float)rv / 255.f - 0.5f / 255.f; }
    return ar;
}

/* deja coherentes las cachés de estado del emulador tras un dibujo propio */
static void nat_restaurar(void)
{
    glBindBuffer(GL_ARRAY_BUFFER, 0);
    if (R(0x30C) & 1u) { glDisable(GL_DEPTH_TEST); glDepthMask(GL_TRUE); }
    nv_est_sucio = 1;      /* texturas ligadas por el dibujo propio: la emulación vuelve a ligar las suyas (mezcla y cara oculta siguen en caché) */
}

/* atributos 0..n-1 activos, el resto apagados (caché gl_va_en del emulador) */
static void nat_atributos(unsigned n)
{
    unsigned i;
    for (i = n; i < 16; i++) if ((gl_va_en >> i) & 1u) { glDisableVertexAttribArray(i); gl_va_en &= ~(1u << i); }
    for (i = 0; i < n; i++) if (!((gl_va_en >> i) & 1u)) { glEnableVertexAttribArray(i); gl_va_en |= 1u << i; }
}

/* atributo g del sombreador sin datos en la ranura k de la NV2A: se apaga el flujo y se usa el valor fijo (nv.adef, el que pone el juego o (0,0,0,1)) */
static void nat_attr_def(unsigned g, unsigned k)
{
    if ((gl_va_en >> g) & 1u) { glDisableVertexAttribArray(g); gl_va_en &= ~(1u << g); }
    if (k == 3u || k == 4u) { const float *v = nv.adef[k].v; glVertexAttrib4f(g, v[2], v[1], v[0], v[3]); }      /* los sombreadores propios reordenan el color (.zyxw); la traducción usa el valor fijo tal cual */
    else glVertexAttrib4fv(g, nv.adef[k].v);
}
/* primitiva de la NV2A (la misma numeración que D3DPRIMITIVETYPE de la Xbox) → GL. (30-nov) Faltaban puntos y líneas: los cables del
 * mundo (líneas) se dibujaban como tiras de triángulos (el 0 se convertía en GL_TRIANGLE_STRIP): triángulos negros semitransparentes. */
static GLenum nat_prim(uint32_t p) { return p == 5 ? GL_TRIANGLES : p == 6 ? GL_TRIANGLE_STRIP : p == 7 ? GL_TRIANGLE_FAN : p == 2 ? GL_LINES : 0; }


/* ---------------------------------------------------------------- objetos repetidos (fn_0003AA50, programa 18159644 del juego)
 * Vértice de 20 bytes: posición f3 + UV f2. Posición = c112..c115 · p; niebla = min(z de recorte, c116.z).
 * Píxel (combinadores de 3AA50): color = textura × C0 de la etapa 0 (color de la copia); final = mezcla con la niebla de la NV2A. */
static GLint nat_i_v58, nat_i_v59, nat_i_sc, nat_i_zp;
static GLuint nat_pi; static GLint nat_i_m0, nat_i_m1, nat_i_m2, nat_i_m3, nat_i_fz, nat_i_tex, nat_i_col, nat_i_fc, nat_i_fp, nat_i_tinte, nat_i_aref; static int nat_pi_ok;
static unsigned nat_i_dib, nat_i_raro;
static const char nat_vs_i[] =
    "attribute vec3 aPos;\n attribute vec2 aUV;\n"
    "uniform vec4 uM0;\n uniform vec4 uM1;\n uniform vec4 uM2;\n uniform vec4 uM3;\n uniform float uFZ;\n uniform vec4 uV58;\n uniform vec4 uV59;\n uniform vec4 uSC;\n uniform vec4 uZP;\n"
    "varying vec2 vUV;\n varying float vFog;\n"
    "void main() {\n"
    "  vec4 p = vec4(aPos, 1.0);\n"
    "  vec4 c = vec4(dot(uM0, p), dot(uM1, p), dot(uM2, p), dot(uM3, p));\n"
    "  vFog = min(c.z, uFZ);\n"
    "  c.xyz = c.xyz * uV58.xyz + uV59.xyz * c.w;\n"      /* como la traducción: ·c58, /w, +c59 y paso a pantalla */
    "  float pw = c.w;\n"
    "  gl_Position = vec4(c.x * uSC.x + uSC.y * pw, c.y * uSC.z + uSC.w * pw, c.z * uZP.x + uZP.y * pw, pw);\n"
    "  vUV = aUV;\n"
    "}\n";
static const char nat_fs_i[] =
    "uniform sampler2D uTex;\n uniform vec4 uCol;\n uniform vec4 uFC;\n uniform vec4 uFP;\n uniform vec4 uTinte;\n uniform float uAref;\n"
    "varying vec2 vUV;\n varying float vFog;\n"
    "void main() {\n"
    "  vec4 t = texture2D(uTex, vUV);\n"
    "  if (t.a <= uAref) discard;\n"
    "  float f = uFP.z > 0.5 ? clamp(uFP.x + vFog * uFP.y - 1.0, 0.0, 1.0) : 1.0;\n"
    "  vec3 c = mix(uFC.rgb, t.rgb * uCol.rgb, f);\n"
    "  gl_FragColor = vec4(c, t.a) * uTinte;\n"
    "}\n";

static int nat_preparar_i(void)
{
    GLuint vs, fs; GLint ok = 0;
    if (nat_pi_ok) return nat_pi_ok > 0;
    nat_preparar();      /* lee nativo_tinte.on */
    vs = vpg_compilar(GL_VERTEX_SHADER, nat_vs_i, "NATIVO VS objetos"); fs = vpg_compilar(GL_FRAGMENT_SHADER, nat_fs_i, "NATIVO FS objetos");
    nat_pi = glCreateProgram(); glAttachShader(nat_pi, vs); glAttachShader(nat_pi, fs);
    glBindAttribLocation(nat_pi, 0, "aPos"); glBindAttribLocation(nat_pi, 1, "aUV");
    glLinkProgram(nat_pi); glGetProgramiv(nat_pi, GL_LINK_STATUS, &ok);
    if (!ok) { boot_log("NATIVO: no enlaza el programa de objetos"); nat_pi_ok = -1; return 0; }
    nat_i_m0 = glGetUniformLocation(nat_pi, "uM0"); nat_i_m1 = glGetUniformLocation(nat_pi, "uM1"); nat_i_m2 = glGetUniformLocation(nat_pi, "uM2"); nat_i_m3 = glGetUniformLocation(nat_pi, "uM3");
    nat_i_v58 = glGetUniformLocation(nat_pi, "uV58"); nat_i_v59 = glGetUniformLocation(nat_pi, "uV59"); nat_i_sc = glGetUniformLocation(nat_pi, "uSC"); nat_i_zp = glGetUniformLocation(nat_pi, "uZP");
    nat_i_fz = glGetUniformLocation(nat_pi, "uFZ"); nat_i_tex = glGetUniformLocation(nat_pi, "uTex"); nat_i_col = glGetUniformLocation(nat_pi, "uCol");
    nat_i_fc = glGetUniformLocation(nat_pi, "uFC"); nat_i_fp = glGetUniformLocation(nat_pi, "uFP"); nat_i_tinte = glGetUniformLocation(nat_pi, "uTinte"); nat_i_aref = glGetUniformLocation(nat_pi, "uAref");
    nat_pi_ok = 1; boot_log("NATIVO: programa de objetos listo");
    return 1;
}

static void nat_argb(float *d, uint32_t v) { d[0] = (float)((v >> 16) & 255u) / 255.f; d[1] = (float)((v >> 8) & 255u) / 255.f; d[2] = (float)(v & 255u) / 255.f; d[3] = (float)(v >> 24) / 255.f; }

static void nat_sc_zp(float *sc, float *zp);
static void nat_inst_ejecutar(const nat_reg_t *r)
{
    uint32_t i, mx = 0, off = 0; GLuint vbo; const uint16_t *ix; gl_tex_t *t = 0; float col[4], fc[4], fp[4];
    if (!r->nidx || r->nidx > 65535u || !r->vb || !r->idx || r->paso != 20u) { nat_n_mal++; return; }
    if (!nat_preparar_i()) return;
    if (R(0x1E60) != 0x11101u || R(0xAC0) != 0xC8C10000u || R(0x288) != 0x130C0300u) nat_i_raro++;      /* combinadores distintos de los medidos (se dibuja igual) */
    bat_flush(); gl_vaciar(); gl_destino();
    ix = (const uint16_t *)xb_ptr(r->idx);
    for (i = 0; i < r->nidx; i++) if (ix[i] > mx) mx = ix[i];
    vbo = vbc_obtener(r->vb, (mx + 1u) * 20u, &off);
    if (!vbo) { nat_n_mal++; return; }
    if (r->tex_dato) { tex_p_o = r->tex_dato & NV_RAM; tex_p_f = r->tex_fmt; tex_p_p = 0; tex_pend = 1; t = gl_textura(); }
    glUseProgram(nat_pi); gl_prog_act = nat_pi;
    glUniform4fv(nat_i_m0, 1, r->m); glUniform4fv(nat_i_m1, 1, r->m + 4); glUniform4fv(nat_i_m2, 1, r->m + 8); glUniform4fv(nat_i_m3, 1, r->m + 12);
    glUniform1f(nat_i_fz, nv.k[116].v[2]);
    {   float sc_[4], zp_[4]; nat_sc_zp(sc_, zp_); glUniform4fv(nat_i_v58, 1, nv.k[58].v); glUniform4fv(nat_i_v59, 1, nv.k[59].v); glUniform4fv(nat_i_sc, 1, sc_); glUniform4fv(nat_i_zp, 1, zp_); }
    nat_argb(col, R(0xA60)); glUniform4fv(nat_i_col, 1, col);
    nat_argb(fc, R(0x2A8)); glUniform4fv(nat_i_fc, 1, fc);
    fp[0] = u2f(R(0x9C0)); fp[1] = u2f(R(0x9C4)); fp[2] = (R(0x2A4) & 1u) ? 1.f : 0.f; fp[3] = 0.f; glUniform4fv(nat_i_fp, 1, fp);
    glUniform1i(nat_i_tex, 0);
    { static const float tn_[4] = { 1.f, 0.35f, 0.35f, 1.f }, t1_[4] = { 1.f, 1.f, 1.f, 1.f }; glUniform4fv(nat_i_tinte, 1, nat_tinte > 0 ? tn_ : t1_); }
    glActiveTexture(GL_TEXTURE0); if (t) { glBindTexture(GL_TEXTURE_2D, t->id); gl_tex_ligada = t->id; }
    nat_atributos(2);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 20, (const void *)(uintptr_t)(off + 0u));
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 20, (const void *)(uintptr_t)(off + 12u));
    glUniform1f(nat_i_aref, nat_estado());
    glDrawElements(GL_TRIANGLE_STRIP, (GLsizei)r->nidx, GL_UNSIGNED_SHORT, ix);
    nat_restaurar();
    nat_i_dib++;
    {   static unsigned long long t_; unsigned long long a_ = nat_reloj_lento();
        if (a_ - t_ > 10000000ull) { t_ = a_; boot_log("NATIVO/10s: objetos dibujos=%u combinadores_distintos=%u (ult: nidx=%u tex=%X col=%08X niebla=%u)", nat_i_dib, nat_i_raro, r->nidx, r->tex_dato, R(0xA60), R(0x2A4) & 1u); nat_i_dib = nat_i_raro = 0; } }
}

/* ---------------------------------------------------------------- 20-nov: LOTE de copias de objetos (NAT_INST)
 * ~180 copias por fotograma de mallas de 16 índices con su matriz: cada una era un dibujo de vitaGL (~25 µs). Ahora sus vértices se
 * transforman en la CPU con su matriz (quedan en coordenadas de recorte) y las copias seguidas con la misma «firma» (textura, color,
 * niebla, constantes, superficie y estado de mezcla/profundidad/cara oculta) se dibujan juntas con un gemelo del sombreador que
 * recibe el vértice ya transformado. El lote se vacía en gl_vaciar (todo lo que toca GL pasa por ahí ANTES de poner su estado) y al
 * cambiar la firma. Para el estado se restauran los registros de la NV2A guardados en la firma y se usa el mismo código que el dibujo
 * suelto. lote_obj_off.on lo desactiva. */
static const uint16_t nl_rk[] = { 0x200, 0x204, 0x208, 0x20C, 0x210, 0x2A4, 0x2A8, 0x300, 0x304, 0x308, 0x30C, 0x32C, 0x33C, 0x340, 0x344, 0x348, 0x350, 0x354, 0x358, 0x35C, 0x364, 0x39C, 0x3A0,
    0x9C0, 0x9C4, 0x1B00, 0x1B04, 0x1B08, 0x1B0C, 0x1B10, 0x1B14, 0x1B18, 0x1B1C, 0x1E60, 0xAC0, 0x288 };
#define NL_NR (sizeof nl_rk / sizeof nl_rk[0])
typedef struct { uint32_t reg[NL_NR]; uint32_t tex_dato, tex_fmt; float k58[4], k59[4], fz; } nl_firma_t;
#define NL_VMAX 8192u
#define NL_IMAX 24576u
static struct { int activo; nl_firma_t f; uint32_t nv, ni, nobj; float v[NL_VMAX * 7]; uint16_t ix[NL_IMAX]; } nl;      /* (29-nov) vértice intercalado de 28 bytes: posición f4, UV f2, color RGBA (una sola copia de vitaGL por dibujo) */
#define NL_V(i) (nl.v + 7u * (i))      /* col: color de la copia (0xA60) por vértice: era el 95 % de los cortes. (29-nov) 4 bytes RGBA en vez de 4 floats: vitaGL copia los vértices del lote en cada dibujo */
/* ARGB de la NV2A → bytes R, G, B, A en memoria (atributo normalizado: mismo valor que nat_argb) */
static inline uint32_t nl_rgba(uint32_t v) { return ((v >> 16) & 0xFFu) | (v & 0xFF00u) | ((v & 0xFFu) << 16) | (v & 0xFF000000u); }
static int nl_on = -1, nl_en; static unsigned nl_st_lotes, nl_st_obj;
#ifdef __vita__
extern int xk_gp_on;
#define NLNOW() (xk_gp_on > 0 ? sceKernelGetProcessTimeWide() : 0ull)      /* DIAG (21-nov) tramos del lote de copias con gpu_perf.on */
#else
#define NLNOW() 0ull
#endif
static unsigned long long nl_t[2];      /* preparar la copia, vaciar el lote (dibujo), firma+comparación */
static GLuint nat_pil; static GLint nat_l_v58, nat_l_v59, nat_l_sc, nat_l_zp, nat_l_fz, nat_l_tex, nat_l_fc, nat_l_fp, nat_l_tinte, nat_l_aref; static int nat_pil_ok;
static const char nat_vs_il[] =
    "attribute vec4 aPos;\n attribute vec2 aUV;\n attribute vec4 aCol;\n"
    "uniform float uFZ;\n uniform vec4 uV58;\n uniform vec4 uV59;\n uniform vec4 uSC;\n uniform vec4 uZP;\n"
    "varying vec2 vUV;\n varying float vFog;\n varying vec4 vCol;\n"
    "void main() {\n"
    "  vec4 c = aPos;\n"
    "  vCol = aCol;\n"      /* ya multiplicado por la matriz de la copia en la CPU */
    "  vFog = min(c.z, uFZ);\n"
    "  c.xyz = c.xyz * uV58.xyz + uV59.xyz * c.w;\n"
    "  float pw = c.w;\n"
    "  gl_Position = vec4(c.x * uSC.x + uSC.y * pw, c.y * uSC.z + uSC.w * pw, c.z * uZP.x + uZP.y * pw, pw);\n"
    "  vUV = aUV;\n"
    "}\n";
static const char nat_fs_il[] =      /* como nat_fs_i, con el color de la copia por vértice */
    "uniform sampler2D uTex;\n uniform vec4 uFC;\n uniform vec4 uFP;\n uniform vec4 uTinte;\n uniform float uAref;\n"
    "varying vec2 vUV;\n varying float vFog;\n varying vec4 vCol;\n"
    "void main() {\n"
    "  vec4 t = texture2D(uTex, vUV);\n"
    "  if (t.a <= uAref) discard;\n"
    "  float f = uFP.z > 0.5 ? clamp(uFP.x + vFog * uFP.y - 1.0, 0.0, 1.0) : 1.0;\n"
    "  vec3 c = mix(uFC.rgb, t.rgb * vCol.rgb, f);\n"
    "  gl_FragColor = vec4(c, t.a) * uTinte;\n"
    "}\n";
static int nat_preparar_il(void)
{
    GLuint vs, fs; GLint ok = 0;
    if (nat_pil_ok) return nat_pil_ok > 0;
    nat_preparar();
    vs = vpg_compilar(GL_VERTEX_SHADER, nat_vs_il, "NATIVO VS lote de objetos"); fs = vpg_compilar(GL_FRAGMENT_SHADER, nat_fs_il, "NATIVO FS lote de objetos");
    nat_pil = glCreateProgram(); glAttachShader(nat_pil, vs); glAttachShader(nat_pil, fs);
    glBindAttribLocation(nat_pil, 0, "aPos"); glBindAttribLocation(nat_pil, 1, "aUV"); glBindAttribLocation(nat_pil, 2, "aCol");
    glLinkProgram(nat_pil); glGetProgramiv(nat_pil, GL_LINK_STATUS, &ok);
    if (!ok) { boot_log("NATIVO: no enlaza el programa del lote de objetos"); nat_pil_ok = -1; return 0; }
    nat_l_v58 = glGetUniformLocation(nat_pil, "uV58"); nat_l_v59 = glGetUniformLocation(nat_pil, "uV59"); nat_l_sc = glGetUniformLocation(nat_pil, "uSC"); nat_l_zp = glGetUniformLocation(nat_pil, "uZP");
    nat_l_fz = glGetUniformLocation(nat_pil, "uFZ"); nat_l_tex = glGetUniformLocation(nat_pil, "uTex");
    nat_l_fc = glGetUniformLocation(nat_pil, "uFC"); nat_l_fp = glGetUniformLocation(nat_pil, "uFP"); nat_l_tinte = glGetUniformLocation(nat_pil, "uTinte"); nat_l_aref = glGetUniformLocation(nat_pil, "uAref");
    nat_pil_ok = 1; boot_log("NATIVO: programa del lote de objetos listo");
    return 1;
}
static void nat_ffl_vaciar(void);
static void nl_vaciar(void)
{
    nat_ffl_vaciar();
    uint32_t sv[NL_NR], k; gl_tex_t *t = 0; float fc[4], fp[4];
    unsigned long long q_;
    if (!nl.activo || nl_en) return;
    q_ = NLNOW();
    nl_en = 1; nl.activo = 0;
    for (k = 0; k < NL_NR; k++) { sv[k] = R(nl_rk[k]); R(nl_rk[k]) = nl.f.reg[k]; }      /* el estado de cuando se guardaron las copias */
    if (nl.ni) {
        gl_vaciar(); gl_destino();
        if (nl.f.tex_dato) { tex_p_o = nl.f.tex_dato & NV_RAM; tex_p_f = nl.f.tex_fmt; tex_p_p = 0; tex_pend = 1; t = gl_textura(); }
        glUseProgram(nat_pil); gl_prog_act = nat_pil;
        glUniform1f(nat_l_fz, nl.f.fz);
        {   float sc_[4], zp_[4]; nat_sc_zp(sc_, zp_); glUniform4fv(nat_l_v58, 1, nl.f.k58); glUniform4fv(nat_l_v59, 1, nl.f.k59); glUniform4fv(nat_l_sc, 1, sc_); glUniform4fv(nat_l_zp, 1, zp_); }
        nat_argb(fc, R(0x2A8)); glUniform4fv(nat_l_fc, 1, fc);
        fp[0] = u2f(R(0x9C0)); fp[1] = u2f(R(0x9C4)); fp[2] = (R(0x2A4) & 1u) ? 1.f : 0.f; fp[3] = 0.f; glUniform4fv(nat_l_fp, 1, fp);
        glUniform1i(nat_l_tex, 0);
        { static const float tn_[4] = { 1.f, 0.35f, 0.35f, 1.f }, t1_[4] = { 1.f, 1.f, 1.f, 1.f }; glUniform4fv(nat_l_tinte, 1, nat_tinte > 0 ? tn_ : t1_); }
        glActiveTexture(GL_TEXTURE0); if (t) { glBindTexture(GL_TEXTURE_2D, t->id); gl_tex_ligada = t->id; }
        nat_atributos(3);
        glBindBuffer(GL_ARRAY_BUFFER, 0);
        glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 28, nl.v);
        glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 28, nl.v + 4);
        glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, GL_TRUE, 28, nl.v + 6);
        glUniform1f(nat_l_aref, nat_estado());
        glDrawElements(GL_TRIANGLES, (GLsizei)nl.ni, GL_UNSIGNED_SHORT, nl.ix);
        nat_restaurar();
        nl_st_lotes++; nl_st_obj += nl.nobj;
    }
    for (k = 0; k < NL_NR; k++) R(nl_rk[k]) = sv[k];
    nl.nv = nl.ni = nl.nobj = 0; nl_en = 0;
    if (q_) nl_t[1] += NLNOW() - q_;
}
/* devuelve 1 si la copia queda en el lote (si no, se dibuja suelta) */
#if defined(__vita__) && defined(__ARM_NEON)
#include <arm_neon.h>
#endif
static uint32_t nat_max_idx(uint32_t idx, uint32_t n);
static int nl_agregar_i(const nat_reg_t *r);
static int nl_agregar(const nat_reg_t *r)
{
    unsigned long long q_ = NLNOW(), v0_ = nl_t[1]; int x_;
    x_ = nl_agregar_i(r);
    if (q_) nl_t[0] += NLNOW() - q_ - (nl_t[1] - v0_);
    return x_;
}
static int nl_agregar_i(const nat_reg_t *r)
{
    nl_firma_t f; uint32_t k, mx = 0, i, base, n3; const uint16_t *ix; const uint8_t *vb;
    if (nl_on < 0) { SceIoStat st_; nl_on = sceIoGetstat("ux0:data/burnout3/lote_obj_off.on", &st_) < 0; boot_log("NATIVO: lote de copias de objetos %s", nl_on ? "SÍ" : "no (lote_obj_off.on)"); }
    if (!nl_on || !r->nidx || r->nidx < 3u || r->nidx > 1024u || !r->vb || !r->idx || r->paso != 20u) return 0;
    if (!nat_preparar_i() || !nat_preparar_il()) return 0;
    ix = (const uint16_t *)xb_ptr(r->idx);
    mx = nat_max_idx(r->idx, r->nidx);      /* (21-nov) NEON */
    if (mx >= 1024u) return 0;
    memset(&f, 0, sizeof f);
    for (k = 0; k < NL_NR; k++) f.reg[k] = R(nl_rk[k]);
    f.tex_dato = r->tex_dato; f.tex_fmt = r->tex_fmt; memcpy(f.k58, nv.k[58].v, 16); memcpy(f.k59, nv.k[59].v, 16); f.fz = nv.k[116].v[2];
    bat_flush();      /* un lote emulado pendiente va antes (al dibujarse vacía también este, que es anterior) */
    n3 = (r->nidx - 2u) * 3u;
    if (nl.activo && memcmp(&f, &nl.f, sizeof f)) {      /*DIAG 20-nov: qué campo de la firma corta el lote */
        static unsigned dif_[NL_NR + 6]; static unsigned long long td_; unsigned q_;
        for (q_ = 0; q_ < NL_NR; q_++) if (f.reg[q_] != nl.f.reg[q_]) break;
        if (q_ == NL_NR) q_ = f.tex_dato != nl.f.tex_dato ? NL_NR : f.tex_fmt != nl.f.tex_fmt ? NL_NR + 1 : memcmp(f.k58, nl.f.k58, 16) ? NL_NR + 2 : memcmp(f.k59, nl.f.k59, 16) ? NL_NR + 3 : NL_NR + 4;
        dif_[q_]++;
        { unsigned long long a_ = nat_reloj_lento(); if (a_ - td_ > 10000000ull) { char b_[400]; int o_ = 0, z_; td_ = a_;
            for (z_ = 0; z_ < (int)NL_NR + 5 && o_ < 360; z_++) if (dif_[z_]) o_ += snprintf(b_ + o_, 40, " %s%X:%u", z_ < (int)NL_NR ? "r" : "", z_ < (int)NL_NR ? nl_rk[z_] : (unsigned)(z_ - NL_NR), dif_[z_]);
            b_[o_] = 0; boot_log("LOTEDIF/10s (campo:cortes; tras r: 0 textura 1 formato 2 k58 3 k59 4 niebla):%s", b_); memset(dif_, 0, sizeof dif_); } }
    }
    if (nl.activo && (memcmp(&f, &nl.f, sizeof f) || nl.nv + mx + 1u > NL_VMAX || nl.ni + n3 > NL_IMAX)) nl_vaciar();
    if (!nl.activo) { nl.f = f; nl.activo = 1; nl.nv = nl.ni = nl.nobj = 0; }
    base = nl.nv; vb = (const uint8_t *)xb_ptr(r->vb);
#if defined(__vita__) && defined(__ARM_NEON)
    {   /* (21-nov) NEON: columnas de la matriz de la copia; 4 multiplicaciones-suma por vértice. Preparar las copias costaba ~42 µs cada una (~6 ms/fot) */
        float32x4_t c0_, c1_, c2_, c3_; const float *m_ = r->m; const uint32_t cp_ = nl_rgba(R(0xA60));
        c0_ = (float32x4_t){ m_[0], m_[4], m_[8], m_[12] }; c1_ = (float32x4_t){ m_[1], m_[5], m_[9], m_[13] };
        c2_ = (float32x4_t){ m_[2], m_[6], m_[10], m_[14] }; c3_ = (float32x4_t){ m_[3], m_[7], m_[11], m_[15] };
        for (i = 0; i <= mx; i++) {
            const float *p = (const float *)(const void *)(vb + 20u * i); float32x4_t o_;
            float x_, y_, z_; memcpy(&x_, p, 4); memcpy(&y_, p + 1, 4); memcpy(&z_, p + 2, 4);
            o_ = vmlaq_n_f32(c3_, c0_, x_); o_ = vmlaq_n_f32(o_, c1_, y_); o_ = vmlaq_n_f32(o_, c2_, z_);
            vst1q_f32(NL_V(base + i), o_); memcpy(NL_V(base + i) + 4, p + 3, 8); memcpy(NL_V(base + i) + 6, &cp_, 4);
        }
    }
#else
    {   const uint32_t cp_ = nl_rgba(R(0xA60)); for (i = 0; i <= mx; i++) memcpy(NL_V(base + i) + 6, &cp_, 4); }
    for (i = 0; i <= mx; i++) {
        float p[5]; float *o = NL_V(base + i);
        memcpy(p, vb + 20u * i, 20);
        for (k = 0; k < 4; k++) o[k] = r->m[4 * k] * p[0] + r->m[4 * k + 1] * p[1] + r->m[4 * k + 2] * p[2] + r->m[4 * k + 3];
        o[4] = p[3]; o[5] = p[4];
    }
#endif
    for (i = 0; i + 2u < r->nidx; i++) {      /* tira → triángulos con el mismo sentido de giro */
        uint16_t a = ix[i], b = ix[i + 1u], c = ix[i + 2u];
        if (a == b || b == c || a == c) continue;
        if (i & 1u) { uint16_t t_ = a; a = b; b = t_; }
        nl.ix[nl.ni++] = (uint16_t)(base + a); nl.ix[nl.ni++] = (uint16_t)(base + b); nl.ix[nl.ni++] = (uint16_t)(base + c);
    }
    nl.nv += mx + 1u; nl.nobj++;
    {   static unsigned nq_; static unsigned long long t_; unsigned long long a_ = (++nq_ & 255u) ? 0ull : sceKernelGetProcessTimeWide();
        if (a_ && a_ - t_ > 10000000ull) { t_ = a_; boot_log("NATIVO/10s: lote de objetos lotes=%u copias=%u (%.1f por lote) | ms: preparar=%llu dibujar=%llu", nl_st_lotes, nl_st_obj, nl_st_lotes ? (double)nl_st_obj / nl_st_lotes : 0.0, nl_t[0] / 1000u, nl_t[1] / 1000u); memset(nl_t, 0, sizeof nl_t); nl_st_lotes = nl_st_obj = 0; } }
    return 1;
}

/* ---------------------------------------------------------------- coches (fn_00031CC0; programa de vértices 17ED2E70 del juego)
 * Vértice de 24 bytes: posición f3, normal empaquetada 11:11:10 (NORMPACKED3), UV f2. Constantes (registros de D3D):
 * c116–118 mundo, c96–99 luz (forma cuadrática de la normal), c108 cámara, c112–115 pantalla, c111 Fresnel.
 * Salidas: color difuso (gris) + Fresnel en alfa, UV, vector de reflejo para el mapa cúbico. Los combinadores de píxeles se traducen
 * con el mismo generador que la emulación (fs_gen, caché fsv), leyendo su configuración de los registros de la NV2A. */
static const char nat_vs_c[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float4 aNrm, float2 aUV, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 bb = floor(aNrm * 255.0 + 0.5); float b1 = floor(bb.y / 8.0); float b2 = floor(bb.z / 64.0);\n"
    "  float xr = bb.x + (bb.y - b1 * 8.0) * 256.0; float yr = b1 + (bb.z - b2 * 64.0) * 32.0; float zr = b2 + bb.w * 4.0;\n"
    "  float3 n = float3((xr - 2048.0 * step(1024.0, xr)) / 1023.0, (yr - 2048.0 * step(1024.0, yr)) / 1023.0, (zr - 1024.0 * step(512.0, zr)) / 511.0);\n"
    "  float4 N = float4(dot(n, K[0].xyz), dot(n, K[1].xyz), dot(n, K[2].xyz), 1.0);\n"
    "  float4 M = float4(dot(N, K[3]), dot(N, K[4]), dot(N, K[5]), dot(N, K[6]));\n"
    "  float d = dot(M, N);\n"
    "  float3 W = float3(dot(p, K[0]), dot(p, K[1]), dot(p, K[2]));\n"
    "  float3 E = K[7].xyz - W;\n"
    "  float3 V = E * rsqrt(abs(dot(E, E)));\n"
    "  float nv = dot(N.xyz, V);\n"
    "  float r0 = K[11].w - abs(nv);\n"
    "  float fr = min(r0 * r0 * r0 * r0 * r0 * K[11].y + K[11].x, K[11].z);\n"
    "  float4 c = float4(dot(p, K[9]), dot(p, K[8]), dot(p, K[10]), dot(p, K[12]));\n"
    "  c.xyz = c.xyz * K[13].xyz + K[14].xyz * c.w;\n"
    "  float pw = c.w;\n"
    "  gl_Position = float4(c.x * SC.x + SC.y * pw, c.y * SC.z + SC.w * pw, c.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = saturate(float4(d, d, d, fr));\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(2.0 * N.xyz * nv - V, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_c_kmap[15] = { 116, 117, 118, 96, 97, 98, 99, 108, 113, 112, 114, 111, 115, 58, 59 };
/* objetos sueltos iluminados (fn_0003ACE0; programa 0F30E41D del juego): mismo vértice que el coche.
 * c112–115 pantalla, c102 dirección de la luz, c101 difusa, c100 ambiente, c120.z tope de la niebla. */
static const char nat_vs_l[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float4 aNrm, float2 aUV, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 bb = floor(aNrm * 255.0 + 0.5); float b1 = floor(bb.y / 8.0); float b2 = floor(bb.z / 64.0);\n"
    "  float xr = bb.x + (bb.y - b1 * 8.0) * 256.0; float yr = b1 + (bb.z - b2 * 64.0) * 32.0; float zr = b2 + bb.w * 4.0;\n"
    "  float3 n = float3((xr - 2048.0 * step(1024.0, xr)) / 1023.0, (yr - 2048.0 * step(1024.0, yr)) / 1023.0, (zr - 1024.0 * step(512.0, zr)) / 511.0);\n"
    "  float4 c = float4(dot(p, K[0]), dot(p, K[1]), dot(p, K[2]), dot(p, K[3]));\n"
    "  float d = dot(n, K[4].xyz);\n"
    "  vFog = min(c.z, K[5].z);\n"
    "  c.xyz = c.xyz * K[8].xyz + K[9].xyz * c.w;\n"
    "  float pw = c.w;\n"
    "  gl_Position = float4(c.x * SC.x + SC.y * pw, c.y * SC.z + SC.w * pw, c.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = saturate(d * K[6] + K[7]);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "}\n";
static const uint8_t nat_l_kmap[15] = { 112, 113, 114, 115, 102, 120, 101, 100, 58, 59, 0, 0, 0, 0, 0 };
typedef struct { const char *src, *nombre; const uint8_t *kmap; uint32_t hash; GLuint vs; int ok; const char *at[4]; uint32_t paso, natr, o1, o2, o3; uint32_t ngen; uint8_t sl[4]; } nat_var_t;      /* ngen > 0: atributos genéricos: el i-ésimo del sombreador lee la ranura sl[i] de la NV2A con el formato y desplazamiento de sus registros (sirve para cualquier paso) */      /* o1/o2: desplazamiento del atributo 1 (ub4) y 2 (f2) en el vértice */      /* paso/natr: bytes por vértice y nº de atributos (0 = pos f3, 1 = normal, 2 = UV) */      /* at: nombres de los atributos 0, 1, 2 en el sombreador */
/* cuadros 2D (DrawVerticesUP, programa 49376F23 del juego): posición en píxeles + c191.xy, w = c191.w, z = c191.z·c58.z/w + c59.z;
 * se pasa a la pantalla con SC/ZP como hace la emulación. Color D3DCOLOR (B G R A en memoria). */
static const char nat_vs_2d[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float2 aPos, float2 aUV, float4 aCol, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float w = K[0].w; float x = aPos.x + K[0].x; float y = aPos.y + K[0].y;\n"
    "  float zk = K[0].z * K[1].z; float z = (zk == 0.0 ? 0.0 : zk / w) + K[2].z;\n"      /* NV2A: 0 · rcp(0) = 0 (c191.w = 0 en el 2D; en la Vita daba NaN y el vértice se descartaba) */
    "  float pw = w; if (abs(pw) < 0.000001) pw = 1.0;\n"
    "  gl_Position = float4((x * SC.x + SC.y) * pw, (y * SC.z + SC.w) * pw, (z * ZP.x + ZP.y) * pw, pw);\n"
    "  vCol = saturate(aCol.zyxw);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_2d_kmap[15] = { 191, 58, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
/* cielo (primera pasada de fn_001AD4C0; programa FBCA2922 del juego): la malla se dibuja en el plano lejano (z = c100.x = 2^24-1 →
 * profundidad 1) y la textura se muestrea en coordenadas de pantalla proyectivas: uv = (x·c100.z + c100.z·w, y·c100.w + c100.z·w, w, w).
 * Filas de pantalla c112 (x), c113 (y), c115 (w). Vértice de la pista (28 bytes); solo se lee la posición. */
static const char nat_vs_cielo[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float x = dot(p, K[0]); float y = dot(p, K[1]); float w = dot(p, K[2]);\n"
    "  float sx = x * K[4].x + K[5].x * w; float sy = y * K[4].y + K[5].y * w;\n"      /* como la traducción: ·c58, /w, +c59 */
    "  float pw = w;\n"
    "  gl_Position = float4(sx * SC.x + SC.y * pw, sy * SC.z + SC.w * pw, pw, pw);\n"      /* plano lejano */
    "  vCol = float4(0.0, 0.0, 0.0, 0.0);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(x * K[3].z + K[3].z * w, y * K[3].w + K[3].z * w, w, w);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_cielo_kmap[15] = { 112, 113, 115, 100, 58, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
/* pista (programas 44D0D7A6 y 58551305 del juego): vértice de 28 bytes (posición f3, +16 D3DCOLOR, +20 UV f2) */
static const char nat_vs_pista_s[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float4 aCol, float2 aUV, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 c = float4(dot(p, K[0]), dot(p, K[1]), dot(p, K[2]), dot(p, K[3]));\n"
    "  c.xyz = c.xyz * K[4].xyz + K[5].xyz * c.w;\n"
    "  float pw = c.w;\n"
    "  gl_Position = float4(c.x * SC.x + SC.y * pw, c.y * SC.z + SC.w * pw, c.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = saturate(aCol.zyxw);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_ps_kmap[15] = { 112, 113, 114, 115, 58, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
static const char nat_vs_pista_n[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float4 aCol, float2 aUV, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 c = float4(dot(p, K[1]), dot(p, K[2]), dot(p, K[3]), dot(p, K[4]));\n"
    "  vFog = min(c.z, K[5].z);\n"
    "  c.xyz = c.xyz * K[6].xyz + K[7].xyz * c.w;\n"
    "  float pw = c.w;\n"
    "  gl_Position = float4(c.x * SC.x + SC.y * pw, c.y * SC.z + SC.w * pw, c.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = saturate(aCol.zyxw);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV + K[0].xy, 0.0, 1.0);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "}\n";
static const uint8_t nat_pn_kmap[15] = { 99, 112, 113, 114, 115, 120, 58, 59, 0, 0, 0, 0, 0, 0, 0 };
/* pista con reflejo (programa E863AF61: agua y superficies brillantes): 2.ª coordenada = dirección a la cámara (c96) normalizada,
 * uv1 = (d.x, d.z)·c100.z + c100.z; uv0 = UV + c99.xy; sin niebla. Constantes: c96 cámara, c112–115 pantalla, c99, c100. */
static const char nat_vs_pista_r[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float4 aCol, float2 aUV, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float3 d = K[0].xyz - aPos;\n"
    "  float rs = rsqrt(abs(dot(d, d)));\n"
    "  float4 c = float4(dot(p, K[1]), dot(p, K[2]), dot(p, K[3]), dot(p, K[4]));\n"
    "  c.xyz = c.xyz * K[7].xyz + K[8].xyz * c.w;\n"
    "  float pw = c.w;\n"
    "  gl_Position = float4(c.x * SC.x + SC.y * pw, c.y * SC.z + SC.w * pw, c.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = saturate(aCol.zyxw);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV + K[5].xy, 0.0, 1.0);\n"
    "  vUv1 = float4(d.x * rs * K[6].z + K[6].z, d.z * rs * K[6].z + K[6].z, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_pr_kmap[15] = { 96, 112, 113, 114, 115, 99, 100, 58, 59, 0, 0, 0, 0, 0, 0 };
/* pista iluminada / edificios (programa 26F3EE2B): vértice de pista con normal (+12 NORMPACKED3, +16 D3DCOLOR, +20 UV).
 * Especular: V = normaliza(pos − c96), R = 2·n·(n·L) − L con L = c97, esp = c98.x > 0 ? pow(max(V·R, 0), c98.w) : 0 → alfa del color.
 * UV + c99.xy; pantalla c112 (x), c113 (y), c114 (z), c115 (w); niebla min(z, c120.z). */
static const char nat_vs_pista_l[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float4 aNrm, float2 aUV, float4 aCol, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 bb = floor(aNrm * 255.0 + 0.5); float b1 = floor(bb.y / 8.0); float b2 = floor(bb.z / 64.0);\n"
    "  float xr = bb.x + (bb.y - b1 * 8.0) * 256.0; float yr = b1 + (bb.z - b2 * 64.0) * 32.0; float zr = b2 + bb.w * 4.0;\n"
    "  float3 n = float3((xr - 2048.0 * step(1024.0, xr)) / 1023.0, (yr - 2048.0 * step(1024.0, yr)) / 1023.0, (zr - 1024.0 * step(512.0, zr)) / 511.0);\n"
    "  float3 r2 = aPos - K[0].xyz;\n"
    "  float nl = dot(n, K[1].xyz);\n"
    "  float3 V = r2 * rsqrt(abs(dot(r2, r2)));\n"
    "  float3 R = 2.0 * n * nl - K[1].xyz;\n"
    "  float vr = dot(V, R);\n"
    "  float sp = (K[2].x > 0.0) ? pow(max(vr, 0.0), clamp(K[2].w, -128.0, 128.0)) : 0.0;\n"
    "  float4 c = float4(dot(p, K[4]), dot(p, K[5]), dot(p, K[7]), dot(p, K[6]));\n"
    "  vFog = min(c.z, K[8].z);\n"
    "  c.xyz = c.xyz * K[9].xyz + K[10].xyz * c.w;\n"
    "  float pw = c.w;\n"
    "  gl_Position = float4(c.x * SC.x + SC.y * pw, c.y * SC.z + SC.w * pw, c.z * ZP.x + ZP.y * pw, pw);\n"
    "  float4 cl = aCol.zyxw;\n"
    "  vCol = saturate(float4(cl.xyz, cl.w * sp));\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV + K[3].xy, 0.0, 1.0);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "}\n";
static const uint8_t nat_pl_kmap[15] = { 96, 97, 98, 99, 112, 113, 115, 114, 120, 58, 59, 0, 0, 0, 0 };
/* color como UV con sombreado por profundidad (programa 6615A744; piezas del coche en 31CC0 y mallas de pista en 1AD8B0):
 * uv0 = color del vértice (D3DCOLOR), color = z·c120.x, sin niebla. Pantalla c112–115. Atributos genéricos: ranura 0 (posición), 3 (color). */
static const char nat_vs_prof[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float4 aCol, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 o = float4(dot(p, K[0]), dot(p, K[1]), dot(p, K[2]), dot(p, K[3]));\n"
    "  float z = o.z * K[4].x;\n"
    "  vCol = saturate(float4(z, z, z, z));\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = aCol.zyxw;\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "  o.xyz = o.xyz * K[5].xyz + K[6].xyz * o.w;\n"      /* como la traducción: ·c58, /w, +c59 y SC/ZP (los destellos pueden ir a otra superficie) */
    "  float pw = o.w;\n"
    "  gl_Position = float4(o.x * SC.x + SC.y * pw, o.y * SC.z + SC.w * pw, o.z * ZP.x + ZP.y * pw, pw);\n"
    "}\n";
static const uint8_t nat_prof_kmap[15] = { 112, 113, 114, 115, 120, 58, 59, 0, 0, 0, 0, 0, 0, 0, 0 };
/* efectos en pantalla por DrawVerticesUP (llamadores 43780 y 42DD0/34340): mismas cuentas que la traducción del programa del juego,
 * incluido el paso a la pantalla con SC/ZP (como el 2D), para que valga también al dibujar en superficies propias. Atributos genéricos. */
static const char nat_vs_fx1[] =      /* 3A855C90: posición f3 → c112–115, ·c58, /w, +c59; uv0 = UV */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float2 aUV, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 o = float4(dot(p, K[0]), dot(p, K[1]), dot(p, K[2]), dot(p, K[3]));\n"
    "  o.xyz = o.xyz * K[4].xyz + K[5].xyz * o.w;\n"
    "  float pw = o.w;\n"
    "  gl_Position = float4(o.x * SC.x + SC.y * pw, o.y * SC.z + SC.w * pw, o.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = float4(0.0, 0.0, 0.0, 0.0);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_fx1_kmap[15] = { 112, 113, 114, 115, 58, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
static const char nat_vs_fx2[] =      /* 0C99CD25: posición f4 (ya en pantalla): (p + c97)·c98; color, uv0, uv1 tal cual */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float4 aPos, float4 aCol, float2 aUV, float2 aUV1, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 o = (aPos + K[0]) * K[1];\n"
    "  float pw = o.w; if (abs(pw) < 0.000001) pw = 1.0;\n"
    "  gl_Position = float4((o.x * SC.x + SC.y) * pw, (o.y * SC.z + SC.w) * pw, (o.z * ZP.x + ZP.y) * pw, pw);\n"
    "  vCol = saturate(aCol.zyxw);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(aUV1, 0.0, 1.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_fx2_kmap[15] = { 97, 98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
/* reflejo del entorno del coche (fn_00032790, 2 pasadas de 1344 índices; programas F605C2A9 y 5E2A186A): cuentas de la traducción, paso a
 * la pantalla con SC/ZP (la pasada puede ir a una superficie propia). Atributos genéricos: ranura 0 (posición), 9 y 10 (UV). */
static const char nat_vs_env1[] =      /* F605C2A9: uv0 = UV; uv1 = ((z + c96.y)·c96.x, (x + c96.y)·c96.x) */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float2 aUV, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 o = float4(dot(p, K[0]), dot(p, K[1]), dot(p, K[2]), dot(p, K[3]));\n"
    "  o.xyz = o.xyz * K[5].xyz + K[6].xyz * o.w;\n"
    "  float pw = o.w;\n"
    "  gl_Position = float4(o.x * SC.x + SC.y * pw, o.y * SC.z + SC.w * pw, o.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = float4(0.0, 0.0, 0.0, 0.0);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4((aPos.z + K[4].y) * K[4].x, (aPos.x + K[4].y) * K[4].x, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_env1_kmap[15] = { 112, 113, 114, 115, 96, 58, 59, 0, 0, 0, 0, 0, 0, 0, 0 };
static const char nat_vs_env2[] =      /* 5E2A186A: uv0 = UV; uv1 = (u1 + c96.w, v1, 0, 1) */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float2 aUV, float2 aUV1, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 o = float4(dot(p, K[0]), dot(p, K[1]), dot(p, K[2]), dot(p, K[3]));\n"
    "  o.xyz = o.xyz * K[4].xyz + K[6].xyz * o.w;\n"
    "  float pw = o.w;\n"
    "  gl_Position = float4(o.x * SC.x + SC.y * pw, o.y * SC.z + SC.w * pw, o.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = float4(0.0, 0.0, 0.0, 0.0);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(aUV1.x + K[5].w, aUV1.y, 0.0, 1.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_env2_kmap[15] = { 112, 113, 114, 115, 58, 96, 59, 0, 0, 0, 0, 0, 0, 0, 0 };
static const char nat_vs_up3[] =      /* 44D0D7A6 por DrawVerticesUP (llamador 34130): posición → c112–115, ·c58, /w, +c59; color y UV tal cual */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float4 aCol, float2 aUV, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 o = float4(dot(p, K[0]), dot(p, K[1]), dot(p, K[2]), dot(p, K[3]));\n"
    "  o.xyz = o.xyz * K[4].xyz + K[5].xyz * o.w;\n"
    "  float pw = o.w;\n"
    "  gl_Position = float4(o.x * SC.x + SC.y * pw, o.y * SC.z + SC.w * pw, o.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = saturate(aCol.zyxw);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const char nat_vs_up4[] =      /* F8798EE6 (llamador 33340): todo tal cual (posición ya en pantalla) */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float4 aPos, float4 aCol, float2 aUV, float2 aUV1, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 o = aPos;\n"
    "  float pw = o.w; if (abs(pw) < 0.000001) pw = 1.0;\n"
    "  gl_Position = float4((o.x * SC.x + SC.y) * pw, (o.y * SC.z + SC.w) * pw, (o.z * ZP.x + ZP.y) * pw, pw);\n"
    "  vCol = saturate(aCol.zyxw);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(aUV1, 0.0, 1.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_cero_kmap[15] = { 0 };
static const char nat_vs_tira[] =      /* 50538C96 (marcas de derrape, 3BC20): posición f4 → c112–115, ·c58, /w, +c59; color = c96 */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float4 aPos, float4 aNo1, float2 aNo2, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 o = float4(dot(aPos, K[0]), dot(aPos, K[1]), dot(aPos, K[2]), dot(aPos, K[3]));\n"
    "  o.xyz = o.xyz * K[5].xyz + K[6].xyz * o.w;\n"
    "  float pw = o.w;\n"
    "  gl_Position = float4(o.x * SC.x + SC.y * pw, o.y * SC.z + SC.w * pw, o.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = saturate(K[4]);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(0.0, 0.0, 0.0, 0.0);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const uint8_t nat_tira_kmap[15] = { 112, 113, 114, 115, 96, 58, 59, 0, 0, 0, 0, 0, 0, 0, 0 };
/* TRANSFORMACIÓN FIJA de la NV2A (18-nov): con el modo 0x1E94 sin programa (p. ej. 4) la GPU no ejecuta ningún programa de vértices: la
 * posición pasa por la matriz compuesta (0x680, 4 filas: ya incluye la escala del viewport), se divide por w y se suma el desplazamiento
 * del viewport (0xA20); color difuso y coordenadas de textura tal cual. La emulación dibujaba estos dibujos con el último programa cargado
 * (sprites del nitro 42DD0, partículas/chispas 34340…: salían en cualquier sitio). K[0..3] = filas de 0x680, K[4] = 0xA20. */
static const char nat_vs_ff[] =
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float4 aPos, float4 aCol, float4 aUV, float4 aUV1, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 o = float4(dot(aPos, K[0]), dot(aPos, K[1]), dot(aPos, K[2]), dot(aPos, K[3]));\n"
    "  o.xyz = o.xyz + K[4].xyz * o.w;\n"
    "  float pw = o.w;\n"
    "  gl_Position = float4(o.x * SC.x + SC.y * pw, o.y * SC.z + SC.w * pw, o.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = saturate(aCol.zyxw);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = aUV;\n vUv1 = aUV1;\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const char nat_vs_pp[] =      /* 76C3A05F (3DCA0, posproceso): posición ya en pantalla, uv0/uv1 float4 tal cual */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float4 aPos, float4 aUV, float4 aUV1, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 o = aPos;\n"
    "  float pw = o.w; if (abs(pw) < 0.000001) pw = 1.0;\n"
    "  gl_Position = float4((o.x * SC.x + SC.y) * pw, (o.y * SC.z + SC.w) * pw, (o.z * ZP.x + ZP.y) * pw, pw);\n"
    "  vCol = float4(0.0, 0.0, 0.0, 0.0);\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = aUV;\n vUv1 = aUV1;\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
static const char nat_vs_929[] =      /* 929A8D0F (escena 2C30000): posición·K0 + K1, color, color1 = ranura 4 (por defecto), uv0 f2, niebla = 1/w */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float4 aPos, float4 aCol, float2 aUV, float4 aCol1, uniform float4 K[15], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 o = aPos * K[0] + K[1];\n"
    "  float pw = o.w; if (abs(pw) < 0.000001) pw = 1.0;\n"
    "  gl_Position = float4((o.x * SC.x + SC.y) * pw, (o.y * SC.z + SC.w) * pw, (o.z * ZP.x + ZP.y) * pw, pw);\n"
    "  vCol = saturate(aCol.zyxw);\n vCol1 = saturate(aCol1);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(0.0, 0.0, 0.0, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 1.0 / aPos.w;\n"
    "}\n";
static uint8_t nat_929_kmap[15];      /* lo rellena el llamador con las constantes que encontró el analizador (vpa_t.kmap) */
static const char nat_vs_arl[] =      /* 7291F35D (coche deformable, 2 huesos): mismas cuentas que el programa del juego; K con 64 de relleno a cada lado (como VPG_RELL);
                                       * aSkin = flujo 1 como ushort4: índices (x, y) y pesos empaquetados (z = w0 | w1<<8, w = w2 | w3<<8); proyección lineal */
    "float4 out gl_Position : POSITION;\n float4 out vCol : COLOR0;\n float4 out vCol1 : COLOR1;\n"
    "float4 out vUv : TEXCOORD0;\n float4 out vUv1 : TEXCOORD1;\n float4 out vUv2 : TEXCOORD2;\n float4 out vUv3 : TEXCOORD3;\n float out vFog : TEXCOORD4;\n"
    "void main(float3 aPos, float4 aNrm, float4 aSkin, float2 aUV, uniform float4 K[320], uniform float4 SC, uniform float4 ZP) {\n"
    "  float4 p = float4(aPos, 1.0);\n"
    "  float4 bb = floor(aNrm * 255.0 + 0.5); float b1 = floor(bb.y / 8.0); float b2 = floor(bb.z / 64.0);\n"
    "  float xr = bb.x + (bb.y - b1 * 8.0) * 256.0; float yr = b1 + (bb.z - b2 * 64.0) * 32.0; float zr = b2 + bb.w * 4.0;\n"
    "  float3 n = float3((xr - 2048.0 * step(1024.0, xr)) / 1023.0, (yr - 2048.0 * step(1024.0, yr)) / 1023.0, (zr - 1024.0 * step(512.0, zr)) / 511.0);\n"
    "  int i0 = (int)aSkin.x; int i1 = (int)aSkin.y;\n"
    "  float w0 = fmod(aSkin.z, 256.0) / 255.0; float w1 = floor(aSkin.z / 256.0) / 255.0; float w2 = fmod(aSkin.w, 256.0) / 255.0;\n"
    "  float4 r6 = w0 * K[231 + i0] + w1 * K[231 + i1] + w2 * K[228];\n"
    "  float4 r7 = w0 * K[232 + i0] + w1 * K[232 + i1] + w2 * K[229];\n"
    "  float4 r8 = w0 * K[233 + i0] + w1 * K[233 + i1] + w2 * K[230];\n"
    "  float4 r9 = float4(dot(p, r6), dot(p, r7), dot(p, r8), 1.0);\n"
    "  float3 r10 = float3(dot(n, r6.xyz), dot(n, r7.xyz), dot(n, r8.xyz));\n"
    "  float3 r2 = float3(dot(r9, K[180]), dot(r9, K[181]), dot(r9, K[182]));\n"
    "  float4 r0 = float4(dot(r10, K[180].xyz), dot(r10, K[181].xyz), dot(r10, K[182].xyz), 1.0);\n"
    "  float3 r3 = K[172].xyz - r2; r3 = r3 * rsqrt(abs(dot(r3, r3)));\n"
    "  float4 c = float4(dot(r9, K[176]), dot(r9, K[177]), dot(r9, K[178]), dot(r9, K[179]));\n"
    "  float r5w = K[175].w - abs(dot(r0.xyz, r3));\n"
    "  float r5x = r5w * r5w; r5x = r5x * r5x; r5x = r5x * r5w; r5x = r5x * K[175].y + K[175].x;\n"
    "  float4 r11 = float4(dot(r0, K[160]), dot(r0, K[161]), dot(r0, K[162]), dot(r0, K[163]));\n"
    "  float r4w = dot(r3, r0.xyz); float3 r4 = r0.xyz + r0.xyz;\n"
    "  float o3 = dot(r11, r0);\n"
    "  c.xyz = c.xyz * K[122].xyz + K[123].xyz * c.w; float pw = c.w;\n"
    "  gl_Position = float4(c.x * SC.x + SC.y * pw, c.y * SC.z + SC.w * pw, c.z * ZP.x + ZP.y * pw, pw);\n"
    "  vCol = saturate(float4(o3, o3, o3, min(r5x, K[175].z)));\n vCol1 = float4(0.0, 0.0, 0.0, 0.0);\n"
    "  vUv = float4(aUV, 0.0, 1.0);\n vUv1 = float4(r4 * r4w - r3, 0.0);\n vUv2 = float4(0.0, 0.0, 0.0, 0.0);\n vUv3 = float4(0.0, 0.0, 0.0, 0.0);\n vFog = 0.0;\n"
    "}\n";
#define NAT_VAR_N 22
static nat_var_t nat_var[NAT_VAR_N] = { { nat_vs_c, "coche", nat_c_kmap, 0x17ED2E70u, 0, 0, { "aPos", "aNrm", "aUV" }, 24, 3, 12, 16, 0 }, { nat_vs_l, "objeto iluminado", nat_l_kmap, 0x0F30E41Du, 0, 0, { "aPos", "aNrm", "aUV" }, 24, 3, 12, 16, 0 },
    { nat_vs_2d, "cuadros 2D", nat_2d_kmap, 0x49376F23u, 0, 0, { "aPos", "aUV", "aCol" }, 20, 3, 8, 16, 0 },
    { nat_vs_cielo, "cielo", nat_cielo_kmap, 0xFBCA2922u, 0, 0, { "aPos", "aNo1", "aNo2" }, 28, 1, 0, 0, 0 },
    { nat_vs_pista_s, "pista", nat_ps_kmap, 0x44D0D7A6u, 0, 0, { "aPos", "aCol", "aUV" }, 28, 3, 16, 20, 0 },
    { nat_vs_pista_n, "pista con niebla", nat_pn_kmap, 0x58551305u, 0, 0, { "aPos", "aCol", "aUV" }, 28, 3, 16, 20, 0 },
    { nat_vs_pista_r, "pista con reflejo", nat_pr_kmap, 0xE863AF61u, 0, 0, { "aPos", "aCol", "aUV" }, 28, 3, 16, 20, 0 },
    { nat_vs_pista_l, "pista iluminada", nat_pl_kmap, 0x26F3EE2Bu, 0, 0, { "aPos", "aNrm", "aUV", "aCol" }, 28, 4, 12, 20, 16 },
    { nat_vs_prof, "color como UV", nat_prof_kmap, 0x6615A744u, 0, 0, { "aPos", "aCol", "aNo1", 0 }, 0, 2, 0, 0, 0, 2, { 0, 3 } },
    { nat_vs_fx1, "efecto UP 3A855C90", nat_fx1_kmap, 0x3A855C90u, 0, 0, { "aPos", "aUV", "aNo1", 0 }, 0, 2, 0, 0, 0, 2, { 0, 9 } },
    { nat_vs_fx2, "efecto UP 0C99CD25", nat_fx2_kmap, 0x0C99CD25u, 0, 0, { "aPos", "aCol", "aUV", "aUV1" }, 0, 4, 0, 0, 0, 4, { 0, 3, 9, 10 } },
    { nat_vs_env1, "reflejo F605C2A9", nat_env1_kmap, 0xF605C2A9u, 0, 0, { "aPos", "aUV", "aNo1", 0 }, 0, 2, 0, 0, 0, 2, { 0, 9 } },
    { nat_vs_env2, "reflejo 5E2A186A", nat_env2_kmap, 0x5E2A186Au, 0, 0, { "aPos", "aUV", "aUV1", 0 }, 0, 3, 0, 0, 0, 3, { 0, 9, 10 } },
    { nat_vs_up3, "UP 44D0D7A6", nat_fx1_kmap, 0x44D0D7A6u, 0, 0, { "aPos", "aCol", "aUV", 0 }, 0, 3, 0, 0, 0, 3, { 0, 3, 9 } },
    { nat_vs_up4, "UP F8798EE6", nat_cero_kmap, 0xF8798EE6u, 0, 0, { "aPos", "aCol", "aUV", "aUV1" }, 0, 4, 0, 0, 0, 4, { 0, 3, 9, 10 } },
    { nat_vs_tira, "marcas de derrape", nat_tira_kmap, 0x50538C96u, 0, 0, { "aPos", "aNo1", "aNo2", 0 }, 28, 1, 0, 0, 0 },
    { nat_vs_ff, "transformación fija", nat_cero_kmap, 0u, 0, 0, { "aPos", "aCol", "aUV", "aUV1" }, 0, 4, 0, 0, 0, 4, { 0, 3, 9, 10 } },
    { nat_vs_pp, "posproceso 76C3A05F", nat_cero_kmap, 0x76C3A05Fu, 0, 0, { "aPos", "aUV", "aUV1", 0 }, 0, 3, 0, 0, 0, 3, { 0, 9, 10 } },
    { nat_vs_929, "efecto 929A8D0F", nat_929_kmap, 0x929A8D0Fu, 0, 0, { "aPos", "aCol", "aUV", "aCol1" }, 0, 4, 0, 0, 0, 4, { 0, 3, 9, 4 } },
    { nat_vs_ff, "fija inmediata (369D0)", nat_cero_kmap, 0u, 0, 0, { "aPos", "aCol", "aUV", "aUV1" }, 28, 4, 0, 0, 0 },
    { nat_vs_arl, "coche deformable 7291F35D", nat_cero_kmap, 0x7291F35Du, 0, 0, { "aPos", "aNrm", "aSkin", "aUV" }, 24, 4, 0, 0, 0 },
    { nat_vs_2d, "cuadros 2D en línea", nat_2d_kmap, 0x49376F23u, 0, 0, { "aPos", "aUV", "aCol", 0 }, 0, 3, 0, 0, 0, 3, { 0, 9, 3 } } };      /* 21: 2D escrito en línea: atributos por ranura (el orden en línea es pos, color, UV) */      /* 19: vértices inmediatos copiados por nat_inm_fin (pos f4, color, UV f2) */
#define NAT_CP_N 256      /* (18-nov) con 32 se llenaba (programas=32) y las combinaciones nuevas fallaban: el dibujo se perdía (chispas) */
typedef struct { fsv_t *f; int var; GLuint prog; GLint lK, lCK, lTS, lFG, lFP, lSC, lZP; int ok; unsigned cv; float cK[15 * 4], cCK[18 * 4], cTS[16], cFG[4], cFP[4], cSC[4], cZP[4]; } nat_cp_t;      /* cv/c*: últimos valores subidos (los uniformes son del programa) */
static nat_cp_t nat_cp[NAT_CP_N]; static int nat_cp_n;
static unsigned nat_c_dib[NAT_VAR_N], nat_c_raro[NAT_VAR_N], nat_c_fallo[NAT_VAR_N];
/* (20-nov) cachés de estado y constantes del dibujo propio siempre activas: +11 % de fotogramas en carrera (A/B en caliente, 4 rondas) */
static unsigned long long nat_t[6];      /* µs por tramo del dibujo propio (estado+programa, texturas, constantes, atributos+dibujo, índices, solo glDrawElements) */
void nat_t_leer(unsigned long long *o) { int i; for (i = 0; i < 5; i++) { o[i] = nat_t[i]; nat_t[i] = 0; } }      /* (19-nov) para GPUPERF */
#define NAT_UNI(p, loc, bit, cache, n, src) do { if ((loc) >= 0 && (!((p)->cv & (bit)) || memcmp((p)->cache, (src), (size_t)(n) * 16u))) { glUniform4fv((loc), (n), (src)); memcpy((p)->cache, (src), (size_t)(n) * 16u); (p)->cv |= (bit); } } while (0)
/* índice máximo de una malla. (20-nov) Sin caché por dirección: el juego reescribe índices en las mismas direcciones y un máximo viejo
 * dejaba el VBO corto (sospechoso del cuelgue del 18-nov con las cachés) */
#if defined(__vita__) && defined(__ARM_NEON)
#include <arm_neon.h>
#endif
static uint32_t nat_max_idx(uint32_t idx, uint32_t n)
{
    const uint16_t *ix = (const uint16_t *)xb_ptr(idx); uint32_t i = 0, mx = 0;
#if defined(__vita__) && defined(__ARM_NEON)
    if (n >= 16u) {      /* (21-nov) NEON: 8 índices por instrucción */
        uint16x8_t m8 = vdupq_n_u16(0); uint16x4_t m4;
        for (; i + 8u <= n; i += 8u) m8 = vmaxq_u16(m8, vld1q_u16(ix + i));
        m4 = vmax_u16(vget_low_u16(m8), vget_high_u16(m8)); m4 = vpmax_u16(m4, m4); m4 = vpmax_u16(m4, m4);
        mx = vget_lane_u16(m4, 0);
    }
#endif
    for (; i < n; i++) if (ix[i] > mx) mx = ix[i];
    return mx;
}
/* (29-nov) CACHÉ DE ÍNDICES en la memoria de la GPU (renderizador propio, parte GPU; docs/decomp/renderizador_cpu.md): por (dirección,
 * número de índices) se guarda una vez el índice máximo y un IBO con los índices. El dibujo ya no recorre los índices (nat_max_idx) ni
 * vitaGL los copia en cada glDrawElements. Validez como la caché de vértices: firma por muestreo, revisada cada fotograma (o uno sí y
 * otro no si es muy estable); se vacía al cambiar de escena. ibc_off.on la desactiva. */
#define IBC_N 4096u
typedef struct { uint32_t idx, n, firma, mx, frf, est, ult; GLuint id; } ibc_t;
static ibc_t *ibc; static int ibc_on = -1; static unsigned ibc_hit, ibc_miss, ibc_cambio, ibc_lleno;
static uint32_t ibc_firma(uint32_t idx, uint32_t n)
{
    const uint16_t *p = (const uint16_t *)xb_ptr(idx); uint32_t paso = n > 64u ? n / 64u : 1u, i, h = 2166136261u ^ n;
    for (i = 0; i < n; i += paso) h = (h ^ p[i]) * 16777619u;
    return (h ^ p[n - 1u]) * 16777619u;
}
/* devuelve el IBO (y el índice máximo en *mx) o 0 si no hay caché: entonces se usan los índices de la memoria del juego */
static GLuint ibc_obtener(uint32_t idx, uint32_t n, uint32_t *mx)
{
    unsigned fr = gl_frames_diag(); uint32_t h, k, f; ibc_t *e = 0;
    if (ibc_on < 0) { SceIoStat st_; ibc_on = sceIoGetstat("ux0:data/burnout3/ibc_off.on", &st_) < 0; if (ibc_on) { ibc = (ibc_t *)calloc(IBC_N, sizeof(ibc_t)); if (!ibc) ibc_on = 0; } boot_log("NATIVO: caché de índices (IBO) %s", ibc_on ? "SÍ" : "no"); }
    { extern int nat_ab_func; extern volatile int nat_ab_modo; if (nat_ab_func == 2 && !nat_ab_modo) return 0; }      /* A/B en la misma carrera (ab.txt = ibc) */
    if (!ibc_on || !n || n > 65535u) return 0;
    {   static uint32_t est_ = 0xFFFFFFFFu; uint32_t e_ = RD32(0x567534);
        if (e_ != est_) { est_ = e_; for (k = 0; k < IBC_N; k++) if (ibc[k].id) { glDeleteBuffers(1, &ibc[k].id); ibc[k].id = 0; ibc[k].idx = 0; } } }
    h = ((idx >> 1) * 2654435761u ^ n * 40503u) % IBC_N;
    for (k = 0; k < 8u; k++) { ibc_t *c = &ibc[(h + k) % IBC_N]; if (c->id && c->idx == idx && c->n == n) { e = c; break; } }
    if (e) {
        e->ult = fr;
        if (e->frf == fr + 1u || (e->est >= 8u && ((fr + (h & 15u)) & 15u) != 0u)) { ibc_hit++; *mx = e->mx; return e->id; }      /* estable: firma cada 16 fotogramas (escalonada) */
        e->frf = fr + 1u; f = ibc_firma(idx, n);
        if (f == e->firma) { if (e->est < 255u) e->est++; ibc_hit++; *mx = e->mx; return e->id; }
        e->est = 0; e->firma = f; e->mx = nat_max_idx(idx, n);
        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, e->id); glBufferData(GL_ELEMENT_ARRAY_BUFFER, (GLsizei)(n * 2u), xb_ptr(idx), GL_STATIC_DRAW);
        ibc_cambio++; *mx = e->mx; return e->id;
    }
    for (k = 0; k < 8u; k++) { ibc_t *c = &ibc[(h + k) % IBC_N]; if (!c->id || c->ult + 120u < fr) { e = c; break; } }      /* libre o sin uso en ~2 s */
    if (!e) { ibc_lleno++; return 0; }
    if (!e->id) glGenBuffers(1, &e->id);
    if (!e->id) return 0;
    e->idx = idx; e->n = n; e->firma = ibc_firma(idx, n); e->mx = nat_max_idx(idx, n); e->frf = fr + 1u; e->est = 0; e->ult = fr;
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, e->id); glBufferData(GL_ELEMENT_ARRAY_BUFFER, (GLsizei)(n * 2u), xb_ptr(idx), GL_STATIC_DRAW);
    ibc_miss++; *mx = e->mx; return e->id;
}

static fsv_t *nat_fsv(const fsc_t *c)
{
    uint32_t cl = fsc_hash(c); int i; fsv_t *f;
    for (i = 0; i < fsv_n; i++) if (fsv[i].clave == cl) return fsv[i].ok ? &fsv[i] : 0;
    if (fsv_n >= FSV_N) return 0;
    f = &fsv[fsv_n++]; memset(f, 0, sizeof *f); f->clave = cl;
    {   char *src = (char *)malloc(20000); int ln;
        if (!src) return 0;
        ln = fs_gen(src, 20000, c);
        if (ln) f->fs = vpg_compilar(GL_CG_FRAGMENT_SHADER_EXT, src, "fragmento (nativo)");
        f->ok = f->fs != 0; free(src);
        boot_log("NATIVO: fragmento %08X ctl=%X stg=%X ci0=%X: %s", cl, c->ctl, c->stg, c->ci[0], f->ok ? "OK" : "FALLO"); }
    return f->ok ? f : 0;
}

static nat_cp_t *nat_var_prog(int var, fsv_t *f)
{
    int i; nat_cp_t *p; GLint ok = 0; nat_var_t *v = &nat_var[var];
    if (!v->ok) { v->vs = vpg_compilar(GL_CG_VERTEX_SHADER_EXT, v->src, v->nombre); v->ok = v->vs ? 1 : -1; boot_log("NATIVO: sombreador %s %s", v->nombre, v->vs ? "listo" : "FALLO"); }
    if (v->ok < 0) return 0;
    {   static int16_t ind_[512]; static int ini_; unsigned h_ = (unsigned)((((uintptr_t)f >> 4) * 2654435761u) ^ (unsigned)var * 40503u) & 511u, k_;
        if (!ini_) { memset(ind_, 0xFF, sizeof ind_); ini_ = 1; }
        for (k_ = 0; k_ < 512u; k_++) { int j_ = ind_[(h_ + k_) & 511u]; if (j_ < 0) break; if (nat_cp[j_].f == f && nat_cp[j_].var == var) return nat_cp[j_].ok ? &nat_cp[j_] : 0; }      /* índice por (fragmento, variante) */
        if (nat_cp_n >= NAT_CP_N) { static int nl_; if (nl_++ < 4) boot_log("NATIVO: caché de programas llena (%d)", NAT_CP_N); return 0; }
        for (k_ = 0; k_ < 512u; k_++) if (ind_[(h_ + k_) & 511u] < 0) { ind_[(h_ + k_) & 511u] = (int16_t)nat_cp_n; break; } }
    (void)i;
    p = &nat_cp[nat_cp_n++]; memset(p, 0, sizeof *p); p->f = f; p->var = var;
    p->prog = glCreateProgram(); glAttachShader(p->prog, v->vs); glAttachShader(p->prog, f->fs);
    glBindAttribLocation(p->prog, 0, v->at[0]); glBindAttribLocation(p->prog, 1, v->at[1]); glBindAttribLocation(p->prog, 2, v->at[2]); if (v->at[3]) glBindAttribLocation(p->prog, 3, v->at[3]);      /* antes, el 2D enlazaba «aUV» al 2 (el color): UV y color cruzados */
    glLinkProgram(p->prog); glGetProgramiv(p->prog, GL_LINK_STATUS, &ok);
    if (!ok) { boot_log("NATIVO: no enlaza %s con el fragmento %08X", v->nombre, f->clave); return 0; }
    p->lK = glGetUniformLocation(p->prog, "K"); p->lCK = glGetUniformLocation(p->prog, "CK"); p->lTS = glGetUniformLocation(p->prog, "TS");
    p->lFG = glGetUniformLocation(p->prog, "FG"); p->lFP = glGetUniformLocation(p->prog, "FP");
    p->lSC = glGetUniformLocation(p->prog, "SC"); p->lZP = glGetUniformLocation(p->prog, "ZP");
    gl_ligar_muestreadores(p->prog);
    p->ok = 1;
    return p;
}

/* paso a la pantalla de las coordenadas de la NV2A (SC) y de la profundidad (ZP), como la emulación (gpu_vp_dibujar) */
static void nat_sc_zp(float *sc, float *zp)
{
    float ancho = (float)GL_ANCHO, lx = -(960.f - ancho) / 2.f * 640.f / ancho, rx = 640.f - lx; int dz = (int)(R(0x30C) & 1u);
    sc[0] = 2.f / (rx - lx); sc[1] = -2.f * lx / (rx - lx) - 1.f; sc[2] = -2.f / (float)GL_ALTO; sc[3] = 1.f + 2.f * (float)GL_Y0 / (float)GL_ALTO;
    if (gl_rt_act) { sc[0] = 2.f / (float)gl_rt_act->w; sc[1] = -1.f; sc[2] = -2.f / (float)gl_rt_act->h; sc[3] = 1.f; }
    zp[0] = dz ? 2.f / 16777215.f : 0.f; zp[1] = dz ? -1.f : 0.f; zp[2] = zp[3] = 0.f;
}
#ifdef __vita__
extern int xk_gp_on; extern unsigned long long sceKernelGetProcessTimeWide(void);
#define NPNOW() (xk_gp_on > 0 ? sceKernelGetProcessTimeWide() : 0ull)      /* (19-nov) tramos del dibujo propio solo con gpu_perf.on */
#else
#define NPNOW() PNOW()
#endif
static void nat_var_ejecutar(const nat_reg_t *r, int var)
{
    const nat_var_t *v = &nat_var[var];
    uint32_t i, mx = 0, off = 0; GLuint vbo, ibo = 0; const uint16_t *ix; fsc_t fc; fsv_t *f; nat_cp_t *p; unsigned se, es;
    float kd[15 * 4], ts[16], ck[18 * 4], fg[4], fp[4];
    uint32_t paso = v->ngen ? (R(0x1760) >> 8) : v->paso;      /* genéricos: paso de la ranura 0 de la NV2A */
    if (!r->nidx || r->nidx > 65535u || !r->vb || !r->idx || (!v->ngen && r->paso != v->paso) || paso < 12u || paso > 64u) { nat_n_mal++; return; }
    if (!(nat_c_dib[var] & 15u) && vpg_hash(R(0x1EA0)) != v->hash) nat_c_raro[var]++;      /* 1 de cada 16: el juego puso otro programa de vértices (se dibuja igual: contarlo) */
    {   unsigned long long q0 = NPNOW(), q1, q2, q3, q4;
    nv_sub = 201; fsc_leer(&fc);
    if (!(f = nat_fsv(&fc)) || !(p = nat_var_prog(var, f))) { nat_c_fallo[var]++; return; }
    bat_flush(); gl_vaciar(); gl_destino();
    ix = (const uint16_t *)xb_ptr(r->idx);
    q1 = NPNOW(); nv_sub = 202; ibo = ibc_obtener(r->idx, r->nidx, &mx); if (!ibo) mx = nat_max_idx(r->idx, r->nidx);
    vbo = vbc_obtener(r->vb, (mx + 1u) * paso, &off);
    if (!vbo) { nat_n_mal++; return; }
    q2 = NPNOW(); nat_t[4] += q2 - q1; nat_t[0] += q1 - q0;
    se = fsc_etapas(&fc); nv_sub = 203;
    for (es = 0; es < 4; es++) { ts[4 * es] = ts[4 * es + 1] = 1.f; ts[4 * es + 2] = ts[4 * es + 3] = 0.f; }
    for (es = 0; es < 4; es++) if (se >> es & 1u) { gl_tex_t *e = gl_ligar_etapa((int)es); if (e && e->lineal) { ts[4 * es] = 1.f / (float)e->w; ts[4 * es + 1] = 1.f / (float)e->h; } if (e && e->volteada) ts[4 * es + 2] = 1.f; }
    q3 = NPNOW(); nat_t[1] += q3 - q2;
    nv_sub = 204; fs_const(ck, fg, fp);
    for (i = 0; i < 15; i++) memcpy(kd + 4 * i, nv.k[v->kmap[i]].v, 16);
    if (nat_tinte > 0) { for (i = 0; i < 16; i++) { ck[4 * i] = 1.f; } }      /* prueba: C0/C1 de las etapas en rojo */
    gl_usar_prog(p->prog);
    NAT_UNI(p, p->lK, 1u, cK, 15, kd); NAT_UNI(p, p->lCK, 2u, cCK, 18, ck); NAT_UNI(p, p->lTS, 4u, cTS, 4, ts); NAT_UNI(p, p->lFG, 8u, cFG, 1, fg); NAT_UNI(p, p->lFP, 16u, cFP, 1, fp);
    if (p->lSC >= 0) { float sc[4], zp[4]; nat_sc_zp(sc, zp); NAT_UNI(p, p->lSC, 32u, cSC, 1, sc); NAT_UNI(p, p->lZP, 64u, cZP, 1, zp); }      /* variantes con paso a pantalla como la traducción */
    q4 = NPNOW(); nat_t[2] += q4 - q3;
    nv_sub = 205; nat_atributos(v->natr);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    if (v->ngen) {      /* atributos genéricos: formato, tamaño y desplazamiento desde los registros de la NV2A (0x1760 formato, 0x1720 dirección) */
        uint32_t b0 = R(0x1720) & NV_RAM, g;
        for (g = 0; g < v->ngen; g++) { uint32_t k = v->sl[g], fm = R(0x1760 + 4u * k), t = fm & 15u, sz = (fm >> 4) & 15u, d = (R(0x1720 + 4u * k) & NV_RAM) - b0;
            if (!sz) { nat_attr_def(g, k); continue; }      /* ranura sin datos: valor por defecto de la NV2A, como la emulación */
            if ((fm >> 8) != paso || d >= paso || (t != 2u && t != 0u && t != 4u) || sz > 4u) { nat_c_fallo[var]++; nat_restaurar(); return; }
            glVertexAttribPointer(g, (GLint)sz, t == 2u ? GL_FLOAT : GL_UNSIGNED_BYTE, t == 2u ? GL_FALSE : GL_TRUE, (GLsizei)paso, (const void *)(uintptr_t)(off + d)); }
    } else {
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, (GLsizei)v->paso, (const void *)(uintptr_t)(off + 0u));
    if (v->natr > 1) { glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, GL_TRUE, (GLsizei)v->paso, (const void *)(uintptr_t)(off + v->o1));
        glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, (GLsizei)v->paso, (const void *)(uintptr_t)(off + v->o2)); }
    if (v->natr > 3) glVertexAttribPointer(3, 4, GL_UNSIGNED_BYTE, GL_TRUE, (GLsizei)v->paso, (const void *)(uintptr_t)(off + v->o3));
    }
    (void)nat_estado();      /* la prueba alfa la hace el fragmento (fs_gen) */
    {   unsigned long long q5 = NPNOW(); nv_sub = 206;
    if (ibo) { glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ibo); glDrawElements(nat_prim(r->prim) ? nat_prim(r->prim) : GL_TRIANGLE_STRIP, (GLsizei)r->nidx, GL_UNSIGNED_SHORT, (const void *)0); glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0); }
    else glDrawElements(nat_prim(r->prim) ? nat_prim(r->prim) : GL_TRIANGLE_STRIP, (GLsizei)r->nidx, GL_UNSIGNED_SHORT, ix);
    q5 = NPNOW() - q5; nat_t[5] += q5; nat_t[3] += NPNOW() - q4 - q5; } }
    nv_sub = 207; nat_restaurar();
    nat_c_dib[var]++;
    {   static unsigned long long t_[NAT_VAR_N]; static unsigned nq_; unsigned long long a_ = (++nq_ & 255u) ? 0ull : sceKernelGetProcessTimeWide();      /* 20-nov: la hora solo cada 256 dibujos */
        if (a_ && a_ - t_[var] > 10000000ull) { t_[var] = a_; boot_log("NATIVO/10s: %s dibujos=%u otro_programa(1/16)=%u fallos=%u programas=%d (ult: nidx=%u ctl=%X stg=%X)", v->nombre, nat_c_dib[var], nat_c_raro[var], nat_c_fallo[var], nat_cp_n, r->nidx, fc.ctl, fc.stg); if (!var) { boot_log("IBC/10s aciertos=%u nuevos=%u cambios=%u lleno=%u", ibc_hit, ibc_miss, ibc_cambio, ibc_lleno); ibc_hit = ibc_miss = ibc_cambio = ibc_lleno = 0; boot_log("NATIVO/10s tramos (ms, todas las variantes): estado+programa %llu, texturas %llu, constantes %llu, atributos+estado %llu, glDrawElements %llu, índices+VBO %llu", nat_t[0] / 1000ull, nat_t[1] / 1000ull, nat_t[2] / 1000ull, nat_t[3] / 1000ull, nat_t[5] / 1000ull, nat_t[4] / 1000ull); memset(nat_t, 0, sizeof nat_t); } nat_c_dib[var] = nat_c_raro[var] = nat_c_fallo[var] = 0; } }
}

/* cuadros 2D: vértices copiados en nat_vbuf (no indexados); listas de cuadros (8) → triángulos */
static uint16_t nat_q_ix[4096 / 4 * 6]; static int nat_q_ix_ok;
static unsigned nat_ff_mot[4];      /* DIAG motivos de fallo de la transformación fija: 0 programa, 1 paso, 2 tipo, 3 fragmento */
static void nat_up_dibujar(const nat_reg_t *r, const uint8_t *d);
static void nat_arl_dibujar(const nat_reg_t *r);
static void nat_up_ejecutar(const nat_reg_t *r) { if (r->mat_tipo == 20u) { nat_arl_dibujar(r); return; } nat_up_dibujar(r, nat_vbuf + r->vb); }
/* transformación fija con vértices en línea (desde gpu_vp_dibujar, modo 0): mismo camino que el UP genérico */
static void nat_ff_inline(const uint32_t *pal, uint32_t n, uint32_t paso, uint32_t prim)
{
    nat_reg_t r2; memset(&r2, 0, sizeof r2); r2.tipo = NAT_UP; r2.nidx = n; r2.prim = prim; r2.paso = paso; r2.mat_tipo = 16u;
    nat_up_dibujar(&r2, (const uint8_t *)pal);
}
void nat_ff_inline_ext(const uint32_t *pal, uint32_t n, uint32_t paso, uint32_t prim) { nat_ff_inline(pal, n, paso, prim); }
/* (18-nov) variantes nativas para programas que el juego manda con vértices en línea (17 = 76C3A05F, 18 = 929A8D0F); km = constantes del programa */
void nat_var_inline_ext(int var, const uint32_t *pal, uint32_t n, uint32_t paso, uint32_t prim, const uint16_t *km, int nk)
{
    nat_reg_t r2; int i; memset(&r2, 0, sizeof r2); r2.tipo = NAT_UP; r2.nidx = n; r2.prim = prim; r2.paso = paso; r2.mat_tipo = (uint32_t)var;
    if (var == 18) { for (i = 0; i < 15; i++) nat_929_kmap[i] = (uint8_t)(i < nk ? km[i] : 0);
        { static int nl_; if (!nl_++) boot_log("NATIVO: 929A8D0F constantes K0=c%u K1=c%u", nat_929_kmap[0], nat_929_kmap[1]); } }
    nat_up_dibujar(&r2, (const uint8_t *)pal);
}
static struct { int activo; unsigned gen; uint32_t paso, mat_tipo, n, cap, fmt[16]; uint8_t *v; } ffl; static int ffl_en; static unsigned ffl_ap, ffl_dib;
static int nat_ffl_on(void) { extern int nat_ab_func; extern volatile int nat_ab_modo; static int v_ = -1; if (v_ < 0) { SceIoStat st_; v_ = sceIoGetstat("ux0:data/burnout3/ffl_off.on", &st_) < 0; boot_log("NATIVO: lote de la transformación fija en línea %s", v_ ? "SÍ" : "no"); } if (nat_ab_func == 7) return nat_ab_modo; return v_; }
static void nat_ffl_vaciar(void)
{
    nat_reg_t r2;
    if (!ffl.activo || ffl_en) return;
    ffl.activo = 0;
    if (!ffl.n) return;
    memset(&r2, 0, sizeof r2); r2.tipo = NAT_UP; r2.nidx = ffl.n; r2.prim = 5u; r2.paso = ffl.paso; r2.mat_tipo = ffl.mat_tipo;
    {   uint32_t sv_[16], k_;      /* (4-dic) se pinta con los formatos de vértice con que se llenó (los del modo inmediato pueden estar ya restaurados) */
        for (k_ = 0; k_ < 16; k_++) { sv_[k_] = R(0x1760 + 4u * k_); R(0x1760 + 4u * k_) = ffl.fmt[k_]; }
        ffl_en = 1; nat_up_dibujar(&r2, ffl.v); ffl_en = 0;
        for (k_ = 0; k_ < 16; k_++) R(0x1760 + 4u * k_) = sv_[k_]; }
    ffl_dib++; ffl.n = 0;
    {   static unsigned long long t_; unsigned long long a_ = nat_reloj_lento(); if (a_ - t_ > 10000000ull) { t_ = a_; boot_log("FFL/10s dibujos agrupados=%u en %u lotes", ffl_ap, ffl_dib); ffl_ap = ffl_dib = 0; } }
}
/* (3-dic) 2D panorámico como el port de PS2: el juego pinta 640x480 anamórfico y GL lo estira a 16:9; el 2D en pantalla
 * conserva sus proporciones y se ancla a su borde (izquierda/centro/derecha según el centro de cada dibujo); lo que cruza
 * la pantalla entera se alarga. Sin efecto en superficies de render ni con cuatro_tres.on. panoramico_2d_off.on lo quita. */
/* piezas del fotograma anterior agrupadas por contacto (texto con sus flechas, barra llena sobre la vacía, marco y contenido):
 * cada grupo se ancla como un todo; una pieza nueva toma el desplazamiento de la pieza anterior que contiene su centro */
#define PZ_N 768
typedef struct { float x0, x1, y0, y1, off; } pz_t;
static pz_t pz_act[PZ_N], pz_ant[PZ_N]; static int pz_na, pz_nb; static unsigned pz_fot = 0xFFFFFFFFu;
static float pz_clasif(float x0, float x1, float ext) { float c = (x0 + x1) * .5f; return c < 640.f / 3.f ? 0.f : c > 1280.f / 3.f ? 2.f * ext : ext; }
static void pz_cerrar(float ext)
{
    static int pa_[PZ_N]; int i, j, n = pz_na;
    for (i = 0; i < n; i++) pa_[i] = i;
    for (i = 0; i < n; i++) for (j = i + 1; j < n; j++) {
        const pz_t *a = &pz_act[i], *b = &pz_act[j]; int ra, rb;
        {   float ha = a->y1 - a->y0, hb = b->y1 - b->y0, sv = (a->y1 < b->y1 ? a->y1 : b->y1) - (a->y0 > b->y0 ? a->y0 : b->y0), hm = ha < hb ? ha : hb,
                  hM = ha > hb ? ha : hb, g; int linea = sv >= .6f * hm && hM <= 1.4f * hm;      /* misma línea de texto (palabras, trozos de un texto largo) */
            if (ha > 40.f || hb > 40.f) continue;      /* solo enlazan piezas bajas (texto, flechas, barras): los marcos y paneles no */
            if (!linea && (a->x1 - a->x0 > 260.f || b->x1 - b->x0 > 260.f)) continue;
            g = linea ? 28.f : 12.f;
            if (a->x0 > b->x1 + g || b->x0 > a->x1 + g || a->y0 > b->y1 + 6.f || b->y0 > a->y1 + 6.f) continue; }
        for (ra = i; pa_[ra] != ra; ra = pa_[ra]) ; for (rb = j; pa_[rb] != rb; rb = pa_[rb]) ; if (ra != rb) pa_[rb] = ra; }
    for (i = 0; i < n; i++) { int r; for (r = i; pa_[r] != r; r = pa_[r]) ; pa_[i] = r; }
    for (i = 0; i < n; i++) if (pa_[i] == i) { float x0 = 1e9f, x1 = -1e9f; for (j = 0; j < n; j++) if (pa_[j] == i) { if (pz_act[j].x0 < x0) x0 = pz_act[j].x0; if (pz_act[j].x1 > x1) x1 = pz_act[j].x1; }
        pz_act[i].off = pz_clasif(x0, x1, ext); }
    for (i = 0; i < n; i++) { pz_ant[i] = pz_act[i]; pz_ant[i].off = pz_act[pa_[i]].off; }
    pz_nb = n; pz_na = 0;
}
static float pz_off(float x0, float x1, float y0, float y1, float ext)
{
    float cx = (x0 + x1) * .5f, cy = (y0 + y1) * .5f, mejor = 1e18f, off = pz_clasif(x0, x1, ext); int i;
    if (pz_na < PZ_N) { pz_t *p = &pz_act[pz_na++]; p->x0 = x0; p->x1 = x1; p->y0 = y0; p->y1 = y1; }
    for (i = 0; i < pz_nb; i++) { const pz_t *p = &pz_ant[i]; float ar;
        if (cx < p->x0 || cx > p->x1 || cy < p->y0 || cy > p->y1) continue;
        ar = (p->x1 - p->x0) * (p->y1 - p->y0); if (ar < mejor) { mejor = ar; off = p->off; } }
    return off;
}
static const uint8_t *nat_pano(const uint8_t *d, uint32_t n, uint32_t paso, uint32_t prim)
{
    static int on_ = -1; static uint8_t *cp_; static size_t cap_; float W, ext, k; uint32_t u, nu, tam, a, b;
    if (on_ < 0) { SceIoStat st_; on_ = sceIoGetstat("ux0:data/burnout3/panoramico_2d_off.on", &st_) < 0; boot_log("NATIVO: 2D panorámico anclado a los bordes %s", on_ ? "sí" : "no (panoramico_2d_off.on)"); }
    if (!on_ || gl_rt_act || GL_ANCHO != 960 || !n || paso < 8u) return d;
    if ((size_t)n * paso > cap_) { uint8_t *nb = (uint8_t *)realloc(cp_, (size_t)n * paso + 4096u); if (!nb) return d; cp_ = nb; cap_ = (size_t)n * paso + 4096u; }
    memcpy(cp_, d, (size_t)n * paso);
    W = 960.f * (float)(480 - 2 * GL_Y0) / 544.f; ext = (W - 640.f) / 2.f; k = 640.f / W;
    {   static int m43_ = -1; if (m43_ < 0) { SceIoStat st_; m43_ = sceIoGetstat("ux0:data/burnout3/menus_4_3.on", &st_) >= 0; }
        /* (4-dic) menús como la Xbox en 16:9: el 2D de 640 se estira a todo el ancho (anamórfico), igual que en la consola; menus_4_3.on vuelve
         * al bloque 4:3 centrado con los bordes alargados */
        if (!m43_ && RD32(0x567534u) != 0x567560u) return d; }
    if (RD32(0x567534u) != 0x567560u) {      /* menús y cargas (como el front end de PS2): la imagen 4:3 entera centrada, sin romper la composición;
                                               * solo lo que toca un borde (bandas, líneas, fondos) se alarga hasta ese borde */
        /* (4-dic) solo se anclan los vértices que están EN el borde (y lo que sobresale de un fondo que empieza en el borde,
         * como el de 656 de ancho); lo que entra o sale por un lado (el carrusel de textos de abajo, una tira más ancha que la
         * pantalla que se desplaza) se mueve entero: antes se aplastaba contra el borde y no se veía */
        uint32_t g, gt = (prim == 8u && !(n & 3u)) ? 4u : n, q;      /* cuadros sueltos (letras): cada uno por su cuenta */
        for (g = 0; g < n; g += gt) { float x0 = 1e9f, x1 = -1e9f; int a0, a1;
            for (q = g; q < g + gt; q++) { float x; memcpy(&x, cp_ + (size_t)q * paso, 4); if (x < x0) x0 = x; if (x > x1) x1 = x; }
            int letra = gt == 4u && n > 4u && x1 - x0 < 64.f;      /* letra de un texto (el carrusel la recorta justo en 0/640): se mueve entera */
            a0 = x0 >= -.5f && x0 <= .5f; a1 = x1 >= 639.5f && x1 <= 640.5f;
            for (q = g; q < g + gt; q++) { float x; uint8_t *v = cp_ + (size_t)q * paso; memcpy(&x, v, 4);
                x = letra ? x + ext : (x >= -.5f && x <= .5f) ? 0.f : (x >= 639.5f && x <= 640.5f) ? W : (x > 640.5f && a0) ? W : (x < -.5f && a1) ? 0.f : x + ext;
                x *= k; memcpy(v, &x, 4); } }
        return cp_;
    }
    if (pz_fot != gl_frames) { pz_fot = gl_frames; pz_cerrar(ext); }
    tam = prim == 8u ? 4u : prim == 5u ? 3u : n; nu = n / tam; if (!nu) { nu = 1; tam = n; }
    /* grupos: piezas seguidas que se tocan (letras de un texto, piezas de un marco) se anclan juntas; las sueltas (flechas) por separado */
    for (a = 0; a < nu; a = b) {
        float x0 = 1e9f, x1 = -1e9f, y0 = 1e9f, y1 = -1e9f, off, c; uint32_t q;
        for (b = a; b < nu; b++) {
            float ux0 = 1e9f, ux1 = -1e9f, uy0 = 1e9f, uy1 = -1e9f;
            for (q = 0; q < tam; q++) { float x, y; const uint8_t *v = cp_ + (size_t)(b * tam + q) * paso; memcpy(&x, v, 4); memcpy(&y, v + 4, 4);
                if (x < ux0) ux0 = x; if (x > ux1) ux1 = x; if (y < uy0) uy0 = y; if (y > uy1) uy1 = y; }
            if (b > a && (ux0 > x1 + 16.f || ux1 < x0 - 16.f || uy0 > y1 + 8.f || uy1 < y0 - 8.f)) break;
            if (ux0 < x0) x0 = ux0; if (ux1 > x1) x1 = ux1; if (uy0 < y0) y0 = uy0; if (uy1 > y1) y1 = uy1;
        }
        if (x0 <= 1.f && x1 >= 639.f) continue;      /* banda de lado a lado: se alarga como el 3D */
        off = pz_off(x0, x1, y0, y1, ext); (void)c;
        for (q = a * tam; q < (b == nu ? n : b * tam); q++) { float x; uint8_t *v = cp_ + (size_t)q * paso; memcpy(&x, v, 4); x = (x + off) * k; memcpy(v, &x, 4); }
    }
    return cp_;
}
static void nat_up_dibujar(const nat_reg_t *r, const uint8_t *d)
{
    const int var = (r->mat_tipo && r->mat_tipo != 15u && r->mat_tipo != 19u && (R(0x1E94) & 3u) != 2u && nat_ff_activa()) ? 16 : r->mat_tipo ? (int)r->mat_tipo : 2;      /* GPU en transformación fija: el programa anotado no se ejecuta */
    { extern uint32_t gp_vh; gp_vh = 0xA0000000u | (uint32_t)var; }      /*DIAG*/
    if (!ffl_en) {      /* (30-nov) LOTE de la transformación fija en línea: tiras y cuadros seguidos con el mismo estado → una lista de triángulos */
        if (var == 16 && nat_ffl_on() && (r->prim == 5u || r->prim == 6u || r->prim == 8u) && r->nidx >= 3u && r->nidx <= 1024u && r->paso >= 8u && r->paso <= 64u) {
            uint32_t add = r->prim == 6u ? (r->nidx - 2u) * 3u : r->prim == 8u ? r->nidx / 4u * 6u : r->nidx - r->nidx % 3u, q, ps = r->paso; uint8_t *o;
            {   uint32_t k_; int fd_ = 0; for (k_ = 0; k_ < 16; k_++) if (R(0x1760 + 4u * k_) != ffl.fmt[k_]) { fd_ = 1; break; }
                if (ffl.activo && (ffl.gen != nv_gen_est || ffl.paso != ps || ffl.mat_tipo != r->mat_tipo || fd_ || ffl.n + add > 4092u)) nat_ffl_vaciar();
                if (!ffl.activo) { ffl.activo = 1; ffl.gen = nv_gen_est; ffl.paso = ps; ffl.mat_tipo = r->mat_tipo; ffl.n = 0; for (k_ = 0; k_ < 16; k_++) ffl.fmt[k_] = R(0x1760 + 4u * k_); } }
            if ((ffl.n + add) * ps > ffl.cap) { uint32_t nc = (ffl.n + add) * ps + 64u * 1024u; uint8_t *nb = (uint8_t *)realloc(ffl.v, nc); if (!nb) { nat_ffl_vaciar(); goto ffl_normal; } ffl.v = nb; ffl.cap = nc; }
            o = ffl.v + (size_t)ffl.n * ps;
            if (r->prim == 6u) { for (q = 0; q + 2u < r->nidx; q++) { uint32_t a0 = q & 1u ? q + 1u : q, a1 = q & 1u ? q : q + 1u;      /* orden de GL en las tiras: los impares, con los dos primeros cambiados */
                    memcpy(o, d + a0 * ps, ps); memcpy(o + ps, d + a1 * ps, ps); memcpy(o + 2u * ps, d + (q + 2u) * ps, ps); o += 3u * ps; } }
            else if (r->prim == 8u) { for (q = 0; q + 3u < r->nidx; q += 4u) { const uint8_t *b = d + q * ps; memcpy(o, b, ps); memcpy(o + ps, b + ps, ps); memcpy(o + 2u * ps, b + 2u * ps, ps); memcpy(o + 3u * ps, b, ps); memcpy(o + 4u * ps, b + 2u * ps, ps); memcpy(o + 5u * ps, b + 3u * ps, ps); o += 6u * ps; } }
            else memcpy(o, d, (size_t)add * ps);
            ffl.n += add; ffl_ap++; return;
        }
        ffl_normal:
        nat_ffl_vaciar();
    }
    const nat_var_t *v = &nat_var[var < NAT_VAR_N ? var : 2];
    uint32_t i, n = r->nidx; fsc_t fc; fsv_t *f; nat_cp_t *p; unsigned se, es;
    float kd[15 * 4], ts[16], ck[18 * 4], fg[4], fp[4], sc[4], zp[4];
    if (!n || n > (var == 15 ? 3u * 4096u : 4096u)) { nat_n_mal++; return; }
    if (var != 15 && var != 19 && (!gl_objetivo_ok() || gl_dual)) {      /* (18-nov) también la 16: el 2D de los menús va a superficies que la emulación pinta por CPU */      /* destino que la emulación no dibuja con GL (superficie propia del juego, p. ej. la prueba de los destellos
                                                              * de 34130): se le da el dibujo en línea tal cual, como si viniera del búfer, y sigue su camino (CPU) */
        uint32_t *sp = nv.palabras, sn = nv.np, sc = nv.cap, spr = nv.prim;
        bat_flush();
        nv.palabras = (uint32_t *)(uintptr_t)d; nv.np = n * r->paso / 4u; nv.cap = nv.np; nv.prim = r->prim;
        dibujar_en_linea();
        nv.palabras = sp; nv.np = sn; nv.cap = sc; nv.prim = spr;
        nat_c_raro[var]++; return; }
    fsc_leer(&fc);
    if (!(f = nat_fsv(&fc)) || !(p = nat_var_prog(var, f))) { nat_c_fallo[var]++; nat_ff_mot[0] += var == 16; if (var == 16 && !f) nat_ff_mot[3]++; return; }
    bat_flush(); gl_vaciar(); gl_destino();
    se = fsc_etapas(&fc);
    for (es = 0; es < 4; es++) { ts[4 * es] = ts[4 * es + 1] = 1.f; ts[4 * es + 2] = ts[4 * es + 3] = 0.f; }
    for (es = 0; es < 4; es++) if (se >> es & 1u) { gl_tex_t *e = gl_ligar_etapa((int)es); if (e && e->lineal) { ts[4 * es] = 1.f / (float)e->w; ts[4 * es + 1] = 1.f / (float)e->h; } if (e && e->volteada) ts[4 * es + 2] = 1.f; }
    fs_const(ck, fg, fp);
    for (i = 0; i < 15; i++) memcpy(kd + 4 * i, nv.k[v->kmap[i]].v, 16);
    if (var == 16 || var == 19) { for (i = 0; i < 16; i++) { uint32_t u_ = R(0x680 + 4u * i); memcpy(kd + i, &u_, 4); } for (i = 0; i < 4; i++) { uint32_t u_ = R(0xA20 + 4u * i); memcpy(kd + 16 + i, &u_, 4); } }      /* matriz compuesta y desplazamiento del viewport */
    nat_sc_zp(sc, zp);
    if (var == 2 || var == 21) d = nat_pano(d, n, var == 2 ? 20u : r->paso, r->prim);
    if (var == 13 || var == 9) { zp[0] = (R(0x30C) & 1u) ? 2.f / 16777215.f : 2e-3f / 16777215.f; zp[1] = -1.f; }      /* sin prueba de profundidad: plano lejano ×1000 (la emulación solo recorta el cercano; el sol va casi en el lejano y desaparecía) */      /* (18-nov) z real también sin prueba de profundidad: la NV2A recorta contra 0 <= z <= w; con z = 0 la GPU recortaba en w = 0 y el sol de 34130 salía al infinito (imagen quemada) */
    gl_usar_prog(p->prog);
    glUniform4fv(p->lK, 15, kd); glUniform4fv(p->lCK, 18, ck); glUniform4fv(p->lTS, 4, ts); glUniform4fv(p->lFG, 1, fg); glUniform4fv(p->lFP, 1, fp);
    glUniform4fv(p->lSC, 1, sc); glUniform4fv(p->lZP, 1, zp); p->cv = 0;      /* subidos sin la caché de NAT_UNI: invalidarla */
    glBindBuffer(GL_ARRAY_BUFFER, 0);
    if (var == 15) { nat_atributos(1); glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 28, d); }
    else if (var == 19) { nat_atributos(4); glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 28, d); glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, GL_TRUE, 28, d + 16);
        glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, 28, d + 20); glVertexAttribPointer(3, 2, GL_FLOAT, GL_FALSE, 28, d + 20); }      /* fija inmediata: color D3DCOLOR (el sombreador hace .zyxw), UV1 = UV */      /* marcas de derrape: posición f4 (color y UV no los lee el programa) */
    else if (var == 2) { nat_atributos(3);
    glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 20, d);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 20, d + 8);
    glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, GL_TRUE, 20, d + 16);
    } else {      /* genéricos: en los vértices en línea cada ranura activa ocupa sus palabras en orden (como la emulación, palabras_attr) */
        uint32_t offk[16], o = 0, k, g; fmt_attr fa[16];
        for (k = 0; k < 16; k++) { uint32_t fm = R(0x1760 + 4u * k); fa[k].tipo = fm & 15u; fa[k].tam = (fm >> 4) & 15u; offk[k] = o; if (fa[k].tam) o += 4u * (uint32_t)palabras_attr(&fa[k]); }
        if (o != r->paso) { nat_c_fallo[var]++; nat_ff_mot[1] += var == 16; if (var == 16 && nat_ff_mot[1] < 4) boot_log("FFDIAG paso: formatos=%u registro=%u", o, r->paso); return; }
        nat_atributos(v->ngen);
        for (g = 0; g < v->ngen; g++) { uint32_t t; k = v->sl[g]; t = fa[k].tipo;
            if (!fa[k].tam) { nat_attr_def(g, k); continue; }      /* ranura sin datos: valor por defecto de la NV2A */
            if (t != 2u && t != 0u && t != 4u) { nat_c_fallo[var]++; nat_ff_mot[2] += var == 16; nat_restaurar(); return; }
            glVertexAttribPointer(g, (GLint)fa[k].tam, t == 2u ? GL_FLOAT : GL_UNSIGNED_BYTE, t == 2u ? GL_FALSE : GL_TRUE, (GLsizei)r->paso, d + offk[k]); }
    }
    (void)nat_estado();
    if (r->prim == 8u) {
        if (!nat_q_ix_ok) { for (i = 0; i < 1024u; i++) { uint16_t b = (uint16_t)(4u * i); uint16_t *o = nat_q_ix + 6u * i; o[0] = b; o[1] = (uint16_t)(b + 1u); o[2] = (uint16_t)(b + 2u); o[3] = b; o[4] = (uint16_t)(b + 2u); o[5] = (uint16_t)(b + 3u); } nat_q_ix_ok = 1; }
        glDrawElements(GL_TRIANGLES, (GLsizei)(n / 4u * 6u), GL_UNSIGNED_SHORT, nat_q_ix);
    } else glDrawArrays(nat_prim(r->prim), 0, (GLsizei)n);
    if (var == 2 && (R(0x1B00) & NV_RAM) == 0x2C30000u) {   /* DIAG choque (IMPACT TIME): cuadros 2D que leen la escena (0x2C30000) */
        static unsigned nc_; if (nc_++ < 40u) { const float *f_ = (const float *)d; gl_tex_t *e_ = 0; int q_; char b_[700]; int o_ = 0;
            o_ += snprintf(b_ + o_, sizeof b_ - o_, "CHOQUEDIAG n=%u prim=%u tex fmt=%X ctl0=%X filtro=%X rect=%X (%ux%u) ts0=(%g %g %g) |", n, r->prim, R(0x1B04), R(0x1B0C), R(0x1B14), R(0x1B1C), R(0x1B1C) >> 16, R(0x1B1C) & 0xFFFFu, ts[0], ts[1], ts[2]);
            (void)e_;
            for (q_ = 0; q_ < 4 && q_ < (int)n; q_++) { const float *v = f_ + q_ * 5; o_ += snprintf(b_ + o_, sizeof b_ - o_, " v%d=(%.1f %.1f uv %.4f %.4f col %08X)", q_, v[0], v[1], v[2], v[3], ((const uint32_t *)v)[4]); }
            boot_log("%s", b_); } }
    if (var == 10) {   /* DIAG sprites del nitro (42DD0) y partículas (34340), programa 0C99CD25: (p + c97)·c98 */
        static unsigned nq_; if (nq_++ % 300u < 2u) { const float *f_ = (const float *)d; int q_; char b_[900]; int o_ = 0;
            o_ += snprintf(b_ + o_, sizeof b_ - o_, "SPRDIAG n=%u prim=%u paso=%u blend=%X/%X/%X z=%X modo1E94=%X ini1EA0=%X c97=(%g %g %g %g) c98=(%g %g %g %g) tex=%X |", n, r->prim, r->paso, R(0x304), R(0x344), R(0x348), R(0x30C), R(0x1E94), R(0x1EA0), kd[0], kd[1], kd[2], kd[3], kd[4], kd[5], kd[6], kd[7], R(0x1B00) & NV_RAM);
            {   int q2_; float m_[16], vo_[4]; for (q2_ = 0; q2_ < 16; q2_++) { uint32_t u_ = R(0x680 + 4u * q2_); memcpy(m_ + q2_, &u_, 4); } for (q2_ = 0; q2_ < 4; q2_++) { uint32_t u_ = R(0xA20 + 4u * q2_); memcpy(vo_ + q2_, &u_, 4); }
                o_ += snprintf(b_ + o_, sizeof b_ - o_, " comp=[%g %g %g %g|%g %g %g %g|%g %g %g %g|%g %g %g %g] vpoff=(%g %g %g %g)", m_[0], m_[1], m_[2], m_[3], m_[4], m_[5], m_[6], m_[7], m_[8], m_[9], m_[10], m_[11], m_[12], m_[13], m_[14], m_[15], vo_[0], vo_[1], vo_[2], vo_[3]); }
            {   uint32_t k_; o_ += snprintf(b_ + o_, sizeof b_ - o_, " fmt:"); for (k_ = 0; k_ < 16; k_++) if ((R(0x1760 + 4u * k_) >> 4) & 15u) o_ += snprintf(b_ + o_, sizeof b_ - o_, " r%u=t%u/n%u", k_, R(0x1760 + 4u * k_) & 15u, (R(0x1760 + 4u * k_) >> 4) & 15u); }
            for (q_ = 0; q_ < 2 && q_ < (int)n; q_++) { const uint32_t *v = (const uint32_t *)f_ + q_ * (r->paso / 4u); uint32_t w_; o_ += snprintf(b_ + o_, sizeof b_ - o_, " v%d=", q_); for (w_ = 0; w_ < r->paso / 4u && w_ < 10u; w_++) { float fv; memcpy(&fv, v + w_, 4); o_ += snprintf(b_ + o_, sizeof b_ - o_, "%g/%08X ", fv, v[w_]); } }
            boot_log("%s", b_); } }
    if (var == 13) {   /* DIAG (18-nov) SOLDIAG: destino real de GL en el dibujo del sol (cuadro abajo a la izquierda en pantalla) */
        static unsigned long long st_; unsigned long long sa_ = sceKernelGetProcessTimeWide();
        if (sa_ - st_ > 300000ull) { GLint fb_ = -1, vp_[4] = { -1, -1, -1, -1 }; st_ = sa_; glGetIntegerv(GL_FRAMEBUFFER_BINDING, &fb_); glGetIntegerv(GL_VIEWPORT, vp_);
            boot_log("SOLDIAG sup=%X/%X %ux%u rt_act=%X fbo_act=%d fbo_gl=%d vp=%d,%d,%d,%d sc=(%g %g %g %g) blend=%X/%X/%X z=%X", R(0x210) & NV_RAM, sup_pitch(), R(0x200) >> 16, R(0x204) >> 16, gl_rt_act ? gl_rt_act->base : 0u, gl_rt_act ? (int)gl_rt_act->fbo : 0, (int)fb_, vp_[0], vp_[1], vp_[2], vp_[3], sc[0], sc[1], sc[2], sc[3], R(0x304), R(0x344), R(0x348), R(0x30C)); } }
    if (var == 13) {   /* DIAG partículas (34130, 44D0D7A6): vértices, constantes, mezcla y su posición en pantalla calculada como la traducción */
        static unsigned np_; if (np_++ % 400u < 3u) { const float *f_ = (const float *)d; int q_; char b_[900]; int o_ = 0;
            o_ += snprintf(b_ + o_, sizeof b_ - o_, "PARTDIAG n=%u prim=%u paso=%u blend=%X/%X/%X z=%X/%X c58=(%g %g %g) c59=(%g %g %g) |", n, r->prim, r->paso, R(0x304), R(0x344), R(0x348), R(0x30C), R(0x35C), kd[16], kd[17], kd[18], kd[20], kd[21], kd[22]);
            for (q_ = 0; q_ < 4 && q_ < (int)n; q_++) { const float *v = f_ + q_ * (r->paso / 4u); float x = v[0], y = v[1], z = v[2], ox = x * kd[0] + y * kd[1] + z * kd[2] + kd[3], oy = x * kd[4] + y * kd[5] + z * kd[6] + kd[7], ow = x * kd[12] + y * kd[13] + z * kd[14] + kd[15];
                o_ += snprintf(b_ + o_, sizeof b_ - o_, " v%d=(%.1f %.1f %.1f col=%08X uv=%.2f,%.2f) pant=(%.0f %.0f) w=%.2f", q_, x, y, z, ((const uint32_t *)v)[3], v[4], v[5], ox * kd[16] / ow + kd[20], oy * kd[17] / ow + kd[21], ow); }
            boot_log("%s", b_); } }
    {   static unsigned nl_; if (nl_ < 8) { const float *f_ = (const float *)d; nl_++;      /* registro de los primeros dibujos: vértices y constantes */
        boot_log("NATIVO 2D dib n=%u prim=%u v0=(%g %g | %g %g | %08X) v1=(%g %g | %g %g | %08X) c191=(%g %g %g %g) sc=(%g %g %g %g) zp=%g rt=%d prog=%u lK=%d lSC=%d",
            n, r->prim, f_[0], f_[1], f_[2], f_[3], ((const uint32_t *)d)[4], f_[5], f_[6], f_[7], f_[8], ((const uint32_t *)d)[9], kd[0], kd[1], kd[2], kd[3], sc[0], sc[1], sc[2], sc[3], zp[0], gl_rt_act != 0, p->prog, p->lK, p->lSC); } }
    nat_restaurar();
    nat_c_dib[var]++;
    {   static unsigned long long t_; unsigned long long a_ = nat_reloj_lento();
        if (a_ - t_ > 10000000ull) { unsigned q_; t_ = a_; for (q_ = 0; q_ < NAT_VAR_N; q_++) if (q_ == 2u || ((q_ == 9u || q_ == 10u || q_ == 13u || q_ == 14u || q_ == 15u || q_ == 16u || q_ == 17u || q_ == 18u || q_ == 19u || q_ == 20u || q_ == 21u) && nat_c_dib[q_] + nat_c_fallo[q_])) { boot_log("NATIVO/10s: %s dibujos=%u fallos=%u a_la_emulacion=%u programas=%d motivos_ff=%u/%u/%u/%u", nat_var[q_].nombre, nat_c_dib[q_], nat_c_fallo[q_], nat_c_raro[q_], nat_cp_n, nat_ff_mot[0], nat_ff_mot[1], nat_ff_mot[2], nat_ff_mot[3]); nat_c_dib[q_] = nat_c_fallo[q_] = nat_c_raro[q_] = 0; } } }
}

/* DIAG CÁMARA (18-nov): una línea por segundo en carrera con la matriz de pantalla del juego (c112 y c115), la cámara (c96), NaN,
 * dibujos nativos por tipo, emulados y los que van a superficies propias (gl_rt_act). Para la pantalla gris de «CRASHED!» y el takedown. */
static unsigned cd_nat[16], cd_emu, cd_rt, cd_nan;
static void nat_camdiag(int tipo)
{
    static unsigned long long t_; unsigned long long a_;
    if (tipo >= 0 && tipo < 16) cd_nat[tipo]++; else cd_emu++;
    if (gl_rt_act) cd_rt++;
    {   int q; for (q = 0; q < 4; q++) { float v = nv.k[112].v[q]; if (v != v) { cd_nan++; break; } } }
    {   static uint32_t md_[2] = { 0xFFFFFFFFu, 0xFFFFFFFFu }; static const uint32_t dd_[2] = { 0x4CFEE0u, 0x4D0B30u }; int z_;      /* los dos directores de cámara */
        for (z_ = 0; z_ < 2; z_++) { uint32_t m_ = RD32(dd_[z_] + 0xA94u); if (m_ != md_[z_]) { boot_log("DIRECTOR %X modo %d -> %d t=%llu ms", dd_[z_], (int)md_[z_], (int)m_, sceKernelGetProcessTimeWide() / 1000ull); md_[z_] = m_; } }
        {   static uint32_t mk_[2] = { 0xFFFFFFFFu, 0xFFFFFFFFu }; for (z_ = 0; z_ < 2; z_++) { uint32_t k_ = RD32(dd_[z_] + 0xC20u); if (k_ != mk_[z_]) { boot_log("DIRECTOR %X mascara %X -> %X t=%llu ms", dd_[z_], mk_[z_], k_, sceKernelGetProcessTimeWide() / 1000ull); mk_[z_] = k_; } } } }
    a_ = nat_reloj_lento();
    if (a_ - t_ < 1000000ull) return;
    t_ = a_;
    if (RD32(0x567534) == 0x567560u || RD32(0x567534) == 0x5675C0u) {
        const float *k112 = nv.k[112].v, *k115 = nv.k[115].v, *k96 = nv.k[96].v;
        boot_log("CAMDIAG c112=(%.3g %.3g %.3g %.4g) c115=(%.3g %.3g %.3g %.4g) c96=(%.4g %.4g %.4g) nan=%u | nat pista=%u/%u/%u coche=%u obj=%u luz=%u up=%u env=%u prof=%u | emu=%u rt=%u estencil=%u/%u",
            k112[0], k112[1], k112[2], k112[3], k115[0], k115[1], k115[2], k115[3], k96[0], k96[1], k96[2], cd_nan,
            cd_nat[NAT_PISTA_S], cd_nat[NAT_PISTA_N], cd_nat[NAT_PISTA_L], cd_nat[NAT_COCHE], cd_nat[NAT_INST], cd_nat[NAT_LUZ], cd_nat[NAT_UP], cd_nat[NAT_ENV1] + cd_nat[NAT_ENV2], cd_nat[NAT_PROF], cd_emu, cd_rt, gl_n_estencil[0], gl_n_estencil[1]); gl_n_estencil[0] = gl_n_estencil[1] = 0;
    }
    memset(cd_nat, 0, sizeof cd_nat); cd_emu = cd_rt = cd_nan = 0;
}
void nat_camdiag_emu(void) { nat_camdiag(-1); }
/* (18-nov) FASE 2: compara la foto del estado de Direct3D (nativo.c nat_foto_tomar) con los registros emulados en cada dibujo propio.
 * Método NV2A de cada estado simple: tabla de D3D 0x3A8550[estado]. Cada 10 s: diferencias por estado (con un ejemplo foto/registro). */
typedef struct { uint32_t num, rs[0x5C], tex0_dato, tex0_fmt, rt_dato; } nat_foto_t2;
extern nat_foto_t2 *nat_foto; extern int nat_foto_on;
static void nat_foto_comparar(uint32_t num)
{
    static unsigned dif_[0x5C + 3], tot_, ej_f[0x5C + 3], ej_r[0x5C + 3]; static unsigned long long t_; uint32_t i;
    const nat_foto_t2 *f;
    if (!nat_foto) return;
    f = &nat_foto[num % 2048u];
    if (f->num != num) return;
    tot_++;
    for (i = 0; i < 0x5Cu; i++) { uint32_t m = RD32(0x3A8550u + 4u * i) & 0x1FFCu, rv;
        if (m == 0x1D90u || m == 0x17F8u) continue;
        rv = R(m); if (rv != f->rs[i]) { dif_[i]++; ej_f[i] = f->rs[i]; ej_r[i] = rv; } }
    if ((R(0x1B00) & NV_RAM) != (f->tex0_dato & NV_RAM)) { dif_[0x5C]++; ej_f[0x5C] = f->tex0_dato; ej_r[0x5C] = R(0x1B00); }
    if (R(0x1B04) != f->tex0_fmt) { dif_[0x5D]++; ej_f[0x5D] = f->tex0_fmt; ej_r[0x5D] = R(0x1B04); }
    if ((R(0x210) & NV_RAM) != (f->rt_dato & NV_RAM)) { dif_[0x5E]++; ej_f[0x5E] = f->rt_dato; ej_r[0x5E] = R(0x210); }
    {   unsigned long long a_ = nat_reloj_lento();
        if (a_ - t_ > 10000000ull) { char b_[1600]; int o_ = 0; t_ = a_;
            for (i = 0; i < 0x5Fu; i++) if (dif_[i] && o_ < 1500) o_ += snprintf(b_ + o_, sizeof b_ - o_, " %s%02X(m%X):%u[%X/%X]", i >= 0x5C ? (i == 0x5C ? "tex0" : i == 0x5D ? "fmt0" : "dest") : "rs", i, i < 0x5C ? RD32(0x3A8550u + 4u * i) & 0x1FFCu : 0u, dif_[i], ej_f[i], ej_r[i]);
            b_[o_] = 0; boot_log("COMPARA/10s dibujos=%u diferencias (estado(método):veces[foto/registro]):%s", tot_, o_ ? b_ : " ninguna");
            memset(dif_, 0, sizeof dif_); tot_ = 0; } }
}
/* (18-nov) FASE 2b: foto de la sombra de registros del hilo del juego (nativo.c nat_sh_tomar) frente a los registros emulados */
typedef struct { uint32_t num, kgen, v[256]; } nat_shf_t2;
extern uint32_t (*nat_shk)[192 * 4], nat_shk_gen[2048];
extern nat_shf_t2 *nat_shf; extern int nat_sh_on; extern uint16_t nat_sh_lista[]; extern int nat_sh_n;
static void nat_sombra_comparar(uint32_t num)
{
    static unsigned dif_[256], tot_, sin_, kperd_, kdib_, kd_[192]; static uint32_t kef_[192], ker_[192]; static uint8_t kco_[192]; static uint32_t ef_[256], er_[256]; static unsigned long long t_; int i;
    const nat_shf_t2 *f;
    if (!nat_shf || !nat_shk) return;
    f = &nat_shf[num % 2048u];
    if (f->num != num) sin_++;
    else { tot_++; for (i = 0; i < nat_sh_n; i++) { uint32_t rv = R(nat_sh_lista[i]); if (rv != f->v[i]) { dif_[i]++; ef_[i] = f->v[i]; er_[i] = rv; } }
        if (nat_shk_gen[f->kgen % 2048u] != f->kgen) kperd_++;
        else { const uint32_t *k_ = nat_shk[f->kgen % 2048u]; int j_, d_ = 0; for (j_ = 0; j_ < 192 * 4; j_++) { uint32_t kv_; memcpy(&kv_, &nv.k[j_ / 4].v[j_ % 4], 4); if (kv_ != k_[j_]) { d_++; if (kd_[j_ / 4] < 0xFFFFFFFFu) kd_[j_ / 4]++; kef_[j_ / 4] = k_[j_]; ker_[j_ / 4] = kv_; kco_[j_ / 4] = (uint8_t)(j_ % 4); } } if (d_) kdib_++; } }
    {   unsigned long long a_ = nat_reloj_lento();
        if (a_ - t_ > 10000000ull) { char b_[1600]; int o_ = 0; t_ = a_;
            for (i = 0; i < nat_sh_n; i++) if (dif_[i] && o_ < 1500) o_ += snprintf(b_ + o_, sizeof b_ - o_, " %X:%u[%X/%X]", nat_sh_lista[i], dif_[i], ef_[i], er_[i]);
            b_[o_] = 0; boot_log("SOMBRA/10s dibujos=%u sin_foto=%u diferencias (registro:veces[sombra/emulado]):%s", tot_, sin_, o_ ? b_ : " ninguna");
            { char c_[1400]; int p_ = 0, j_; for (j_ = 0; j_ < 192 && p_ < 1300; j_++) if (kd_[j_]) p_ += snprintf(c_ + p_, sizeof c_ - p_, " c%d.%c:%u[%X/%X]", j_, "xyzw"[kco_[j_]], kd_[j_], kef_[j_], ker_[j_]); c_[p_] = 0;
              { static int u_; if (!u_++) { int q_; for (q_ = 0; q_ < 4; q_++) { int c__ = q_ == 0 ? 0 : 59 + q_; uint32_t w_[4]; memcpy(w_, nv.k[c__].v, 16); boot_log("SOMBRA constante de arranque c%d = %08X %08X %08X %08X", c__, w_[0], w_[1], w_[2], w_[3]); } } }
              boot_log("SOMBRA/10s constantes: dibujos con diferencias=%u copias perdidas=%u por constante:%s", kdib_, kperd_, p_ ? c_ : " ninguna"); }
            memset(dif_, 0, sizeof dif_); memset(kd_, 0, sizeof kd_); tot_ = sin_ = kperd_ = kdib_ = 0; } }
}
/* (18-nov) coche deformable (variante 20): vértices, flujo 1 e índices copiados por el hilo del juego (nativo.c nat_registrar_arl) */
static void nat_arl_dibujar(const nat_reg_t *r)
{
    const nat_var_t *v = &nat_var[20]; fsc_t fc; fsv_t *f; nat_cp_t *p; unsigned se, es; uint32_t b1, i;
    static float kd[320 * 4]; float ts[16], ck[18 * 4], fg[4], fp[4], sc[4], zp[4]; const uint8_t *d0, *d1; const uint16_t *ix;
    extern uint8_t *nat_arlbuf; extern volatile uint32_t nat_arl_pos, nat_arl_vuelta;
    if (!nat_arlbuf) return;
    {   /* SEGURIDAD (18-nov): el anillo no ha pasado por encima de estos datos y los offsets caben (si no, no se dibuja) */
        uint32_t vu_ = nat_arl_vuelta, po_ = nat_arl_pos, fin_; static unsigned nd_; memcpy(&b1, &r->m[0], 4);
        fin_ = r->idx + r->nidx * 2u;
        if (!(vu_ == r->tex_dato || (vu_ == r->tex_dato + 1u && po_ <= r->vb)) || fin_ > (8u << 20) || b1 != r->vb + 24u || r->tex_fmt >= 65536u
            || r->idx < r->vb + (r->tex_fmt + 1u) * 32u) { nat_c_raro[20]++; if (nd_++ < 10) boot_log("ARLNAT descartado: vuelta=%u/%u pos=%X vb=%X b1=%X idx=%X max=%u", vu_, r->tex_dato, po_, r->vb, b1, r->idx, r->tex_fmt); return; } }
    memcpy(&b1, &r->m[0], 4); d0 = nat_arlbuf + r->vb; d1 = nat_arlbuf + b1; ix = (const uint16_t *)(nat_arlbuf + r->idx);
    {   /* SEGURIDAD (29-nov, la GPU se colgó con esta variante): al dibujar, todos los índices <= máximo, huesos < 64 y posiciones finitas */
        static unsigned nd2_, nok_; uint32_t q_, mx_ = r->tex_fmt;
        for (q_ = 0; q_ < r->nidx; q_++) if (ix[q_] > mx_) { nat_c_raro[20]++; if (nd2_++ < 10) boot_log("ARLNAT descartado al dibujar: índice %u > máximo %u (n=%u)", ix[q_], mx_, r->nidx); return; }
        for (q_ = 0; q_ <= mx_; q_++) { const uint16_t *h_ = (const uint16_t *)(d1 + 32u * q_); float x_[3]; memcpy(x_, d0 + 32u * q_, 12);
            if (h_[0] >= 64u || h_[1] >= 64u || !(x_[0] == x_[0] && x_[1] == x_[1] && x_[2] == x_[2]) || fabsf(x_[0]) > 1e6f || fabsf(x_[1]) > 1e6f || fabsf(x_[2]) > 1e6f) {
                nat_c_raro[20]++; if (nd2_++ < 10) boot_log("ARLNAT descartado al dibujar: vértice %u huesos %u/%u pos %f %f %f", q_, h_[0], h_[1], x_[0], x_[1], x_[2]); return; } }
        if (nok_++ < 5) boot_log("ARLNAT dibujo %u: nidx=%u max=%u prim=%u vb=%X b1=%X idx=%X", nok_, r->nidx, mx_, r->prim, r->vb, b1, r->idx); }
    fsc_leer(&fc);
    if (!(f = nat_fsv(&fc)) || !(p = nat_var_prog(20, f))) { nat_c_fallo[20]++; return; }
    bat_flush(); gl_vaciar(); gl_destino();
    se = fsc_etapas(&fc);
    for (es = 0; es < 4; es++) { ts[4 * es] = ts[4 * es + 1] = 1.f; ts[4 * es + 2] = ts[4 * es + 3] = 0.f; }
    for (es = 0; es < 4; es++) if (se >> es & 1u) { gl_tex_t *e = gl_ligar_etapa((int)es); if (e && e->lineal) { ts[4 * es] = 1.f / (float)e->w; ts[4 * es + 1] = 1.f / (float)e->h; } if (e && e->volteada) ts[4 * es + 2] = 1.f; }
    fs_const(ck, fg, fp);
    for (i = 0; i < 64u; i++) { memcpy(kd + 4u * i, nv.k[0].v, 16); memcpy(kd + 4u * (256u + i), nv.k[191].v, 16); }
    for (i = 0; i < 192u; i++) memcpy(kd + 4u * (64u + i), nv.k[i].v, 16);
    nat_sc_zp(sc, zp); zp[0] = 2.f / 16777215.f; zp[1] = -1.f;      /* z real: la GPU recorta contra el plano cercano */
    if (!(R(0x30C) & 1u)) zp[0] = 2e-3f / 16777215.f;
    gl_usar_prog(p->prog);
    glUniform4fv(p->lK, 320, kd); glUniform4fv(p->lCK, 18, ck); glUniform4fv(p->lTS, 4, ts); glUniform4fv(p->lFG, 1, fg); glUniform4fv(p->lFP, 1, fp);
    glUniform4fv(p->lSC, 1, sc); glUniform4fv(p->lZP, 1, zp); p->cv = 0;      /* subidos sin la caché de NAT_UNI: invalidarla */
    glBindBuffer(GL_ARRAY_BUFFER, 0); nat_atributos(4);
    /* (29-nov) un solo flujo intercalado de 32 bytes: vitaGL trata los arrays de cliente como intercalados si los atributos 0 y 1 lo
     * parecen, y lee los demás a (puntero − puntero del 0) de cada vértice (con flujos separados la GPU leía fuera de la copia y se colgaba) */
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 32, d0); glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, GL_TRUE, 32, d0 + 12);
    glVertexAttribPointer(2, 4, GL_UNSIGNED_SHORT, GL_FALSE, 32, d0 + 24); glVertexAttribPointer(3, 2, GL_FLOAT, GL_FALSE, 32, d0 + 16);
    (void)nat_estado();
    glDrawElements(nat_prim(r->prim) ? nat_prim(r->prim) : GL_TRIANGLE_STRIP, (GLsizei)r->nidx, GL_UNSIGNED_SHORT, ix);
    nat_restaurar();
    nat_c_dib[20]++; (void)v;
}

/* (18-nov) FASE 3 (foto_estado.on, necesita sombra_estado.on): el dibujo propio toma su estado de la FOTO del hilo del juego
 * (registros + constantes) en lugar de lo que dejó el descodificador. Hoy coinciden (fase 2), así que la imagen debe ser idéntica;
 * en la fase 4 el descodificador dejará de escribir estado y la foto será la única fuente. */
static unsigned nat_fe_n, nat_fe_cambios, nat_fe_k, nat_fe_sin;
static int nat_foto_cargar(uint32_t num)
{
    static int on_ = -1; static unsigned long long t_; static uint32_t kult_ = 0xFFFFFFFFu; static unsigned nq_; unsigned long long a_ = (on_ < 0 || !(++nq_ & 255u)) ? sceKernelGetProcessTimeWide() : 0ull;      /* (21-nov) la hora solo cada 256 dibujos */
    const nat_shf_t2 *f; int i, cambio = 0;
    if (a_ && a_ - t_ > 2000000ull) { SceIoStat st_; t_ = a_; on_ = sceIoGetstat("ux0:data/burnout3/foto_estado.on", &st_) >= 0;
        if (nat_fe_n) { boot_log("FOTO/2s dibujos=%u con_cambios=%u constantes_cargadas=%u sin_foto=%u", nat_fe_n, nat_fe_cambios, nat_fe_k, nat_fe_sin); nat_fe_n = nat_fe_cambios = nat_fe_k = nat_fe_sin = 0; } }
    if (!on_ || !nat_sh_on) return 0;
    if (!nat_shf || !nat_shk) return 0;
    f = &nat_shf[num % 2048u];
    if (f->num != num) { nat_fe_sin++; return 0; }
    nat_fe_n++;
    for (i = 0; i < nat_sh_n; i++) { uint32_t m = nat_sh_lista[i]; if (R(m) != f->v[i]) { R(m) = f->v[i]; cambio = 1; } }
    if (f->kgen != kult_ && nat_shk_gen[f->kgen % 2048u] == f->kgen) { memcpy(nv.k, nat_shk[f->kgen % 2048u], sizeof nv.k); kult_ = f->kgen; nat_fe_k++; }
    if (cambio) { nat_fe_cambios++; nv_est_sucio = 1; tex_pend = 1; }
    return 1;
}
static unsigned long long nat_te[6];      /* (19-nov, gpu_perf.on) foto, instancias, UP, variantes, pista, total */
void nat_te_leer(unsigned long long *o) { int i; for (i = 0; i < 6; i++) { o[i] = nat_te[i]; nat_te[i] = 0; } }
static void nativo_ejecutar_i(uint32_t num, unsigned long long q0);
static void nativo_ejecutar(uint32_t num)
{
    unsigned long long q0 = NPNOW();
    (void)nat_foto_cargar(num);
    if (q0) { unsigned long long q1 = NPNOW(); nat_te[0] += q1 - q0; nativo_ejecutar_i(num, q1); nat_te[5] += NPNOW() - q0; }
    else nativo_ejecutar_i(num, 0);
}
/* ---------------------------------------------------------------- (29-nov) RECETAS del mundo (renderizador propio en la CPU, hito 1;
 * ver nativo.c y docs/decomp/renderizador_cpu.md). Captura: primer dibujo de un material por el camino de siempre → registros resueltos
 * y qué constantes de los combinadores llevan el color del material. Validación: los siguientes dibujos por el camino de siempre se
 * comparan con la receta. Directo: se ponen los registros de la receta, el color, c99 (y c98 en los tipos 1/7), se dibuja y se restaura. */
static uint32_t nat_pack_c(const float *f, int red)
{
    static const int sh_[4] = { 16, 8, 0, 24 }; uint32_t o = 0; int k;
    for (k = 0; k < 4; k++) { float v = f[k]; uint32_t b; v = v < 0.f ? 0.f : v > 1.f ? 1.f : v; b = red ? (uint32_t)(v * 255.f + 0.5f) : (uint32_t)(v * 255.f); o |= (b & 255u) << sh_[k]; }
    return o;
}
static inline int nat_rec_vivo(uint32_t reg) { return reg == 0x308u || reg == 0x39Cu || reg == 0x3A0u; }      /* cara oculta: depende de la pasada (reflejos), no del material: valor en vivo */
static inline int nat_rec_etapa_libre(const nat_rec_t *e, uint32_t reg)      /* registros de una etapa de textura que la receta no muestrea */
{   uint32_t st; static int k = -1; if (reg < 0x1B00u || reg >= 0x1C00u) return 0;
    if (k < 0) { for (k = 0; k < nat_rec_n; k++) if (nat_rec_lista[k] == 0x1E70u) break; }      /* (3-dic) posición de 0x1E70 calculada una vez: se buscaba en las 174 entradas
                                                                                                 * por cada registro de etapa (≈10 000 vueltas y ≈60 µs por dibujo validado; 15 ms por fotograma en el garaje) */
    st = k < nat_rec_n ? e->r[k] : 0u; return ((st >> (5u * ((reg - 0x1B00u) >> 6))) & 31u) == 0u; }
static int nat_rec_esc1(const nat_rec_t *e, int j) { return j < 32 ? (int)((e->c1m[0] >> j) & 1u) : (int)((e->c1m[1] >> (j - 32)) & 1u); }
static unsigned nat_rec_alt_usa, nat_rec_alt_falta;
static unsigned nat_rec_capt, nat_rec_val, nat_rec_dif, nat_dir_n, nat_dir_falta, nat_rc_comp, nat_rc_rapido, nat_rc_lento;
static void nat_rec_resumen(void)
{
    static unsigned long long t_; unsigned long long a_ = nat_reloj_lento();
    if (a_ - t_ > 10000000ull) { t_ = a_; boot_log("RECETAS/10s directos=%u (compilados %u, con registros %u, compilaciones %u) sin_receta=%u capturas=%u validaciones=%u con_diferencias=%u otra_superficie=%u (sin receta propia %u)", nat_dir_n, nat_rc_rapido, nat_rc_lento, nat_rc_comp, nat_dir_falta, nat_rec_capt, nat_rec_val, nat_rec_dif, nat_rec_alt_usa, nat_rec_alt_falta); nat_rec_alt_usa = nat_rec_alt_falta = 0; nat_rc_rapido = nat_rc_lento = nat_rc_comp = 0; nat_dir_n = nat_dir_falta = nat_rec_val = nat_rec_dif = 0; }
}
/* (30-nov) receta alternativa del mismo material en otra superficie de dibujo: en la pasada de 0x2DC0000 los edificios llevan una
 * segunda etapa de textura y otra máscara de color que en la pantalla. Solo el hilo de la GPU las usa (mitad alta de nat_rec). */
static nat_rec_t *nat_rec_alt(uint32_t mat, uint32_t rt, int crear)
{
    uint32_t h = (((mat >> 3) * 2654435761u) ^ ((rt >> 12) * 40503u)) % NAT_REC_N, k;
    for (k = 0; k < 16u; k++, h = (h + 1u) % NAT_REC_N) {
        nat_rec_t *e = &nat_rec[NAT_REC_N + h];
        if (e->mat == mat && e->rt == rt) return e;
        if (!e->mat) { if (!crear) return 0; e->estado = 1; e->var = 0; e->valid = e->difs = e->cap = 0; e->rt = rt; e->mat = mat; return e; }
    }
    return 0;
}
static void nat_rc_invalidar(int i);
static void nat_rec_mirar(const nat_reg_t *r, int var)
{
    nat_rec_t *e; int i; uint32_t rt_ = R(0x210) & NV_RAM;
    nat_rec_resumen();
    if (!r->mat || !nat_rec || !(e = nat_rec_buscar(r->mat, 0))) return;
    if (e->estado == 2u && e->rt != rt_) { nat_rec_t *p_ = e; if (!(e = nat_rec_alt(r->mat, rt_, 1))) return; if (e->estado == 1u) p_->falta_alt = 0u; }      /* se captura ahora: el principal puede volver al camino directo */
    if (e->estado == 1u) {
        uint32_t pt = nat_pack_c(r->pc1, 0), pr = nat_pack_c(r->pc1, 1), m0 = 0, m1 = 0; int red = 0;
        e->rt = rt_;
        for (i = 0; i < nat_rec_n; i++) e->r[i] = nv.r[nat_rec_lista[i] >> 2];
        if (nv.r[0x304 >> 2] & 1u) { nat_rec_t *m_ = nat_rec_buscar(r->mat, 0); if (m_) m_->mezcla = 1u; e->mezcla = 1u; }      /* (30-nov) con mezcla: fuera del camino directo */
        for (i = 0; i < 56; i++) { uint32_t reg = nat_rec_lista[54 + i], v = e->r[54 + i];
            if (!((reg >= 0xA60u && reg < 0xAA0u) || reg == 0x1E20u || reg == 0x1E24u)) continue;      /* solo constantes de los combinadores */
            if (v == pr && pr != pt) red = 1;
            if (v == pr || v == pt) { if (i < 32) m0 |= 1u << i; else m1 |= 1u << (i - 32); } }
        e->c1m[0] = m0; e->c1m[1] = m1 | (red ? 0x80000000u : 0u); e->k99w = nv.k[99].v[3]; memcpy(e->k96, &nv.k[96], sizeof e->k96); e->var = (uint32_t)var; e->tex = r->tex_dato;
        __sync_synchronize(); e->estado = 2u; nat_rec_capt++;
        nat_rc_invalidar((int)(e - nat_rec));      /* (30-nov) receta recapturada (p. ej. textura animada: otro fotograma): la compilada se rehace; antes seguía dibujando con la textura vieja hasta 64 fotogramas (flechas de bombillas como rombos) */
        { static unsigned nl_; if (nl_++ < 40) boot_log("RECETA captura mat=%X tipo=%u bits=%02X/%02X var=%d tex=%X color=%08X/%08X mascara=%X/%X c99=(%g|%g)", r->mat, RD32(r->mat), RD32(r->mat + 0x24u) & 0xFFu, (RD32(r->mat + 0x24u) >> 8) & 0xFFu, var, r->tex_dato, pt, pr, m0, m1, nv.k[99].v[0], r->k99[0]); }
    } else if (e->estado == 2u) {
        int d = 0, dinam = 0, red = (int)((e->c1m[1] >> 31) & 1u); uint32_t c = nat_pack_c(r->pc1, red);
        nat_rec_val++; e->valid++;
        for (i = 0; i < nat_rec_n; i++) {
            {   uint32_t rg_ = nat_rec_lista[i];      /* 0x310 sin uso en la emulación; 0x1B1C/0x1B20 (rectángulo y paleta) solo cuentan en texturas lineales o con paleta */
                if (nat_rec_vivo(rg_) || nat_rec_etapa_libre(e, rg_) || rg_ == 0x310u || (rg_ >= 0x1B00u && rg_ < 0x1C00u && ((rg_ & 0x3Fu) == 0x1Cu || (rg_ & 0x3Fu) == 0x20u))) continue; }
            uint32_t rg_v = nat_rec_lista[i], ahora = nv.r[nat_rec_lista[i] >> 2], esp = (i >= 54 && i < 110 && nat_rec_esc1(e, i - 54)) ? c : e->r[i];
            if (ahora != esp && rg_v >= 0x1B00u && rg_v < 0x1C00u && (rg_v & 0x3Fu) == 0u) dinam = 1;      /* (1-dic) la dirección de una textura cambia (fotogramas): material dinámico */
            if (ahora != esp) { static unsigned nl_; d++; if (nl_++ < 80) boot_log("RECETA difiere mat=%X tipo=%u reg=%X receta=%08X ahora=%08X%s", r->mat, RD32(r->mat), nat_rec_lista[i], esp, ahora, esp == c ? " (color)" : ""); } }
        if (fabsf(nv.k[99].v[0] - r->k99[0]) > 1e-6f) { static unsigned nl_; d++; if (nl_++ < 20) boot_log("RECETA c99 mat=%X emulado=%g nativo=%g", r->mat, nv.k[99].v[0], r->k99[0]); }
        {   int q_; for (q_ = 3; q_ < 3; q_++) if (memcmp(nv.k[96 + q_].v, e->k96[q_], 16)) { static unsigned nl_; d++; if (nl_++ < 30) boot_log("RECETA c%d mat=%X tipo=%u receta=(%g %g %g %g) ahora=(%g %g %g %g)", 96 + q_, r->mat, RD32(r->mat), e->k96[q_][0], e->k96[q_][1], e->k96[q_][2], e->k96[q_][3], nv.k[96 + q_].v[0], nv.k[96 + q_].v[1], nv.k[96 + q_].v[2], nv.k[96 + q_].v[3]); } }
        if (d) { e->difs++; nat_rec_dif++; }
        if (dinam) {      /* (1-dic) luces/texturas animadas por otra vía que [+0x10] (8 fotogramas de 0x1600 en la pista): el directo dibujaba un
                           * fotograma viejo y solo los tramos de validación salían bien → destellos de luz sobre pista y edificios */
            nat_rec_t *m_ = nat_rec_buscar(r->mat, 0); if (m_ && !m_->animada) { static unsigned nl_; m_->animada = 1u; if (nl_++ < 40) boot_log("RECETA dinámica mat=%X tipo=%u: fuera del camino directo", r->mat, RD32(r->mat)); } }
    }
}
/* (29-nov) RECETA COMPILADA: lo que nat_var_ejecutar deduce de los registros emulados se resuelve una vez por receta (programa,
 * texturas por etapa, constantes de los combinadores, mezcla/profundidad/alfa) y el dibujo directo ya no toca los registros.
 * En vivo: cara oculta, niebla (color 0x2A8, 0x9C0/0x9C4), destino, constantes de vértices (matrices) salvo c96–c99.
 * Se recompila cada 64 fotogramas (la caché de texturas revisa así su contenido) o si una textura de la caché cambió.
 * receta_regs.on vuelve al camino que pone los registros de la receta. */
typedef struct { int ok; unsigned gen; nat_cp_t *p; unsigned se; gl_tex_t *t[4]; uint32_t toff[4], tfm[4], twrp[4]; GLuint tid[4];
    float ts[16], ck[18 * 4]; int ckc[18]; int nckc; uint32_t r304, r344, r348, r350, r30c, r354, r35c, r2a4, r340; } nat_rc_t;
static nat_rc_t *nat_rc;
static void nat_rc_invalidar(int i) { if (nat_rc && i >= 0 && i < (int)(2u * NAT_REC_N)) nat_rc[i].ok = 0; }
static void nat_rc_compilar(nat_rc_t *c, const nat_rec_t *e, int var)
{
    fsc_t fc; fsv_t *f; unsigned es; int j; float fg[4], fp[4];
    memset(c, 0, sizeof *c); c->ok = -1; c->gen = gl_frames_diag();
    fsc_leer(&fc);
    if (!(f = nat_fsv(&fc)) || !(c->p = nat_var_prog(var, f))) return;
    c->se = fsc_etapas(&fc);
    for (es = 0; es < 4; es++) { c->ts[4 * es] = c->ts[4 * es + 1] = 1.f; c->ts[4 * es + 2] = c->ts[4 * es + 3] = 0.f; }
    for (es = 0; es < 4; es++) if (c->se >> es & 1u) { gl_tex_t *t = gl_ligar_etapa((int)es);
        if (!t || t < &gl_tex[0] || t >= &gl_tex[GL_TEX_N]) return;      /* superficie de dibujo u otra textura fuera de la caché: sin compilar */
        c->t[es] = t; c->toff[es] = t->off; c->tfm[es] = t->fm; c->twrp[es] = t->wrp; c->tid[es] = t->id;
        if (t->lineal) { c->ts[4 * es] = 1.f / (float)t->w; c->ts[4 * es + 1] = 1.f / (float)t->h; } if (t->volteada) c->ts[4 * es + 2] = 1.f; }
    fs_const(c->ck, fg, fp);
    for (j = 0; j < 56; j++) if (nat_rec_esc1(e, j)) { if (j < 16) c->ckc[c->nckc++] = 4 * j; else if (j == 32) c->ckc[c->nckc++] = 64; else if (j == 33) c->ckc[c->nckc++] = 68; }
    c->r304 = R(0x304); c->r344 = R(0x344); c->r348 = R(0x348); c->r350 = R(0x350); c->r30c = R(0x30C); c->r354 = R(0x354); c->r35c = R(0x35C); c->r2a4 = R(0x2A4); c->r340 = R(0x340);
    c->ok = 1; nat_rc_comp++;
}
/* dibujo directo con la receta compilada; 0 si no se pudo (entonces se usa el camino con registros) */
static int nat_rc_dibujar(const nat_reg_t *r, const nat_rec_t *e, nat_rc_t *c, int var)
{
    const nat_var_t *v = &nat_var[var]; uint32_t i, mx = 0, off = 0, col; GLuint vbo, ibo; unsigned es; nat_cp_t *p = c->p;
    float kd[15 * 4], ck[18 * 4], fg[4], fp[4];
    if (!r->nidx || r->nidx > 65535u || !r->vb || !r->idx || r->paso != v->paso || v->ngen) return 0;
    for (es = 0; es < 4; es++) if (c->se >> es & 1u) { gl_tex_t *t = c->t[es]; if (t->id != c->tid[es] || t->off != c->toff[es] || t->fm != c->tfm[es] || t->wrp != c->twrp[es]) return 0; }
    if (gl_saltar_estencil()) return 1;
    bat_flush(); gl_vaciar(); gl_destino();
    ibo = ibc_obtener(r->idx, r->nidx, &mx); if (!ibo) mx = nat_max_idx(r->idx, r->nidx);
    vbo = vbc_obtener(r->vb, (mx + 1u) * v->paso, &off);
    if (!vbo) return 0;
    for (es = 0; es < 4; es++) if (c->se >> es & 1u) { gl_tex_t *t = c->t[es]; t->usado = gl_tex_reloj;
        if (!es) { if (t->id != gl_tex_ligada) { glBindTexture(GL_TEXTURE_2D, t->id); gl_tex_ligada = t->id; } }
        else { glActiveTexture(GL_TEXTURE0 + es); if (t->id != gl_tex_lig_u[es]) { glBindTexture(GL_TEXTURE_2D, t->id); gl_tex_lig_u[es] = t->id; } glActiveTexture(GL_TEXTURE0); } }
    memcpy(ck, c->ck, sizeof ck);
    col = nat_pack_c(r->pc1, (int)((e->c1m[1] >> 31) & 1u));
    for (i = 0; i < (uint32_t)c->nckc; i++) fs_argb(ck + c->ckc[i], col);
    fs_argb(fg, R(0x2A8)); fg[3] = 1.f;
    fp[0] = u2f(R(0x9C0)); fp[1] = u2f(R(0x9C4)); fp[2] = (c->r2a4 & 1u) ? 1.f : 0.f; fp[3] = (float)(c->r340 & 255u);
    for (i = 0; i < 15; i++) { uint8_t k = v->kmap[i];
        if (k == 99u) { kd[4 * i] = r->k99[0]; kd[4 * i + 1] = 0.f; kd[4 * i + 2] = 0.f; kd[4 * i + 3] = e->k99w; }
        else if (k == 98u) memcpy(kd + 4 * i, e->k96[2], 16);      /* (1-dic) c98 de la receta: ver nat_directo_ejecutar */
        else memcpy(kd + 4 * i, nv.k[k].v, 16); }
    gl_usar_prog(p->prog);
    NAT_UNI(p, p->lK, 1u, cK, 15, kd); NAT_UNI(p, p->lCK, 2u, cCK, 18, ck); NAT_UNI(p, p->lTS, 4u, cTS, 4, c->ts); NAT_UNI(p, p->lFG, 8u, cFG, 1, fg); NAT_UNI(p, p->lFP, 16u, cFP, 1, fp);
    if (p->lSC >= 0) { float sc[4], zp[4]; nat_sc_zp(sc, zp); if (!(c->r30c & 1u)) { zp[0] = zp[1] = 0.f; } else { zp[0] = 2.f / 16777215.f; zp[1] = -1.f; } NAT_UNI(p, p->lSC, 32u, cSC, 1, sc); NAT_UNI(p, p->lZP, 64u, cZP, 1, zp); }
    nat_atributos(v->natr);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, (GLsizei)v->paso, (const void *)(uintptr_t)(off + 0u));
    if (v->natr > 1) { glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, GL_TRUE, (GLsizei)v->paso, (const void *)(uintptr_t)(off + v->o1));
        glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, (GLsizei)v->paso, (const void *)(uintptr_t)(off + v->o2)); }
    if (v->natr > 3) glVertexAttribPointer(3, 4, GL_UNSIGNED_BYTE, GL_TRUE, (GLsizei)v->paso, (const void *)(uintptr_t)(off + v->o3));
    {   /* mezcla (receta) y cara oculta (en vivo), con las mismas cachés que nat_estado */
        int blend = (int)(c->r304 & 1u); uint32_t sf = c->r344, df = c->r348, eq = c->r350;
        if (blend && (sf > 1u && (sf < 0x300u || sf > 0x308u) && (sf < 0x8001u || sf > 0x8004u))) sf = GL_SRC_ALPHA;
        if (blend && (df > 1u && (df < 0x300u || df > 0x307u) && (df < 0x8001u || df > 0x8004u))) df = GL_ONE_MINUS_SRC_ALPHA;
        if (eq != 0x8006u && eq != 0x800Au && eq != 0x800Bu && eq != 0x8007u && eq != 0x8008u) eq = 0x8006u;
        if (blend != gl_blend || (blend && (sf != gl_bsf || df != gl_bdf || eq != gl_beq))) {
            if (blend) { glEnable(GL_BLEND); glBlendEquation(eq); glBlendFunc(sf, df); gl_bsf = sf; gl_bdf = df; gl_beq = eq; } else glDisable(GL_BLEND);
            gl_blend = blend; }
        {   uint32_t ce = R(0x308) & 1u, cf = R(0x39C), ff = R(0x3A0), k = ce ? (0x80000000u | (cf & 0xFFFu) << 12 | (ff & 0xFFFu)) : 0u;
            if (k != gl_cull_k) { if (ce) { glEnable(GL_CULL_FACE); glCullFace(cf == 0x404u ? GL_FRONT : cf == 0x408u ? GL_FRONT_AND_BACK : GL_BACK); glFrontFace(ff == 0x901u ? GL_CCW : GL_CW); } else glDisable(GL_CULL_FACE); gl_cull_k = k; } }
        if (c->r30c & 1u) { uint32_t zf = c->r354; glEnable(GL_DEPTH_TEST); glDepthFunc(zf >= 0x200u && zf <= 0x207u ? zf : GL_LEQUAL); glDepthMask((c->r35c & 1u) ? GL_TRUE : GL_FALSE); }
    }
    if (ibo) { glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ibo); glDrawElements(nat_prim(r->prim) ? nat_prim(r->prim) : GL_TRIANGLE_STRIP, (GLsizei)r->nidx, GL_UNSIGNED_SHORT, (const void *)0); glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0); }
    else glDrawElements(nat_prim(r->prim) ? nat_prim(r->prim) : GL_TRIANGLE_STRIP, (GLsizei)r->nidx, GL_UNSIGNED_SHORT, xb_ptr(r->idx));
    glBindBuffer(GL_ARRAY_BUFFER, 0);
    if (c->r30c & 1u) { glDisable(GL_DEPTH_TEST); glDepthMask(GL_TRUE); }
    nv_est_sucio = 1;
    nat_c_dib[var]++;
    return 1;
}
static void nat_directo_ejecutar(const nat_reg_t *r)
{
    nat_rec_t *e = nat_rec ? &nat_rec[r->mat_tipo % NAT_REC_N] : 0; nat_rc_t *rc = 0; uint32_t sv[NAT_REC_NREG], col; float s99[4], s96[3][4]; int i;
    static int rc_on = -1;
    if (!e || e->estado != 2u || e->mat != r->mat) { nat_dir_falta++; return; }
    {   uint32_t rt_ = R(0x210) & NV_RAM;      /* otra superficie de dibujo: su receta alternativa si ya está capturada */
        if (e->rt != rt_) { nat_rec_t *a_ = nat_rec_alt(r->mat, rt_, 0); if (a_ && a_->estado == 2u) { e = a_; nat_rec_alt_usa++; } else { nat_rec_alt_falta++; e->falta_alt = 1u; } } }
    if (rc_on < 0) { SceIoStat st_; rc_on = sceIoGetstat("ux0:data/burnout3/receta_regs.on", &st_) < 0; if (rc_on) nat_rc = (nat_rc_t *)calloc(2u * NAT_REC_N, sizeof(nat_rc_t)); if (!nat_rc) rc_on = 0; boot_log("NATIVO: receta compilada %s", rc_on ? "SÍ" : "no (con registros)"); }
    if (rc_on) { rc = &nat_rc[e - nat_rec];
        if (rc->ok == 1 && gl_frames_diag() - rc->gen < 64u && nat_rc_dibujar(r, e, rc, (int)e->var)) { nat_rc_rapido++; nat_dir_n++; nat_rec_resumen(); return; }
        if (rc->ok == -1 && gl_frames_diag() - rc->gen < 64u) rc = 0; }      /* no compilable: camino con registros sin reintentar cada vez */
    nat_rc_lento++;
    for (i = 0; i < nat_rec_n; i++) { uint32_t a = nat_rec_lista[i] >> 2; sv[i] = nv.r[a]; if (!nat_rec_vivo(nat_rec_lista[i])) nv.r[a] = e->r[i]; }
    col = nat_pack_c(r->pc1, (int)((e->c1m[1] >> 31) & 1u));
    for (i = 0; i < 56; i++) if (nat_rec_esc1(e, i)) nv.r[nat_rec_lista[54 + i] >> 2] = col;
    memcpy(s99, nv.k[99].v, 16); nv.k[99].v[0] = r->k99[0]; nv.k[99].v[1] = 0.f; nv.k[99].v[2] = 0.f; nv.k[99].v[3] = e->k99w;
    memcpy(s96, &nv.k[96], sizeof s96);      /* c96–c97 en vivo: son de la escena */
    memcpy(nv.k[98].v, e->k96[2], 16);      /* (1-dic) c98 NO en vivo: 395D0 pone el brillo especular del material (1,0,0,exponente) en los tipos 1/7 y en el
                                             * camino de siempre algo lo anula antes del dibujo (en el dibujo vale 0); el directo se salta esa parte y a veces
                                             * dibujaba con el brillo puesto → asfalto, edificios y carteles sobreiluminados en fotogramas sueltos. Se usa el
                                             * c98 capturado con la receta (de un dibujo por el camino de siempre). */
    if (rc) nat_rc_compilar(rc, e, (int)e->var);      /* con los registros de la receta puestos */
    if (!gl_saltar_estencil()) nat_var_ejecutar(r, (int)e->var);
    memcpy(&nv.k[96], s96, sizeof s96);
    memcpy(nv.k[99].v, s99, 16);
    for (i = 0; i < nat_rec_n; i++) nv.r[nat_rec_lista[i] >> 2] = sv[i];
    nat_dir_n++;
    nat_rec_resumen();
}
static void nativo_ejecutar_i(uint32_t num, unsigned long long q0)
{
    const nat_reg_t *r = &nat_regs[num % NAT_N];
    if (r->tipo != NAT_UP) nat_ffl_vaciar();      /* otro dibujo propio: el lote pendiente va antes */
    if (r->tipo == NAT_DIRECTO) { nat_directo_ejecutar(r); return; }
    {   static int sc_ = -1; static unsigned long long st_; static unsigned nq_; unsigned long long sa_ = (sc_ < 0 || !(++nq_ & 255u)) ? sceKernelGetProcessTimeWide() : 0ull;      /* 20-nov: la hora solo cada 256 dibujos */
        if (sa_ && (sc_ < 0 || sa_ - st_ > 2000000ull)) { SceIoStat s_; st_ = sa_; sc_ = sceIoGetstat("ux0:data/burnout3/sombra_comparar.on", &s_) >= 0; }
        if (nat_sh_on && sc_) nat_sombra_comparar(num); }      /* comparador aparte (caro: 1024 valores por dibujo) */
    if (nat_foto_on) nat_foto_comparar(num);
    if (dg_camdiag) nat_camdiag((int)r->tipo);
    if (r->tipo != NAT_VERIF && r->tipo != NAT_SONDA && gl_saltar_estencil()) return;      /* solo stencil o con test de stencil: no se pinta (como la emulación) */
    {   static const char *nom_[16] = { "?", "nat-pista", "sonda", "nat-inst", "nat-coche", "nat-luz", "nat-up", "verif", "nat-cielo", "nat-pistaS", "nat-pistaN", "nat-pistaR", "nat-pistaL", "nat-prof", "nat-env1", "nat-env2" }; gl_orden_log(r->tipo < 16 ? nom_[r->tipo] : "nat?", r->mat_tipo, (int)r->prim, r->nidx); }
    GLenum md = nat_prim(r->prim); uint32_t i, mx = 0, off = 0; GLuint vbo; const uint16_t *ix; gl_tex_t *t = 0;
    if (r->tipo == NAT_SONDA) { nat_sonda_sig = r->mat_tipo; return; }
    nv_sub = 210u + r->tipo;
    if (r->tipo == NAT_INST) { if (!nl_agregar(r)) nat_inst_ejecutar(r); if (q0) nat_te[1] += NPNOW() - q0; return; }
    if (r->tipo == NAT_COCHE) { nat_var_ejecutar(r, 0); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_LUZ) { nat_var_ejecutar(r, 1); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_UP) { nat_up_ejecutar(r); if (q0) nat_te[2] += NPNOW() - q0; return; }
    if (r->tipo == NAT_CIELO) { nat_var_ejecutar(r, 3); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_PISTA_S) { nat_var_ejecutar(r, 4); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_PISTA_N) { if (r->mat) nat_rec_mirar(r, 5); nat_var_ejecutar(r, 5); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_PISTA_R) { nat_var_ejecutar(r, 6); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_PISTA_L) { if (r->mat) nat_rec_mirar(r, 7); nat_var_ejecutar(r, 7); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_PROF) { nat_var_ejecutar(r, 8); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_ENV1) { nat_var_ejecutar(r, 11); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_ENV2) { nat_var_ejecutar(r, 12); if (q0) nat_te[3] += NPNOW() - q0; return; }
    if (r->tipo == NAT_VERIF) { nat_verif_pend = r->mat_tipo; return; }
    if (r->tipo != NAT_PISTA || !md || !r->nidx || r->nidx > 65535u || !r->vb || !r->idx) { nat_n_mal++; return; }
    if (!nat_preparar()) return;
    bat_flush(); gl_vaciar(); gl_destino();
    ix = (const uint16_t *)xb_ptr(r->idx);
    for (i = 0; i < r->nidx; i++) if (ix[i] > mx) mx = ix[i];
    vbo = vbc_obtener(r->vb, (mx + 1u) * 28u, &off);
    if (!vbo) { nat_n_mal++; return; }
    if (r->tex_dato) { tex_p_o = r->tex_dato & NV_RAM; tex_p_f = r->tex_fmt; tex_p_p = 0; tex_pend = 1; t = gl_textura(); }
    glUseProgram(nat_prog); gl_prog_act = nat_prog;
    glUniform4fv(nat_u_m0, 1, r->m); glUniform4fv(nat_u_m1, 1, r->m + 4); glUniform4fv(nat_u_m2, 1, r->m + 8); glUniform4fv(nat_u_m3, 1, r->m + 12);
    glUniform1i(nat_u_tex, 0);
    { static const float tn_[4] = { 1.f, 0.35f, 0.35f, 1.f }, t1_[4] = { 1.f, 1.f, 1.f, 1.f }; glUniform4fv(nat_u_tinte, 1, nat_tinte > 0 ? tn_ : t1_); }
    glActiveTexture(GL_TEXTURE0); if (t) { glBindTexture(GL_TEXTURE_2D, t->id); gl_tex_ligada = t->id; }
    nat_atributos(3);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 28, (const void *)(uintptr_t)(off + 0u));
    glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, GL_TRUE, 28, (const void *)(uintptr_t)(off + 16u));
    glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, 28, (const void *)(uintptr_t)(off + 20u));
    glUniform1f(nat_u_aref, nat_estado());
    glDrawElements(md, (GLsizei)r->nidx, GL_UNSIGNED_SHORT, ix);
    nat_restaurar();      /* el emulador vuelve a poner su estado */
    if (q0) nat_te[4] += NPNOW() - q0;
    nat_n_dib++;
    {   static unsigned long long t_; static unsigned nq_; unsigned long long a_ = (++nq_ & 255u) ? 0ull : sceKernelGetProcessTimeWide();
        if (a_ && a_ - t_ > 10000000ull) { t_ = a_; boot_log("NATIVO/10s: pista dibujos=%u descartados=%u (ult: prim=%u nidx=%u vb=%X tex=%X fmt=%X)", nat_n_dib, nat_n_mal, r->prim, r->nidx, r->vb, r->tex_dato, r->tex_fmt); nat_n_dib = nat_n_mal = 0; } }
}
