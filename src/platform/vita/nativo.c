/*
 * nativo.c — renderizador propio (lado del juego). Ver docs/decomp/renderizador_propio.md y mapa_dibujo.md.
 *
 * Para cada categoría nativa, la función del juego que la dibuja llama aquí en vez de emitir sus órdenes NV2A: se lee de la
 * memoria del juego lo necesario (vértices, índices, textura, cámara), se guarda un registro de dibujo en un anillo y se escribe
 * en el búfer de órdenes de D3D un MARCADOR (método privado NV_NATIVO con el número de registro). El hilo de la GPU, al llegar
 * al marcador en su sitio del flujo, dibuja el registro con código propio (nv2a_nativo.inc): se conserva el orden de dibujo.
 *
 * Interruptores: ux0:data/burnout3/nativo_pista.on (pista), nativo_obj.on (objetos repetidos de 3AA50), nativo_coche.on (coches de 31CC0), nativo_2d.on (DrawVerticesUP con el programa 2D: HUD, texto, efectos)
 */
#include "plat.h"      /* (19-nov) capa del Mac (no hace nada en la Vita) */
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include "decomp/decomp.h"
#include "nativo.h"
#include "../xbox/xespacio.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
#endif

extern void boot_log(const char *, ...);
#ifdef __vita__
#include <psp2/kernel/sysmem.h>
#endif
/* (18-nov) memoria grande para tablas de pruebas: bloques del sistema (el montón de malloc es pequeño: 16 MB daba «SIN MEMORIA») */
static void *nat_bloque(uint32_t tam, const char *nombre)
{
#ifndef __vita__
    (void)nombre; return calloc(1, tam);      /* Mac: memoria normal */
#else
    SceUID id; void *p = 0; uint32_t t = (tam + 0x3FFFFu) & ~0x3FFFFu;
    id = sceKernelAllocMemBlock(nombre, SCE_KERNEL_MEMBLOCK_TYPE_USER_RW, t, NULL);
    if (id < 0 || sceKernelGetMemBlockBase(id, &p) < 0) { boot_log("NATBLOQUE %s de %u KB: SIN MEMORIA (%08X)", nombre, t >> 10, (unsigned)id); return 0; }
    memset(p, 0, t); boot_log("NATBLOQUE %s de %u KB reservado", nombre, t >> 10); return p;
#endif
}

extern uint32_t fn_00351C80(uint32_t a_s0, uint32_t a_s1);
extern void fn_001D7400(void);
extern void fn_003593E0(uint32_t a_s0, uint32_t a_s1);
extern uint32_t fn_00359590(uint32_t esi);

nat_reg_t nat_regs[NAT_N];
volatile uint32_t nat_escritos;
uint32_t nat_dir, nat_c99x, nat_cov_ll, nat_vb_act, nat_vb_paso, nat_m_act, nat_m_reg;      /* búfer de vértices del flujo 0 (fn_0034F150 = SetStreamSource) */      /* lo escribe el hilo del juego; el de la GPU lee los registros por número */

/* conmutadores en caliente (18-nov): ux0:data/burnout3/emular_<categoría>.on devuelve esa categoría a la emulación; se relee cada ~2 s
 * (permite comparar capturas en el mismo sitio de la misma carrera). Categorías: pista, obj, coche, 2d. */
static int nat_emular(int cat)
{
#ifdef __vita__
    static const char *const nom[4] = { "ux0:data/burnout3/emular_pista.on", "ux0:data/burnout3/emular_obj.on", "ux0:data/burnout3/emular_coche.on", "ux0:data/burnout3/emular_2d.on" };
    static int v_[4]; static unsigned long long t_;
    unsigned long long a_ = nat_reloj_lento(); int i;
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; for (i = 0; i < 4; i++) v_[i] = sceIoGetstat(nom[i], &st) >= 0; }
    return v_[cat];
#else
    (void)cat; return 0;
#endif
}

static int nat_pista_v = -1;
int nativo_pista_on(void)
{
#ifdef __vita__
    if (nat_pista_v < 0) { SceIoStat st; nat_pista_v = sceIoGetstat("ux0:data/burnout3/nativo_pista.on", &st) >= 0; if (nat_pista_v) boot_log("NATIVO: pista con el renderizador propio"); }
    return nat_pista_v && !nat_emular(0);
#else
    return 0;
#endif
}

static int nat_obj_v = -1;
int nativo_obj_on(void)
{
#ifdef __vita__
    if (nat_obj_v < 0) { SceIoStat st; nat_obj_v = sceIoGetstat("ux0:data/burnout3/nativo_obj.on", &st) >= 0; if (nat_obj_v) boot_log("NATIVO: objetos repetidos (3AA50) con el renderizador propio"); }
    return nat_obj_v && !nat_emular(1);
#else
    return 0;
#endif
}

static int nat_coche_v = -1;
int nativo_coche_on(void)
{
#ifdef __vita__
    if (nat_coche_v < 0) { SceIoStat st; nat_coche_v = sceIoGetstat("ux0:data/burnout3/nativo_coche.on", &st) >= 0; if (nat_coche_v) boot_log("NATIVO: coches (31CC0) con el renderizador propio"); }
    return nat_coche_v && !nat_emular(2);
#else
    return 0;
#endif
}

/* escribe el marcador (cabecera de 1 método + dato) en el búfer de órdenes de D3D, pidiendo sitio como hace D3D (fn_00351C80) */
/* (18-nov) FASE 2 del plan sin emulación (comparar_estado.on): foto del estado de Direct3D al anotar cada dibujo propio, leída de
 * sus tablas globales (docs/decomp/plan_sin_emulacion.md): 92 estados simples D3D__RenderState (0x35FEF8), textura de la etapa 0
 * (dispositivo+0xF88 → Data +4, Format +0xC) y destino (dispositivo+0x1A04 → Data +4). El hilo de la GPU la compara con los registros. */
#define NAT_FOTO_N 2048u
typedef struct { uint32_t num, rs[0x5C], tex0_dato, tex0_fmt, rt_dato; } nat_foto_t;
nat_foto_t *nat_foto; int nat_foto_on;      /* dinámico (BSS) */
static void nat_foto_tomar(uint32_t num)
{
    static unsigned long long t_; unsigned long long a_ = nat_reloj_lento();
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; nat_foto_on = sceIoGetstat("ux0:data/burnout3/comparar_estado.on", &st) >= 0; }
    if (!nat_foto_on) return;
    if (!nat_foto) { nat_foto = (nat_foto_t *)nat_bloque(NAT_FOTO_N * sizeof(nat_foto_t), "nat_foto"); if (!nat_foto) { nat_foto_on = 0; return; } }
    {   nat_foto_t *f = &nat_foto[num % NAT_FOTO_N]; uint32_t dev = U32(0x35FEE8u, 0), tx = U32(dev, 0xF88), rt = U32(dev, 0x1A04), i;
        for (i = 0; i < 0x5Cu; i++) f->rs[i] = U32(0x35FEF8u + 4u * i, 0);
        {   uint32_t ps = U32(dev, 0x784), def = ps ? U32(ps, 8) : 0u;      /* pixel shader activo (SetPixelShader 34EB30): sus combinadores
                                                                       * (D3DPIXELSHADERDEF, mismo orden que los estados 0x00–0x38) mandan */
            if (def) for (i = 0; i <= 0x38u; i++) if ((i < 0x0Au || i > 0x19u) && i != 0x2Bu && i != 0x2Cu) f->rs[i] = U32(def, 4u * i); }      /* las constantes (0x0A–0x19, 0x2B/0x2C) siguen en la tabla de estados (SetPixelShaderConstant) */
        f->tex0_dato = tx ? U32(tx, 4) : 0u; f->tex0_fmt = tx ? U32(tx, 0xC) : 0u; f->rt_dato = rt ? U32(rt, 4) : 0u;
        __sync_synchronize(); f->num = num; }
}
/* (18-nov) SOMBRA DE REGISTROS (plan sin emulación, fase 2b; sombra_estado.on): el hilo del juego lee las órdenes que se han
 * escrito desde el último dibujo propio (sin vértices: solo salta por las cuentas de las cabeceras) y mantiene su copia de los
 * registros de estado y de las constantes de vértices. En cada dibujo propio guarda una foto de ~250 registros; el hilo de la GPU
 * la compara con los registros emulados (nv2a_nativo.inc nat_sombra_comparar). No toca la lista de órdenes. */
#define NAT_SH_NREG 256u
static const uint16_t nat_sh_lista_ini[][2] = { { 0x200, 0x214 }, { 0x260, 0x28C }, { 0x2A4, 0x2A8 }, { 0x300, 0x3A0 }, { 0x680, 0x6FC }, { 0xA20, 0xA2C }, { 0xA60, 0xADC },
    { 0x1720, 0x179C }, { 0x1B00, 0x1BFC }, { 0x1E20, 0x1E7C }, { 0x1E94, 0x1E94 }, { 0x1EA0, 0x1EA0 } };
uint16_t nat_sh_lista[NAT_SH_NREG]; int nat_sh_n;
typedef struct { uint32_t num, kgen, v[NAT_SH_NREG]; } nat_shf_t;
nat_shf_t *nat_shf; int nat_sh_on;      /* dinámico (BSS) */
static uint32_t nat_sh_r[0x2000 / 4], nat_sh_pos, nat_sh_ok, nat_sh_perd;
static uint32_t nat_sh_k[192 * 4], nat_sh_kc, nat_sh_kn, nat_sh_kgen, nat_sh_ksuc = 1;      /* constantes de vértices (1EA4 + B80..BFC; A20 = c59, AF0 = c58) */
uint32_t (*nat_shk)[192 * 4], nat_shk_gen[2048];      /* dinámico (BSS) */      /* copias de las constantes, solo cuando cambian (cada foto apunta a la suya) */
/* (18-nov) BLOQUES DE VÉRTICES SUELTOS sin tocar la lista (nativo_inm2.on, necesita sombra_estado.on): la lectura de la sombra
 * copia cada bloque Begin…End que solo lleva 194C/18C8/1A00 y lo anota con la clave (último marcador, nº de Begin desde él). El
 * descodificador cuenta igual: al llegar a un Begin con clave anotada dibuja el registro propio ahí y se salta sus vértices.
 * Si la clave no está (bloque ya enviado, o con otras órdenes), se descodifica como siempre. */
#define NAT_IK_N 4096u
extern uint32_t nat_vb_pos;
typedef struct { volatile uint32_t marca, k, rec, ok; } nat_ik_t;
nat_ik_t nat_ik[NAT_IK_N]; int nat_inm2_on;
static uint32_t nat_cap_marca, nat_cap_k, nat_cap_act, nat_cap_ok, nat_cap_nv, nat_cap_prim, nat_cap_vb, nat_cap_col = 0xFFFFFFFFu, nat_cap_key_m, nat_cap_key_k; static float nat_cap_uv[2];
unsigned nat_cap_hechos, nat_cap_descartes, nat_cap_porque[2048];
static void nat_cap_metodo(uint32_t m, uint32_t c, uint32_t p, uint32_t h)
{
    if (m == NV_NATIVO && c >= 1u) { nat_cap_marca = U32(p + 4u, 0); nat_cap_k = 0; return; }
    if (m == 0x17FCu && c == 1u) {
        uint32_t v = U32(p + 4u, 0);
        if (v) { nat_cap_key_m = nat_cap_marca; nat_cap_key_k = nat_cap_k++; nat_cap_act = nat_inm2_on; nat_cap_ok = 1; nat_cap_nv = 0; nat_cap_prim = v;
            if (nat_cap_act) { if (nat_vb_pos + 4096u * 28u > NAT_VB_BYTES) nat_vb_pos = 0; nat_cap_vb = nat_vb_pos; } return; }
        if (nat_cap_act && nat_cap_ok && nat_cap_nv >= 3u && nat_cap_prim >= 5u && nat_cap_prim <= 10u) {
            uint32_t n_ = nat_escritos; nat_reg_t *r = &nat_regs[n_ % NAT_N]; nat_ik_t *e = &nat_ik[(nat_cap_key_m * 31u + nat_cap_key_k) % NAT_IK_N];
            r->tipo = NAT_UP; r->vb = nat_cap_vb; r->nidx = nat_cap_nv; r->prim = nat_cap_prim; r->paso = 28u; r->idx = 0; r->tex_dato = r->tex_fmt = 0; r->mat_tipo = 19u;
            nat_vb_pos = nat_cap_vb + ((nat_cap_nv * 28u + 15u) & ~15u);
            __sync_synchronize(); nat_escritos = n_ + 1u;
            e->ok = 0; __sync_synchronize(); e->marca = nat_cap_key_m; e->k = nat_cap_key_k; e->rec = n_; __sync_synchronize(); e->ok = 1; nat_cap_hechos++;
        } else if (nat_cap_act) nat_cap_descartes++;
        nat_cap_act = 0; return;
    }
    if (m == 0x194Cu && c == 1u) { nat_cap_col = U32(p + 4u, 0); return; }
    if (m == 0x18C8u && c == 2u) { nat_cap_uv[0] = F32(p + 4u, 0); nat_cap_uv[1] = F32(p + 8u, 0); return; }
    if (!nat_cap_act) return;
    if (m == 0x1A00u && c == 4u && !(h & 0x40000000u) && nat_cap_nv < 4096u) { uint8_t *o = nat_vbuf + nat_cap_vb + nat_cap_nv * 28u; memcpy(o, (const void *)xb_ptr(p + 4u), 16); memcpy(o + 16, &nat_cap_col, 4); memcpy(o + 20, nat_cap_uv, 8); nat_cap_nv++; return; }
    if (nat_cap_ok) { extern unsigned nat_cap_porque[2048]; nat_cap_porque[(m >> 2) & 2047u] += 1u + (c << 16); }
    nat_cap_ok = 0;      /* otra orden dentro del bloque: no se captura */
}
static void nat_sh_avanzar(void)
{
    uint32_t cur = U32(0x35DA40u, 0), base = U32(0x35DA40u + 0x24u, 0), fin = U32(0x35DA40u + 0x28u, 0), p = nat_sh_pos, n = 0;
    if (!nat_sh_n) { unsigned i; uint32_t m; for (i = 0; i < sizeof nat_sh_lista_ini / sizeof nat_sh_lista_ini[0]; i++) for (m = nat_sh_lista_ini[i][0]; m <= nat_sh_lista_ini[i][1] && nat_sh_n < (int)NAT_SH_NREG; m += 4u) nat_sh_lista[nat_sh_n++] = (uint16_t)m; }
    {   static int sem_; if (!sem_) { static const uint32_t s_[][2] = { { 0x33C, 0x204 }, { 0x360, 0xFFFFFFFFu }, { 0x364, 0x207 }, { 0x36C, 0xFFFFFFFFu }, { 0x370, 0x1E00 },
            { 0x374, 0x1E00 }, { 0x378, 0x1E00 }, { 0x38C, 0x1B02 }, { 0x390, 0x1B02 }, { 0x3A0, 0x901 }, { 0x1B24, 0xFF000000u }, { 0x1B64, 0xFF000000u }, { 0x1BA4, 0xFF000000u },
            { 0x1BE4, 0xFF000000u }, { 0x1E68, 0x7F800000u } }; unsigned q; sem_ = 1; for (q = 0; q < sizeof s_ / sizeof s_[0]; q++) nat_sh_r[s_[q][0] / 4u] = s_[q][1];
            {   static const uint32_t k_[4][5] = { { 0, 0, 0, 0, 0x3F800000u }, { 60, 0, 0x3F000000u, 0x3F800000u, 0x40000000u }, { 61, 0xBF800000u, 0, 0x3F800000u, 0x40000000u }, { 62, 0, 0, 0xBF800000u, 0 } };
                for (q = 0; q < 4u; q++) memcpy(&nat_sh_k[k_[q][0] * 4u], &k_[q][1], 16); nat_sh_ksuc = 1; } } }      /* constantes de utilidad que D3D carga al iniciar: c0, c60, c61, c62 (medidas) */      /* valores escritos al arrancar (antes de la sombra), medidos con el comparador */
    if (!nat_sh_ok || p < base || p >= fin) { nat_sh_pos = cur; nat_sh_ok = 1; return; }
    while (p != cur) {
        uint32_t h, m, c, k;
        if (++n > 400000u || p < base || p + 4u > fin) { nat_sh_ok = 0; nat_sh_perd++; return; }
        h = U32(p, 0);
        if (!h) { p += 4u; continue; }
        if ((h & 3u) == 1u) { p = h & ~3u; continue; }      /* salto (nuevo) */
        if ((h & 0xE0000003u) == 0x20000000u) { p = h & 0x1FFFFFFCu; continue; }      /* salto (antiguo) */
        if (h & 3u) { nat_sh_ok = 0; nat_sh_perd++; return; }      /* llamada/retorno: no se siguen */
        m = h & 0x1FFCu; c = (h >> 18) & 0x7FFu;
        if (p + 4u * (c + 1u) > fin) { nat_sh_ok = 0; nat_sh_perd++; return; }
        if (nat_inm2_on || nat_cap_act) nat_cap_metodo(m, c, p, h);
        if (!(m >= 0x1800u && m < 0x1A40u) && m != 0x1818u)      /* vértices: no son estado */
            for (k = 0; k < c; k++) { uint32_t reg = (h & 0x40000000u) ? m : m + 4u * k, v = U32(p + 4u + 4u * k, 0);
                if (reg >= 0xB80u && reg < 0xC00u) { uint32_t s = nat_sh_kc + nat_sh_kn / 4u; if (s < 192u) nat_sh_k[s * 4u + nat_sh_kn % 4u] = v; nat_sh_kn++; nat_sh_ksuc = 1; continue; }
                if (reg == 0x1EA4u) { nat_sh_kc = v; nat_sh_kn = 0; }
                else if (reg >= 0xA20u && reg < 0xA30u) { nat_sh_k[59u * 4u + (reg - 0xA20u) / 4u] = v; nat_sh_ksuc = 1; }
                else if (reg >= 0xAF0u && reg < 0xB00u) { nat_sh_k[58u * 4u + (reg - 0xAF0u) / 4u] = v; nat_sh_ksuc = 1; }
                if (reg < 0x2000u) nat_sh_r[reg / 4u] = v; }
        p += 4u * (c + 1u);
    }
    nat_sh_pos = p;
}
void nat_sh_kick(void) { if (nat_sh_on && nat_sh_ok) nat_sh_avanzar(); }      /* antes de cada envío: ningún bloque llega a la GPU sin haberse leído */
static void nat_sh_tomar(uint32_t num)
{
    static unsigned long long t_; unsigned long long a_ = nat_reloj_lento();
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; nat_sh_on = sceIoGetstat("ux0:data/burnout3/sombra_estado.on", &st) >= 0; if (!nat_sh_on) nat_sh_ok = 0;
        nat_inm2_on = nat_sh_on && sceIoGetstat("ux0:data/burnout3/nativo_inm2.on", &st) >= 0;
        if (nat_cap_hechos | nat_cap_descartes) { char b_[600]; int o_ = 0, q_, k_; for (k_ = 0; k_ < 8; k_++) { int mj_ = -1; unsigned mv_ = 0; for (q_ = 0; q_ < 2048; q_++) if ((nat_cap_porque[q_] & 0xFFFFu) > mv_) { mv_ = nat_cap_porque[q_] & 0xFFFFu; mj_ = q_; } if (mj_ < 0) break; o_ += snprintf(b_ + o_, sizeof b_ - o_, " %X(c%u):%u", (unsigned)mj_ * 4u, nat_cap_porque[mj_] >> 16 ? (nat_cap_porque[mj_] >> 16) / (mv_ ? mv_ : 1u) : 0u, mv_); nat_cap_porque[mj_] = 0; }
            b_[o_] = 0; memset(nat_cap_porque, 0, sizeof nat_cap_porque); boot_log("INM2/2s bloques capturados=%u descartados=%u motivos (orden(cuenta media):veces):%s", nat_cap_hechos, nat_cap_descartes, b_); nat_cap_hechos = nat_cap_descartes = 0; } }
    if (!nat_sh_on) return;
    { static int int2_; if (!nat_shf && int2_) { nat_sh_on = 0; return; } int2_ = 1; }
    if (!nat_shf) { nat_shf = (nat_shf_t *)nat_bloque(2048u * sizeof(nat_shf_t), "nat_shf"); nat_shk = (uint32_t (*)[192 * 4])nat_bloque(2048u * sizeof *nat_shk, "nat_shk"); if (!nat_shf || !nat_shk) { nat_sh_on = 0; return; } }
    {   static unsigned long long us_, ul_; static unsigned n_, perd0_; unsigned long long q0_ = sceKernelGetProcessTimeWide();
        nat_sh_avanzar();
        us_ += sceKernelGetProcessTimeWide() - q0_; n_++;
        if (q0_ - ul_ > 2000000ull) { boot_log("SOMBRACOSTE/2s llamadas=%u lectura=%llu us copias_k=%u perdidas_sincro=%u", n_, us_, nat_sh_kgen, nat_sh_perd - perd0_); us_ = 0; n_ = 0; ul_ = q0_; perd0_ = nat_sh_perd; } }
    if (!nat_sh_ok) return;
    if (nat_sh_ksuc) { nat_sh_ksuc = 0; nat_sh_kgen++; memcpy(nat_shk[nat_sh_kgen % 2048u], nat_sh_k, sizeof nat_sh_k); __sync_synchronize(); nat_shk_gen[nat_sh_kgen % 2048u] = nat_sh_kgen; }
    {   nat_shf_t *f = &nat_shf[num % 2048u]; int i; for (i = 0; i < nat_sh_n; i++) f->v[i] = nat_sh_r[nat_sh_lista[i] / 4u]; f->kgen = nat_sh_kgen; __sync_synchronize(); f->num = num; }
}
static void nat_ab_tick(void);
static void nat_marcador(uint32_t num)
{
    nat_ab_tick();
    nat_sh_tomar(num);
    nat_foto_tomar(num);
    uint32_t cur = U32(0x35DA40u, 0), lim = U32(0x35DA44u, 0);
    if (cur + 8u >= lim) { uint32_t t = U32(0x360D9Cu, 0); cur = fn_00351C80(t >> 1, t); }
    U32(cur, 0) = (1u << 18) | NV_NATIVO;
    U32(cur, 4) = num;
    U32(0x35DA40u, 0) = cur + 8u;
}

/* ---------------------------------------------------------------- sombreadores de vértices del juego verificados (18-nov)
 * Cada categoría nativa replica UN programa de vértices concreto del juego. La primera vez que aparece un asa de sombreador de D3D
 * (0x41AE78) ese dibujo se emula y se deja un marcador NAT_VERIF: el hilo de la GPU, en el dibujo emulado que sigue, anota el
 * hash del programa (nat_vsh[].hash). A partir de ahí la categoría solo dibuja por el camino propio si el hash es el suyo. */
nat_vsh_t nat_vsh[NAT_VSH_N]; static unsigned nat_vsh_n;
uint32_t nat_vs_hash(void)
{
    uint32_t vs = U32(0x41AE78u, 0), n; unsigned i;
    if (!(vs & 1u)) return 0;      /* (18-nov) asa par = formato fijo de vértices (FVF), sin programa: transformación fija (nv2a_vp.inc) */
    for (i = 0; i < nat_vsh_n; i++) if (nat_vsh[i].vs == vs) { if (nat_vsh[i].estado == 2) { __sync_synchronize(); return nat_vsh[i].hash; } return 0; }
    if (nat_vsh_n >= NAT_VSH_N) return 0;
    i = nat_vsh_n++; nat_vsh[i].vs = vs; nat_vsh[i].hash = 0; nat_vsh[i].estado = 1;
    n = nat_escritos; { nat_reg_t *r = &nat_regs[n % NAT_N]; memset(r, 0, sizeof *r); r->tipo = NAT_VERIF; r->mat_tipo = i + 1u; }
    __sync_synchronize(); nat_escritos = n + 1u; nat_marcador(n);
    return 0;      /* este dibujo se emula: el hilo de la GPU lo mira */
}

/* pista: una malla de un grupo (fn_001AD3F0). La textura ya está en la caché de RW (0x75DF30) tras fn_000395D0. */
/* pista (18-nov): variantes exactas según el programa de vértices del material (nat_vs_hash): 44D0D7A6 = sencillo (pantalla c112–115),
 * 58551305 = con desplazamiento de UV (c99) y niebla (c120), E863AF61 = con reflejo (agua). Otros (color doble 2DA28DCD…) se emulan.
 * El fragmento lo traduce fs_gen desde los combinadores del material, como en el coche. */
static int nat_registrar(uint32_t tipo, uint32_t nidx, uint32_t idx, uint32_t prim);
static int nat_prof_on(void);
/* ---------------------------------------------------------------- (29-nov) RECETAS del mundo: renderizador propio en la CPU, hito 1
 * (docs/decomp/renderizador_cpu.md). Activo por defecto (nativo_mundo_off.on lo quita): un tramo de la pista (1AD8B0) cuyo material ya tiene receta no ejecuta el
 * material (395D0), ni RW (1D7400), ni el volcado de D3D por malla, ni deja órdenes NV2A: solo anota cada malla (NAT_DIRECTO) con
 * c99 y el color del material calculados aquí; el hilo de la GPU aplica la receta (registros resueltos capturados la primera vez
 * por el camino de siempre) y dibuja. 1 de cada 64 tramos va por el camino de siempre: el hilo de la GPU compara (validación). */
static uint32_t nat_mat_cur;
nat_rec_t *nat_rec;
uint16_t nat_rec_lista[NAT_REC_NREG] = {
    0x260, 0x264, 0x268, 0x26C, 0x270, 0x274, 0x278, 0x27C, 0x280, 0x284, 0x288, 0x28C, 0x2A4,
    0x300, 0x304, 0x308, 0x30C, 0x310, 0x314, 0x318, 0x31C, 0x320, 0x324, 0x328, 0x32C, 0x330, 0x334, 0x338, 0x33C, 0x340, 0x344, 0x348,
    0x34C, 0x350, 0x354, 0x358, 0x35C, 0x360, 0x364, 0x368, 0x36C, 0x370, 0x374, 0x378, 0x37C, 0x380, 0x384, 0x388, 0x38C, 0x390, 0x394,
    0x398, 0x39C, 0x3A0,
    0xA60, 0xA64, 0xA68, 0xA6C, 0xA70, 0xA74, 0xA78, 0xA7C, 0xA80, 0xA84, 0xA88, 0xA8C, 0xA90, 0xA94, 0xA98, 0xA9C,
    0xAA0, 0xAA4, 0xAA8, 0xAAC, 0xAB0, 0xAB4, 0xAB8, 0xABC, 0xAC0, 0xAC4, 0xAC8, 0xACC, 0xAD0, 0xAD4, 0xAD8, 0xADC,
    0x1E20, 0x1E24, 0x1E28, 0x1E2C, 0x1E30, 0x1E34, 0x1E38, 0x1E3C, 0x1E40, 0x1E44, 0x1E48, 0x1E4C, 0x1E50, 0x1E54, 0x1E58, 0x1E5C,
    0x1E60, 0x1E64, 0x1E68, 0x1E6C, 0x1E70, 0x1E74, 0x1E78, 0x1E7C };
int nat_rec_n = 54 + 32 + 24;      /* los 64 de las etapas de textura (0x1B00..0x1BFC) se añaden al iniciar */
static uint16_t nat_rec_lista_tex[64];
static int nat_mundo_v = -1;
/* DIAG (29-nov) A/B EN LA MISMA CARRERA: ux0:data/burnout3/ab.txt nombra la función que se alterna por bloques de 13 fotogramas ("mundo" = camino
 * directo del mundo, "ibc" = caché de índices) y se mide el fotograma medio de cada modo (y las fases 17260/17120 y el hilo de la GPU),
 * solo en carrera (estado 567560). Los 3 primeros fotogramas de cada bloque no cuentan (el hilo de la GPU va 1-2 fotogramas detrás). */
int nat_ab_func = -1; volatile int nat_ab_modo = 1;
static void nat_ab_tick(void)
{
#ifdef __vita__
    extern volatile unsigned xk_flips; static unsigned f0_; static unsigned long long t0_, acc_[2], tl_; static unsigned n_[2];
    unsigned f;
    if (nat_ab_func < 0) { FILE *fp_ = fopen("ux0:data/burnout3/ab.txt", "r"); char b_[32] = { 0 }; nat_ab_func = 0;
        if (fp_) { if (fgets(b_, sizeof b_, fp_)) nat_ab_func = !strncmp(b_, "mundo", 5) ? 1 : !strncmp(b_, "ibc", 3) ? 2 : !strncmp(b_, "vbc", 3) ? 3 : !strncmp(b_, "b58", 3) ? 16 : !strncmp(b_, "carga", 5) ? 17 : !strncmp(b_, "a03", 3) ? 13 : !strncmp(b_, "log", 3) ? 10 : !strncmp(b_, "d3d", 3) ? 9 : !strncmp(b_, "ffl", 3) ? 7 : !strncmp(b_, "arlc", 4) ? 6 : !strncmp(b_, "arl", 3) ? 5 : !strncmp(b_, "aa", 2) ? 99 : 0; fclose(fp_); }
        boot_log("AB: %s", nat_ab_func == 1 ? "mundo directo" : nat_ab_func == 2 ? "caché de índices" : nat_ab_func == 3 ? "firma de VBO cada 8" : nat_ab_func == 5 ? "coche deformable propio (arl)" : nat_ab_func == 6 ? "caché exacta de la deformación (arlc)" : nat_ab_func == 7 ? "lote de la transformación fija (ffl)" : nat_ab_func == 99 ? "A/A (sin cambio: mide el sesgo)" : "apagado"); }
    if (!nat_ab_func) return;
    f = xk_flips; nat_ab_modo = (int)(((f / 13u) * 2654435761u) >> 31);      /* (30-nov) bloques de 13 fotogramas con modo pseudoaleatorio: con
                                                                                 * bloques de 64 alternos el A/B se alineaba con trabajos periódicos de 64 fotogramas (texturas, recetas) */
    if (f != f0_) { unsigned long long a = sceKernelGetProcessTimeWide();
        extern unsigned long long *fase_us_ext, xk_gpu_poll_us(void); static unsigned long long m13_, m8_, gp_, a13_[2], a8_[2], agp_[2];
        unsigned long long c13 = fase_us_ext ? fase_us_ext[13] : 0, c8 = fase_us_ext ? fase_us_ext[8] : 0, cg = xk_gpu_poll_us();
        static unsigned long long tc_; int en_ = U32(0x567534u, 0) == 0x567560u;
        if (!en_) tc_ = 0; else if (!tc_) tc_ = a;      /* 15 s de calentamiento al entrar en carrera (carga de tramos y texturas) */
        if (t0_ && f == f0_ + 1u && en_ && a - tc_ > 15000000ull && (f % 13u) >= 3u) { int m0 = (int)(((f0_ / 13u) * 2654435761u) >> 31); acc_[m0] += a - t0_; n_[m0]++;
            if (c13 >= m13_) a13_[m0] += c13 - m13_; if (c8 >= m8_) a8_[m0] += c8 - m8_; agp_[m0] += cg - gp_; }
        t0_ = a; f0_ = f; m13_ = c13; m8_ = c8; gp_ = cg;
        if (a - tl_ > 10000000ull && n_[0] && n_[1]) { tl_ = a; boot_log("AB/10s sin=%.2f ms (17260 %.2f, 17120 %.2f, gpu %.2f; %u fot) con=%.2f ms (17260 %.2f, 17120 %.2f, gpu %.2f; %u fot)",
            (double)acc_[0] / n_[0] / 1000.0, (double)a13_[0] / n_[0] / 1000.0, (double)a8_[0] / n_[0] / 1000.0, (double)agp_[0] / n_[0] / 1000.0, n_[0],
            (double)acc_[1] / n_[1] / 1000.0, (double)a13_[1] / n_[1] / 1000.0, (double)a8_[1] / n_[1] / 1000.0, (double)agp_[1] / n_[1] / 1000.0, n_[1]);
            memset(acc_, 0, sizeof acc_); memset(n_, 0, sizeof n_); memset(a13_, 0, sizeof a13_); memset(a8_, 0, sizeof a8_); memset(agp_, 0, sizeof agp_); } }      /* ventanas de 10 s (no acumulado) */
#endif
}
static int nat_mundo_ab(void) { return nat_ab_func == 1 && !nat_ab_modo; }
int nativo_mundo_on(void)
{
#ifdef __vita__
    if (nat_mundo_v < 0) { SceIoStat st; nat_mundo_v = sceIoGetstat("ux0:data/burnout3/nativo_mundo_off.on", &st) < 0;      /* (30-nov) activo por defecto; nativo_mundo_off.on lo quita */
        if (nat_mundo_v) { int i; nat_rec = (nat_rec_t *)nat_bloque(2u * NAT_REC_N * sizeof(nat_rec_t), "nat_rec"); if (!nat_rec) nat_mundo_v = 0;
            for (i = 0; i < 64; i++) { nat_rec_lista_tex[i] = (uint16_t)(0x1B00 + 4 * i); nat_rec_lista[nat_rec_n + i] = nat_rec_lista_tex[i]; }
            nat_rec_n += 64; }
        boot_log("NATIVO: mundo directo (recetas por material) %s, %d registros por receta", nat_mundo_v ? "ACTIVADO" : "apagado", nat_rec_n); }
    if (nat_mundo_v && nat_mundo_ab()) return 0;
    return nat_mundo_v && !nat_emular(0);
#else
    return 0;
#endif
}
nat_rec_t *nat_rec_buscar(uint32_t mat, int crear)
{
    uint32_t h = ((mat >> 3) * 2654435761u) % NAT_REC_N, k;
    if (!nat_rec || !mat) return 0;
    for (k = 0; k < 16u; k++, h = (h + 1u) % NAT_REC_N) {
        nat_rec_t *e = &nat_rec[h];
        if (e->mat == mat) return e;
        if (!e->mat) { if (!crear) return 0; e->estado = 1; e->var = 0; e->valid = e->difs = e->cap = 0; e->animada = 0; e->mezcla = 0; __sync_synchronize(); e->mat = mat; return e; }
    }
    return 0;
}
uint32_t nat_mat_tex(uint32_t mat) { uint32_t r = U32(mat, 0xC); return r ? U32(r + (uint32_t)((int32_t)(int8_t)U8(mat, 0x10) * 4), 0) : 0u; }
/* constantes que 395D0 calcula por material: c99 (.x = 1 − frac(+0x1C) si +0x25 & 2), color (constante de píxeles 1) y c98 (tipos 1/7) */
void nat_mat_consts(uint32_t mat, float *k99, float *pc1, float *k98)
{
    uint32_t t = U32(mat, 0); int k;
    float g[4]; for (k = 0; k < 4; k++) g[k] = F32(0x60E450u, 4 * k);
    pc1[0] = pc1[1] = pc1[2] = 0.0f; pc1[3] = F32(mat, 0x20);
    k98[0] = k98[1] = k98[2] = k98[3] = 0.0f;
    if (t == 1u || t == 7u) { float s_ = F32(mat, 4); pc1[0] = g[0] * s_; pc1[1] = g[1] * s_; pc1[2] = g[2] * s_; k98[0] = 1.0f; k98[3] = F32(mat, 8); }
    else if (t == 3u || t == 10u) { pc1[0] = g[0]; pc1[1] = g[1]; pc1[2] = g[2]; }
    k99[1] = k99[2] = k99[3] = 0.0f;
    if (U8(mat, 0x25) & 2u) { float p_ = F32(mat, 0x1C); k99[0] = 1.0f - (p_ - floorf(p_)); } else k99[0] = 0.0f;
}
static uint32_t nat_dir_rec, nat_dir_cursor;
int nativo_mundo_tramo(uint32_t mat)
{
    uint32_t t = U32(mat, 0); nat_rec_t *e;
    if (!(t == 0u || t == 1u || t == 6u || t == 7u || t == 10u) || nat_vb_paso != 28u) return 0;
    if (U8(mat, 0x25) & 2u) return 0;      /* (30-nov) UV desplazado (las flechas de bombillas de los bordes del recorrido, tipo 0 con 0x208): por el camino
                                             * de siempre; por el directo desaparecían o salían rombos */
    if (!(e = nat_rec_buscar(mat, 1)) || e->estado != 2u) return 0;
    if (e->animada || e->mezcla) return 0;      /* (30-nov) solo materiales opacos por el directo: las barreras virtuales (X rojas, aditivas) parpadeaban (salían solo en los tramos de validación) */      /* (30-nov) textura animada (fotogramas por [+0x10]): el camino directo la dejaba en un fotograma viejo */
    if (e->tex != nat_mat_tex(mat)) { e->animada = 1; e->estado = 1; return 0; }      /* la textura cambió: animada, siempre por el camino de siempre */
    if (!(++e->cap & 63u)) return 0;      /* validación: este tramo por el camino de siempre */
    if (e->falta_alt) return 0;      /* (30-nov) el hilo de la GPU necesita capturar la receta de otra superficie de dibujo */
    if (U32(0x35DA40u, 0) != nat_dir_cursor) {      /* desde el último dibujo directo se ha escrito algo en el búfer de órdenes: */
        fn_001D7400();      /* estado pendiente de RW y D3D (matrices de la cámara, flujos…) volcado antes de seguir */
        { uint32_t dev = U32(0x35FEE8u, 0); fn_003593E0(dev, U32(dev, 0x1C)); } }
    nat_dir_rec = (uint32_t)(e - nat_rec);
    return 1;
}
void nativo_mundo_malla(uint32_t mat, uint32_t malla)
{
    uint32_t n = nat_escritos; nat_reg_t *r = &nat_regs[n % NAT_N];
    r->tipo = NAT_DIRECTO; r->mat_tipo = nat_dir_rec; r->mat = mat;
    r->vb = U32(nat_vb_act, 4) & 0x0FFFFFFFu; r->paso = nat_vb_paso;
    r->idx = U32(malla, 0x88) & 0x0FFFFFFFu; r->nidx = U32(malla, 0x84); r->prim = U32(malla, 0x80);
    r->tex_dato = r->tex_fmt = 0;
    nat_mat_consts(mat, r->k99, r->pc1, r->m);
    __sync_synchronize();
    nat_escritos = n + 1u;
    nat_marcador(n);
    nat_dir_cursor = U32(0x35DA40u, 0);
}
int nativo_pista_malla(uint32_t grupo, uint32_t malla, uint32_t mat)
{
    uint32_t h, tipo;
    (void)grupo; (void)mat;
    fn_001D7400();      /* RW aplica el estado pendiente del material (mezcla, alfa, profundidad, textura, sombreadores) */
    h = nat_vs_hash();
    tipo = h == 0x44D0D7A6u ? NAT_PISTA_S : h == 0x58551305u ? NAT_PISTA_N : h == 0xE863AF61u ? NAT_PISTA_R : 0u;
    {   /* 26F3EE2B (edificios, especular): variante NAT_PISTA_L tras nativo_edif.on (en pruebas: estuvo desactivada durante la bisección del cuelgue) */
        static int edif_ = -1; if (edif_ < 0) { SceIoStat st_; edif_ = sceIoGetstat("ux0:data/burnout3/emular_edif.on", &st_) < 0; boot_log("NATIVO: edificios (26F3EE2B) %s", edif_ ? "nativos" : "emulados"); }
        if (!tipo && edif_ && h == 0x26F3EE2Bu) tipo = NAT_PISTA_L; }
    if (!tipo && h == 0x6615A744u && nat_prof_on()) return nat_registrar(NAT_PROF, U32(malla, 0x84), U32(malla, 0x88), U32(malla, 0x80));      /* color como UV: atributos genéricos (cualquier paso) */
    if (!tipo || nat_vb_paso != 28u) return 0;
    if ((tipo == NAT_PISTA_N || tipo == NAT_PISTA_L) && nativo_mundo_on()) { nat_rec_buscar(mat, 1); nat_mat_cur = mat; }      /* (29-nov) el hilo de la GPU captura o valida su receta */
    {   int r_ = nat_registrar(tipo, U32(malla, 0x84), U32(malla, 0x88), U32(malla, 0x80)); nat_mat_cur = 0; return r_; }
}

/* coches (fn_00031CC0, pasadas 31F24 y 3200B; programa 17ED2E70 del juego). Como fn_001D80D0 → fn_003503A0: RW aplica el material
 * (1D7400) y D3D vuelca su estado pendiente (3593E0: sombreadores, flujos, texturas, constantes) al búfer de órdenes; así, al llegar el
 * marcador, los registros y constantes de la NV2A son los del dibujo. El hilo de la GPU lo pinta con su sombreador propio. */
static int nat_dib_var(uint32_t tipo, uint32_t nidx, uint32_t idx);
/* reflejo del entorno del coche (fn_00032790; programas F605C2A9 y 5E2A186A): nativo salvo con ux0:data/burnout3/emular_env.on (se relee cada ~2 s) */
int nativo_env(uint32_t prim, uint32_t nidx, uint32_t idx)
{
    static int v_ = 1; static unsigned long long t_; uint32_t h, tipo;
    unsigned long long a_ = nat_reloj_lento();
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/emular_env.on", &st) < 0; }
    if (!v_ || !nativo_coche_on() || prim < 5u || prim > 7u) return 0;
    fn_001D7400(); h = nat_vs_hash();
    tipo = h == 0xF605C2A9u ? NAT_ENV1 : h == 0x5E2A186Au ? NAT_ENV2 : 0u;
    if (!tipo) return 0;
    return nat_registrar(tipo, nidx, idx, prim);
}
/* programa 6615A744 (color como UV) nativo SOLO con ux0:data/burnout3/nativo_prof.on (se relee cada ~2 s): nativo deja triángulos negros sobre los edificios al salir y en el takedown (18-nov, sin aclarar) */
static int nat_prof_on(void)
{
    static int v_; static unsigned long long t_;
    unsigned long long a_ = nat_reloj_lento();
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/emular_prof.on", &st) < 0;      /* (18-nov) nativo por defecto: A/B en vivo (4 rondas) limpio con la proyección lineal */      /* (18-nov) nativo por defecto: proyección lineal, la GPU recorta lo de detrás de la cámara */ }
    return v_;
}
int nativo_coche(uint32_t nidx, uint32_t idx) { return nat_dib_var(NAT_COCHE, nidx, idx); }
/* objetos sueltos iluminados (fn_0003ACE0, programa 0F30E41D): mismo camino que el coche, otro sombreador de vértices */
int nativo_luz(uint32_t nidx, uint32_t idx) { return nat_dib_var(NAT_LUZ, nidx, idx); }
/* cielo (primera pasada de fn_001AD4C0, programa FBCA2922): mismo camino, sombreador del cielo */
int nativo_cielo(uint32_t nidx, uint32_t idx) { return nat_dib_var(NAT_CIELO, nidx, idx); }
/* cielo nativo salvo con ux0:data/burnout3/cielo_emulado.on (se relee cada ~2 s: permite comparar en la misma carrera) */
int nativo_cielo_on(void)
{
#ifdef __vita__
    static int v_ = 1; static unsigned long long t_;
    unsigned long long a_ = nat_reloj_lento();
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/cielo_emulado.on", &st) < 0; }
    return v_;
#else
    return 1;
#endif
}
/* registra un dibujo indexado de una variante (tras comprobar su programa): D3D vuelca su estado pendiente (3593E0) y se deja el marcador */
static int nat_registrar(uint32_t tipo, uint32_t nidx, uint32_t idx, uint32_t prim)
{
    uint32_t n, dev = U32(0x35FEE8u, 0);
    fn_003593E0(dev, U32(dev, 0x1C));
    n = nat_escritos;
    nat_reg_t *r = &nat_regs[n % NAT_N];
    r->tipo = tipo;
    r->vb = U32(nat_vb_act, 4) & 0x0FFFFFFFu; r->paso = nat_vb_paso;
    r->idx = idx & 0x0FFFFFFFu; r->nidx = nidx; r->prim = prim;
    r->tex_dato = r->tex_fmt = r->mat_tipo = 0;
    r->mat = nat_mat_cur;
    if (nat_mat_cur) { nat_mat_consts(nat_mat_cur, r->k99, r->pc1, r->m); r->tex_dato = nat_mat_tex(nat_mat_cur); }
    __sync_synchronize();
    nat_escritos = n + 1u;
    nat_marcador(n);
    return 1;
}
/* (18-nov) COCHE DEFORMABLE (7291F35D, 2 huesos) con el renderizador propio (nativo_arl.on): se copian en este momento los vértices
 * de los dos flujos (0: posición/normal CMP/UV, paso 24; 1: índices de hueso short2 + pesos ub4, paso 8) y los índices: el juego
 * reescribe esos vértices al deformar. Registro NAT_UP con mat_tipo 20; desplazamiento del flujo 1 en m[0].
 * (29-nov) CAUSA DE LOS «GPU CRASH»: los dos flujos iban en bloques separados y vitaGL, con arrays de cliente, solo mira los atributos 0 y
 * 1 para decidir que todo va intercalado en un flujo: copiaba (máx+1)·24 bytes y leía el atributo 2 a (flujo1 − flujo0) bytes de cada
 * vértice, fuera de la copia → fallo de página de la GPU. Ahora un solo flujo intercalado de 32 bytes (flujo 0 + flujo 1). */
static int nat_arl_on(void) { static int v_; static unsigned long long t_; unsigned long long a_ = nat_reloj_lento(); if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/nativo_arl.on", &st) >= 0; } if (nat_ab_func == 5) return nat_ab_modo; return v_; }      /* ab.txt = arl: A/B en la misma carrera */
#define NAT_ARL_BYTES (8u << 20)
uint8_t *nat_arlbuf; volatile uint32_t nat_arl_pos, nat_arl_vuelta;      /* dinámico: con 16 MB estáticos el BSS pasaba de 90 MB y la Vita no arrancaba (C1) */      /* anillo propio (el compartido de 4 MB daba la vuelta con varios coches por fotograma) */
static int nat_registrar_arl(uint32_t nidx, uint32_t idx)
{
    uint32_t ib = idx & 0x0FFFFFFFu, s0 = U32(nat_vb_act, 4) & 0x0FFFFFFFu, o1 = U32(0x35D674u, 0), s1 = o1 ? (U32(o1, 4) & 0x0FFFFFFFu) : 0u, p1 = U32(0x35D66Cu, 0), mx = 0, i, n, b0, b1, bi, tot;
    static unsigned nr_[4];
    { static int intentado_; if (!nat_arlbuf && intentado_) return 0; intentado_ = 1; }
    if (!nat_arlbuf) { nat_arlbuf = (uint8_t *)nat_bloque(NAT_ARL_BYTES, "nat_arl"); boot_log("ARLNAT anillo de %u MB: %s", NAT_ARL_BYTES >> 20, nat_arlbuf ? "reservado" : "SIN MEMORIA"); if (!nat_arlbuf) return 0; }
    if (!nidx || nidx > 65535u || !ib || !s0 || !s1 || p1 != 8u || nat_vb_paso != 24u) { if (nr_[0]++ < 6) boot_log("ARLNAT rechazado: nidx=%u ib=%X s0=%X s1=%X paso1=%u paso0=%u obj1=%X", nidx, ib, s0, s1, p1, nat_vb_paso, o1); return 0; }
    for (i = 0; i < nidx; i++) { uint32_t v = U16(ib + 2u * i, 0); if (v > mx) mx = v; }
    tot = ((mx + 1u) * 32u + 15u & ~15u) + (nidx * 2u + 15u & ~15u);      /* (29-nov) un solo flujo intercalado de 32 bytes: ver nat_arl_dibujar */
    if (tot > (1u << 20)) return 0;
    if (nat_arl_pos + tot > NAT_ARL_BYTES) { nat_arl_pos = 0; nat_arl_vuelta++; }
    b0 = nat_arl_pos; b1 = b0 + 24u; bi = b0 + ((mx + 1u) * 32u + 15u & ~15u);      /* b1: huesos/pesos a +24 de cada vértice */
    {   /* (19-nov) orden del flujo 1 sin suponerlo: los índices de hueso son < 64 y múltiplos de 3 (3 constantes por hueso); se copian
         * siempre delante (x, y) y los pesos detrás; si algún índice no cuadra, el dibujo no se hace propio (un índice enorme colgaba la GPU) */
        uint32_t v, oi = 0xFFu; static unsigned nm_;
        for (v = 0; v <= mx && v < 32u; v++) { uint32_t a0 = U16(s1 + 8u * v, 0), a1 = U16(s1 + 8u * v, 2), c0 = U16(s1 + 8u * v, 4), c1 = U16(s1 + 8u * v, 6);
            int ok0 = a0 < 64u && a1 < 64u && !(a0 % 3u) && !(a1 % 3u), ok4 = c0 < 64u && c1 < 64u && !(c0 % 3u) && !(c1 % 3u);
            if (ok0 && !ok4) { if (oi == 4u) { oi = 0xFEu; break; } oi = 0; } else if (ok4 && !ok0) { if (oi == 0u) { oi = 0xFEu; break; } oi = 4; } }
        if (oi > 4u) oi = (oi == 0xFFu) ? 0u : oi;      /* sin distinguir (todos ambiguos): se toma delante */
        if (oi > 4u) { if (nm_++ < 6) boot_log("ARLNAT rechazado: orden del flujo 1 incoherente"); return 0; }
        for (v = 0; v <= mx; v++) { uint32_t i0 = U16(s1 + 8u * v + oi, 0), i1 = U16(s1 + 8u * v + oi, 2); uint8_t *o = nat_arlbuf + b0 + 32u * v + 24u;
            if (i0 >= 64u || i1 >= 64u) { if (nm_++ < 6) boot_log("ARLNAT rechazado: índice de hueso %u/%u en el vértice %u (orden %u)", i0, i1, v, oi); return 0; }
            memcpy(o, (const void *)xb_ptr(s1 + 8u * v + oi), 4); memcpy(o + 4, (const void *)xb_ptr(s1 + 8u * v + (4u - oi)), 4); }
        { static unsigned no_; if (no_++ < 3) boot_log("ARLNAT flujo 1: índices en +%u", oi); }
    }
    for (i = 0; i <= mx; i++) memcpy(nat_arlbuf + b0 + 32u * i, (const void *)xb_ptr(s0 + 24u * i), 24u);
    memcpy(nat_arlbuf + bi, (const void *)xb_ptr(ib), nidx * 2u);
    nat_arl_pos = b0 + tot;
    n = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n % NAT_N]; r->tipo = NAT_UP; r->vb = b0; r->paso = 24u; r->idx = bi; r->nidx = nidx; r->prim = 6u; r->tex_dato = nat_arl_vuelta; r->tex_fmt = mx; r->mat_tipo = 20u; memcpy(&r->m[0], &b1, 4); }      /* vuelta del anillo e índice máximo: comprobaciones al dibujar */
    __sync_synchronize(); nat_escritos = n + 1u; nat_marcador(n);
    return 1;
}
static int nat_dib_var(uint32_t tipo, uint32_t nidx, uint32_t idx)
{
    uint32_t esp;
    fn_001D7400();
    esp = tipo == NAT_COCHE ? 0x17ED2E70u : tipo == NAT_LUZ ? 0x0F30E41Du : tipo == NAT_CIELO ? 0xFBCA2922u : 0u;
    {   uint32_t h = nat_vs_hash();
        if (tipo == NAT_COCHE && h == 0x7291F35Du && nat_arl_on()) return nat_registrar_arl(nidx, idx);      /* coche deformable */
        if (tipo == NAT_COCHE && h == 0x6615A744u && nat_prof_on()) tipo = NAT_PROF;      /* piezas del coche con «color como UV» (6615A744) */
        else if (h != esp) return 0; }      /* otro programa de vértices: emulado */
    return nat_registrar(tipo, nidx, idx, 6u);
}

/* objetos repetidos (fn_0003AA50): una copia de un objeto con su matriz mundo·cámara ya subida a c112 (nat_m_act, en la pila de 3AA50).
 * El color de la copia (constante de píxel 2 → C0 de la etapa 0, 34ED40) y la niebla (c116.z) los lee el hilo de la GPU de sus registros. */
int nativo_inst(uint32_t nidx, uint32_t idx)
{
    uint32_t n, tx;
    fn_001D7400();
    if (nat_vs_hash() != 0x18159644u) return 0;      /* el sombreador de las copias replica 18159644 */
    n = nat_escritos; tx = U32(0x75DF30u, 0);
    nat_reg_t *r = &nat_regs[n % NAT_N];
    r->tipo = NAT_INST;
    r->vb = U32(nat_vb_act, 4) & 0x0FFFFFFFu; r->paso = nat_vb_paso;
    r->idx = idx & 0x0FFFFFFFu; r->nidx = nidx; r->prim = 6;
    r->tex_dato = tx ? (U32(tx, 4) & 0x0FFFFFFFu) : 0; r->tex_fmt = tx ? U32(tx, 0xC) : 0; r->mat_tipo = 0;
    memcpy(r->m, (const void *)xb_ptr(nat_m_act), sizeof r->m);
    __sync_synchronize();
    nat_escritos = n + 1u;
    nat_marcador(n);
    return 1;
}

/* CENSO (diag.on): quién (XB_COV del llamador) dibuja por cada vía de D3D, con el paso del flujo 0 y nº de índices.
 * fuente: 0 = 3503A0 (DrawIndexed), 1 = 350680, 2 = 3506C0, 3 = 350120 (DrawVerticesUP; paso = el de la llamada no se registra). Vuelca cada 10 s. Sirve para elegir la siguiente categoría nativa. */
#ifdef __vita__
#include <psp2/kernel/processmgr.h>
#endif
void nat_censo(uint32_t fuente, uint32_t n)
{
#ifdef __vita__
    static uint32_t k_[96], c_[96], v_[96]; static unsigned long long t_; unsigned i;
    uint32_t k = (fuente << 28) | ((nat_vb_paso & 0xFFu) << 16) | ((xb_fn_actual == 4406u ? nat_cov_ll : xb_fn_actual) & 0xFFFFu);
    if (U32(0x567534u, 0) != 0x567560u) return;
    for (i = 0; i < 96; i++) { if (k_[i] == k && c_[i]) { c_[i]++; v_[i] += n; break; } if (!c_[i]) { k_[i] = k; c_[i] = 1; v_[i] = n; break; } }
    { unsigned long long a = nat_reloj_lento();
      if (a - t_ > 10000000ull) { char b[1400]; int o = 0; t_ = a;
        for (i = 0; i < 96 && c_[i] && o < 1300; i++) o += snprintf(b + o, sizeof b - o, " %u/cov%u/p%u:%u(%u)", k_[i] >> 28, k_[i] & 0xFFFFu, (k_[i] >> 16) & 0xFFu, c_[i], v_[i] / c_[i]);
        b[o] = 0; boot_log("CENSO DIB 10s:%s", b); memset(c_, 0, sizeof c_); } }
#else
    (void)fuente; (void)n;
#endif
}

/* SONDA con marcador (diag.on, solo en carrera, 3 por etiqueta): deja un registro NAT_SONDA en el flujo; el hilo de la GPU registra el
 * dibujo siguiente tal como lo ve la NV2A (programa, formatos de atributos, combinadores, texturas). Del lado del juego se registra
 * el búfer de vértices, los primeros vértices, los sombreadores de RW y la matriz subida (c112). */
volatile uint32_t nat_sonda_sig;
int nat_sonda(uint32_t et)
{
    static uint32_t ets[64], cnt[64]; unsigned i; uint32_t n, d, vs, ps, tx;
    if (!xk_diagp || U32(0x567534u, 0) != 0x567560u) return 0;
    for (i = 0; i < 64; i++) { if (ets[i] == et) break; if (!ets[i]) { ets[i] = et; break; } }
    if (i == 64 || cnt[i] >= 2) return 0;
    cnt[i]++;
    d = U32(nat_vb_act, 4) & 0x0FFFFFFFu; vs = U32(0x41AE78u, 0); ps = U32(0x41AE7Cu, 0); tx = U32(0x75DF30u, 0);
    boot_log("SONDA JUEGO et=%X vb=%X data=%X paso=%u vs=%X ps=%X tex0=%X/%X fmt=%X tex1=%X | v0: %08X %08X %08X %08X %08X %08X %08X %08X | v1: %08X %08X %08X %08X %08X %08X",
        et, nat_vb_act, d, nat_vb_paso, vs, ps, tx, tx ? U32(tx, 4) : 0, tx ? U32(tx, 0xC) : 0, U32(0x75DF34u, 0),
        U32(d, 0), U32(d, 4), U32(d, 8), U32(d, 12), U32(d, 16), U32(d, 20), U32(d, 24), U32(d, 28),
        U32(d + nat_vb_paso, 0), U32(d + nat_vb_paso, 4), U32(d + nat_vb_paso, 8), U32(d + nat_vb_paso, 12), U32(d + nat_vb_paso, 16), U32(d + nat_vb_paso, 20));
    if (nat_m_act) { const float *m = (const float *)xb_ptr(nat_m_act);
        boot_log("SONDA JUEGO et=%X c%u: %g %g %g %g | %g %g %g %g | %g %g %g %g | %g %g %g %g", et, nat_m_reg, m[0], m[1], m[2], m[3], m[4], m[5], m[6], m[7], m[8], m[9], m[10], m[11], m[12], m[13], m[14], m[15]); }
    n = nat_escritos;
    { nat_reg_t *r = &nat_regs[n % NAT_N]; memset(r, 0, sizeof *r); r->tipo = NAT_SONDA; r->mat_tipo = et; }
    __sync_synchronize(); nat_escritos = n + 1u; nat_marcador(n);
    return 1;
}

/* ---------------------------------------------------------------- cuadros sueltos (fn_00350120 = DrawVerticesUP)
 * HUD, texto y la mayoría de efectos usan el programa 2D 49376F23 del juego: vértice de 20 bytes (posición en píxeles f2, UV f2,
 * D3DCOLOR). Solo se toma el camino propio cuando el programa de vértices puesto es ese (nat_vs_hash). Los vértices se reempaquetan
 * como D3D a un anillo propio (la memoria del juego es temporal). */
uint8_t nat_vbuf[NAT_VB_BYTES];
uint32_t nat_vb_pos;
volatile uint32_t nat_verif_pend;
static int nat_2d_v = -1;
static int nativo_2d_on(void)
{
#ifdef __vita__
    if (nat_2d_v < 0) { SceIoStat st; nat_2d_v = sceIoGetstat("ux0:data/burnout3/nativo_2d.on", &st) >= 0; if (nat_2d_v) boot_log("NATIVO: cuadros sueltos (DrawVerticesUP 2D) con el renderizador propio"); }
    return nat_2d_v && !nat_emular(3);
#else
    return 0;
#endif
}
/* CENSO EMULADO por llamador (18-nov): dibujos que siguen pasando por la emulación: programa, llamador (XB_COV → dirección Xbox), nº de
 * dibujos y vértices/índices, paso. Fuente 0 = DrawVerticesUP (350120), 1 = DrawIndexedVertices (3503A0), 2 = DrawVertices (3502D0), 3 = órdenes escritas a mano en el búfer (351FC0: el llamador escribe Begin/vértices/End). Una línea cada 10 s por fuente. */
void nat_censo_emu(int f, uint32_t h, uint32_t n, uint32_t paso)
{
    static uint32_t ch_[4][24], cc_[4][24], cd_[4][24], cn_[4][24], cw_[4][24]; static int nn_[4]; static unsigned long long t_[4]; int q_;
    extern const uint32_t xb_cov_dir[]; uint32_t fa_ = xb_fn_actual == 4406u ? nat_cov_ll : xb_fn_actual, cv_ = fa_ < 8800u ? xb_cov_dir[fa_] : fa_;      /* 4406 = 1D80D0 (RW): el llamador real lo guarda él */
    if (f < 0 || f > 3) return;
    for (q_ = 0; q_ < nn_[f]; q_++) if (ch_[f][q_] == h && cc_[f][q_] == cv_) break;
    if (q_ == nn_[f] && nn_[f] < 24) { ch_[f][q_] = h; cc_[f][q_] = cv_; cd_[f][q_] = cn_[f][q_] = 0; nn_[f]++; }
    if (q_ < nn_[f]) { cd_[f][q_]++; cn_[f][q_] += n; cw_[f][q_] = paso; }
    { unsigned long long a_ = sceKernelGetSystemTimeWide(); if (a_ - t_[f] > 10000000ull) { char b_[900]; int o_ = 0; t_[f] = a_;
        for (q_ = 0; q_ < nn_[f] && o_ < 840; q_++) if (cd_[f][q_]) o_ += snprintf(b_ + o_, sizeof b_ - o_, " %08X@%X:%u/%u/p%u", ch_[f][q_], cc_[f][q_], cd_[f][q_], cn_[f][q_], cw_[f][q_]);
        if (o_) boot_log("%s EMULADO/10s (programa@llamador:dibujos/n/paso):%s", f == 3 ? "PB" : f == 2 ? "SEC" : f ? "IDX" : "UP", b_);
        for (q_ = 0; q_ < nn_[f]; q_++) cd_[f][q_] = cn_[f][q_] = 0; } }
}
/* efectos UP (3A855C90, 0C99CD25) nativos salvo con ux0:data/burnout3/emular_upfx.on; censo de lo emulado con censo_emu.on (se releen cada ~2 s) */
static int nat_upfx_v[5] = { 1, 1, 1, 1, 1 };      /* 0 = todos (emular_upfx.on), 1 = 3A855C90 (emular_fx1.on), 2 = 0C99CD25 (emular_fx2.on), 3 = 44D0D7A6 (al revés: nativo solo con nativo_up3.on; en 34130 nativo quema la imagen con destellos y deja un cuadro abajo a la izquierda: sin aclarar, la emulación recorta en CPU los vértices tras la cámara), 4 = F8798EE6 (emular_up4.on) */
static int nat_upfx_on(void)
{
    static unsigned long long t_; static const char *nom_[5] = { "ux0:data/burnout3/emular_upfx.on", "ux0:data/burnout3/emular_fx1.on", "ux0:data/burnout3/emular_fx2.on", "ux0:data/burnout3/nativo_up3.on", "ux0:data/burnout3/emular_up4.on" };
    unsigned long long a_ = nat_reloj_lento(); int i;
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; for (i = 0; i < 5; i++) nat_upfx_v[i] = sceIoGetstat(nom_[i], &st) < 0; }
    return nat_upfx_v[0];
}
static int nat_censo_emu_on(void)
{
    static int v_; static unsigned long long t_;
    unsigned long long a_ = nat_reloj_lento();
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/censo_emu.on", &st) >= 0; }
    return v_;
}
/* MARCAS DE DERRAPE (fn_0003BC20, 18-nov): el juego escribe cada tira a mano en el búfer de órdenes (Begin(tira), por tramo dos vértices
 * con 0x194C color 4UB, 0x18C8 UV 2F y 0x1A00 posición 4F, End). Al empezar la tira (tras el volcado de estado de D3D, 359350) se anota
 * el cursor; al acabar (End) se leen las órdenes escritas, se pasan a vértices propios y el tramo se tapa en su sitio con una orden inerte
 * del mismo tamaño (método 0x1FC4 sin incremento): el cursor del dispositivo no se toca. (La primera versión desviaba el cursor a un
 * búfer propio y se perdían vallas: RETRASO agotado / GPU BUCLE.) Si el tramo cruza el final del anillo (351C80), se deja emulado.
 * Programa 50538C96: posición c112–115 y color constante c96. Conmutador: ux0:data/burnout3/emular_tiras.on (se relee cada ~2 s). */
static uint32_t nat_tira_ini_pos, nat_tira_act, nat_tira_b0, nat_tira_nv;
void nat_tira_ini(void)
{
    static int v_ = 1; static unsigned long long t_; uint32_t dev = U32(0x35FEE8u, 0);
    unsigned long long a_ = nat_reloj_lento();
    nat_tira_act = 0;
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/emular_tiras.on", &st) < 0; }
    if (!v_ || !nativo_pista_on() || nat_vs_hash() != 0x50538C96u) return;
    nat_tira_ini_pos = U32(dev, 0); nat_tira_act = 1;
}
void nat_tira_fin(void)
{
    uint32_t dev = U32(0x35FEE8u, 0), ini = nat_tira_ini_pos, fin, p, nv = 0; uint32_t col = 0xFFFFFFFFu; float uv[2] = { 0.f, 0.f }; uint8_t *o; uint32_t n_ = 0;
    if (!nat_tira_act) return;
    nat_tira_act = 0;
    fin = U32(dev, 0);
    if (fin <= ini || fin - ini > 0x10000u || (fin & 3u) || (ini & 3u)) return;      /* cruzó el final del anillo o algo raro: emulado */
    if (U32(ini, 0) != 0x417FCu || U32(fin - 8u, 0) != 0x417FCu || U32(fin - 4u, 0) != 0u) return;      /* Begin … End esperados */
    {   static uint8_t tv_[1024 * 28]; uint8_t *t = tv_; uint32_t i;      /* la tira, luego pasada a triángulos y añadida al lote */
        for (p = ini; p < fin; ) {
            uint32_t h = U32(p, 0), m = h & 0x1FFCu, c = (h >> 18) & 0x7FFu, k; p += 4u;
            if (m == 0x194Cu && c == 1u) col = U32(p, 0);
            else if (m == 0x18C8u && c == 2u) { uv[0] = F32(p, 0); uv[1] = F32(p, 4); }
            else if (m == 0x1A00u && c == 4u && nv < 1024u) { for (k = 0; k < 4u; k++) memcpy(t + 4u * k, (const void *)xb_ptr(p + 4u * k), 4); memcpy(t + 16, &col, 4); memcpy(t + 20, uv, 8); t += 28; nv++; }
            p += 4u * c;
        }
        if (nv < 3u) return;
        {   uint32_t q = ini, w = (fin - ini) / 4u;      /* tapar el tramo en su sitio: método 0x1FC4 sin incremento con los datos que quepan */
            while (w) { uint32_t c = w - 1u > 2047u ? 2047u : w - 1u; U32(q, 0) = 0x40000000u | (c << 18) | 0x1FC4u; q += 4u * (c + 1u); w -= c + 1u; } }
        if (!nat_tira_nv) { if (nat_vb_pos + 3u * 4096u * 28u > NAT_VB_BYTES) nat_vb_pos = 0; nat_tira_b0 = nat_vb_pos; }
        o = nat_vbuf + nat_tira_b0 + nat_tira_nv * 28u;
        for (i = 0; i + 2u < nv && nat_tira_nv + 3u <= 3u * 4096u; i++) {      /* tira → triángulos (orden alterno para conservar la cara) */
            uint32_t a0 = i, a1 = (i & 1u) ? i + 2u : i + 1u, a2 = (i & 1u) ? i + 1u : i + 2u;
            memcpy(o, tv_ + a0 * 28u, 28); memcpy(o + 28, tv_ + a1 * 28u, 28); memcpy(o + 56, tv_ + a2 * 28u, 28); o += 84; nat_tira_nv += 3u; }
    }
    (void)n_;
}
/* (18-nov) VÉRTICES INMEDIATOS de fn_000369D0 (transformación fija escrita a mano: chispas, humo, partículas; ~45 % de las órdenes
 * por fotograma, docs/decomp/censo_ordenes.md). Al salir de 369D0 se recorre lo que escribió: cada bloque Begin…End que solo lleva
 * 194C (color), 18C8 (UV) y 1A00 (posición 4F) se copia a nat_vbuf y se sustituye EN SU SITIO por un marcador + relleno 0x1FC4, así
 * el estado escrito entre bloques (texturas, matrices) sigue en su orden. Si hubo un envío (Kick) durante la función, no se toca nada.
 * En pruebas: nativo_inm.on para activarlo. */
extern volatile uint32_t xk_hq_kicks;
static uint32_t nat_inm_k;
uint32_t nat_inm_ini(void) { nat_inm_k = xk_hq_kicks; return U32(0x35DA40u, 0); }
void nat_inm_fin(uint32_t ini)
{
    static int v_ = 1; static unsigned long long t_; unsigned long long a_ = nat_reloj_lento();
    uint32_t fin = U32(0x35DA40u, 0), p, col = 0xFFFFFFFFu; float uv[2] = { 0.f, 0.f };
    if (a_ - t_ > 2000000ull) { SceIoStat st; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/nativo_inm.on", &st) >= 0; }      /* en pruebas: solo con nativo_inm.on (bloqueo del 18-nov) */
    if (!v_ || !nativo_pista_on() || xk_hq_kicks != nat_inm_k) return;
    if (fin <= ini || fin - ini > 0x200000u || ((fin | ini) & 3u)) return;
    for (p = ini; p < fin; ) {
        uint32_t h = U32(p, 0), m = h & 0x1FFCu, c = (h >> 18) & 0x7FFu;
        if (h & 0x80000003u) return;      /* salto o algo raro: se deja todo como está */
        if (m == 0x17FCu && c == 1u && U32(p, 4) != 0u && !(h & 0x40000000u)) {
            uint32_t prim = U32(p, 4), q = p + 8u, nv = 0, ok = 1, n_; uint8_t *o;
            if (nat_vb_pos + 4096u * 28u > NAT_VB_BYTES) nat_vb_pos = 0;
            o = nat_vbuf + nat_vb_pos;
            while (q < fin) {
                uint32_t h2 = U32(q, 0), m2 = h2 & 0x1FFCu, c2 = (h2 >> 18) & 0x7FFu;
                if (h2 & 0xC0000003u) { ok = 0; break; }
                if (m2 == 0x17FCu && c2 == 1u) { if (U32(q, 4) != 0u) ok = 0; break; }
                if (m2 == 0x194Cu && c2 == 1u) col = U32(q, 4);
                else if (m2 == 0x18C8u && c2 == 2u) { uv[0] = F32(q, 4); uv[1] = F32(q, 8); }
                else if (m2 == 0x1A00u && c2 == 4u) { if (nv >= 4096u) { ok = 0; break; } memcpy(o, (const void *)xb_ptr(q + 4u), 16); memcpy(o + 16, &col, 4); memcpy(o + 20, uv, 8); o += 28; nv++; }
                else { ok = 0; break; }
                q += 4u * (c2 + 1u);
            }
            if (q >= fin) return;
            if (!ok) { p = q; continue; }      /* orden que no es de vértice: se sigue leyendo DESDE ella (antes se saltaban 8 bytes y se desalineaba) */
            if (nv >= 3u && prim >= 5u && prim <= 10u) {      /* q = End: el bloque es [p, q + 8) */
                uint32_t w = (q + 8u - p) / 4u, z = p + 8u;
                n_ = nat_escritos;
                {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = NAT_UP; r->vb = nat_vb_pos; r->nidx = nv; r->prim = prim; r->paso = 28u; r->idx = 0;
                    r->tex_dato = r->tex_fmt = 0; r->mat_tipo = 19u; }
                nat_vb_pos += (nv * 28u + 15u) & ~15u;
                __sync_synchronize(); nat_escritos = n_ + 1u;
                U32(p, 0) = (1u << 18) | NV_NATIVO; U32(p, 4) = n_;      /* marcador en el sitio del Begin */
                w -= 2u;
                while (w) { uint32_t cc = w - 1u > 2047u ? 2047u : w - 1u; if (w - (cc + 1u) == 1u) cc--; U32(z, 0) = 0x40000000u | (cc << 18) | 0x1FC4u; z += 4u * (cc + 1u); w -= cc + 1u; }      /* sin cabeceras de cuenta 0 */
            }
            p = q + 8u; continue;
        }
        if (m == 0x194Cu && c == 1u) col = U32(p, 4);
        p += 4u * (c + 1u);
    }
}

/* fin de fn_0003BC20: el lote de triángulos de todas sus tiras, un solo registro (mismo estado: material, c96, sin cambios entre tiras) */
void nat_tira_vaciar(void)
{
    uint32_t n_, nv = nat_tira_nv;
    if (!nv) return;
    nat_tira_nv = 0;
    n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = NAT_UP; r->vb = nat_tira_b0; r->nidx = nv; r->prim = 5u; r->paso = 28u; r->idx = 0;
        r->tex_dato = r->tex_fmt = 0; r->mat_tipo = 15u; }
    nat_vb_pos = nat_tira_b0 + ((nv * 28u + 15u) & ~15u);
    __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
}

int nativo_up(uint32_t prim, uint32_t n, uint32_t datos, uint32_t paso)
{
    uint32_t bytes, n_, i, var = 0, vpaso = 20u;
    if (!nativo_2d_on()) return 0;
    if (!n || n > 4096u || prim < 5u || prim > 8u) return 0;
    {   uint32_t h_ = nat_vs_hash();
        var = h_ == 0x49376F23u ? 0u : !nat_upfx_on() ? 99u : (h_ == 0x3A855C90u && nat_upfx_v[1]) ? 9u : (h_ == 0x0C99CD25u && nat_upfx_v[2]) ? 10u : (h_ == 0x44D0D7A6u && !nat_upfx_v[3]) ? 13u : (h_ == 0xF8798EE6u && nat_upfx_v[4]) ? 14u : 99u;      /* 0 = 2D; 9/10 = efectos (variantes con atributos genéricos) */
        if (var == 99u && h_ == 0u) {      /* (18-nov) sin programa (FVF, transformación fija): variante 16 propia (emular_upff.on para volver) */
            static int ff_; static unsigned long long ft_; unsigned long long fa_ = nat_reloj_lento();
            if (fa_ - ft_ > 2000000ull) { SceIoStat st_; ft_ = fa_; ff_ = sceIoGetstat("ux0:data/burnout3/emular_upff.on", &st_) < 0; }      /* nativo por defecto (19-nov): el 2D roto venía de asas IMPARES (programas aún sin identificar, nat_vs_hash = 0) tratadas como FVF; ahora solo FVF XYZ */
            if (ff_ && !(U32(0x41AE78u, 0) & 1u) && (U32(0x41AE78u, 0) & 0x00Eu) == 0x002u) var = 16u;      /* solo FVF con posición XYZ: los XYZRHW (2D de menús, ya en pantalla) usan un programa de paso propio de D3D */
            else if (ff_) { static unsigned nr_; if (nr_++ < 6) boot_log("UPFF: FVF %X no es XYZ (RHW u otro): emulado", U32(0x41AE78u, 0)); } }
        if (var == 99u) { if (nat_censo_emu_on()) nat_censo_emu(0, h_, n, paso); return 0; } }
    {   uint32_t dev = U32(0x35FEE8u, 0), ne, tab, src, k, w; uint8_t *o;
        fn_00359590(dev);      /* como 350120: D3D vuelca su estado pendiente al búfer de órdenes (y prepara la tabla de reempaquetado) */
        ne = U32(dev, 0xC54); tab = dev + 0xBD4u; w = U32(dev, 0xBC8);
        if ((var == 0u ? w != 5u : (w < 3u || w > 16u)) || !ne || ne > 16u) return 0;      /* el programa 2D lee 5 palabras por vértice */
        /* reempaquetado igual que 350120 (g_copia_vertices): trozos {palabras, salto}; el salto del último = [dev+0xBD0] + paso */
        bytes = n * w * 4u; vpaso = w * 4u;
        if (nat_vb_pos + bytes > NAT_VB_BYTES) nat_vb_pos = 0;
        o = nat_vbuf + nat_vb_pos; src = datos + U32(dev, 0xBCC);
        for (i = 0; i < n; i++) for (k = 0; k < ne; k++) {
            uint32_t c = U32(tab + 8u * k, 0) * 4u; int32_t g = k + 1u == ne ? (int32_t)(U32(dev, 0xBD0) + paso) : (int32_t)U32(tab + 8u * k + 4u, 0);
            if (o + c > nat_vbuf + nat_vb_pos + bytes) return 0;
            memcpy(o, (const void *)xb_ptr(src), c); o += c; src += c + (uint32_t)g; }
        if (o != nat_vbuf + nat_vb_pos + bytes) return 0;      /* los trozos no suman las palabras por vértice: emulado */
    }
    n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = NAT_UP; r->vb = nat_vb_pos; r->nidx = n; r->prim = prim; r->paso = vpaso; r->idx = 0;
        r->tex_dato = r->tex_fmt = 0; r->mat_tipo = var; }
    nat_vb_pos += (bytes + 15u) & ~15u;
    __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
    return 1;
}

#if defined(XB_HOST) && !defined(__vita__)
/* (19-nov) Mac (b3host): sin el GL de nv2a_gl.inc; estas dos se piden desde nv2a.c */
__attribute__((weak)) int gl_saltar_estencil(void) { return 0; }
__attribute__((weak)) int dg_camdiag_on(void) { return 0; }
#endif
