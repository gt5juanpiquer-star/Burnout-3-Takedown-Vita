// @difftest args=s0:ptr,s1:ptr,s2:u32 ret=void calls=fn_001DAF90:s0|fn_00015810:eax,edx|fn_000315B0:ecx,esi,edi|fn_0034ED40:eax,ecx,ebx,s0:pop:lee3.16|fn_0034FBE0:ecx,edx:lee1.16|fn_001D80D0:s0,s1,s2 mascara=fn_0034FBE0.1:0,fn_0034ED40.3:0 campos=a0+0x370:ptr cases=1000 min=100
/* 0x00031CC0 — material de una pieza de coche (rama de sombreador de FUN_00031AB0) y su dibujo: s0 = coche, s1 = pieza, s2 = máscara.
 * Cabecera: textura de etapa 0 de la tabla del coche (+0x334 + 4·pieza[0x1A]) en la cola de texturas 0x75DF30, estado 0xB pendiente
 * en la lista de etapas (0x75D660) y 0x75DBB0 = 0. Según pieza[0x18]:
 *   bit 1                 → render state 0x3B pendiente con valor pieza[0x14], pixel shader [0x4D6918];
 *   (bits & s2) & 0xFC    → render state 0x3B pendiente con 0, pixel shader [0x4D691C];
 *   bits 8-9 a cero       → SetRenderState(0x3B, pieza[0x14]); shader [0x4D6914] (con valor) o [0x4D6910] (sin valor);
 *                           constantes de vértice 0x6F (coche+0x360) y de píxel 0xE/0xF/3 con los coeficientes del coche;
 *   bits 8-9 con algo     → 315B0(0, 0xB, 4), shader [0x4D6908], constante 0xD, primer dibujo, shader [0x4D690C] y las mismas
 *                           constantes con coche+0x350 y la entrada 0x68/0x6C de [coche+0x370].
 * Siempre acaba dibujando la pieza: 1D80D0(6, pieza[0x10] u16, pieza[0xC]) o el renderizador propio (nativo_coche).
 * (19-dic, tarde) RECETA: las ramas A, B y C (no la D, de dos dibujos) preguntan a nativo_coche_receta con una clave de su estado; con receta
 * capturada solo se anota el dibujo (ver nativo.c). En la rama C el orden 1DAF90 → constantes se mantiene (el cálculo de B solo lee memoria).
 * Nativa a mano 1:1 con el desensamblado (19-dic; antes elevada, 860 bytes, 70 llamadas por fotograma en carrera). Los punteros que se
 * pasan a las constantes son locales en la pila del juego (xb_local), como el marco de la original (alineado a 16). */
#include "decomp/decomp.h"
extern int nativo_coche_receta(uint32_t clave);
extern void nativo_coche_dir(uint32_t nidx, uint32_t idx);
extern void fn_00015810(int32_t i, uint32_t v);
extern uint32_t fn_001DAF90(uint32_t s0_0);

extern uint32_t fn_000315B0(uint32_t ecx, uint32_t esi, uint32_t edi);
extern uint32_t fn_0034ED40(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0);
extern uint32_t fn_0034FBE0(uint32_t ecx, uint32_t edx);
extern uint32_t fn_001D80D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern int nativo_coche_on(void);
extern int nativo_coche(uint32_t nidx, uint32_t idx);
extern uint32_t nat_vb_paso;

static inline void cp4(uint32_t d, uint32_t o) { U32(d, 0) = U32(o, 0); U32(d, 4) = U32(o, 4); U32(d, 8) = U32(o, 8); U32(d, 12) = U32(o, 12); }
static inline void pendiente_3b(void)      /* render state 0x3B a la lista de pendientes (una vez) */
{
    if (U32(0x0075E02Cu, 0) == 0) {
        uint32_t n = U32(0x0075DF20u, 0);
        U32(0x0075E1E0u, n * 4u) = 0x3Bu;
        U32(0x0075E02Cu, 0) = 1u;
        U32(0x0075DF20u, 0) = n + 1u;
    }
}

static inline void dibujar(uint32_t pieza)
{
    uint32_t nidx = U16(pieza, 0x10), idx = U32(pieza, 0xC);
#ifndef XB_PRUEBA
    extern uint32_t nat_coche_clave;
    if (nativo_coche_on() && nat_vb_paso == 24u && nativo_coche(nidx, idx)) { nat_coche_clave = 0; return; }
    nat_coche_clave = 0;      /* (19-dic) la clave de la receta solo vale para este dibujo */
#endif
    fn_001D80D0(6u, nidx, idx);
}

#ifndef XB_PRUEBA
/* (19-dic) receta de la pieza (nativo.c nativo_coche_receta): clave con todo lo que decide su estado; 1 si ya está dibujada */
static inline uint32_t mezclar(uint32_t h, uint32_t v) { return (h ^ v) * 16777619u; }
static int receta(uint32_t pieza, uint32_t clave)
{
    if (!nativo_coche_on() || nat_vb_paso != 24u) return 0;
    clave = mezclar(clave, U32(0x0075DF30u, 0)); clave = mezclar(clave, U32(0x0041AE78u, 0)) | 1u;
    if (!nativo_coche_receta(clave)) return 0;
    nativo_coche_dir(U16(pieza, 0x10), U32(pieza, 0xC));
    return 1;
}
#define RECETA(p, k) receta((p), (k))
#else
#define RECETA(p, k) 0
#endif

uint32_t fn_00031CC0(uint32_t coche, uint32_t pieza, uint32_t mascara)
{
    uint32_t t, bits;
    t = U32(coche, 0x334u + 4u * U8(pieza, 0x1A));
    if (t) U32(0x0075DF30u, 0) = t;
    if (U32(0x0075DDD0u, 0) == 0) {
        uint32_t n = U32(0x0075DD00u, 0);
        U32(0x0075DDD0u, 0) = 1u;
        U32(0x0075D660u, n * 16u) = 0xBu;
        U32(0x0075DD00u, 0) = n + 1u;
    }
    U32(0x0075DBB0u, 0) = 0;
    bits = U16(pieza, 0x18);
    if (bits & 2u) {
        pendiente_3b();
        U32(0x0075D94Cu, 0) = U32(pieza, 0x14);
        if (!RECETA(pieza, mezclar(mezclar(2166136261u, U32(0x004D6918u, 0)), U32(pieza, 0x14)))) {
            fn_001DAF90(U32(0x004D6918u, 0));
            dibujar(pieza); }
        return 0;
    }
    if ((bits & mascara) & 0xFCu) {
        pendiente_3b();
        U32(0x0075D94Cu, 0) = 0;
        if (!RECETA(pieza, mezclar(2166136261u, U32(0x004D691Cu, 0)))) {
            fn_001DAF90(U32(0x004D691Cu, 0));
            dibujar(pieza); }
        return 0;
    }
    {
        const uint32_t sp = xb_pila_sp, B = xb_local(0x60);      /* marco de la original: B+0x10..0x5F */
        float x2, x1;
        U32(B, 0x10) = U32(0x0060E450u, 0); U32(B, 0x14) = U32(0x0060E454u, 0); U32(B, 0x18) = U32(0x0060E458u, 0); U32(B, 0x1C) = U32(0x0060E45Cu, 0);
        U32(B, 0x20) = U32(B, 0x10); U32(B, 0x24) = U32(B, 0x14); U32(B, 0x28) = U32(B, 0x18);
        if (!(bits & 0x300u)) {
            uint32_t v = U32(pieza, 0x14), tab, ps; int32_t k;
            fn_00015810(0x3B, v);
            ps = v ? U32(0x004D6914u, 0) : U32(0x004D6910u, 0);
            U32(B, 0x2C) = v ? U32(0x003B1A44u, 0) : U32(U32(coche, 0x370) + 4u * (uint32_t)(int32_t)S8(coche, 0x374), 8);
            k = S8(coche, 0x374);
            x2 = F32(0x003B1A4Cu, 0);
            cp4(B + 0x50u, coche + 0x360u);
            tab = U32(coche, 0x370) + 4u * (uint32_t)k;
            x1 = x2 - F32(tab, 0x28);
            F32(B, 0x1C) = x2 / x1 * F32(0x003B1AF0u, 0) * F32(tab, 0x48);
            F32(B, 0x10) = x2; F32(B, 0x14) = x2; F32(B, 0x18) = x1;
            U32(B, 0x40) = 0; U32(B, 0x44) = 0; U32(B, 0x48) = 0; U32(B, 0x4C) = U32(0x004A20B4u, 0);
#ifndef XB_PRUEBA
            {   uint32_t h = mezclar(mezclar(2166136261u, ps), v), j;      /* constantes de píxel E (B+0x20), F (B+0x10) y 3 (B+0x40) en la clave */
                for (j = 0x10u; j < 0x50u; j += 4u) if (j < 0x30u || j >= 0x40u) h = mezclar(h, U32(B, j));
                if (nativo_coche_on() && nat_vb_paso == 24u && nativo_coche_receta(mezclar(mezclar(h, U32(0x0075DF30u, 0)), U32(0x0041AE78u, 0)) | 1u)) {
                    if (U32(0x360198u + 0x6F0u, 0) != U32(B, 0x50) || U32(0x360198u + 0x6F0u, 4) != U32(B, 0x54) || U32(0x360198u + 0x6F0u, 8) != U32(B, 0x58) || U32(0x360198u + 0x6F0u, 12) != U32(B, 0x5C))
                        fn_0034FBE0(0x6Fu, B + 0x50u);      /* c111 se pone (las piezas de las ramas sin constantes la heredan) si cambia: la tabla
                                                             * 0x360198 es la que lee la foto (d3d_k_tomar); igual = mismo estado y foto sin constantes */
                    nativo_coche_dir(U16(pieza, 0x10), U32(pieza, 0xC));
                    xb_local_fin(sp);
                    return 0; } }
#endif
            fn_001DAF90(ps);
        } else {
            uint32_t tab;
            U32(B, 0x30) = 0; U32(B, 0x34) = 0; U32(B, 0x38) = 0; U32(B, 0x3C) = U32(pieza, 4);
            pendiente_3b();
            U32(0x0075D94Cu, 0) = 1u;
            fn_000315B0(0, 0xBu, 4u);
            fn_001DAF90(U32(0x004D6908u, 0));
            fn_0034ED40(1u, 0xDu, pieza, B + 0x30u);
            dibujar(pieza);
            fn_001DAF90(U32(0x004D690Cu, 0));
            cp4(B + 0x50u, coche + 0x350u);
            tab = U32(coche, 0x370);
            x2 = F32(0x003B1A4Cu, 0);
            x1 = x2 - F32(tab, 0x68);
            F32(B, 0x1C) = x2 / x1 * F32(0x003B1AF0u, 0) * F32(tab, 0x6C);
            U32(B, 0x2C) = U32(0x003A59C0u, 0);
            F32(B, 0x10) = x2; F32(B, 0x14) = x2; F32(B, 0x18) = x1;
            U32(B, 0x40) = 0; U32(B, 0x44) = 0; U32(B, 0x48) = 0; U32(B, 0x4C) = U32(0x004A20B4u, 0);
        }
        fn_0034FBE0(0x6Fu, B + 0x50u);
        fn_0034ED40(1u, 0xEu, pieza, B + 0x20u);
        fn_0034ED40(1u, 0xFu, pieza, B + 0x10u);
        fn_0034ED40(1u, 3u, pieza, B + 0x40u);
        xb_local_fin(sp);
    }
    dibujar(pieza);
    return 0;
}
