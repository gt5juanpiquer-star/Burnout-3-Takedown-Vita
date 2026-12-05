/* boot_shims_dsound.c — GENERADO por tools/decomp/gen_dsound_shims.py: HLE de DirectSound. Los puntos de entrada de la biblioteca
 * (0x2F0000-0x300000) que llama el juego se anotan (ds_traza) y devuelven 0 (éxito) sin tocar el hardware (APU/AC97). Ver docs/decomp/dsound_entradas.json. */
#include <stdint.h>
uint32_t ds_traza(uint32_t dir, uint32_t n, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

uint32_t fn_002F45A1(uint32_t a0) { return ds_traza(0x2F45A1, 1, a0, 0, 0, 0, 0, 0); }    /* ret 0x4 */
uint32_t fn_002F45B7(uint32_t a0) { return ds_traza(0x2F45B7, 1, a0, 0, 0, 0, 0, 0); }    /* ret 0x4 */
uint32_t fn_002F45CD(void) { return ds_traza(0x2F45CD, 0, 0, 0, 0, 0, 0, 0); }    /* ret 0x0 */
uint32_t fn_002F58A0(uint32_t a0, uint32_t a1) { return ds_traza(0x2F58A0, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F58BC(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) { return ds_traza(0x2F58BC, 5, a0, a1, a2, a3, a4, 0); }    /* ret 0x14 */
uint32_t fn_002F58E3(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) { return ds_traza(0x2F58E3, 5, a0, a1, a2, a3, a4, 0); }    /* ret 0x14 */
uint32_t fn_002F590A(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) { return ds_traza(0x2F590A, 6, a0, a1, a2, a3, a4, a5); }    /* ret 0x18 */
uint32_t fn_002F5934(uint32_t a0) { return ds_traza(0x2F5934, 1, a0, 0, 0, 0, 0, 0); }    /* ret 0x4 */
uint32_t fn_002F594C(uint32_t a0, uint32_t a1) { return ds_traza(0x2F594C, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F5968(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F5968, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F5988(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F5988, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F59C0(uint32_t a0, uint32_t a1) { return ds_traza(0x2F59C0, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F59DC(uint32_t a0, uint32_t a1) { return ds_traza(0x2F59DC, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F59F8(uint32_t a0, uint32_t a1) { return ds_traza(0x2F59F8, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F5A14(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) { return ds_traza(0x2F5A14, 4, a0, a1, a2, a3, 0, 0); }    /* ret 0x10 */
uint32_t fn_002F5A50(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) { return ds_traza(0x2F5A50, 4, a0, a1, a2, a3, 0, 0); }    /* ret 0x10 */
uint32_t fn_002F5A74(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F5A74, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F5A94(uint32_t a0, uint32_t a1) { return ds_traza(0x2F5A94, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F5AB0(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F5AB0, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F5AD0(uint32_t a0, uint32_t a1) { return ds_traza(0x2F5AD0, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F5AEC(uint32_t a0, uint32_t a1) { return ds_traza(0x2F5AEC, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F5AF1(uint32_t a0, uint32_t a1) { return ds_traza(0x2F5AF1, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F5AF6(uint32_t a0, uint32_t a1) { return ds_traza(0x2F5AF6, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F5AFB(uint32_t a0, uint32_t a1) { return ds_traza(0x2F5AFB, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F5B00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) { return ds_traza(0x2F5B00, 4, a0, a1, a2, a3, 0, 0); }    /* ret 0x10 */
uint32_t fn_002F5B18(void) { return ds_traza(0x2F5B18, 0, 0, 0, 0, 0, 0, 0); }    /* ret 0x0 */
uint32_t fn_002F63D8(uint32_t a0, uint32_t a1) { return ds_traza(0x2F63D8, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F63F4(uint32_t a0, uint32_t a1) { return ds_traza(0x2F63F4, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F6410(uint32_t a0, uint32_t a1) { return ds_traza(0x2F6410, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F642C(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F642C, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F644C(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) { return ds_traza(0x2F644C, 4, a0, a1, a2, a3, 0, 0); }    /* ret 0x10 */
uint32_t fn_002F6470(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F6470, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F6490(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F6490, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F64B0(uint32_t a0, uint32_t a1) { return ds_traza(0x2F64B0, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F6AD4(uint32_t a0, uint32_t a1) { return ds_traza(0x2F6AD4, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F6AF0(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F6AF0, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F6B10(uint32_t a0, uint32_t a1) { return ds_traza(0x2F6B10, 2, a0, a1, 0, 0, 0, 0); }    /* ret 0x8 */
uint32_t fn_002F6FD0(uint32_t a0) { return ds_traza(0x2F6FD0, 1, a0, 0, 0, 0, 0, 0); }    /* ret 0x4 */
uint32_t fn_002F74EC(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F74EC, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F7510(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F7510, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F7534(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7) { return ds_traza(0x2F7534, 8, a0, a1, a2, a3, a4, a5); }    /* ret 0x20 */
uint32_t fn_002F757E(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) { return ds_traza(0x2F757E, 5, a0, a1, a2, a3, a4, 0); }    /* ret 0x14 */
uint32_t fn_002F75B3(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F75B3, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
uint32_t fn_002F75D7(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) { return ds_traza(0x2F75D7, 5, a0, a1, a2, a3, a4, 0); }    /* ret 0x14 */
uint32_t fn_002F760C(uint32_t a0, uint32_t a1, uint32_t a2) { return ds_traza(0x2F760C, 3, a0, a1, a2, 0, 0, 0); }    /* ret 0xC */
