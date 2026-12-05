// @difftest args=eax:ptr,s0:ptr,s1:u32 ret=u8 calls=fn_00131B80:esi,edi,ebx|fn_00128A80:ebx,eax,ecx:ret0:esc0.64|fn_001302E0:eax,s0,s1:pop mascara=0:0
/* 0x00131CF0 — prepara el controlador o para el vehículo v: borra su estado (+0x14, +0x18, byte
 * +0x44, floats +0x9C/+0xCC/+0xFC/+0x12C), siembra su generador (+0 = 0xFD462907, +4 = 0x02B9D6F8),
 * enlaza v (+0x10) y su modelo (+0x18 = v+0x40) para fn_00131B80 (datos del modelo + 0x1060,
 * salida +0x28), copia la posición (fila 3) de las matrices de las piezas 2 y 3 (fn_00128A80, a
 * locales de la pila Xbox) en +0x50 y +0x60, vuelve a borrar +0x10, +0x18 y el byte +0x47 y termina
 * con fn_001302E0(o, v, x). Devuelve 1. Convención: o en EAX, v y x en la pila (ret 8); devuelve AL.
 * fn_00131B80 recibe los datos en ESI, o en EDI y la salida en EBX; fn_00128A80, o en EAX, la pieza
 * en ECX y la salida en EBX (la devuelve). */
/* NOMBRE: (sin nombre) — prepara el controlador o para el vehículo v: borra su estado (+0x14, +0x18, byte * +0x44, floats +0x9C/+0xCC/+0xFC/+0x12C), siembra su generador (+0 = 0xFD462907, +4 = 0x02B9D6F8), * enlaza v (+0x10) y su modelo (+0x18 = v+0x40) para fn_001 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00131CF0(uint32_t o, uint32_t v, uint32_t x)
{
    XB_COV(503);
    XB_SIN_ENT("fn_00131CF0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x80), r, k;
    U32(o, 0x18) = 0;
    U8(o, 0x44) = 0;
    U32(o, 0x14) = 0;
    F32(o, 0x9C) = 0.0f;
    F32(o, 0xCC) = 0.0f;
    F32(o, 0xFC) = 0.0f;
    F32(o, 0x12C) = 0.0f;
    U32(o, 4) = 0x02B9D6F8u;
    U32(o, 0) = 0xFD462907u;
    U32(o, 0x10) = v;
    U32(o, 0x18) = U32(v, 0x40);
    fn_00131B80(U32(v, 0x40) + 0x1060, o, o + 0x28);
    r = fn_00128A80(l, o, 2);
    for (k = 0; k < 4; k++) U32(o, 0x50 + k * 4) = U32(r, 0x30 + k * 4);
    r = fn_00128A80(l + 0x40, o, 3);
    for (k = 0; k < 4; k++) U32(o, 0x60 + k * 4) = U32(r, 0x30 + k * 4);
    U32(o, 0x10) = 0;
    U32(o, 0x18) = 0;
    U8(o, 0x47) = 0;
    fn_001302E0(o, v, x);
    xb_local_fin(sp);
    return 1;
}
