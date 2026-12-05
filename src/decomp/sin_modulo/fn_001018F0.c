// @difftest args=eax:idx2,s0:ptr,s1:ptr ret=void campos=a2+0x33:idx4,a2+0x49:idx4 globales=D_00649E70:u32,D_006264CC:ptr,D_0062664C:ptr,D_006267CC:ptr,D_0062694C:ptr,D_006264D4:idx4,D_00626654:idx4,D_006267D4:idx4,D_00626954:idx4 enlazar=fn_00103A60,fn_00101B00 calls=fn_001033D0:eax,ecx,s0,esi|fn_000FF670:esi|fn_001B89F0:ecx,edi:ret1|fn_00114D10:ecx,s0,s1,s2,s3,s4,s5:pop|fn_001001D0:edi,esi,s0,s1,s2:esc4.16 mascara=fn_001033D0.1:0xFF,fn_001033D0.3:0,fn_000FF670.0:0 zonas=16 cases=1500 min=200
/* 0x001018F0 — reproduce el nodo idx de la repetición rep sobre el vehículo o: lo descomprime en una
 * entrada local (fn_00103A60) y, si el objeto id del nodo está activo en el mapa de bits D_00649E70 y
 * tiene jugador (tabla 0x006264CC, paso 0x180; si no es local, fn_00114D10 lo registra), y su tramo
 * coincide con la ranura de o, la añade a la cola de o (+0x3B70, paso 0xC0, n en +0x4D70), la
 * transforma (fn_001001D0) y la marca válida (+0xB1) si |+0xA0..+0xA8| ≤ D_003B1A54.
 * Convención: idx en EAX; o y rep en la pila (ret 8). */
/* NOMBRE: (sin nombre) — reproduce el nodo idx de la repetición rep sobre el vehículo o: lo descomprime en una * entrada local (fn_00103A60) y, si el objeto id del nodo está activo en el mapa de bits D_00649E70 y * tiene jugador (tabla 0x006264CC, paso 0x180; si no */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001018F0(uint32_t idx, uint32_t o, uint32_t rep)
{
    XB_COV(322);
    XB_SIN_ENT("fn_001018F0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0xC0), id, e, p, q, n, d;
    float k;
    U8(o, 0x4D78) = 1;
    fn_00103A60(l, rep + 0x30 + idx * 0x16, l + 0x80, l + 0xB0, l + 0x90);
    id = U8(l, 0xB0);
    e = 0x006264CCu + id * 0x180;
    if (!(U32(0x00649E70u + (id >> 5) * 4, 0) & (1u << (id & 31)))) goto fin;
    p = U32(e, 0);
    if (!p) goto fin;
    if (!(U8(e, 8) & 2)) {
        int32_t s = S8(U32(U32(o, 0x6F4), 0x13F4), 0x19BC);
        fn_00114D10(0x0064B6C0u, p, fn_001B89F0(0x00572D30u, U32(o, 8)), s, 1, 1, 1);
    }
    q = U32(p, 0xC);
    if (S8(q, 0x242B) != fn_001B89F0(0x00572D30u, U32(o, 8))) goto fin;
    fn_00101B00(o + 0x3B70 + U32(o, 0x4D70) * 0xC0, l);
    n = U32(o, 0x4D70);
    d = o + 0x3B70 + n * 0xC0;
    U32(o, 0x4D70) = n + 1;
    fn_001001D0(U32(q, 0x204), d + 0x40, S16(o, 0x6EA), d, d + 0xA0);
    U8(d, 0xB1) = 1;
    k = F32(0x003B1A54u, 0);
    if (!(k >= __builtin_fabsf(F32(d, 0xA0))) || !(k >= __builtin_fabsf(F32(d, 0xA4)))
        || !(k >= __builtin_fabsf(F32(d, 0xA8))))
        U8(d, 0xB1) = 0;
    U32(o, 0x4D74) = S16(o, 0x6EA);
fin:
    xb_local_fin(sp);
}
