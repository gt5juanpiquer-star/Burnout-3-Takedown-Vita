// @difftest args=esi:ptr ret=void calls=fn_001CDDB0:eax,s0:pop:vobj virtuales=t0 minv=0 mascara=fn_001CDDB0.1:0
/* 0x001545B0 — reproduce el sonido de la tarjeta de memoria del perfil o: si hay lector (+0x5E4) y
 * no suena ya (+0x5EC), prepara en un local (pila Xbox) una petición (vec3 de D_003B1A7C, ceros, su
 * banco +0x5E8 en +0x18, volumen +0x628, D_003B1A80, D_003B1A78/D_003B1A74, +0x40 = −1, tipo 0xD,
 * bucle 1), la lanza en D_0040BC14 (fn_001CDDB0) y, si arranca, la guarda en +0x5EC, marca el bit 2
 * de +0x618 y el bit 4 del byte +0x31 de la voz. Convención: o en ESI; fn_001CDDB0 recibe el gestor
 * en EAX y la petición en la pila (ret 4). */
/* NOMBRE: (sin nombre) — case 4: FUN_00154270(); /* start the ident * / */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74;
extern uint8_t D_0040BC14[];

void fn_001545B0(uint32_t o)
{
    XB_COV(649);
    XB_SIN_ENT("fn_001545B0"); /* SINENT */
    uint32_t sp, l, r;
    float u, w;
    if (!U32(o, 0x5E4) || U32(o, 0x5EC)) return;
    sp = xb_pila_sp;
    l = xb_local(0x48);
    u = D_003B1A7C;
    w = D_003B1A80;
    F32(l, 0) = u;
    F32(l, 4) = u;
    F32(l, 8) = u;
    F32(l, 0x28) = u;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0x3C) = D_003B1A74;
    U32(l, 0x18) = U32(o, 0x5E8);
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    F32(l, 0x20) = w;
    F32(l, 0x24) = w;
    F32(l, 0x34) = 0.0f;
    U32(l, 0x40) = 0xFFFFFFFFu;
    F32(l, 0x1C) = F32(o, 0x628);
    U8(l, 0x45) = 0;
    U8(l, 0x44) = 0xD;
    U8(l, 0x46) = 1;
    r = fn_001CDDB0(XA(D_0040BC14), l);
    xb_local_fin(sp);
    U32(o, 0x5EC) = r;
    if (!r) return;
    U32(o, 0x618) |= 4;
    U8(r, 0x31) |= 0x10;
}
