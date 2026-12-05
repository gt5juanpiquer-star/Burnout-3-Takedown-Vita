// @difftest args=ecx:ptr,eax:ptr ret=void calls=fn_0014EB10:esi,edi,s0,fs1:pop:lee1.16|fn_0014E850:eax,ecx,s0,s1,s2:pop:lee0.16|fn_001507C0:eax,xmm0,edx,s0:pop|fn_0014EAC0:edx,ecx,s0,s1,fs2:pop mascara=fn_0014EB10.1:0,fn_0014E850.0:0 campos=a0+0x24:=a0+0x40,a0+0x28:=a0+0x60,a0+0x40:idx9,a0+0x60:idx9,a0+0x6C:ptr globales=D_00737A2C:ptr cases=3000
/* 0x0014ECA0 — reparte un contacto c entre los sistemas de daño y sonido m según los tipos de sus
 * dos participantes (+0x24 y +0x28; tablas de salto 0x0014EDB0/0x0014EDB8/0x0014EDC0/0x0014EDE0):
 * con el segundo de tipo 0–4, choque (fn_0014EB10 con el punto de c, copiado a un local de la pila
 * Xbox, y la fuerza +0x20); de tipo 5–6, si el primero no es de tipo 0 (o el segundo es 5–6 con el
 * primero 5–6), golpe contra el objeto de escenario de su +0xC → +0x220 (fn_0014E850 con el índice
 * D_00737A2C[+2], 0 y la fuerza); de tipo 7, sonido del coche de su +0xC: derrape (fn_001507C0 con su
 * velocidad +0x194 en su chasis +0x204 + 0x30) o, si está marcado +0x2BA, el evento +0x2B8 (u16 con
 * signo) con fn_0014EAC0. Primero de tipo mayor que 6 o segundo mayor que 7: nada.
 * Convención: c en ECX (alineado), m en EAX. */
/* NOMBRE: (sin nombre) — -> FUN_0014E960 collision-EVENT sound dispatch: switches on the two */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_00737A2C;

void fn_0014ECA0(uint32_t c, uint32_t m)
{
    XB_COV(595);
    XB_SIN_ENT("fn_0014ECA0"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(0x10), k, q, e, car, p;
    int32_t t1, t2;
    uint8_t d;
    t1 = S8(U32(c, 0x24), 0);
    d = U8(U32(c, 0x24), 0);
    for (k = 0; k < 4; k++) U32(v, k * 4) = U32(c, k * 4);
    if ((uint32_t)t1 > 6) goto fin;
    q = U32(c, 0x28);
    if (t1 >= 5) d = U8(q, 0);
    t2 = S8(q, 0);
    if ((uint32_t)t2 > 7) goto fin;
    if (t2 <= 4) {
        union { uint32_t u; float f; } x;
        x.u = U32(c, 0x20);
        fn_0014EB10(c, v, m, x.f);
    } else if (t2 <= 6) {
        if (!d) goto fin;
        e = U32(U32(q, 0xC), 0x220);
        if (!e) goto fin;
        fn_0014E850(v, U8(D_00737A2C, U8(e, 2)), m, 0, U32(c, 0x20));
    } else {
        car = U32(q, 0xC);
        p = U32(car, 0x204) + 0x30;
        if (!U8(car, 0x2BA)) fn_001507C0(m, F32(car, 0x194), p, 0);
        else fn_0014EAC0((uint32_t)(int32_t)S16(car, 0x2B8), car & 0xFFFFFF00u, m, p, F32(car, 0x194));
    }
fin:
    xb_local_fin(sp);
}
