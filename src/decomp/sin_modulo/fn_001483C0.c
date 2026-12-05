// @difftest args=s0:ptr ret=void calls=fn_001466A0:ebx,esi:u64|fn_001CA210:eax,ebx,s0:pop|fn_001CD540:eax|fn_001CDC90:esi,edi mascara=fn_001466A0.0:0xFF,fn_001CA210.1:0,fn_001CD540.0:0,fn_001CDC90.1:0 globales=D_00410054:s32 campos=a0+0x120:idx7
/* 0x001483C0 — arranca la voz de sirena/claxon del coche o: solo si tiene el bit 3 de +0x114, su
 * +0xE8 no es igual a D_003B1AA0 (ucomiss; con NaN, sí sigue), D_00410054 < 2 y su tipo +0x120 es
 * 1–5 (tabla de salto 0x001484C8: 1–3 → variante 1, 4–5 → variante 0). Obtiene la clave del sonido
 * (fn_001466A0 con el banco D_0040FF80, EDX:EAX, a un local de la pila Xbox), busca sus datos en el
 * almacén D_0040BBC4 (fn_001CA210, en +0xD4), prepara una petición en otro local (fn_001CD540;
 * posición +0xB0, datos, +0x1C = 0, D_0041002C en +0x38, bucle, tipo 9), borra +0xD8 y la lanza en
 * D_0040BC14 (fn_001CDC90, voz en +0xC8). Convención: o en la pila (ret 4); fn_001466A0 recibe la
 * variante en BL y el banco en ESI. */
/* NOMBRE: (sin nombre) — arranca la voz de sirena/claxon del coche o: solo si tiene el bit 3 de +0x114, su * +0xE8 no es igual a D_003B1AA0 (ucomiss; con NaN, sí sigue), D_00410054 < 2 y su tipo +0x120 es * 1–5 (tabla de salto 0x001484C8: 1–3 → variante 1, 4–5 → va */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1AA0, D_0041002C;
extern int32_t D_00410054;
extern uint8_t D_0040FF80[], D_0040BBC4[], D_0040BC14[];

void fn_001483C0(uint32_t o)
{
    XB_COV(571);
    XB_SIN_ENT("fn_001483C0"); /* SINENT */
    uint32_t sp, k, l, e;
    uint8_t var;
    uint64_t c;
    float x;
    if (!(U8(o, 0x114) & 8)) return;
    x = F32(o, 0xE8);
    if (x == D_003B1AA0) return;
    if (D_00410054 >= 2) return;
    e = U32(o, 0x120) - 1;
    if (e > 4) return;
    var = e < 3 ? 1 : 0;
    sp = xb_pila_sp;
    k = xb_local(0x50);
    l = k + 8;
    c = fn_001466A0(var, XA(D_0040FF80));
    U32(k, 0) = (uint32_t)c;
    U32(k, 4) = (uint32_t)(c >> 32);
    U32(o, 0xD4) = fn_001CA210(XA(D_0040BBC4), k, 0);
    fn_001CD540(l);
    F32(l, 0) = F32(o, 0xB0);
    F32(l, 0x38) = D_0041002C;
    F32(l, 4) = F32(o, 0xB4);
    F32(l, 8) = F32(o, 0xB8);
    U32(l, 0x18) = U32(o, 0xD4);
    F32(l, 0x1C) = 0.0f;
    U8(l, 0x45) = 1;
    U8(l, 0x44) = 9;
    F32(o, 0xD8) = 0.0f;
    U32(o, 0xC8) = fn_001CDC90(XA(D_0040BC14), l);
    xb_local_fin(sp);
}
