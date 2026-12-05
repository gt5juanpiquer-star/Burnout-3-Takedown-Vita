// @difftest args=s0:ptr,s1:ptr ret=void globales=D_00732340:idx2,D_004D5730:ptr,D_0073A558:ptr campos=a0+0x4DA4:idx4,a0+0x6F4:ptr,a0+0x6F0:ptr,a1+0x2C:idx5,a1+0x28:idx2 virtuales=t0,t1,t2 vtabla=2:t2,8:t1,16:t0 minv=20 calls=fn_0010E070:s0,s1,s2,esi,edi:pop|fn_000173D0:eax:u8|fn_00011510:s0,s1|fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop|fn_00197AC0:eax,ecx|fn_00197A70:eax,edx,s0,s1:pop|fn_00197A20:eax,edx,s0,s1:pop|fn_00199200:edi,esi cases=4000 min=300 finitos=1
/* 0x00102C10 — actualización de entrada de un menú/pantalla: si el contador +0x4DA4 es > 0 lo
 * decrementa; si no, según los bytes +0x17/+0x18/+0x19 de b avisa a objetos, lanza un sonido y
 * lo reinicia a 5. Copia +0xC de b a +0x4D9D, limpia +0x19A8 del jugador +0x6F0 si +0x1A, y según
 * el modo b+0x2C (0..4) llama a fn_00199200 / fn_00197A20 / fn_00197A70 / fn_00197AC0 con el
 * jugador +0x6F0 y el de la tabla D_0073A558[b+0x28] (+0x10D0). En la rama b+0x24 != 0, EAX
 * conserva los 24 bits altos de (+0x6F0 + 0x10D0) y solo se cambia AL (x). Convención: a y b en
 * la pila (ret 8). */
/* NOMBRE: (sin nombre) — actualización de entrada de un menú/pantalla: si el contador +0x4DA4 es > 0 lo * decrementa; si no, según los bytes +0x17/+0x18/+0x19 de b avisa a objetos, lanza un sonido y * lo reinicia a 5. Copia +0xC de b a +0x4D9D, limpia +0x19A8 del j */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_00732340;
extern uint32_t D_004D5730, D_004119A8;
extern int8_t D_0073BF3C;
extern uint8_t D_004A7560[];
extern float D_0060EDD0;
extern uint32_t D_0073A558[];

typedef uint32_t (*m_v1)(uint32_t self, uint32_t x);
typedef uint32_t (*m_v2)(uint32_t self, uint32_t x, uint32_t y);
typedef uint32_t (*m_v0)(uint32_t self);

void fn_00102C10(uint32_t a, uint32_t b)
{
    XB_COV(330);
    XB_SIN_ENT("fn_00102C10"); /* SINENT */
    uint32_t p, c, s, t, o, q;

    if (S32(a, 0x4DA4) > 0) {
        S32(a, 0x4DA4) = (int32_t)((uint32_t)S32(a, 0x4DA4) - 1);
    } else {
        if (U8(b, 0x17)) {
            o = U32(a, 0x6F4);
            XFNV(m_v1, U32(U32(o, 0), 0x20))(o, 0);
            S32(a, 0x4DA4) = 5;
        }
        if (U8(b, 0x18)) {
            c = (uint32_t)(int32_t)D_0073BF3C;
            p = (D_00732340 > 0) ? 0x668240u : 0u;
            fn_0010E070(0x0064B098u, p, c, 0, 0);
            XFNV(m_v2, U32(U32(p, 0), 8))(p, c, 0);
            XFNV(m_v1, U32(U32(p, 0), 0x20))(p, 1);
            F32(p, 0x3A74) = D_0060EDD0;
            S32(a, 0x4DA4) = 5;
        }
        if (U8(b, 0x19)) {
            p = (D_00732340 > 0) ? 0x668240u : 0u;
            s = U32(p, 0x13F4) + 0x11F4;
            if (!(uint8_t)fn_000173D0(XA(D_004A7560)) && S32(s, 0x130) > 0xD0) {
                o = U32(D_004D5730, 0x1B8);
                if (XFNV(m_v0, U32(U32(o, 0), 0x40))(o) != 0)
                    U32(s, 0x134) = (uint32_t)fn_00011510(0, (int32_t)U32(s, 0x134));
            } else {
                U8(s, 0x11) = 1;
                o = U32(D_004D5730, 0x1B8);
                XFNV(m_v0, U32(U32(o, 0), 0x40))(o);
                U32(s, 0x130) = 0xD0;
                U32(s, 0x134) = (uint32_t)fn_00011510(0, (int32_t)U32(s, 0x134));
                t = U32(U32(s, 0x148), 0x10DC);
                U32(s, 0x138) = t;
                U8(s, 0x10) = 1;
            }
            fn_00141350(D_004119A8, 0x9C000000u, 0xB929D77Bu, 0x3F800000u, 0x3F800000u, 0, 0);
        }
    }
    U8(a, 0x4D9D) = U8(b, 0xC);
    if (U8(b, 0x1A)) {
        o = U32(a, 0x6F0);
        if (U8(o, 0x19A8)) {
            U8(o, 0x19A8) = 0;
            XFNV(m_v1, U32(U32(o, 0), 0x20))(o, 0);
        }
    }
    if (U32(b, 0x2C) > 4) return;
    t = D_0073A558[U32(b, 0x28)];
    q = U32(a, 0x6F0) + 0x10D0;
    switch (U32(b, 0x2C)) {
    case 4:
        if (U8(b, 0x24)) fn_00197AC0(t, q);
        else fn_00197AC0(U32(a, 0x6F0), t + 0x10D0);
        break;
    case 3:
        if (U8(b, 0x24)) fn_00197A70((q & ~0xFFu) | 1u, t, q, 0);
        else fn_00197A70(1, U32(a, 0x6F0), t + 0x10D0, 0);
        break;
    case 2:
        if (U8(b, 0x24)) fn_00197A20((q & ~0xFFu) | 1u, t, q, 0);
        else fn_00197A20(1, U32(a, 0x6F0), t + 0x10D0, 0);
        break;
    case 1:
        if (U8(b, 0x24)) fn_00197A20(q & ~0xFFu, t, q, 0);
        else fn_00197A20(0, U32(a, 0x6F0), t + 0x10D0, 0);
        break;
    case 0:
        if (U8(b, 0x24)) fn_00199200(t, q);
        else fn_00199200(U32(a, 0x6F0), t + 0x10D0);
        break;
    }
}
