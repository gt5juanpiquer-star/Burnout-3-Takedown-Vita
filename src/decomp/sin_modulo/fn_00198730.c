// @difftest args=eax:ptr ret=void campos=a0+0xC8:ptr calls=fn_0017DEC0:esi,s0:pop|fn_0017DF80:ecx,eax|fn_0017DFE0:al,cl,edx:u8|fn_0017E040:ecx,edx,eax|fn_001985F0:edi,s0,s1:pop:u8|fn_0017E250:eax,ebx:u8 virtuales=t0 globales=D_004D5730:vobj,D_0073A558:ptr*2 cases=6000 min=200
/* 0x00198730 — actualiza la selección del jugador o (+0x84 puntos, +0x8C modo, +0x90, +0x94 flags,
 * +0x95, +0x98 total, +0x88 resultado de fn_0017E250) a partir del perfil activo (+0xC8, byte
 * +0x19BC). Si el control (+0x1B8 de D_004D5730) lo indica (método 0x9C) usa el otro perfil
 * (D_0073A558) con fn_0017DFE0/fn_0017E040; si no, deduce el modo de los flags y escala la suma.
 * Puede terminar llamando a fn_001985F0 (intercambio). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — actualiza la selección del jugador o (+0x84 puntos, +0x8C modo, +0x90, +0x94 flags, * +0x95, +0x98 total, +0x88 resultado de fn_0017E250) a partir del perfil activo (+0xC8, byte * +0x19BC). Si el control (+0x1B8 de D_004D5730) lo indica (mé */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);
extern uint32_t D_004D5730, D_0073A558[2];
extern const float D_003B1A44, D_003B1A48, D_003B1A50;
extern int32_t D_0073A01C;

static uint32_t modo_de(uint32_t r)
{
    switch (r & 0xFF) {
    case 4: return 0xFFFFFFFEu;
    case 5: return 2;
    case 6: return 4;
    default: return 1;
    }
}

void fn_00198730(uint32_t o)
{
    XB_COV(832);
    XB_SIN_ENT("fn_00198730"); /* SINENT */
    uint32_t ebp = (uint32_t)(int32_t)S8(U32(o, 0xC8), 0x19BC);
    uint32_t ctl;
    uint32_t r;

    if (U32(U32(o, 0xC8), 0x1920) != 2) {
        uint8_t al;
        U8(o, 0x95) = U8(0x0073A50B, 0);
        U32(o, 0x84) = fn_0017DEC0(0x0073A010u, ebp);
        U32(o, 0x90) = fn_0017DF80(0x0073A010u, ebp);
        al = U8(ebp + ebp * 2, 0x0073A4B9) ? 1 : 0;
        if (U8(ebp + ebp * 2, 0x0073A4BA)) al |= 2;
        if (U8(ebp + ebp * 2, 0x0073A4BB)) al |= 4;
        if (U8(0x0073A50B, 0)) al |= 8;
        U8(o, 0x94) = al;
    }

    ctl = D_004D5730 ? U32(D_004D5730, 0x1B8) : 0;
    if (D_004D5730 != 0 && ctl != 0 &&
        (uint8_t)XFNV(m0, U32(U32(ctl, 0), 0x9C))(ctl)) {
        uint32_t s = U32(0x0073A558, (ebp == 0 ? 1u : 0u) * 4);
        uint8_t bl;
        if (U32(s, 0x16D8) == 0) {
            U32(o, 0x8C) = 0;
            U32(o, 0x98) = 0;
            goto fin;
        }
        s += 0x16D0;
        bl = U8(o, 0x94);
        r = fn_0017DFE0(bl, U8(s, 0x94), 0x0073A010u);
        U32(o, 0x8C) = modo_de(r);
        U32(o, 0x98) = fn_0017E040(U32(o, 0x8C), U32(o, 0x84), U32(o, 0x90));
        r = fn_0017DFE0(U8(s, 0x94), bl, 0x0073A010u);
        U32(s, 0x8C) = modo_de(r);
        U32(s, 0x98) = fn_0017E040(U32(s, 0x8C), U32(s, 0x84), U32(s, 0x90));
        if (U8(0x005A3B09, 0)) goto fin;
        goto cambio;
    } else {
        uint8_t a = U8(o, 0x94);
        uint32_t c, m, sum;
        int32_t v;
        if (a & 1) c = 4;
        else if (U8(0x0073A50A, 0)) c = 9;
        else if (a & 4) c = 6;
        else c = ((a & 2) == 2) ? 5 : 9;
        U32(o, 0x8C) = modo_de(c);
        m = U32(o, 0x8C);
        sum = U32(o, 0x90) + U32(o, 0x84);
        v = (int32_t)sum;
        if (m == 0xFFFFFFFEu) {
            float f = (float)v * D_003B1A44;
            v = x86_cvtt(f);
        } else if (m == 2) {
            float f = (float)v * D_003B1A48;
            v = x86_cvtt(f);
        } else if (m == 4) {
            float f = (float)v * D_003B1A50;
            v = x86_cvtt(f);
        }
        if (D_0073A01C != -1) v = D_0073A01C;
        U32(o, 0x98) = (uint32_t)v;
        if (U8(0x005A3B09, 0)) goto fin;
        ctl = U32(D_004D5730, 0x1B8);
        if (!(uint8_t)XFNV(m0, U32(U32(ctl, 0), 0x9C))(ctl)) {
            ctl = U32(D_004D5730, 0x1B8);
            if (!(uint8_t)XFNV(m0, U32(U32(ctl, 0), 0xA0))(ctl)) goto fin;
        }
    }
cambio:
    fn_001985F0(o, 0, U32(o, 0xC8));
fin:
    U32(o, 0x88) = (uint8_t)fn_0017E250((uint32_t)(int32_t)S8(U32(o, 0xC8), 0x19BC), 0x0073A010u);
}
