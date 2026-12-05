// @difftest args=eax:ptr ret=u32 calls=fn_000173D0:eax:u8|fn_00153C90:ebx,eax globales=D_0073A540:idx2,D_0073A544:idx2 campos=a0+0x548:idx7,a0+0x4E8:idx5,a0+0x4C0:idx5,a0+0x4BC:idx5,a0+0x538:idx2,a0+0x530:ptr cases=3000
/* 0x001539A0 — siguiente ranura de guardado utilizable del perfil o: la máscara de dispositivo es 4
 * sin partida en red (D_0073A540/D_0073A544) y, con ella, 1 + (fn_000173D0(D_004A7560) != 0). Borra
 * +0xD0 y, según el modo +0x548: 3–4 → la ranura actual +0x554; 1 y 5 → la primera, a partir de
 * +0x554 + 1 y en círculo sobre las +0x4E8 ranuras (div sin signo), que haya tarjeta (+0x538) y cuyo
 * byte +0x14 (entradas de 24 bytes de +0x530) tenga la máscara; 2 → la siguiente del orden
 * aleatorio (u16 de +0xD2, índice +0x4BC módulo +0x4C0 con idiv; se regenera con fn_00153C90 si su
 * tamaño no es +0x4E8) con la misma condición. Si las recorre todas sin encontrarla marca +0xD0 y
 * devuelve −1 (también con otro modo). Convención: o en EAX; devuelve EAX. */
/* NOMBRE: (sin nombre) — siguiente ranura de guardado utilizable del perfil o: la máscara de dispositivo es 4 * sin partida en red (D_0073A540/D_0073A544) y, con ella, 1 + (fn_000173D0(D_004A7560) != 0). Borra * +0xD0 y, según el modo +0x548: 3–4 → la ranura actual */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0073A540, D_0073A544;
extern uint8_t D_004A7560[];

uint32_t fn_001539A0(uint32_t o)
{
    XB_COV(636);
    XB_SIN_ENT("fn_001539A0"); /* SINENT */
    uint32_t r = 0xFFFFFFFFu, n, j, c, i, p;
    uint8_t m;
    if (!(D_0073A540 | D_0073A544)) m = 4;
    else m = (uint8_t)((fn_000173D0(XA(D_004A7560)) != 0) + 1);
    U8(o, 0xD0) = 0;
    switch (U32(o, 0x548)) {
    case 1: case 5:
        n = U32(o, 0x4E8);
        c = 0;
        if (n) {
            j = U32(o, 0x554) + 1;
            do {
                r = j % n;
                if (!U8(o, 0x538)) break;
                if (U8(U32(o, 0x530) + r * 24, 0x14) & m) break;
                c++;
                j++;
            } while (c < U32(o, 0x4E8));
        }
        if (c != n) return r;
        break;
    case 2:
        i = 0;
        if (U32(o, 0x4E8)) {
            do {
                if (U32(o, 0x4C0) != U32(o, 0x4E8)) fn_00153C90(o, (int32_t)U32(o, 0x4E8));
                p = U32(o, 0x4BC);
                r = U16(o, p * 2 + 0xD2);
                c = (uint32_t)((int32_t)(p + 1) % S32(o, 0x4C0));
                n = U8(o, 0x538);
                U32(o, 0x4BC) = c;
                if (!n) break;
                if (U8(U32(o, 0x530) + r * 24, 0x14) & m) break;
                i++;
            } while (i < U32(o, 0x4E8));
        }
        if (i != U32(o, 0x4E8)) return r;
        break;
    case 3: case 4:
        return U32(o, 0x554);
    default:
        return r;
    }
    U8(o, 0xD0) = 1;
    return 0xFFFFFFFFu;
}
