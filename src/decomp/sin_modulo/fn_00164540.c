// @difftest args=eax:ptr,s0:ptr ret=f32 calls=fn_000173D0:eax:u8|fn_00194690:esi,edi:u8|fn_001947A0:ecx:f32 campos=a0+0x40:ptr,a1+0x1000:=a0 cases=3000
/* 0x00164540 — ganancia de la fuente de sonido n (dueño +0x40) para el oyente o: base = +0xBC ·
 * D_00389D0C del dueño (más su mitad, · D_003B1A48, si es de tipo 1–4 con +0x50 > D_003B1AA0 y +0x54
 * < D_003B1A4C). Si el dueño es el oyente (o+0x1000) devuelve base + D_003A2CE8. Si no, según su tipo
 * (tabla de salto 0x001646D4): 1–3 → en el modo fn_000173D0(D_004A7560), D_003A2CE8; si no, 0
 * salvo que los dos corredores (+0x13F4 → +0x10D0) estén en carrera juntos (fn_00194690), el dueño no
 * esté fuera (+0x210) y vaya por detrás del oyente menos de D_003A2BC8 (fn_001947A0): entonces, con
 * d = diferencia · D_003B1BF4, (d · D_003B1A48 − d²) · D_003A37CC y marca o+0x1048; 4 → D_003B1A78;
 * 7 → D_003B1D9C; otro → base. Convención: n en EAX, o en la pila (ret 4); devuelve XMM0. */
/* NOMBRE: (sin nombre) — ganancia de la fuente de sonido n (dueño +0x40) para el oyente o: base = +0xBC · * D_00389D0C del dueño (más su mitad, · D_003B1A48, si es de tipo 1–4 con +0x50 > D_003B1AA0 y +0x54 * < D_003B1A4C). Si el dueño es el oyente (o+0x1000) devue */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_00389D0C, D_003B1AA0, D_003B1A4C, D_003B1A48, D_003A2CE8, D_003A2BC8, D_003B1BF4,
    D_003A37CC, D_003B1A78, D_003B1D9C;
extern uint8_t D_004A7560[];

float fn_00164540(uint32_t n, uint32_t o)
{
    XB_COV(713);
    XB_SIN_ENT("fn_00164540"); /* SINENT */
    float k = D_00389D0C, x, a, d, r;
    uint32_t c = U32(n, 0x40), e, f;
    uint8_t t;
    x = F32(c, 0xBC) * k;
    t = U8(c, 0x215);
    if ((t == 1 || t == 2 || t == 3 || t == 4) && F32(n, 0x50) > D_003B1AA0 && D_003B1A4C > F32(n, 0x54))
        x = (F32(U32(n, 0x40), 0xBC) * k) * D_003B1A48 + x;
    c = U32(n, 0x40);
    if (c == U32(o, 0x1000)) return x + D_003A2CE8;
    switch (S8(c, 0x215)) {
    case 1: case 2: case 3:
        if (fn_000173D0(XA(D_004A7560))) return D_003A2CE8;
        e = U32(U32(o, 0x1000), 0x13F4) + 0x10D0;
        f = U32(c, 0x13F4) + 0x10D0;
        if (!fn_00194690(f, e)) return 0.0f;
        if (U8(c, 0x210)) return 0.0f;
        a = fn_001947A0(e);
        d = a - fn_001947A0(f);
        if (!(D_003A2BC8 > d)) return 0.0f;
        d = d * D_003B1BF4;
        r = d * D_003B1A48 - d * d;
        r = r * D_003A37CC;
        U8(o, 0x1048) = 1;
        return r;
    case 4: return D_003B1A78;
    case 7: return D_003B1D9C;
    default: return x;
    }
}
