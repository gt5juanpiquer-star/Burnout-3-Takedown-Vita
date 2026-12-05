// @difftest args=esi:ptr ret=void calls=fn_00153140:s0:pop
/* 0x00153E40 — inicia el estado de guardado del perfil o: borra +0x5EC, +0x5E8, +0x5E4, +0x5E0,
 * +0x618, +0x600, +0x5F8, +0x568 y los bytes +0x614 y +0x62C; +0x604 = −1, +0x5F0 = 1 y los bytes
 * +0x62E y +0x630 = 1; lo reinicia (fn_00153140(o): el original le pasa o reutilizando el ESI que
 * guardó en la pila), llena +0x5AC con 0, 1, …, 0x25, copia los cuatro floats de D_003ECD08 (cada
 * 8 bytes) a D_003ECCF8 y borra +0x620 y +0x628. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — > (`FUN_00153B00`, §4.2), walks it modulo `0x26`, and partitions the bank into || - **Constructor `FUN_00153B00`** fills it with the identity `0,1,…,0x25`: */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003ECD08, D_003ECD10, D_003ECD18, D_003ECD20;
extern float D_003ECCF8, D_003ECCFC, D_003ECD00, D_003ECD04;

void fn_00153E40(uint32_t o)
{
    XB_COV(644);
    XB_SIN_ENT("fn_00153E40"); /* SINENT */
    uint32_t i;
    U32(o, 0x5EC) = 0;
    U32(o, 0x5E8) = 0;
    U32(o, 0x5E4) = 0;
    U32(o, 0x5E0) = 0;
    U32(o, 0x618) = 0;
    U32(o, 0x600) = 0;
    U32(o, 0x604) = 0xFFFFFFFFu;
    U32(o, 0x5F8) = 0;
    U32(o, 0x5F0) = 1;
    U8(o, 0x614) = 0;
    U8(o, 0x62C) = 0;
    U8(o, 0x62E) = 1;
    U32(o, 0x568) = 0;
    U8(o, 0x630) = 1;
    fn_00153140(o);
    for (i = 0; i < 0x26; i++) U8(o, 0x5AC + i) = (uint8_t)i;
    D_003ECCF8 = D_003ECD08;
    D_003ECCFC = D_003ECD10;
    D_003ECD00 = D_003ECD18;
    D_003ECD04 = D_003ECD20;
    F32(o, 0x620) = 0.0f;
    F32(o, 0x628) = 0.0f;
}
