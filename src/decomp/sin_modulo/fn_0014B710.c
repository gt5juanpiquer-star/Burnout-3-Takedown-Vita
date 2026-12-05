// @difftest args=esi:ptr ret=void calls=fn_0014AA50:eax globales=D_003EC7FC:u32
/* 0x0014B710 — reinicia un objeto (esi): pone a cero contadores y banderas, carga los valores
 * por defecto en floats (+0x528..+0x574, +0x834..+0x83c), llama a fn_0014AA50 (objeto en EAX),
 * marca +0 = 1 y, si el global 0x3EC7FC vale -1, lo pone a 0.
 * Convención: objeto en ESI (registro oculto); se pasa también en EAX al llamado. */
/* NOMBRE: (sin nombre) — `FUN_0014B3D0` initialises the manager's three stream volumes: */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0014B710(uint32_t esi)
{
    XB_COV(583);
    XB_SIN_ENT("fn_0014B710"); /* SINENT */
    F32(esi, 0x7c4) = 0.0f;
    F32(esi, 0x7c8) = 0.0f;
    U8(esi, 0x8c5) = 0;
    U8(esi, 0x8c6) = 0;
    U8(esi, 0x8c7) = 0;
    U8(esi, 0x8cb) = 0;
    U8(esi, 0x8cc) = 0;
    U8(esi, 0x8cd) = 0;
    U8(esi, 0x8c3) = 0;
    U8(esi, 0x8c4) = 0;
    U8(esi, 0x8ce) = 0;
    U8(esi, 0x8cf) = 0;
    U32(esi, 0x514) = 0;
    U32(esi, 0x518) = 0;
    U32(esi, 0x30) = 0;
    U32(esi, 0x34) = 0;
    U32(esi, 0x70) = 0;
    U32(esi, 0x74) = 0;
    U32(esi, 0xb0) = 0;
    U32(esi, 0xb4) = 0;
    U32(esi, 0xf0) = 0;
    U32(esi, 0xf4) = 0;
    U32(esi, 0x130) = 0;
    U32(esi, 0x134) = 0;
    U32(esi, 0x170) = 0;
    U32(esi, 0x174) = 0;
    F32(esi, 0x52c) = F32(0x003b1c68, 0);
    F32(esi, 0x53c) = F32(0x003b1a74, 0);
    F32(esi, 0x534) = F32(0x003a3110, 0);
    F32(esi, 0x544) = F32(0x003b20f4, 0);
    F32(esi, 0x54c) = F32(0x003b1b28, 0);
    F32(esi, 0x55c) = F32(0x003a6d74, 0);
    F32(esi, 0x550) = F32(0x003b1aac, 0);
    F32(esi, 0x554) = F32(0x003b1a4c, 0);
    F32(esi, 0x56c) = F32(0x003b1a4c, 0);
    F32(esi, 0x574) = F32(0x003b1a4c, 0);
    F32(esi, 0x528) = F32(0x003b1a78, 0);
    F32(esi, 0x538) = F32(0x003a7d10, 0);
    F32(esi, 0x570) = F32(0x003b1a4c, 0);
    F32(esi, 0x834) = F32(0x003b1a4c, 0);
    F32(esi, 0x530) = F32(0x003b1a48, 0);
    F32(esi, 0x540) = F32(0x003b1a50, 0);
    F32(esi, 0x838) = F32(0x0039cfc0, 0);
    F32(esi, 0x564) = 0.0f;
    F32(esi, 0x548) = F32(0x003a6d80, 0);
    F32(esi, 0x558) = F32(0x003b1a44, 0);
    F32(esi, 0x560) = 0.0f;
    F32(esi, 0x568) = F32(0x003a6d80, 0);
    F32(esi, 0x83c) = F32(0x003ec7f4, 0);
    U32(esi, 0x884) = 0;
    U8(esi, 0x8dc) = 0;
    U32(esi, 0x888) = 0;
    U8(esi, 0x8e2) = 0;
    U8(esi, 0x8e3) = 0;
    U32(esi, 0x87c) = 0;
    fn_0014AA50(esi);
    U8(esi, 0x8d8) = 0;
    U8(esi, 0x93e) = 0;
    U32(esi, 0) = 1;
    if (U32(0x003ec7fc, 0) == 0xFFFFFFFFu) U32(0x003ec7fc, 0) = 0;
}
