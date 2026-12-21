extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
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
#if defined(__ARM_NEON) || defined(__ARM_NEON__)
#include <arm_neon.h>
#endif
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include "decomp/decomp.h"
#include "nativo.h"
#include "b3par.h"
#include "efectos_carrera.h"
#include "d3d_propio.h"
extern const uint32_t xb_cov_dir[];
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

/* (12-dic) los conmutadores emular_<categoría>.on se quitaron: con el corte fijo no hay emulación a la que volver */
static int nat_emular(int cat) { (void)cat; return 0; }

static int nat_pista_v = -1;
int nativo_pista_on(void)
{
#ifdef __vita__
    if (nat_pista_v < 0) { nat_pista_v = xk_bandera("ux0:data/burnout3/nativo_pista.on"); if (nat_pista_v) boot_log("NATIVO: pista con el renderizador propio"); }
    return nat_pista_v && !nat_emular(0);
#else
    return 0;
#endif
}

static int nat_obj_v = -1;
int nativo_obj_on(void)
{
#ifdef __vita__
    if (nat_obj_v < 0) { nat_obj_v = xk_bandera("ux0:data/burnout3/nativo_obj.on"); if (nat_obj_v) boot_log("NATIVO: objetos repetidos (3AA50) con el renderizador propio"); }
    return nat_obj_v && !nat_emular(1);
#else
    return 0;
#endif
}

static int nat_coche_v = -1;
int nativo_coche_on(void)
{
#ifdef __vita__
    if (nat_coche_v < 0) { nat_coche_v = xk_bandera("ux0:data/burnout3/nativo_coche.on"); if (nat_coche_v) boot_log("NATIVO: coches (31CC0) con el renderizador propio"); }
    return nat_coche_v && !nat_emular(2);
#else
    return 0;
#endif
}

/* escribe el marcador (cabecera de 1 método + dato) en el búfer de órdenes de D3D, pidiendo sitio como hace D3D (fn_00351C80) */
/* lista de registros de la foto del estado propio (nat_pr_tomar): con el corte (hito 6) el hilo de la GPU los toma de ahí */
#define NAT_SH_NREG 320u
static const uint16_t nat_sh_lista_ini[][2] = { { 0x200, 0x214 }, { 0x260, 0x28C }, { 0x2A4, 0x2A8 }, { 0x300, 0x3A0 }, { 0x680, 0x6FC }, { 0xA20, 0xA2C }, { 0xA60, 0xADC },
    { 0x1720, 0x179C }, { 0x1B00, 0x1BFC }, { 0x1E20, 0x1E7C }, { 0x1E94, 0x1E94 }, { 0x1EA0, 0x1EA0 },
    /* (12-dic, hito 6) solo con el corte (corte.on): registros que los caminos de la GPU leen y antes ponía el descodificador */
    { 0x2A0, 0x2A0 }, { 0x2B4, 0x2FC }, { 0x9C0, 0xA1C }, { 0xA30, 0xA5C }, { 0xAE0, 0xAFC } };
#define NAT_SH_BASE_RANGOS 12u
uint16_t nat_sh_lista[NAT_SH_NREG]; int nat_sh_n, nat_sh_n_base;
/* (13-dic) prev/nd/di: registros que cambiaron respecto a la foto anterior (prev). El hilo de la GPU, si la última foto que cargó es
 * prev, solo aplica esos (antes comparaba los 320 en cada dibujo: ~15 µs por dibujo, 2,8 ms por fotograma) */
typedef struct { uint32_t num, kgen, prev, nb, pos; } nat_shf_t;      /* (17-dic) nb bloques de 9 palabras en nat_shw desde pos (tras el número) */
#define NAT_SHW_N (1u << 19)
#define NAT_SHW_M (NAT_SHW_N - 1u)
uint32_t *nat_shw; volatile uint32_t nat_shw_pos;      /* anillo de palabras de las fotos (2 MB) */
nat_shf_t *nat_shf;      /* dinámico (BSS) */
/* (14-dic) v guarda solo los valores de los nd registros que cambiaron (v[k] es el de di[k]): escribir la foto entera (1,3 KB de un
 * anillo de 4 MB, memoria fría) costaba ~10 µs por dibujo en el hilo principal. Cada NAT_SH_CLAVE fotos se guarda además la foto
 * completa (nat_shkf): si el hilo de la GPU no viene de la foto anterior, carga la clave y aplica los cambios hasta la suya. */
#define NAT_SH_CLAVE 32u
typedef struct { uint32_t num; uint32_t v[NAT_SH_NREG]; } nat_shkf_t;
nat_shkf_t *nat_shkf;      /* 64 claves */
static uint32_t nat_sh_kgen;
uint32_t (*nat_shk)[192 * 4], nat_shk_gen[2048]; uint64_t nat_shk_m[2048];      /* (14-dic) nat_shk_m: bloques de 4 constantes que cambian respecto a la foto de constantes anterior */
      /* dinámico (BSS) */      /* copias de las constantes, solo cuando cambian (cada foto apunta a la suya) */
static void nat_sh_lista_iniciar(void)
{
    if (!nat_sh_n) { unsigned i; uint32_t m; for (i = 0; i < sizeof nat_sh_lista_ini / sizeof nat_sh_lista_ini[0]; i++) { if (i == NAT_SH_BASE_RANGOS) nat_sh_n_base = nat_sh_n;
        for (m = nat_sh_lista_ini[i][0]; m <= nat_sh_lista_ini[i][1] && nat_sh_n < (int)NAT_SH_NREG; m += 4u) nat_sh_lista[nat_sh_n++] = (uint16_t)m; } }
}
/* (12-dic) HITO 3a del motor propio (docs/decomp/plan_motor_d3d_propio.md): la foto de cada dibujo propio sale del ESTADO PROPIO
 * (d3d_r, que rellenan las funciones D3D al llamarse, y las constantes de d3d_k_tomar, que se vuelven a tomar solo cuando alguna
 * función de constantes, viewport o programa ha corrido: d3d_kgen). Ya no hace falta leer el búfer de órdenes (la sombra). El hilo
 * de la GPU carga la foto en sus registros antes de dibujar (nat_foto_cargar). */
int nat_pr_on = 1; unsigned nat_pr_kperd;
/* (12-dic, HITO 6, corte.on, se lee al arrancar): el hilo de la GPU solo atiende los marcadores propios y la sincronía (vallas,
 * notificaciones); todo el estado sale de la foto: registros (con los de nat_sh_lista_ini a partir de NAT_SH_BASE_RANGOS), flujos
 * 1720/1760 grabados por 3593E0/359590, constantes y la memoria de programas de vértices (d3d_vp, copias por generación). */
int nat_corte = -1;
#define NAT_VPK_N 512u
uint32_t (*nat_vpk)[136][4], nat_vpk_gen[NAT_VPK_N], nat_shvp[2048]; static uint32_t nat_vpk_g;
static int nat_pr_inst;      /* (14-dic) la foto es de una copia de objeto (nativo_inst); 2 = tramo de copias que sigue a otro (foto vacía) */
static uint32_t nat_pr_numprev = 0xFFFFFFFFu;      /* número de la última foto */
int16_t nat_sh_mapa[2048], nat_sh_mapa_k59[4]; int nat_sh_mapa_ok;
static void nat_pr_tomar(uint32_t num)
{
    static uint32_t kult_;
    extern volatile uint32_t d3d_kgen; nat_shf_t *f; int i;
    if (!nat_pr_on) return;
    if (nat_corte < 0) { nat_corte = 1; boot_log("CORTE: el hilo de la GPU solo atiende marcadores propios y sincronía"); }      /* (12-dic, hito 8) siempre: sin_corte.on ya no existe */
    if (nat_corte > 0) { static uint32_t vult_;
        if (!nat_vpk && !(nat_vpk = (uint32_t (*)[136][4])nat_bloque(NAT_VPK_N * sizeof *nat_vpk, "nat_vpk"))) { static int nl_; if (!nl_++) boot_log("CORTE: sin memoria para nat_vpk: dibujos con el programa de vértices viejo"); }
        else { if (d3d_vp_gen != vult_ || !nat_vpk_g) { vult_ = d3d_vp_gen; nat_vpk_g++; memcpy(nat_vpk[nat_vpk_g % NAT_VPK_N], d3d_vp, sizeof d3d_vp); __sync_synchronize(); nat_vpk_gen[nat_vpk_g % NAT_VPK_N] = nat_vpk_g; }
            nat_shvp[num % 2048u] = nat_vpk_g; } }
    if (!nat_shf) { nat_shw = (uint32_t *)nat_bloque(NAT_SHW_N * 4u, "nat_shw"); if (!nat_shw) { nat_pr_on = 0; return; } nat_shkf = (nat_shkf_t *)nat_bloque(64u * sizeof(nat_shkf_t), "nat_shkf"); nat_shf = (nat_shf_t *)nat_bloque(2048u * sizeof(nat_shf_t), "nat_shf"); nat_shk = (uint32_t (*)[192 * 4])nat_bloque(2048u * sizeof *nat_shk, "nat_shk"); if (!nat_shf || !nat_shk || !nat_shkf) { nat_pr_on = 0; return; } }
    nat_sh_lista_iniciar();
    {   extern volatile uint32_t d3d_k_otros;      /* (14-dic) FOTO VACÍA: tramo de copias (NAT_INSTL) que sigue a otro sin más cambios que el estado de su
                                                  * última copia (color 0xA60.. y c112, que el registro lleva por copia): la foto solo enlaza con la
                                                  * anterior. vprev_ y las marcas D3R_SUCIO no se tocan: la foto siguiente recoge esos cambios. */
        if (nat_pr_inst == 2 && !d3d_k_otros && (num % NAT_SH_CLAVE) && nat_pr_numprev != 0xFFFFFFFFu && nat_shf[nat_pr_numprev % 2048u].num == nat_pr_numprev) {
            f = &nat_shf[num % 2048u]; f->prev = nat_pr_numprev; f->nb = 0; f->pos = nat_shw_pos; nat_shw[nat_shw_pos & NAT_SHW_M] = num; nat_shw_pos = nat_shw_pos + 1u; nat_pr_numprev = num;
            f->kgen = nat_sh_kgen; __sync_synchronize(); f->num = num; return; } }
    {   extern volatile uint32_t d3d_k_otros;      /* (14-dic) en una copia de objeto (nativo_inst) la matriz va en el registro (r->m) y el hilo de la
                                                  * GPU solo lee c58, c59 y c116: si desde la última foto solo cambió c112..c115, no se copian las constantes */
        if (d3d_kgen != kult_ && (!nat_pr_inst || d3d_k_otros)) { extern uint64_t d3d_k_masc; extern void d3d_k_tomar_inc(uint32_t *, const uint32_t *, uint64_t);
            uint64_t m_ = d3d_k_masc; uint32_t g_ = nat_sh_kgen + 1u;
            d3d_k_otros = 0; kult_ = d3d_kgen; d3d_k_masc = 0;
            /* (14-dic) DIFERENCIAS: la foto de constantes guarda solo los bloques que cambian (y los derivados 0, 14, 15); cada 32, entera.
             * El hilo de la GPU encadena las diferencias desde la última que cargó (nv2a_nativo.inc). Antes se copiaban los 3 KB en cada una. */
            (void)d3d_k_tomar_inc;
            if (m_ != ~0ull && (g_ % 32u) && g_ > 1u) { extern void d3d_k_tomar_dif(uint32_t *, uint64_t); d3d_k_tomar_dif(nat_shk[g_ % 2048u], m_); }
            else { d3d_k_tomar(nat_shk[g_ % 2048u]); m_ = ~0ull; }
            nat_shk_m[g_ % 2048u] = m_ | 0xC001ull; nat_sh_kgen = g_; __sync_synchronize(); nat_shk_gen[nat_sh_kgen % 2048u] = nat_sh_kgen; } }
    f = &nat_shf[num % 2048u];
    {   /* (17-dic) FOTO EN CRUDO: las funciones de D3D apuntan cada bloque de 8 registros que escriben (D3R_SUCIO → d3d_r_lista, una vez
         * por bloque); la foto solo copia esos bloques tal cual (si tienen registros de la lista) a un anillo de palabras (nat_shw) y el
         * hilo de la GPU compara y aplica (nv2a_nativo.inc nat_foto_aplicar). Antes la foto comparaba aquí cada registro con la anterior
         * (mapa, vprev, NEON): ~5 µs por dibujo, ~1,5 ms por fotograma en el hilo del juego. Los registros A20..A2C salen de c59 (bloque
         * 0xFFFF con sus 4 valores, solo si cambió la foto de constantes). Cada NAT_SH_CLAVE fotos, la clave completa (red de seguridad). */
        static uint8_t util_[256]; static int util_ok_; static uint32_t kgen_ant_ = 0xFFFFFFFFu;
        const uint32_t *k59_ = &nat_shk[nat_sh_kgen % 2048u][59u * 4u];
        uint32_t numprev_ = nat_pr_numprev, pos0_ = nat_shw_pos, p_ = pos0_, nb_ = 0, j_, w_;
        if (!util_ok_) { util_ok_ = 1;
            {   int q_; nat_sh_mapa_ok = 1;      /* (14-dic) mapa registro → posición en la lista (A20..A2C salen de c59: aparte) */
                for (q_ = 0; q_ < 2048; q_++) nat_sh_mapa[q_] = -1;
                for (q_ = 0; q_ < 4; q_++) nat_sh_mapa_k59[q_] = -1;
                for (q_ = 0; q_ < nat_sh_n; q_++) { uint32_t m_ = nat_sh_lista[q_];
                    if (m_ >= 0xA20u && m_ < 0xA30u) { if (nat_sh_mapa_k59[(m_ - 0xA20u) >> 2] >= 0) nat_sh_mapa_ok = 0; nat_sh_mapa_k59[(m_ - 0xA20u) >> 2] = (int16_t)q_; continue; }
                    if (m_ >= 0x2000u || nat_sh_mapa[m_ >> 2] >= 0) { nat_sh_mapa_ok = 0; continue; }
                    nat_sh_mapa[m_ >> 2] = (int16_t)q_; }
                boot_log("FOTO: lista de sucios %s (%d registros)", nat_sh_mapa_ok > 0 ? "activa" : "NO (registro repetido)", nat_sh_n); }
            for (j_ = 0; j_ < (uint32_t)nat_sh_n; j_++) { uint32_t m_ = nat_sh_lista[j_]; if (m_ < 0xA20u || m_ >= 0xA30u) util_[(m_ >> 5) & 255u] = 1; } }
        nat_shw[p_++ & NAT_SHW_M] = num;
        if (numprev_ == 0xFFFFFFFFu) {      /* la primera: todos los bloques útiles */
            for (j_ = 0; j_ < 256u; j_++) if (util_[j_]) { nat_shw[p_++ & NAT_SHW_M] = j_; for (w_ = 0; w_ < 8u; w_++) nat_shw[p_++ & NAT_SHW_M] = d3d_r[j_ * 8u + w_]; nb_++; }
        } else for (j_ = 0; j_ < d3d_r_nl; j_++) { uint32_t b_ = d3d_r_lista[j_]; const uint32_t *r_ = &d3d_r[b_ * 8u];
            if (!util_[b_]) continue;
            nat_shw[p_++ & NAT_SHW_M] = b_; for (w_ = 0; w_ < 8u; w_++) nat_shw[p_++ & NAT_SHW_M] = r_[w_]; nb_++; }
        for (j_ = 0; j_ < d3d_r_nl; j_++) d3d_r_sucio[d3d_r_lista[j_]] = 0;
        d3d_r_nl = 0;
        if (nat_sh_kgen != kgen_ant_ || numprev_ == 0xFFFFFFFFu) { kgen_ant_ = nat_sh_kgen;
            nat_shw[p_++ & NAT_SHW_M] = 0xFFFFu; for (w_ = 0; w_ < 4u; w_++) nat_shw[p_++ & NAT_SHW_M] = k59_[w_]; for (w_ = 4u; w_ < 8u; w_++) nat_shw[p_++ & NAT_SHW_M] = 0; nb_++; }
        if (!(num % NAT_SH_CLAVE)) { nat_shkf_t *c_ = &nat_shkf[(num / NAT_SH_CLAVE) % 64u];
            for (i = 0; i < nat_sh_n; i++) { uint32_t m = nat_sh_lista[i]; c_->v[i] = (m >= 0xA20u && m < 0xA30u) ? k59_[(m - 0xA20u) >> 2] : d3d_r[m >> 2]; }
            __sync_synchronize(); c_->num = num; }
        f->prev = numprev_; f->nb = nb_; f->pos = pos0_; nat_pr_numprev = num; __sync_synchronize(); nat_shw_pos = p_; }
    f->kgen = nat_sh_kgen; __sync_synchronize(); f->num = num;
}
static void nat_ab_tick(void);
static void nat_marcador(uint32_t num)
{
    nat_ab_tick();
    nat_pr_tomar(num);
    uint32_t cur = U32(0x35DA40u, 0), lim = U32(0x35DA44u, 0);
    if (cur + 8u >= lim) { uint32_t t = U32(0x360D9Cu, 0); cur = fn_00351C80(t >> 1, t); }
    U32(cur, 0) = (1u << 18) | NV_NATIVO;
    U32(cur, 4) = num;
    U32(0x35DA40u, 0) = cur + 8u;
}

/* (13-dic) pantalla ×2 cuando el posproceso no presenta la escena (b3gxm.c b3g_doblar): un registro y su marcador, para que el hilo
 * de la GPU (el único que llena la cola del motor) lo haga en su sitio, tras la escena y antes del HUD */
void nat_doblar(void)
{
    uint32_t n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; memset(r, 0, sizeof *r); r->tipo = NAT_DOBLAR; }
    __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
}
/* (12-dic) programa de vértices del dibujo: hash de la memoria propia de programas (d3d_propio.c d3d_vp_hash) */
nat_vsh_t nat_vsh[NAT_VSH_N];
/* (12-dic) 1 si D3D dejó la GPU en transformación fija (sin programa de vértices), con el estado pendiente ya volcado */
uint32_t nat_vs_hash(void);
int nat_vs_ff_confirmado(void) { (void)nat_vs_hash(); return (d3d_r[0x1E94u >> 2] & 3u) != 2u; }
void fn_00359350(void);
/* (12-dic) PROGRAMA DE VÉRTICES desde el estado propio: D3D vuelca lo pendiente (las asas FVF cargan su programa de paso aquí) y se
 * calcula el hash del programa de la memoria propia (d3d_propio.c d3d_vp_hash), sin marcador de verificación ni GPU. Comprobado
 * contra la verificación de la GPU: ~97 % iguales y las diferencias eran de la verificación (anotaba otro dibujo). */
uint32_t nat_vs_hash(void)
{
    uint32_t vs = U32(0x41AE78u, 0);
    if (!(vs & 1u) && (vs & 0x00Eu) == 0x002u) return 0;      /* asa par FVF con posición XYZ: transformación fija */
    if (U32(0x35FEF0u, 0) & 0x3FFFFF8Fu) fn_00359350();
    return d3d_vp_hash();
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
        if (fp_) { if (fgets(b_, sizeof b_, fp_)) nat_ab_func = !strncmp(b_, "humo", 4) ? 31 : !strncmp(b_, "cola", 4) ? 30 : !strncmp(b_, "crec", 4) ? 29 : !strncmp(b_, "skid", 4) ? 28 : !strncmp(b_, "vis", 3) ? 27 : !strncmp(b_, "dif_ef", 6) ? 21 : !strncmp(b_, "mundo", 5) ? 1 : !strncmp(b_, "ibc", 3) ? 2 : !strncmp(b_, "vbc", 3) ? 3 : !strncmp(b_, "b58", 3) ? 16 : !strncmp(b_, "carga", 5) ? 17 : !strncmp(b_, "a03", 3) ? 13 : !strncmp(b_, "log", 3) ? 10 : !strncmp(b_, "d3d", 3) ? 9 : !strncmp(b_, "ffl", 3) ? 7 : !strncmp(b_, "arlc", 4) ? 6 : !strncmp(b_, "arl", 3) ? 5 : !strncmp(b_, "aa", 2) ? 99 : 0; fclose(fp_); }
        boot_log("AB: %s", nat_ab_func == 31 ? "humo, polvo y nieve de las ruedas" : nat_ab_func == 29 ? "recetas de piezas de coche" : nat_ab_func == 28 ? "marcas: copia parcial" : nat_ab_func == 27 ? "visibilidad 1B2790 NEON" : nat_ab_func == 21 ? "efectos diferidos" : nat_ab_func == 1 ? "mundo directo" : nat_ab_func == 2 ? "caché de índices" : nat_ab_func == 3 ? "firma de VBO cada 8" : nat_ab_func == 5 ? "coche deformable propio (arl)" : nat_ab_func == 6 ? "caché exacta de la deformación (arlc)" : nat_ab_func == 7 ? "lote de la transformación fija (ffl)" : nat_ab_func == 99 ? "A/A (sin cambio: mide el sesgo)" : "apagado"); }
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
/* (19-dic) RECETAS de las piezas de coche (docs/decomp/renderizador_cpu.md, «Coches»). fn_00031CC0 calcula una clave con todo lo que
 * decide el estado de la pieza (textura de la etapa 0, sombreador de píxeles, rama, valor del estado 0x3B, programa de vértices y las
 * constantes de píxel E/F/3 que pone) y pregunta aquí. Con receta capturada por el hilo de la GPU (estado 2) la pieza no llama a
 * 1DAF90 ni a 34ED40, ni RW aplica lo pendiente (1D7400), ni D3D vuelca su estado (nat_vs_hash/3593E0): solo se anota el dibujo
 * (NAT_COCHE_DIR) y el hilo de la GPU lo pinta con la receta. Lo que el juego deja en el dispositivo sigue coherente: la caché del
 * sombreador (0x41AE7C) y el dispositivo no cambian juntos, y RW sigue anotando sus pendientes (los aplica el siguiente dibujo normal).
 * 1 de cada 16 piezas de cada clave va por el camino de siempre: el hilo de la GPU la compara y, si difiere, vuelve a capturar.
 * coche_receta_off.on lo apaga; ab.txt «crec» alterna. Para todos los modos gráficos. */
uint32_t nat_coche_clave;
static uint32_t nat_cdir_rec;
static int nat_crec_v = -1;
static int nat_crec_ab(void) { return nat_ab_func == 29 && !nat_ab_modo; }
int nativo_coche_receta(uint32_t clave)
{
    nat_rec_t *e;
#ifdef __vita__
    if (nat_crec_v < 0) { SceIoStat st; (void)nativo_mundo_on(); nat_crec_v = sceIoGetstat("ux0:data/burnout3/coche_receta_off.on", &st) < 0 && nat_rec;
        boot_log("NATIVO: recetas de las piezas de coche %s", nat_crec_v ? "ACTIVADAS" : "apagadas"); }
#else
    nat_crec_v = 0;
#endif
    nat_coche_clave = 0;
    if (!nat_crec_v || nat_crec_ab() || nat_emular(0) || nat_vb_paso != 24u) return 0;
    if (!(e = nat_rec_buscar(clave, 1))) return 0;
    if (e->estado != 2u || e->falta_alt || !(++e->cap & 15u)) { nat_coche_clave = clave; return 0; }      /* captura, validación u otra superficie */
    if (U32(0x35DA40u, 0) != nat_dir_cursor) {      /* desde el último dibujo directo se escribió algo en el búfer de órdenes (otro modelo, un
                                                     * dibujo normal): RW y D3D vuelcan lo pendiente (cara oculta, flujos, programa de vértices) */
        fn_001D7400();
        { uint32_t dev = U32(0x35FEE8u, 0); fn_003593E0(dev, U32(dev, 0x1C)); } }
    nat_cdir_rec = (uint32_t)(e - nat_rec);
    return 1;
}
void nativo_coche_dir(uint32_t nidx, uint32_t idx)
{
    uint32_t n = nat_escritos; nat_reg_t *r = &nat_regs[n % NAT_N];
    r->tipo = NAT_COCHE_DIR; r->mat_tipo = nat_cdir_rec; r->mat = nat_rec[nat_cdir_rec].mat;
    r->vb = U32(nat_vb_act, 4) & 0x0FFFFFFFu; r->paso = nat_vb_paso;
    r->idx = idx & 0x0FFFFFFFu; r->nidx = nidx; r->prim = 6u;
    r->tex_dato = r->tex_fmt = 0;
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
        if (!tipo && h == 0x26F3EE2Bu) tipo = NAT_PISTA_L; }
    if (!tipo && h == 0x6615A744u && nat_prof_on()) return nat_registrar(NAT_PROF, U32(malla, 0x84), U32(malla, 0x88), U32(malla, 0x80));      /* color como UV: atributos genéricos (cualquier paso) */
    if (!tipo || nat_vb_paso != 28u) return 0;
    if ((tipo == NAT_PISTA_N || tipo == NAT_PISTA_L) && nativo_mundo_on()) { nat_rec_buscar(mat, 1); nat_mat_cur = mat; }      /* (29-nov) el hilo de la GPU captura o valida su receta */
    {   int r_ = nat_registrar(tipo, U32(malla, 0x84), U32(malla, 0x88), U32(malla, 0x80)); nat_mat_cur = 0; return r_; }
}

/* coches (fn_00031CC0, pasadas 31F24 y 3200B; programa 17ED2E70 del juego). Como fn_001D80D0 → fn_003503A0: RW aplica el material
 * (1D7400) y D3D vuelca su estado pendiente (3593E0: sombreadores, flujos, texturas, constantes) al búfer de órdenes; así, al llegar el
 * marcador, los registros y constantes de la NV2A son los del dibujo. El hilo de la GPU lo pinta con su sombreador propio. */
static int nat_dib_var(uint32_t tipo, uint32_t nidx, uint32_t idx);
/* reflejo del entorno del coche (fn_00032790; programas F605C2A9 y 5E2A186A): nativo */
int nativo_env(uint32_t prim, uint32_t nidx, uint32_t idx)
{
    uint32_t h, tipo;
    if (!nativo_coche_on() || prim < 5u || prim > 7u) return 0;
    fn_001D7400(); h = nat_vs_hash();
    tipo = h == 0xF605C2A9u ? NAT_ENV1 : h == 0x5E2A186Au ? NAT_ENV2 : 0u;
    if (!tipo) return 0;
    return nat_registrar(tipo, nidx, idx, prim);
}
/* programa 6615A744 (color como UV) */
static int nat_prof_on(void) { return 1; }      /* (18-nov) nativo por defecto: proyección lineal, la GPU recorta lo de detrás de la cámara */
int nativo_coche(uint32_t nidx, uint32_t idx) { return nat_dib_var(NAT_COCHE, nidx, idx); }
/* objetos sueltos iluminados (fn_0003ACE0, programa 0F30E41D): mismo camino que el coche, otro sombreador de vértices */
int nativo_luz(uint32_t nidx, uint32_t idx) { return nat_dib_var(NAT_LUZ, nidx, idx); }
/* cielo (primera pasada de fn_001AD4C0, programa FBCA2922): mismo camino, sombreador del cielo */
int nativo_cielo(uint32_t nidx, uint32_t idx) { return nat_dib_var(NAT_CIELO, nidx, idx); }
/* cielo nativo */
int nativo_cielo_on(void)
{
#ifdef __vita__
    return 1;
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
    r->mat = nat_mat_cur ? nat_mat_cur : tipo == NAT_COCHE ? nat_coche_clave : 0u;      /* (19-dic) coche: clave de su receta (nativo_coche_receta) */
    if (nat_mat_cur) { nat_mat_consts(nat_mat_cur, r->k99, r->pc1, r->m); r->tex_dato = nat_mat_tex(nat_mat_cur); }
    __sync_synchronize();
    nat_escritos = n + 1u;
    nat_marcador(n);
    return 1;
}
/* (18-nov) COCHE DEFORMABLE (7291F35D, 2 huesos) con el renderizador propio: se copian en este momento los vértices
 * de los dos flujos (0: posición/normal CMP/UV, paso 24; 1: índices de hueso short2 + pesos ub4, paso 8) y los índices: el juego
 * reescribe esos vértices al deformar. Registro NAT_UP con mat_tipo 20; desplazamiento del flujo 1 en m[0].
 * (29-nov) CAUSA DE LOS «GPU CRASH»: los dos flujos iban en bloques separados y la capa GL de entonces, con arrays de cliente, solo mira los atributos 0 y
 * 1 para decidir que todo va intercalado en un flujo: copiaba (máx+1)·24 bytes y leía el atributo 2 a (flujo1 − flujo0) bytes de cada
 * vértice, fuera de la copia → fallo de página de la GPU. Ahora un solo flujo intercalado de 32 bytes (flujo 0 + flujo 1). */
static int nat_arl_on(void) { if (nat_ab_func == 5) return nat_ab_modo; return 1; }      /* ab.txt = arl: A/B en la misma carrera */
#define NAT_ARL_BYTES (8u << 20)
uint8_t *nat_arlbuf; volatile uint32_t nat_arl_pos, nat_arl_vuelta;      /* dinámico: con 16 MB estáticos el BSS pasaba de 90 MB y la Vita no arrancaba (C1) */      /* anillo propio (el compartido de 4 MB daba la vuelta con varios coches por fotograma) */
extern volatile unsigned xk_swap_n;
static struct { uint32_t s0, s1, fr, vu, b0, mn, mx, enc; } nat_arl_c[8];
/* (13-dic, multinúcleo) la copia de vértices (flujo 0, 24 bytes) + huesos/pesos (flujo 1, en el orden oi) + índices la hace un
 * trabajador de b3par.c (par_encargar); el registro guarda el número del encargo en m[1] y el hilo de la GPU espera a que esté hecho
 * antes de dibujar (nat_arl_dibujar); en el Swap se espera a todos (el juego no vuelve a escribir esos vértices hasta el fotograma
 * siguiente). Los índices de hueso los comprueba el hilo de la GPU al dibujar (como antes: si alguno no cuadra, no se dibuja). */
typedef struct { uint32_t s0, s1, mn, mx, oi, b0, bi, ib, nidx; } nat_arl_tarea_t;
static void nat_arl_copiar(const void *d_)
{
    const nat_arl_tarea_t *t = (const nat_arl_tarea_t *)d_; uint32_t v, i;
    const uint8_t *f0 = (const uint8_t *)xb_ptr(t->s0 + 24u * t->mn), *f1 = (const uint8_t *)xb_ptr(t->s1 + 8u * t->mn);
    const uint16_t *src = (const uint16_t *)xb_ptr(t->ib); uint16_t *dst = (uint16_t *)(nat_arlbuf + t->bi);
    uint8_t *o = nat_arlbuf + t->b0;
    for (v = 0; v <= t->mx - t->mn; v++, o += 32u, f0 += 24u, f1 += 8u) { memcpy(o, f0, 24u); memcpy(o + 24u, f1 + t->oi, 4u); memcpy(o + 28u, f1 + (4u - t->oi), 4u); }
    for (i = 0; i < t->nidx; i++) dst[i] = (uint16_t)(src[i] - t->mn);
}
static void nat_arl_indices(uint32_t bi, uint32_t ib, uint32_t nidx, uint32_t base)      /* índices del juego menos base (primer vértice copiado) */
{
    const uint16_t *src = (const uint16_t *)xb_ptr(ib); uint16_t *dst = (uint16_t *)(nat_arlbuf + bi); uint32_t i;
    for (i = 0; i < nidx; i++) dst[i] = (uint16_t)(src[i] - base);
} static unsigned nat_arl_ci, nat_arl_reusos;      /* búferes ya copiados en este fotograma */
static int nat_registrar_arl(uint32_t nidx, uint32_t idx)
{
    uint32_t enc = 0, ib = idx & 0x0FFFFFFFu, s0 = U32(nat_vb_act, 4) & 0x0FFFFFFFu, o1 = U32(0x35D674u, 0), s1 = o1 ? (U32(o1, 4) & 0x0FFFFFFFu) : 0u, p1 = U32(0x35D66Cu, 0), mx = 0, mn = 0xFFFFu, i, n, b0, b1, bi, tot, nv_;
    static unsigned nr_[4];
    { static int intentado_; if (!nat_arlbuf && intentado_) return 0; intentado_ = 1; }
    if (!nat_arlbuf) { nat_arlbuf = (uint8_t *)nat_bloque(NAT_ARL_BYTES, "nat_arl"); boot_log("ARLNAT anillo de %u MB: %s", NAT_ARL_BYTES >> 20, nat_arlbuf ? "reservado" : "SIN MEMORIA"); if (!nat_arlbuf) return 0; }
    if (!nidx || nidx > 65535u || !ib || !s0 || !s1 || p1 != 8u || nat_vb_paso != 24u) { if (nr_[0]++ < 6) boot_log("ARLNAT rechazado: nidx=%u ib=%X s0=%X s1=%X paso1=%u paso0=%u obj1=%X", nidx, ib, s0, s1, p1, nat_vb_paso, o1); return 0; }
    {   const uint16_t *q_ = (const uint16_t *)xb_ptr(ib);      /* (13-dic) puntero directo: una traducción por pieza, no una por índice */
        for (i = 0; i < nidx; i++) { uint32_t v = q_[i]; if (v > mx) mx = v; if (v < mn) mn = v; } }
    {   /* (12-dic) las piezas de un coche comparten el búfer de vértices: se copia una vez por fotograma (xk_swap_n cuenta los Swap) y las
         * demás piezas solo copian sus índices. Antes cada pieza copiaba el búfer entero: ~25 ms por fotograma con coches destrozados (modo choque) */
        uint32_t fr_ = xk_swap_n, ti_ = nidx * 2u + 15u & ~15u, k_;
        for (k_ = 0; k_ < 8u; k_++) if (nat_arl_c[k_].s0 == s0 && nat_arl_c[k_].s1 == s1 && nat_arl_c[k_].fr == fr_ && nat_arl_c[k_].vu == nat_arl_vuelta && mn >= nat_arl_c[k_].mn && mx <= nat_arl_c[k_].mx) break;
        if (k_ < 8u && nat_arl_pos + ti_ <= NAT_ARL_BYTES) {
            b0 = nat_arl_c[k_].b0; b1 = b0 + 24u; bi = nat_arl_pos; enc = nat_arl_c[k_].enc;
            nat_arl_indices(bi, ib, nidx, nat_arl_c[k_].mn); mx -= nat_arl_c[k_].mn;
            nat_arl_pos = bi + ti_; nat_arl_reusos++;
            goto registrar; } }
    nv_ = mx - mn + 1u;      /* (12-dic) solo el tramo de vértices que usa la pieza; los índices se copian restando mn */
    tot = (nv_ * 32u + 15u & ~15u) + (nidx * 2u + 15u & ~15u);      /* (29-nov) un solo flujo intercalado de 32 bytes: ver nat_arl_dibujar */
    if (tot > (1u << 20)) return 0;
    if (nat_arl_pos + tot > NAT_ARL_BYTES) { nat_arl_pos = 0; nat_arl_vuelta++; }
    b0 = nat_arl_pos; b1 = b0 + 24u; bi = b0 + (nv_ * 32u + 15u & ~15u);      /* b1: huesos/pesos a +24 de cada vértice */
    {   /* (19-nov) orden del flujo 1 sin suponerlo: los índices de hueso son < 64 y múltiplos de 3 (3 constantes por hueso); se copian
         * siempre delante (x, y) y los pesos detrás; si algún índice no cuadra, el dibujo no se hace propio (un índice enorme colgaba la GPU) */
        uint32_t v, oi = 0xFFu; static unsigned nm_;
        for (v = mn; v <= mx && v < mn + 32u; v++) { uint32_t a0 = U16(s1 + 8u * v, 0), a1 = U16(s1 + 8u * v, 2), c0 = U16(s1 + 8u * v, 4), c1 = U16(s1 + 8u * v, 6);
            int ok0 = a0 < 64u && a1 < 64u && !(a0 % 3u) && !(a1 % 3u), ok4 = c0 < 64u && c1 < 64u && !(c0 % 3u) && !(c1 % 3u);
            if (ok0 && !ok4) { if (oi == 4u) { oi = 0xFEu; break; } oi = 0; } else if (ok4 && !ok0) { if (oi == 0u) { oi = 0xFEu; break; } oi = 4; } }
        if (oi > 4u) oi = (oi == 0xFFu) ? 0u : oi;      /* sin distinguir (todos ambiguos): se toma delante */
        if (oi > 4u) { if (nm_++ < 6) boot_log("ARLNAT rechazado: orden del flujo 1 incoherente"); return 0; }
        { static unsigned no_; if (no_++ < 3) boot_log("ARLNAT flujo 1: índices en +%u", oi); }
        {   nat_arl_tarea_t t_ = { s0, s1, mn, mx, oi, b0, bi, ib, nidx };
            enc = par_encargar(nat_arl_copiar, &t_, sizeof t_); }
    }
    nat_arl_pos = b0 + tot;
    {   uint32_t k_ = nat_arl_ci++ & 7u; nat_arl_c[k_].enc = enc; nat_arl_c[k_].s0 = s0; nat_arl_c[k_].s1 = s1; nat_arl_c[k_].fr = xk_swap_n; nat_arl_c[k_].vu = nat_arl_vuelta; nat_arl_c[k_].b0 = b0; nat_arl_c[k_].mx = mx; nat_arl_c[k_].mn = mn; }
    mx -= mn;
registrar:
    n = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n % NAT_N]; r->tipo = NAT_UP; r->vb = b0; r->paso = 24u; r->idx = bi; r->nidx = nidx; r->prim = 6u; r->tex_dato = nat_arl_vuelta; r->tex_fmt = mx; r->mat_tipo = 20u; memcpy(&r->m[0], &b1, 4); memcpy(&r->m[1], &enc, 4); }      /* vuelta del anillo e índice máximo: comprobaciones al dibujar */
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
    r->tex_dato = tx ? (U32(tx, 4) & 0x0FFFFFFFu) : 0; r->tex_fmt = tx ? U32(tx, 0xC) : 0; r->mat_tipo = 0; r->mat = 0;
    memcpy(r->m, (const void *)xb_ptr(nat_m_act), sizeof r->m);
    __sync_synchronize();
    nat_escritos = n + 1u;
    nat_pr_inst = 1; nat_marcador(n); nat_pr_inst = 0;
    return 1;
}

/* (14-dic) copia rápida (fn_0003AA50): misma malla, programa y textura que la copia anterior de la misma llamada; la matriz m (16 floats en
 * memoria Xbox) y el color de la etapa 0 (col, ARGB) van en el registro (mat_tipo = 1, mat = col). Sin foto de estado nueva: el marcador
 * solo la toma si algo cambió (nada: no se llamó a D3D). */
int nativo_inst_rap(uint32_t nidx, uint32_t idx, uint32_t m, uint32_t col)
{
    uint32_t n = nat_escritos, tx = U32(0x75DF30u, 0);
    nat_reg_t *r = &nat_regs[n % NAT_N];
    r->tipo = NAT_INST;
    r->vb = U32(nat_vb_act, 4) & 0x0FFFFFFFu; r->paso = nat_vb_paso;
    r->idx = idx & 0x0FFFFFFFu; r->nidx = nidx; r->prim = 6;
    r->tex_dato = tx ? (U32(tx, 4) & 0x0FFFFFFFu) : 0; r->tex_fmt = tx ? U32(tx, 0xC) : 0; r->mat_tipo = 1; r->mat = col;
    memcpy(r->m, (const void *)xb_ptr(m), sizeof r->m);
    __sync_synchronize();
    nat_escritos = n + 1u;
    nat_pr_inst = 1; nat_marcador(n); nat_pr_inst = 0;
    return 1;
}

/* (14-dic) LISTA DE COPIAS (fn_0003AA50): el hilo principal solo descarta por distancia y apunta cada copia visible (filas de su matriz y
 * color) en nat_il; un registro NAT_INSTL por tramo de copias seguidas. El hilo de la GPU hace la matriz mundo·cámara (la de 4D6AF0 va en
 * r->m, el 1 de la diagonal en pc1[0]) y dibuja cada copia (nat_instl_ejecutar). Antes: un registro, una foto y un marcador por copia. */
nat_il_t *nat_il; static uint32_t nat_il_w;
int nativo_il_poner(const float *M, uint32_t col, uint32_t *ind)
{
    nat_il_t *e;
    if (!nat_il && !(nat_il = (nat_il_t *)nat_bloque(NAT_IL_N * sizeof(nat_il_t), "nat_il"))) return 0;
    e = &nat_il[nat_il_w % NAT_IL_N];
    e->e[0] = M[0]; e->e[1] = M[1]; e->e[2] = M[2]; e->e[3] = M[4]; e->e[4] = M[5]; e->e[5] = M[6];
    e->e[6] = M[8]; e->e[7] = M[9]; e->e[8] = M[10]; e->e[9] = M[12]; e->e[10] = M[13]; e->e[11] = M[14]; e->col = col;
    *ind = nat_il_w++;
    return 1;
}
/* (14-dic) al empezar una llamada de 3AA50 tras un cambio de material: aplica los estados pendientes (1D7400, lo que haría el primer dibujo)
 * y dice si el programa es el de las copias (18159644), para ir por la lista desde la primera copia */
int nativo_inst_listo(void)
{
    fn_001D7400();
    return nat_vs_hash() == 0x18159644u;
}
int nat_instl_sigue;      /* (14-dic) 3AA50: este tramo sigue al de la llamada anterior sin otros cambios (foto vacía) */
int nativo_instl(uint32_t nidx, uint32_t idx, uint32_t ini, uint32_t num)
{
    uint32_t n = nat_escritos, tx = U32(0x75DF30u, 0);
    nat_reg_t *r = &nat_regs[n % NAT_N];
    r->tipo = NAT_INSTL;
    r->vb = U32(nat_vb_act, 4) & 0x0FFFFFFFu; r->paso = nat_vb_paso;
    r->idx = idx & 0x0FFFFFFFu; r->nidx = nidx; r->prim = 6;
    r->tex_dato = tx ? (U32(tx, 4) & 0x0FFFFFFFu) : 0; r->tex_fmt = tx ? U32(tx, 0xC) : 0; r->mat = ini; r->mat_tipo = num;
    memcpy(r->m, (const void *)xb_ptr(0x4D6AF0u), sizeof r->m); r->pc1[0] = F32(0x3B1A4Cu, 0);
    __sync_synchronize();
    nat_escritos = n + 1u;
    nat_pr_inst = nat_instl_sigue ? 2 : 1; nat_instl_sigue = 0; nat_marcador(n); nat_pr_inst = 0;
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

static int nat_2d_v = -1;
static int nativo_2d_on(void)
{
#ifdef __vita__
    if (nat_2d_v < 0) { nat_2d_v = xk_bandera("ux0:data/burnout3/nativo_2d.on"); if (nat_2d_v) boot_log("NATIVO: cuadros sueltos (DrawVerticesUP 2D) con el renderizador propio"); }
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
/* efectos UP (3A855C90, 0C99CD25) nativos; censo con censo_emu.on */
static int nat_upfx_v[5] = { 1, 1, 1, 1, 1 };      /* 0 = todos (emular_upfx.on), 1 = 3A855C90 (emular_fx1.on), 2 = 0C99CD25 (emular_fx2.on), 3 = 44D0D7A6 (emular_up3.on; nativo por defecto desde el 12-dic con la foto propia: ya no sale lo de 18-nov — en 34130 nativo quemaba la imagen con destellos y deja un cuadro abajo a la izquierda: sin aclarar, la emulación recorta en CPU los vértices tras la cámara), 4 = F8798EE6 (emular_up4.on) */
static int nat_upfx_on(void)
{
    return nat_upfx_v[0];
}
static int nat_censo_emu_on(void)
{
    static int v_; static unsigned long long t_;
    unsigned long long a_ = nat_reloj_lento();
    if (a_ - t_ > 2000000ull) { t_ = a_; v_ = xk_bandera("ux0:data/burnout3/censo_emu.on"); }
    return v_;
}
/* MARCAS DE DERRAPE (fn_0003BC20, 18-nov): el juego escribe cada tira a mano en el búfer de órdenes (Begin(tira), por tramo dos vértices
 * con 0x194C color 4UB, 0x18C8 UV 2F y 0x1A00 posición 4F, End). Al empezar la tira (tras el volcado de estado de D3D, 359350) se anota
 * el cursor; al acabar (End) se leen las órdenes escritas, se pasan a vértices propios y el tramo se tapa en su sitio con una orden inerte
 * del mismo tamaño (método 0x1FC4 sin incremento): el cursor del dispositivo no se toca. (La primera versión desviaba el cursor a un
 * búfer propio y se perdían vallas: RETRASO agotado / GPU BUCLE.) Si el tramo cruza el final del anillo (351C80), se deja emulado.
 * Programa 50538C96: posición c112–115 y color constante c96. */
static uint32_t nat_tira_ini_pos, nat_tira_act, nat_tira_b0, nat_tira_nv, nat_tira_tipo = 15u;
int nat_vs_ff_confirmado(void); void nat_tira_vaciar(void);
static void nat_tira_tri(const uint8_t *tv_, uint32_t nv)      /* tira → triángulos (orden alterno para conservar la cara) añadidos al lote */
{
    uint8_t *o; uint32_t i;
    if (!nat_tira_nv) { if (nat_vb_pos + 3u * 4096u * 28u > NAT_VB_BYTES) nat_vb_pos = 0; nat_tira_b0 = nat_vb_pos; }
    o = nat_vbuf + nat_tira_b0 + nat_tira_nv * 28u;
    for (i = 0; i + 2u < nv && nat_tira_nv + 3u <= 3u * 4096u; i++) {
        uint32_t a0 = i, a1 = (i & 1u) ? i + 2u : i + 1u, a2 = (i & 1u) ? i + 1u : i + 2u;
        memcpy(o, tv_ + a0 * 28u, 28); memcpy(o + 28, tv_ + a1 * 28u, 28); memcpy(o + 56, tv_ + a2 * 28u, 28); o += 84; nat_tira_nv += 3u; }
}
void nat_tira_ini(void)
{
    uint32_t dev = U32(0x35FEE8u, 0);
    nat_tira_act = 0;
    if (!nativo_pista_on()) return;
    {   uint32_t vs = U32(0x41AE78u, 0), h = nat_vs_hash(), ff = (vs & 1u) ? (uint32_t)nat_vs_ff_confirmado() : (vs & 0x00Eu) == 0x002u, t;
        /* (12-dic) en carrera las marcas van casi siempre en transformación fija (asa FVF XYZ): variante 19, como los inmediatos de 369D0 */
        if (h == 0x50538C96u) t = 15u; else if (ff) t = 19u; else return;
        if (nat_tira_nv && t != nat_tira_tipo) nat_tira_vaciar();
        nat_tira_tipo = t; }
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
        nat_tira_tri(tv_, nv); (void)o; (void)i;
    }
    (void)n_;
}
/* (14-dic) TIRA DIRECTA: con la tira aceptada por nat_tira_ini, fn_0003BC20 ya no escribe las órdenes en el búfer del dispositivo para
 * que nat_tira_fin las vuelva a leer y las tape: pasa los vértices aquí (mismo formato: posición 4F, color, UV 2F). ~20 µs por tira
 * menos (80 tiras por fotograma con derrapes). */
static uint8_t nat_tira_dv[64 * 28]; static uint32_t nat_tira_dn;
int nat_tira_directa(void) { if (!nat_tira_act) return 0; nat_tira_act = 0; nat_tira_dn = 0; return 1; }
void nat_tira_v(const float *pos, uint32_t w, uint32_t col, float u, uint32_t v)      /* pos: x, y, z */
{
    uint8_t *t = nat_tira_dv + nat_tira_dn * 28u;
    if (nat_tira_dn >= 64u) return;
    memcpy(t, pos, 12); memcpy(t + 12, &w, 4); memcpy(t + 16, &col, 4); memcpy(t + 20, &u, 4); memcpy(t + 24, &v, 4); nat_tira_dn++;
}
void nat_tira_otra(void) { nat_tira_dn = 0; }
void nat_tira_cerrar(void) { if (nat_tira_dn >= 3u) nat_tira_tri(nat_tira_dv, nat_tira_dn); nat_tira_dn = 0; }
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
    if (a_ - t_ > 2000000ull) { t_ = a_; v_ = xk_bandera("ux0:data/burnout3/nativo_inm.on"); }      /* en pruebas: solo con nativo_inm.on (bloqueo del 18-nov) */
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

/* (12-dic) BLOQUES INMEDIATOS que se cierran con el End de D3D (fn_003506C0): el rectángulo de D3D 350CF0 (posproceso, copias),
 * 3DCA0, 3E730… escriben a mano Begin, atributos (0x1880 2F, 0x1940 4UB, 0x1A00 4F, 0x1500/0x1518 posición) y llaman al End. Al salir
 * del End se busca el Begin hacia atrás (cabecera 0x000417FC con primitiva 1–10 cuya lectura hacia delante acaba justo en el End), se
 * reúnen los vértices como el modo inmediato de la GPU (float4 por atributo escrito) y el bloque se cambia EN SU SITIO por un marcador
 * propio con foto del estado propio + relleno 0x1FC4. Solo si nada del bloque se ha enviado aún (PUT ≤ Begin). */
extern volatile uint32_t xk_hq_put;
static float nat_im_def[16][4] = { { 0.f, 0.f, 0.f, 1.f } };
static float (*nat_im_v)[16][4];
static unsigned nat_im_ok, nat_im_no[6];
static int nat_im_on(void) { return 1; }
void nat_im_end(void)
{
    uint32_t cur = U32(0x35DA40u, 0), put = xk_hq_put, b, fin = 0, prim = 0, q, nv = 0, wr = 0, mask, k, i, wpv, n_; float a[16][4]; uint8_t *o;
    if (!nat_im_on() || nat_pr_on <= 0 || !nativo_2d_on()) return;
    if (!nat_im_v && !(nat_im_v = malloc(sizeof(float[1024][16][4])))) return;
    if ((cur & 3u) || cur < 0x10000u) return;
    for (b = cur - 16u; b + 0x8000u >= cur && b >= put && b >= 0x10000u; b -= 4u) {
        uint32_t ok = 1;
        if (U32(b, 0) != 0x000417FCu || U32(b, 4) == 0u || U32(b, 4) > 10u) continue;
        memcpy(a, nat_im_def, sizeof a); nv = 0; wr = 0; fin = 0;
        for (q = b + 8u; q < cur && ok; ) {
            uint32_t h = U32(q, 0), m = h & 0x1FFCu, c = (h >> 18) & 0x7FFu, j;
            if (h & 0xE0000003u) { ok = 0; break; }
            if (m == 0x17FCu && c == 1u) { if (U32(q, 4) != 0u) ok = 0; else fin = q + 8u; break; }
            if (!c) { ok = 0; break; }
            for (j = 0; j < c && ok; j++) {
                uint32_t mm = m + 4u * j, v = U32(q, 4u + 4u * j), at, cc; float f; memcpy(&f, &v, 4);
                if (mm >= 0x1A00u && mm < 0x1B00u) { at = (mm - 0x1A00u) / 16u; cc = ((mm - 0x1A00u) / 4u) & 3u; }
                else if (mm >= 0x1880u && mm < 0x1900u) { at = (mm - 0x1880u) / 8u; cc = ((mm - 0x1880u) / 4u) & 1u; }
                else if (mm >= 0x1940u && mm < 0x1980u) { at = (mm - 0x1940u) / 4u; cc = 9u; }
                else if (mm >= 0x1500u && mm < 0x150Cu) { at = 0u; cc = (mm - 0x1500u) / 4u + 16u; }
                else if (mm >= 0x1518u && mm < 0x1528u) { at = 0u; cc = (mm - 0x1518u) / 4u; }
                else { ok = 0; break; }
                if (!(wr >> at & 1u) && nv) { ok = 0; break; }      /* atributo escrito por primera vez con vértices ya emitidos: la GPU rellenaría con un valor que aquí no se sabe */
                wr |= 1u << at;
                if (cc == 9u) { a[at][0] = ((v >> 16) & 255u) / 255.f; a[at][1] = ((v >> 8) & 255u) / 255.f; a[at][2] = (v & 255u) / 255.f; a[at][3] = (v >> 24) / 255.f; continue; }
                if (cc >= 16u) { a[0][cc - 16u] = f; if (cc == 18u) { a[0][3] = 1.f; goto emite; } continue; }
                a[at][cc] = f;
                if (at == 0u && ((mm >= 0x1A00u && mm < 0x1B00u && cc == 3u) || (mm >= 0x1880u && mm < 0x1900u && cc == 1u) || (mm >= 0x1518u && mm < 0x1528u && cc == 3u))) goto emite;
                continue;
            emite:
                if (nv >= 1024u) { ok = 0; break; }
                memcpy(nat_im_v[nv], a, sizeof a); nv++;
            }
            q += 4u * (c + 1u);
        }
        if (!ok || !fin) { nat_im_no[ok ? 1 : 0]++; return; }      /* el primer Begin hacia atrás manda: si no cuadra, se deja emulado */
        prim = U32(b, 4);
        break;
    }
    if (!fin) { nat_im_no[2]++; return; }
    if (nv < 3u) { nat_im_no[3]++; return; }
    mask = wr | 1u; wpv = 0; for (k = 0; k < 16u; k++) if (mask >> k & 1u) wpv += 4u;
    if (nat_vb_pos + nv * wpv * 4u > NAT_VB_BYTES) nat_vb_pos = 0;
    o = nat_vbuf + nat_vb_pos;
    for (i = 0; i < nv; i++) for (k = 0; k < 16u; k++) if (mask >> k & 1u) { memcpy(o, nat_im_v[i][k], 16); o += 16; }
    n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = NAT_INM; r->vb = nat_vb_pos; r->nidx = nv; r->prim = prim; r->paso = wpv * 4u; r->idx = 0;
        r->tex_dato = 0; r->tex_fmt = mask; r->mat_tipo = 0; }
    nat_vb_pos += (nv * wpv * 4u + 15u) & ~15u;
    memcpy(nat_im_def, a, sizeof a);
    nat_pr_tomar(n_);
    __sync_synchronize(); nat_escritos = n_ + 1u;
    U32(b, 0) = (1u << 18) | NV_NATIVO; U32(b, 4) = n_;      /* marcador en el sitio del Begin */
    {   uint32_t w = (fin - b) / 4u - 2u, z = b + 8u;
        while (w) { uint32_t cc = w - 1u > 2047u ? 2047u : w - 1u; if (w - (cc + 1u) == 1u) cc--; U32(z, 0) = 0x40000000u | (cc << 18) | 0x1FC4u; z += 4u * (cc + 1u); w -= cc + 1u; } }
    nat_im_ok++;
    {   static unsigned long long t_; unsigned long long a_ = nat_reloj_lento(); if (a_ - t_ > 10000000ull) { t_ = a_; boot_log("NATIM/10s propios=%u emulados: no_cuadra=%u sin_fin=%u sin_begin=%u pocos=%u", nat_im_ok, nat_im_no[0], nat_im_no[1], nat_im_no[2], nat_im_no[3]); nat_im_ok = 0; memset(nat_im_no, 0, sizeof nat_im_no); } }
}

/* (12-dic, hito 5) CLEAR de D3D (fn_0034C680): lo que escribe entre la entrada y la salida (formato 0x208 provisional, rectángulos
 * 1D98/1D9C, profundidad/color 1D8C/1D90 y la orden 1D94, y el 0x208 de vuelta) se copia como pares método/valor a un registro
 * propio (NAT_CLR) con la foto del estado propio (superficie 0x200–0x214); el bloque se cambia por el marcador. */
static unsigned nat_clr_ok, nat_clr_no[4]; static uint32_t nat_clr_raro;
static int nat_clr_on(void) { return 1; }
void nat_clr_end(uint32_t c0)
{
    uint32_t cur = U32(0x35DA40u, 0), q, n = 0, n_, p0, hq_ = xk_hq_put, pb_ = 0, j_; uint32_t par[128];
    if (!nat_clr_on() || nat_pr_on <= 0 || !nativo_2d_on()) return;
    if (cur <= c0) {      /* (12-dic) el anillo dio la vuelta al reservar (fn_00351C80): el Clear empieza en la base del anillo. Vale si no hubo Kick desde la vuelta */
        uint32_t b_ = U32(0x35DA64u, 0);
        if (b_ >= 0x10000u && cur > b_ && cur - b_ <= 0x1000u && (xk_hq_put > cur || xk_hq_put <= b_)) c0 = b_; }
    /* (12-dic) Kick a mitad del Clear (c0 < PUT < cur): lo anterior a PUT ya está en la cola propia, pero el corte solo copió cabeceras de
     * sincronía (aquí ninguna salvo 0x1D90): el registro lleva todos los pares y el marcador va en PUT, siempre que antes no haya 1D8C-1D94 */
    p0 = (c0 < hq_ && hq_ < cur && c0 != U32(0x35DA64u, 0)) ? hq_ : c0;
    if (cur <= c0 || cur - c0 > 0x1000u || (c0 & 3u) || (c0 < hq_ && hq_ >= cur && c0 != U32(0x35DA64u, 0))) { nat_clr_no[0]++; goto log; }
    {   uint32_t fe_ = 0, nb_ = 0, bnd_[72];      /* fe_: fin del bloque de valla (fn_00351830) metido en medio del Clear; bnd_: cabeceras */
        for (q = c0; q < cur; ) {
            uint32_t h = U32(q, 0), m = h & 0x1FFCu, c = (h >> 18) & 0x7FFu, j, inc = !(h & 0x40000000u);
            if (h == 0x4A310u && q + 32u <= cur && U32(q, 8) == 0x41D70u && U32(q, 16) == 0x41D90u && U32(q, 24) == 0x41D90u) { q += 32u; fe_ = q; continue; }      /* la valla se queda para la GPU */
            if ((h & 0xA0000003u) || !c) { nat_clr_no[1]++; goto log; }
            if (nb_ < 72u) bnd_[nb_++] = q;
            for (j = 0; j < c; j++) { uint32_t mm = inc ? m + 4u * j : m;
                if (!(mm == 0x208u || mm == 0x1D8Cu || mm == 0x1D90u || mm == 0x1D94u || mm == 0x1D98u || mm == 0x1D9Cu)) { nat_clr_no[2]++; nat_clr_raro = mm; goto log; }
                if (n >= 64u) { nat_clr_no[3]++; goto log; }
                par[2u * n] = mm; par[2u * n + 1u] = U32(q, 4u + 4u * j); n++; }
            q += 4u * (c + 1u);
        }
        if (fe_ > p0) p0 = fe_;
        for (j_ = 0; j_ < nb_; j_++) if (bnd_[j_] == p0) pb_ = 1;
        for (j_ = 0; j_ < nb_; j_++) if (bnd_[j_] < p0) { uint32_t h = U32(bnd_[j_], 0), m = h & 0x1FFCu, c = (h >> 18) & 0x7FFu, k_;      /* lo que queda antes del marcador: sin 1D8C-1D94 */
            for (k_ = 0; k_ < c; k_++) { uint32_t mm = (h & 0x40000000u) ? m : m + 4u * k_; if (mm >= 0x1D8Cu && mm <= 0x1D94u) { nat_clr_no[0]++; goto log; } } } }
    if (q != cur || n < 2u || !pb_ || cur - p0 < 8u) { nat_clr_no[1]++; goto log; }
    if (nat_vb_pos + n * 8u > NAT_VB_BYTES) nat_vb_pos = 0;
    memcpy(nat_vbuf + nat_vb_pos, par, n * 8u);
    n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; memset(r, 0, sizeof *r); r->tipo = NAT_CLR; r->vb = nat_vb_pos; r->nidx = n; }
    nat_vb_pos += (n * 8u + 15u) & ~15u;
    nat_pr_tomar(n_);
    __sync_synchronize(); nat_escritos = n_ + 1u;
    U32(p0, 0) = (1u << 18) | NV_NATIVO; U32(p0, 4) = n_;
    {   uint32_t w = (cur - p0) / 4u - 2u, z = p0 + 8u;
        while (w) { uint32_t cc = w - 1u > 2047u ? 2047u : w - 1u; if (w - (cc + 1u) == 1u) cc--; U32(z, 0) = 0x40000000u | (cc << 18) | 0x1FC4u; z += 4u * (cc + 1u); w -= cc + 1u; } }
    nat_clr_ok++;
log:
    {   static unsigned long long t_; unsigned long long a_ = nat_reloj_lento(); if (a_ - t_ > 10000000ull) { t_ = a_; boot_log("NATCLR/10s propios=%u emulados: fuera=%u cabecera=%u otro_metodo=%u (%X) largos=%u", nat_clr_ok, nat_clr_no[0], nat_clr_no[1], nat_clr_no[2], nat_clr_raro, nat_clr_no[3]); nat_clr_ok = 0; memset(nat_clr_no, 0, sizeof nat_clr_no); } }
}

/* (12-dic) DIBUJOS GENÉRICOS sin órdenes de dibujo: DrawVertices (3502D0), DrawIndexedVertices (3503A0) y los UP que ninguna
 * variante propia acepta. Se guardan la primitiva, los vértices/índices y los flujos (0x1720 direcciones, 0x1760 formatos, que la foto
 * no lleva); el hilo de la GPU los dibuja por su camino de siempre (variantes propias por programa o traductor) sin leerlos del búfer de
 * órdenes. */
void fn_003593E0(uint32_t ctx, uint32_t base); uint32_t fn_00351830(uint32_t a_s0);
static int nat_gen_on(void) { return nat_pr_on > 0 && nativo_2d_on(); }
static unsigned nat_gen_n[4];
static uint8_t *nat_gen_res(uint32_t bytes)
{
    uint8_t *o;
    bytes = (bytes + 15u) & ~15u;
    if (bytes > NAT_VB_BYTES / 4u) return 0;
    if (nat_vb_pos + bytes > NAT_VB_BYTES) nat_vb_pos = 0;
    o = nat_vbuf + nat_vb_pos;
    return o;
}
static void nat_gen_flujos(uint8_t *o)
{
    memcpy(o, &d3d_r[0x1720u >> 2], 64); memcpy(o + 64, &d3d_r[0x1760u >> 2], 64);
}
static void nat_gen_registrar(uint32_t tipo, uint32_t prim, uint32_t idx, uint32_t n, uint32_t bytes)
{
    uint32_t n_ = nat_escritos;
    nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = tipo; r->vb = nat_vb_pos; r->nidx = n; r->prim = prim; r->idx = idx; r->paso = bytes;
    r->tex_dato = r->tex_fmt = 0; r->mat_tipo = 0;
    nat_vb_pos += (bytes + 15u) & ~15u;
    __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
    {   static unsigned long long t_; unsigned long long a_ = nat_reloj_lento(); if (a_ - t_ > 10000000ull) { t_ = a_; boot_log("NATGEN/10s seguidos=%u indexados=%u up=%u sombras=%u", nat_gen_n[0], nat_gen_n[1], nat_gen_n[2], nat_gen_n[3]); memset(nat_gen_n, 0, sizeof nat_gen_n); } }
}
int nativo_gen_sec(uint32_t prim, uint32_t ini, uint32_t n)
{
    uint32_t dev = U32(0x35FEE8u, 0); uint8_t *o;
    if (!nat_gen_on() || !n || n > 65535u || !prim || prim > 10u) return 0;
    fn_003593E0(dev, 0);      /* como 3502D0: estado pendiente y flujos */
    {   /* (12-dic, hito 8) VOLÚMENES DE SOMBRA por stencil (1D80F0, programa 50538C96, solo posición float3/4): a la variante 15 propia
         * (la de las marcas de derrape: posición f4 → c112–115), vértices copiados de memoria; ya no pasan por la traducción. */
        if (nat_vs_hash() == 0x50538C96u) {
            /* (20-dic) no son volúmenes de sombra: los dibuja 3C5A0 (escombros giratorios de los choques, color c96, matriz c112 =
             * giro 1CF611 · traslación · vista). Salían como polígonos oscuros enormes porque la 1CF611 elevada devolvía giros no
             * ortonormales; con la 1CF611 nativa salen bien. Van con los fragmentos de choque (FX_FRAGMENTOS: PARTÍCULAS en NO los quita). */
            if (!xb_efecto(FX_FRAGMENTOS)) return 1;
            uint32_t fm = d3d_r[0x1760u >> 2], t = fm & 15u, sz = (fm >> 4) & 15u, paso = fm >> 8, a = (d3d_r[0x1720u >> 2] & 0x03FFFFFFu) + ini * paso, i, n_;
            if (t == 2u && (sz == 3u || sz == 4u) && paso >= sz * 4u && n <= 0x8000u && a >= 0x10000u && a + n * paso <= 0x4000000u && (o = nat_gen_res(n * 28u))) {
                for (i = 0; i < n; i++) { float *d = (float *)(o + i * 28u); const float *f = (const float *)xb_ptr(a + i * paso); d[0] = f[0]; d[1] = f[1]; d[2] = f[2]; d[3] = sz == 4u ? f[3] : 1.f; d[4] = d[5] = d[6] = 0.f; }
                n_ = nat_escritos;
                {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = NAT_UP; r->vb = nat_vb_pos; r->nidx = n; r->prim = prim; r->paso = 28u; r->idx = 0; r->tex_dato = r->tex_fmt = 0; r->mat_tipo = 15u; }
                nat_vb_pos += (n * 28u + 15u) & ~15u;
                __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
                nat_gen_n[3]++;
                return 1; } } }
    if (!(o = nat_gen_res(128u))) return 0;
    nat_gen_flujos(o);
    nat_gen_n[0]++;
    nat_gen_registrar(NAT_SEC, prim, ini, n, 128u);
    return 1;
}
/* (21-dic) ESCOMBROS EN LOTE (3C5A0): antes un dibujo por trozo (65-80 por fotograma en un choque, cada uno con su foto de constantes
 * y su marcador: el choque bajaba a 40-57 ms). Ahora 3C5A0 pasa aquí cada trozo con su matriz; los vértices se transforman en la CPU
 * (pos · m, lo mismo que hace el programa 50538C96 con c112 = m traspuesta), la tira se pasa a triángulos y todo sale en un solo
 * registro de la variante 15 con c112 = identidad (la pone 3C5A0 antes de nat_escomb_fin). */
static uint32_t esc_a, esc_paso, esc_sz, esc_b0, esc_nv, esc_on;
#define ESC_MAX 30000u
int nat_escomb_ini(void)
{
    uint32_t dev = U32(0x35FEE8u, 0), fm, t;
    esc_on = esc_nv = 0;
    if (!nat_gen_on() || !xb_efecto(FX_FRAGMENTOS) || nat_vs_hash() != 0x50538C96u) return 0;
    fn_003593E0(dev, 0);      /* flujos al día (como 3502D0) */
    fm = d3d_r[0x1760u >> 2]; t = fm & 15u; esc_sz = (fm >> 4) & 15u; esc_paso = fm >> 8; esc_a = d3d_r[0x1720u >> 2] & 0x03FFFFFFu;
    if (t != 2u || (esc_sz != 3u && esc_sz != 4u) || esc_paso < esc_sz * 4u || esc_a < 0x10000u) return 0;
    if (nat_vb_pos + ESC_MAX * 28u > NAT_VB_BYTES) nat_vb_pos = 0;
    esc_b0 = nat_vb_pos; esc_on = 1;
    return 1;
}
int nat_escomb_pieza(const float *m, uint32_t n)      /* m: 4x4 por filas (pos fila · m); n vértices de la tira; 0 = no cabe */
{
    float c[64][4]; uint32_t i; float *o;
    if (!esc_on || n < 3u || n > 64u || esc_a + n * esc_paso > 0x4000000u || esc_nv + (n - 2u) * 3u > ESC_MAX) return 0;
    for (i = 0; i < n; i++) {
        const float *f = (const float *)xb_ptr(esc_a + i * esc_paso); const float w = esc_sz == 4u ? f[3] : 1.f; int k;
        for (k = 0; k < 4; k++) c[i][k] = f[0] * m[k] + f[1] * m[4 + k] + f[2] * m[8 + k] + w * m[12 + k]; }
    o = (float *)(nat_vbuf + esc_b0 + esc_nv * 28u);
    for (i = 0; i + 2u < n; i++) {
        const uint32_t v[3] = { i, (i & 1u) ? i + 2u : i + 1u, (i & 1u) ? i + 1u : i + 2u }; int j;      /* orden alterno: conserva la cara */
        for (j = 0; j < 3; j++, o += 7) { o[0] = c[v[j]][0]; o[1] = c[v[j]][1]; o[2] = c[v[j]][2]; o[3] = c[v[j]][3]; o[4] = o[5] = o[6] = 0.f; } }
    esc_nv += (n - 2u) * 3u;
    return 1;
}
void nat_escomb_fin(void)      /* con c112 = identidad y c96 = color ya puestos */
{
    uint32_t n_;
    if (!esc_on) return;
    esc_on = 0;
    if (!esc_nv) return;
    n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = NAT_UP; r->vb = esc_b0; r->nidx = esc_nv; r->prim = 5u; r->paso = 28u; r->idx = 0; r->tex_dato = r->tex_fmt = 0; r->mat_tipo = 15u; }
    nat_vb_pos = esc_b0 + ((esc_nv * 28u + 15u) & ~15u);
    __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
    nat_gen_n[3]++; esc_nv = 0;
}
int nativo_gen_idx(uint32_t prim, uint32_t n, uint32_t src)
{
    uint32_t dev = U32(0x35FEE8u, 0), e; uint8_t *o;
    if (!nat_gen_on() || !n || n > 0x40000u || !prim || prim > 10u || src < 0x10000u || src + n * 2u > 0x4000000u) return 0;
    fn_003593E0(dev, U32(dev, 0x1C));      /* como 3503A0 */
    if (!(o = nat_gen_res(128u + n * 2u))) return 0;
    nat_gen_flujos(o);
    memcpy(o + 128, (const void *)xb_ptr(src), n * 2u);
    e = U32(dev, 8) | 0x800u; U32(dev, 8) = e & 0xFFFFE7FFu;
    nat_gen_n[1]++;
    nat_gen_registrar(NAT_IDX, prim, 0, n, 128u + n * 2u);
    if (e & 0x1000u) fn_00351830(1);      /* como el final de 3503A0 */
    return 1;
}
/* fin de fn_0003BC20: el lote de triángulos de todas sus tiras, un solo registro (mismo estado: material, c96, sin cambios entre tiras) */
void nat_tira_vaciar(void)
{
    uint32_t n_, nv = nat_tira_nv;
    if (!nv) return;
    nat_tira_nv = 0;
    n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = NAT_UP; r->vb = nat_tira_b0; r->nidx = nv; r->prim = 5u; r->paso = 28u; r->idx = 0;
        r->tex_dato = r->tex_fmt = 0; r->mat_tipo = nat_tira_tipo; }
    nat_vb_pos = nat_tira_b0 + ((nv * 28u + 15u) & ~15u);
    __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
}

int nat_vs_ff_confirmado(void);
static int nat_ffimpar_on(void) { return 1; }
static uint32_t nat_up_var_h(uint32_t h_)
{
    uint32_t var;
        var = h_ == 0x49376F23u ? 0u : !nat_upfx_on() ? 99u : (h_ == 0x3A855C90u && nat_upfx_v[1]) ? 9u : (h_ == 0x0C99CD25u && nat_upfx_v[2]) ? 10u : (h_ == 0x44D0D7A6u && nat_upfx_v[3]) ? 13u : (h_ == 0xF8798EE6u && nat_upfx_v[4]) ? 14u : 99u;      /* 0 = 2D; 9/10 = efectos (variantes con atributos genéricos) */
        if (var == 99u && h_ == 0u) {      /* (18-nov) sin programa (FVF, transformación fija): variante 16 propia */
            const int ff_ = 1;      /* (19-nov) el 2D roto venía de asas IMPARES (programas aún sin identificar, nat_vs_hash = 0) tratadas como FVF; ahora solo FVF XYZ */
            if (ff_ && !(U32(0x41AE78u, 0) & 1u) && (U32(0x41AE78u, 0) & 0x00Eu) == 0x002u) var = 16u;
            else if (ff_ && nat_vs_ff_confirmado() && nat_ffimpar_on()) var = 16u;      /* (12-dic) asa impar (declaración propia) verificada en transformación fija */      /* solo FVF con posición XYZ: los XYZRHW (2D de menús, ya en pantalla) usan un programa de paso propio de D3D */
            else if (ff_) { static unsigned nr_; if (nr_++ < 6) boot_log("UPFF: FVF %X no es XYZ (RHW u otro): emulado", U32(0x41AE78u, 0)); } }
    return var;
}
static uint32_t nat_up_var_de(uint32_t n, uint32_t paso) { (void)n; (void)paso; return nat_up_var_h(nat_vs_hash()); }
int nativo_up(uint32_t prim, uint32_t n, uint32_t datos, uint32_t paso)
{
    uint32_t bytes, n_, i, var = 0, vpaso = 20u, gen = 0, cab;
    if (!nativo_2d_on()) return 0;
    if (!n || n > 4096u || prim < 5u || prim > 8u) return 0;
    {   uint32_t h_ = nat_vs_hash();
        var = nat_up_var_h(h_);
        if (var == 99u && nat_gen_on()) gen = 1;      /* (12-dic) ninguna variante propia: registro genérico (NAT_UPG) */
        else if (var == 99u) { if (nat_censo_emu_on()) nat_censo_emu(0, h_, n, paso); return 0; } }
    {   uint32_t dev = U32(0x35FEE8u, 0), ne, tab, src, k, w; uint8_t *o;
        fn_00359590(dev);      /* como 350120: D3D vuelca su estado pendiente al búfer de órdenes (y prepara la tabla de reempaquetado) */
        ne = U32(dev, 0xC54); tab = dev + 0xBD4u; w = U32(dev, 0xBC8);
        if ((gen ? (w < 1u || w > 64u) : var == 0u ? w != 5u : (w < 3u || w > 16u)) || !ne || ne > 16u) return 0;      /* el programa 2D lee 5 palabras por vértice */
        /* reempaquetado igual que 350120 (g_copia_vertices): trozos {palabras, salto}; el salto del último = [dev+0xBD0] + paso */
        bytes = n * w * 4u; vpaso = w * 4u; cab = gen ? 128u : 0u;
        if (nat_vb_pos + cab + bytes > NAT_VB_BYTES) nat_vb_pos = 0;
        o = nat_vbuf + nat_vb_pos + cab; src = datos + U32(dev, 0xBCC);
        for (i = 0; i < n; i++) for (k = 0; k < ne; k++) {
            uint32_t c = U32(tab + 8u * k, 0) * 4u; int32_t g = k + 1u == ne ? (int32_t)(U32(dev, 0xBD0) + paso) : (int32_t)U32(tab + 8u * k + 4u, 0);
            if (o + c > nat_vbuf + nat_vb_pos + cab + bytes) return 0;
            memcpy(o, (const void *)xb_ptr(src), c); o += c; src += c + (uint32_t)g; }
        if (o != nat_vbuf + nat_vb_pos + cab + bytes) return 0;      /* los trozos no suman las palabras por vértice: emulado */
    }
    if (gen) { nat_gen_flujos(nat_vbuf + nat_vb_pos); nat_gen_n[2]++; nat_gen_registrar(NAT_UPG, prim, 0, n, 128u + bytes); return 1; }
    n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = NAT_UP; r->vb = nat_vb_pos; r->nidx = n; r->prim = prim; r->paso = vpaso; r->idx = 0;
        r->tex_dato = r->tex_fmt = 0; r->mat_tipo = var; }
    nat_vb_pos += (bytes + 15u) & ~15u;
    __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
    return 1;
}

/* ---------------------------------------------------------------- (8-dic) DIFERIDO (ver nativo.h) */
nat_gen_t nat_gen[NAT_N];
int nat_dif_on(int cat)
{
#ifdef __vita__
    if (nat_ab_func == 21 && cat == NAT_DIF_EFECTOS) return nat_ab_modo && nativo_pista_on();      /* ab.txt = dif_ef: A/B en la misma carrera */
    return cat >= 0 && cat < 3 && nativo_pista_on();
#else
    (void)cat; return 0;
#endif
}
#define NAT_DIF_BYTES (4u << 20)
static uint8_t *nat_difbuf; static uint32_t nat_dif_pos;
void *nat_dif_res(uint32_t bytes)
{
    static int intentado_; uint8_t *p;
    if (!nat_difbuf) { if (intentado_) return 0; intentado_ = 1; nat_difbuf = (uint8_t *)nat_bloque(NAT_DIF_BYTES, "nat_dif"); if (!nat_difbuf) return 0; }
    bytes = (bytes + 15u) & ~15u;
    if (bytes > NAT_DIF_BYTES / 8u) return 0;
    if (nat_dif_pos + bytes > NAT_DIF_BYTES) nat_dif_pos = 0;
    p = nat_difbuf + nat_dif_pos; nat_dif_pos += bytes;
    return p;
}
static void nat_dif_anotar(uint32_t n, nat_gen_fn gen, nat_ejec_fn ejec, const void *ctx)
{
    nat_gen_t *g = &nat_gen[n % NAT_N];
    g->gen = gen; g->ejec = ejec; g->ctx = ctx; g->num1 = n + 1u;
}
static uint32_t nat_up_var_de(uint32_t n, uint32_t paso);
/* (18-dic) REEMPAQUETADO en el hilo de la GPU: si los trozos de D3D no son la identidad (p. ej. las partículas 34340: paso 32 B y el
 * programa lee 9 palabras, 36 B, solapando la primera del vértice siguiente), el generador escribe con su paso en un búfer aparte y
 * aquí se copian los trozos {palabras, salto} como hace 350120 al copiar.
 * Antes nativo_up_dif exigía la identidad y las partículas nunca se diferían (0,86 ms/fot en el hilo principal). */
typedef struct { nat_gen_fn fn; const void *ctx; uint32_t paso, ne, bcc, w4, c[16], s[16], a[16]; } nat_rep_t;
static uint32_t nat_rep_gen(const void *c_, uint8_t *dst, uint32_t max)
{
    static uint8_t *tmp_; static uint32_t cap_;      /* solo el hilo de la GPU llama a los generadores */
    const nat_rep_t *q = (const nat_rep_t *)c_; uint32_t n, v, k, need = max * q->paso + 64u;
    if (need > cap_) { free(tmp_); cap_ = need + (need >> 2); if (!(tmp_ = (uint8_t *)malloc(cap_))) { cap_ = 0; return 0; } }
    n = q->fn(q->ctx, tmp_, max);
    if (n > max) n = max;
    memset(tmp_ + n * q->paso, 0, 64u);      /* el último vértice puede leer más allá (36 B con paso 32, como hace D3D con el búfer del juego) */
    for (v = 0; v < n; v++) for (k = 0; k < q->ne; k++) memcpy(dst + v * q->w4 + q->a[k], tmp_ + v * q->paso + q->bcc + q->s[k], q->c[k]);
    return n;
}
int nativo_up_dif(int var, uint32_t prim, uint32_t nmax, uint32_t paso, nat_gen_fn fn, const void *ctx)
{
    uint32_t n_, bytes, dpaso = paso;
    if (!nmax || nmax > 65535u || !paso || paso > 64u || !fn) return 0;
    if (var < 0) {
        uint32_t dev = U32(0x35FEE8u, 0), ne, tab, k, o, src0, src, w;
        if (!nativo_2d_on()) return 0;
        var = (int)nat_up_var_de(nmax < 4096u ? nmax : 4096u, paso);
        if (var == 99) return 0;
        fn_00359590(dev);      /* como 350120: D3D vuelca su estado pendiente */
        ne = U32(dev, 0xC54); tab = dev + 0xBD4u; w = U32(dev, 0xBC8);
        if (!ne || ne > 16u) return 0;
        if (w * 4u != paso || U32(dev, 0xBCC) != 0u) {      /* no es la identidad: reempaquetado (nat_rep_gen) */
            nat_rep_t *q; uint32_t acc = 0, sk = 0, bcc = U32(dev, 0xBCC);
            if ((var == 0 ? w != 5u : (w < 3u || w > 16u)) || bcc >= paso) return 0;
            if (!(q = (nat_rep_t *)nat_dif_res((uint32_t)sizeof *q))) return 0;
            for (k = 0; k < ne; k++) {
                uint32_t c = U32(tab + 8u * k, 0) * 4u; int32_t g = k + 1u == ne ? (int32_t)(U32(dev, 0xBD0) + paso) : (int32_t)U32(tab + 8u * k + 4u, 0);
                if (bcc + sk + c > paso + 64u) return 0;      /* no leer más allá del vértice siguiente */
                q->c[k] = c; q->s[k] = sk; q->a[k] = acc; acc += c; sk += c + (uint32_t)g; }
            if (acc != w * 4u || sk != paso) return 0;      /* los trozos no suman las palabras o no avanzan un vértice */
            q->fn = fn; q->ctx = ctx; q->paso = paso; q->ne = ne; q->bcc = bcc; q->w4 = w * 4u;
            fn = nat_rep_gen; ctx = q; dpaso = w * 4u;
        } else {
        src = 0; o = 0;      /* el reempaquetado de 350120 debe ser la identidad (dos vértices simulados) */
        for (src0 = 0; src0 < 2u; src0++) for (k = 0; k < ne; k++) {
            uint32_t c = U32(tab + 8u * k, 0) * 4u; int32_t g = k + 1u == ne ? (int32_t)(U32(dev, 0xBD0) + paso) : (int32_t)U32(tab + 8u * k + 4u, 0);
            if (src != o) return 0;
            o += c; src += c + (uint32_t)g; }
        if (o != 2u * paso || src != o) return 0; }
    }
    bytes = nmax * (dpaso > paso ? dpaso : paso);
    if (bytes > NAT_VB_BYTES / 4u) return 0;
    if (nat_vb_pos + bytes > NAT_VB_BYTES) nat_vb_pos = 0;
    n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; r->tipo = NAT_UP; r->vb = nat_vb_pos; r->nidx = nmax; r->prim = prim; r->paso = dpaso; r->idx = 0;
        r->tex_dato = r->tex_fmt = 0; r->mat_tipo = (uint32_t)var; }
    nat_dif_anotar(n_, fn, 0, ctx);
    nat_vb_pos += (bytes + 15u) & ~15u;
    __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
    return 1;
}
/* (18-dic) marcas de derrape (fn_0003BC20) generadas en el hilo de la GPU: el lote de triángulos de una llamada, con el tipo de la tira */
int nat_tira_dif(uint32_t nmax, nat_gen_fn fn, const void *ctx) { return nat_dif_on(NAT_DIF_EFECTOS) ? nativo_up_dif((int)nat_tira_tipo, 5u, nmax, 28u, fn, ctx) : 0; }
int nativo_ejec_dif(nat_ejec_fn fn, const void *ctx)
{
    uint32_t n_ = nat_escritos;
    {   nat_reg_t *r = &nat_regs[n_ % NAT_N]; memset(r, 0, sizeof *r); r->tipo = NAT_UP; r->mat_tipo = 0xFFFFu; }
    nat_dif_anotar(n_, 0, fn, ctx);
    __sync_synchronize(); nat_escritos = n_ + 1u; nat_marcador(n_);
    return 1;
}


#if defined(XB_HOST) && !defined(__vita__)
/* (19-nov) Mac (b3host): sin el GL de nv2a_gl.inc; estas dos se piden desde nv2a.c */
__attribute__((weak)) int gl_saltar_estencil(void) { return 0; }
__attribute__((weak)) int dg_camdiag_on(void) { return 0; }
#endif
