// @difftest args=s0:ptr ret=void campos=a0+0x7C:vobj,a0+4:u8 virtuales=t3 minv=40 mascara=fn_000FC220.0:0,vF30030.1:0,vF30030.2:0,vF30030.3:0 cases=3000 min=100 calls=fn_001B6130:ecx,esi:u8|fn_001B8880:esi,s0:u8|fn_001B8940:eax,s0:u8|fn_001B86A0:ecx,ebx,s0,s1:pop|fn_001B8210:ebx,edi:ptr|fn_000FC220:s0,s1|fn_001B8610:ecx,ebx,s0,s1:pop|fn_001B8730:eax,edx:u8|fn_001B73E0:eax,ebx,s0:pop|fn_001B77C0:edx,edi,esi|fn_001B74A0:ebx,esi finitos=1
/* 0x001B8290 — bucle de recepción de la red: mientras el canal (+0x7C) entregue paquetes
 * (método 2 de su vtable, thiscall con (&paquete, &id, &extra), que devuelve la longitud), ignora
 * los del id propio (+0xA1C), cuenta (D_004A2284), verifica el checksum (fn_001B6130; si falla
 * termina), limpia el bit 1 del byte 0, procesa acuses/repetidos (fn_001B8880 / fn_001B8940) o,
 * según el tipo (+1 vs +0x8C) y la búsqueda del par (fn_001B8210), reenvía, entrega o avisa al
 * callback (+0x90). Locales: id en +0x10, extra en +0x14, paquete en +0x18, buffer de texto en +0x24.
 * Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — bucle de recepción de la red: mientras el canal (+0x7C) entregue paquetes * (método 2 de su vtable, thiscall con (&paquete, &id, &extra), que devuelve la longitud), ignora * los del id propio (+0xA1C), cuenta (D_004A2284), verifica el check */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef int32_t (*rx_fn)(uint32_t self, uint32_t a, uint32_t b, uint32_t c);
typedef void (*cb_fn)(uint32_t a, uint32_t b, uint32_t c);

void fn_001B8290(uint32_t o)
{
    XB_COV(1042);
    XB_SIN_ENT("fn_001B8290"); /* SINENT */
    uint32_t sp, l, c, p, id, extra, e, ed, key, cb;
    int32_t cnt;
    if (U32(o, 0x7C) == 0) return;
    if (U8(o, 4) == 0) return;
    sp = xb_pila_sp;
    l = xb_local(0x40);
    U32(0x004A2284, 0) = 0;
    U32(0x004A2288, 0) = 0;
    for (;;) {
        c = U32(o, 0x7C);
        cnt = (int32_t)XFNV(rx_fn, U32(U32(c, 0), 8))(c, l + 0x18, l + 0x10, l + 0x14);
        if (cnt <= 0) break;
        id = U32(l, 0x10);
        if (id == U32(o, 0xA1C)) continue;
        p = U32(l, 0x18);
        extra = U32(l, 0x14);
        U32(0x004A2284, 0) = U32(0x004A2284, 0) + 1;
        if ((uint8_t)fn_001B6130(p, cnt) == 0) break;
        U8(p, 0) = U8(p, 0) & 0xFD;
        if ((uint8_t)fn_001B8880(p, o) != 0 || (uint8_t)fn_001B8940(p, o) != 0) {
            e = fn_001B8210(U32(p, 8), o);
            if (e) fn_001B74A0(p, e);
            continue;
        }
        if (U8(p, 1) != U8(o, 0x8C)) {
            fn_001B86A0(p, o, id, extra);
            continue;
        }
        key = U32(p, 4);
        U32(l, 0x20) = key;
        e = fn_001B8210(key, o);
        if (e == 0) {
            fn_000FC220(l + 0x24, id);
            fn_001B86A0(p, o, id, extra);
            continue;
        }
        ed = U32(e, 0x24);
        if (ed == id) {
            U32(0x004A2288, 0) = U32(0x004A2288, 0) + 1;
            fn_001B8610(p, o, id, extra);
            if ((uint8_t)fn_001B8730(o, p) == 0)
                fn_001B73E0(p, e, cnt);
            fn_001B77C0(o + 0x4E0, key, extra);
        } else {
            fn_000FC220(l + 0x24, id);
            fn_000FC220(l + 0x24, ed);
            cb = U32(o, 0x90);
            if (cb) XFNV(cb_fn, cb)(e, id, ed);
        }
    }
    xb_local_fin(sp);
}
