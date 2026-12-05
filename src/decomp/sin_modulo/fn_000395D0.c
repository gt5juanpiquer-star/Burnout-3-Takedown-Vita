/* 0x000395D0 — material de las mallas del mundo (despacho FUN_000393C0, carreteras incluidas): eax = objeto (guarda el material en
 * [eax+0xC4]), esi = material. Según el tipo [esi] (1..10, jump table 0x39F44) elige programa de vértices y de píxeles (setters con caché
 * fn_001DAF60/fn_001DAF90), sube 1-4 constantes (fn_0034FBE0 0x62..0x68, a partir del color 0x60E450 por [esi+4], [esi+8], [esi+0x20] y,
 * en el tipo 2, la primera fila de la matriz del sólido de la cámara) y llama a fn_0034ED40(1, 0, 1, &vector). Después actualiza la
 * tabla de estados de render de RenderWare (0x75D660 + 16·n con contador 0x75DD00/0x75DD04, lista de cambiados 0x75E1E0 con contador
 * 0x75DF20, valores 0x75D94C..0x75DBB0 según los bits de [esi+0x24]), la textura 0x75DF30 ([esi+0xC][[esi+0x10]]) y c99 (fn_0034FBE0 0x63)
 * con 1 − frac([esi+0x1C]) si [esi+0x25] & 2. Tipo 4: estados 0x97/0x3B/0x43/0x40 por fn_00015810 y vuelta; tipo 5: nada.
 * Mismas lecturas, escrituras y llamadas en el mismo orden que el x86 (comparador: caliente/fn_000395D0_cal.c).
 * Nativa (21-nov): la elevada más cara del render del hilo principal (206 llamadas por fotograma). */
#include <math.h>
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/x87.h"

extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034FBE0(void);
extern void fn_0034ED40(void);
extern void fn_00013F10(void);
extern void fn_00015810(void);
extern void fn_00243AF3(void);
typedef uint32_t (*p39_u_t)(uint32_t);
typedef uint32_t (*p39_uu_t)(uint32_t, uint32_t);
typedef uint32_t (*p39_uuuu_t)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*p39_vu_t)(uint32_t, uint32_t);
typedef float (*p39_fuu_t)(uint32_t, uint32_t);

#define VS(a) ((p39_u_t)fn_001DAF60)(U32((a), 0))
#define PS(a) ((p39_u_t)fn_001DAF90)(U32((a), 0))
#define KV(r, p) ((p39_uu_t)fn_0034FBE0)((r), (p))
#define RS(i, v) ((p39_vu_t)fn_00015810)((i), (v))
#define LF(o) F32(L, (o))
#define LU(o) U32(L, (o))

static inline void lista_rs(uint32_t *n, uint32_t v) { U32(0x75E1E0u + *n * 4u, 0) = v; (*n)++; U32(0x75DF20u, 0) = *n; }

uint32_t fn_000395D0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1519);
    uint32_t sp0 = xb_pila_sp, L = (xb_local(0xB0) + 15u) & ~15u, ptr, r, n, c, f24;
    (void)a_s0; (void)a_s1; (void)a_s2; (void)a_s3; (void)a_s4; (void)a_s5;
    U32(eax + 0xC4u, 0) = esi;
    switch (U32(esi, 0)) {
    case 7: case 1: {      /* 395F7 / 396B8 */
        float s = F32(esi, 4); int k;
        LF(0x20) = 1.0f; LF(0x24) = 0.0f; LF(0x28) = 0.0f; LF(0x2C) = F32(esi, 8);
        for (k = 0; k < 4; k++) LF(0x30 + 4 * k) = F32(0x60E450u, 4 * k) * s;
        LF(0x10) = LF(0x30); LF(0x14) = LF(0x34); LF(0x18) = LF(0x38); LF(0x1C) = F32(esi, 0x20);
        VS((U8(esi, 0x24) & 0x40) ? 0x4D6928u : 0x4D6924u);
        if (U32(esi, 0) == 7u) PS(0x4D693Cu);
        else { PS(0x4D6938u); if (U8(esi, 0x24) & 0x10) RS(0x3D, 4); }
        KV(0x62, L + 0x20);
        ptr = L + 0x10; break; }
    case 3:      /* 3978E */
        LF(0x20) = 0.5f; LF(0x24) = 320.0f; LF(0x28) = 240.0f; LF(0x2C) = -240.0f;
        LU(0x10) = U32(0x60E450u, 0); LF(0x40) = LF(0x10);
        LU(0x14) = U32(0x60E454u, 0); LF(0x44) = LF(0x14);
        LU(0x18) = U32(0x60E458u, 0); LF(0x48) = LF(0x18);
        LU(0x1C) = U32(0x60E45Cu, 0); LF(0x4C) = F32(esi, 0x20);
        VS(0x4D69B4u); PS(0x4D69B8u);
        KV(0x64, L + 0x20);
        ptr = L + 0x40; break;
    case 10:      /* 3984E */
        LU(0x10) = U32(0x60E450u, 0); LF(0x40) = LF(0x10);
        LU(0x14) = U32(0x60E454u, 0); LF(0x44) = LF(0x14);
        LU(0x18) = U32(0x60E458u, 0); LF(0x48) = LF(0x18);
        LU(0x1C) = U32(0x60E45Cu, 0); LF(0x4C) = F32(esi, 0x20);
        VS(0x4D6920u); PS(0x4D6940u);
        ptr = L + 0x40; break;
    case 6:      /* 398C8 */
        LF(0x40) = 0.0f; LF(0x44) = 0.0f; LF(0x48) = 0.0f; LF(0x4C) = F32(esi, 0x20);
        VS(0x4D6920u); PS(0x4D6934u);
        ptr = L + 0x40; break;
    case 4:      /* 3990D */
        VS(0x4D6948u); PS(0x4D694Cu);
        RS(0x97, 1); RS(0x3B, 1); RS(0x43, 0x1010101u); RS(0x40, 0);
        U32(0x75DF30u, 0) = 0;
        xb_local_fin(sp0);
        return 0x40u;
    case 5:      /* 39F3C */
        xb_local_fin(sp0);
        return 4u;
    case 8: {      /* 39970 */
        uint8_t b;
        VS(0x4D6954u);
        b = U8(esi, 0x24);
        if (b & 0x18) { PS(0x4D695Cu); LF(0x14) = 0.0f; LF(0x10) = 0.0f; LF(0x18) = 0.0f; }
        else if (b & 0x80) { PS(0x4D6960u);
            LU(0x20) = U32(0x60E450u, 0); LF(0x10) = LF(0x20);
            LU(0x24) = U32(0x60E454u, 0); LF(0x14) = LF(0x24);
            LU(0x28) = U32(0x60E458u, 0); LU(0x2C) = U32(0x60E45Cu, 0); LF(0x18) = LF(0x28); }
        else { PS(0x4D6958u); LF(0x14) = 0.0f; LF(0x10) = 0.0f; LF(0x18) = 0.0f; }
        LF(0x1C) = F32(esi, 0x20);
        ptr = L + 0x10; break; }
    case 9:      /* 39A1D */
        LF(0x40) = 0.0f; LF(0x44) = 0.0f; LF(0x48) = 0.0f; LF(0x4C) = F32(esi, 0x20);
        VS(0x4D6950u);
        PS((U8(esi, 0x24) & 0x18) ? 0x4D6934u : 0x4D6930u);
        ptr = L + 0x40; break;
    case 2: {      /* 39A84 */
        uint32_t m, s = U32(U32(0x4D68E0u, 0) + 0x68u, 0) + 0x20u; float k4 = F32(esi, 4); int k;
        LF(0x40) = 0.5f; LF(0x44) = k4; LF(0x48) = 0.0f; LF(0x4C) = F32(esi, 8);
        LF(0x30) = 1.0f; LF(0x34) = 1.0f; LF(0x38) = 1.0f; LF(0x3C) = 1.0f;
        for (k = 0; k < 4; k++) LF(0x10 + 4 * k) = F32(0x60E450u, 4 * k) * k4;
        LF(0x20) = LF(0x10); LF(0x24) = LF(0x14); LF(0x28) = LF(0x18); LF(0x2C) = F32(esi, 0x20);
        m = ((p39_uu_t)fn_00013F10)(s, L + 0x60);
        LF(0x10) = F32(m, 0); LF(0x14) = F32(m, 4); LF(0x18) = F32(m, 8); LF(0x1C) = 1.0f;
        VS(0x4D692Cu); PS(0x4D6944u);
        KV(0x64, L + 0x20); KV(0x65, L + 0x40); KV(0x67, L + 0x10); KV(0x68, L + 0x30);
        ptr = L + 0x20; break; }
    default:      /* 39BC2 */
        LF(0x30) = 0.0f; LF(0x34) = 0.0f; LF(0x38) = 0.0f; LF(0x3C) = F32(esi, 0x20);
        VS(0x4D6920u); PS(0x4D6930u);
        ptr = L + 0x30; break;
    }
    /* 39C01: cola común */
    ((p39_uuuu_t)fn_0034ED40)(1u, 0u, 1u, ptr);
    r = U32(esi, 0xC);
    U32(0x75DF30u, 0) = r ? U32(r + (uint32_t)((int32_t)(int8_t)U8(esi, 0x10) * 4), 0) : 0u;
    if (U32(esi, 0) == 3u) {
        if (!U32(0x75DD24u, 0)) { c = U32(0x75DD04u, 0); U32(0x75DD24u, 0) = 1; U32(c * 16u + 0x75D664u, 0) = 0; U32(0x75DD04u, 0) = c + 1u; }
        U32(0x75DB04u, 0) = 3;
        if (!U32(0x75DD34u, 0)) { c = U32(0x75DD04u, 0); U32(0x75DD34u, 0) = 1; U32(c * 16u + 0x75D664u, 0) = 1; U32(0x75DD04u, 0) = c + 1u; }
        U32(0x75DB14u, 0) = 3;
        U32(0x75DF34u, 0) = 0x4D6DC0u;
    } else U32(0x75DF34u, 0) = 0;
    c = U32(0x75DDC0u, 0); U32(0x75DF38u, 0) = 0;
    if (!c) { uint32_t a = U32(0x75DD00u, 0); U32(0x75DDC0u, 0) = 1; U32(a * 16u + 0x75D660u, 0) = 0xA; U32(0x75DD00u, 0) = a + 1u; }
    c = U32(0x75E19Cu, 0); n = U32(0x75DF20u, 0); U32(0x75DBA0u, 0) = 0;
    if (!c) { U32(0x75E1E0u + n * 4u, 0) = 0x97; n++; U32(0x75E19Cu, 0) = 1; U32(0x75DF20u, 0) = n; }
    c = U32(0x75E040u, 0); U32(0x75DABCu, 0) = 0;
    {   uint32_t v_ = (~((uint32_t)U16(esi, 0x24) >> 10)) & 1u;
        if (!c) { U32(0x75E1E0u + n * 4u, 0) = 0x40; n++; U32(0x75E040u, 0) = 1; U32(0x75DF20u, 0) = n; }
        U32(0x75D960u, 0) = v_; }
    if (U8(esi, 0x24) & 1u) {
        if (!U32(0x75E02Cu, 0)) { lista_rs(&n, 0x3B); U32(0x75E02Cu, 0) = 1; }
        c = U32(0x75E04Cu, 0); U32(0x75D94Cu, 0) = 1;
        if (!c) { lista_rs(&n, 0x43); c = 1; U32(0x75E04Cu, 0) = c; }
        U32(0x75D96Cu, 0) = 0x10101u;
    } else {
        uint32_t t_;
        c = U32(0x75E04Cu, 0);
        if (!c) { lista_rs(&n, 0x43); c = 1; U32(0x75E04Cu, 0) = c; }
        t_ = U32(0x75E02Cu, 0); U32(0x75D96Cu, 0) = 0x1010101u;
        if (!t_) { lista_rs(&n, 0x3B); U32(0x75E02Cu, 0) = 1; }
        U32(0x75D94Cu, 0) = 0;
    }
    if (U8(esi, 0x24) & 0x10u) {
        if (!U32(0x75E030u, 0)) { lista_rs(&n, 0x3C); U32(0x75E030u, 0) = 1; }
        U32(0x75D950u, 0) = 1;
        if (!c) { lista_rs(&n, 0x43); U32(0x75E04Cu, 0) = 1; }
        U32(0x75D96Cu, 0) = 0x10101u;
    } else {
        if (!U32(0x75E030u, 0)) { lista_rs(&n, 0x3C); U32(0x75E030u, 0) = 1; }
        U32(0x75D950u, 0) = 0;
    }
    {   uint32_t e_ = U32(0x75DDD0u, 0), v_ = ((uint32_t)U8(esi, 0x24) & 2u) << 1;
        if (!e_) { uint32_t a = U32(0x75DD00u, 0); U32(0x75DDD0u, 0) = 1; U32(a * 16u + 0x75D660u, 0) = 0xB; U32(0x75DD00u, 0) = a + 1u; }
        U32(0x75DBB0u, 0) = v_; }
    c = U32(0x75E18Cu, 0);
    if (U8(esi, 0x24) & 0x20u) { if (!c) { lista_rs(&n, 0x93); U32(0x75E18Cu, 0) = 1; } U32(0x75DAACu, 0) = 0; }
    else { if (!c) { lista_rs(&n, 0x93); U32(0x75E18Cu, 0) = 1; } U32(0x75DAACu, 0) = U32(0x4D6EF4u, 0); }
    if (U8(esi, 0x25) & 2u) {      /* fld [esi+0x1C]; floor; fsubr [esi+0x1C]; fsubr 1.0; fstp (x87 a 24 bits) */
        float p_ = F32(esi, 0x1C); double d_ = (double)p_; uint64_t u_; x87_t x_;
        memcpy(&u_, &d_, 8);
        x_ = x87_ld(((p39_fuu_t)fn_00243AF3)((uint32_t)u_, (uint32_t)(u_ >> 32)));
        x_ = x87_sub(x87_ld(p_), x_);
        x_ = x87_sub(x87_ld(1.0f), x_);
        LF(0x30) = x87_f32d(x_);
    } else LF(0x30) = 0.0f;
    LF(0x38) = 0.0f; LF(0x34) = 0.0f;
    f24 = KV(0x63, L + 0x30);
    xb_local_fin(sp0);
    return f24;
}
