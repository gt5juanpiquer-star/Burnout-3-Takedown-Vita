// @difftest args=ebx:ptr,esi:ptr,s0:u32,s1:u32,s2:ptr,s3:u8,s4:u8 ret=void calls=fn_001AF060:edi,s0,s1:cad0.13|fn_00244010:s0,s1,s2|fn_002435C5:s0,s1,s2,s3,s4,s5 mascara=fn_001AF060.0:0,fn_00244010.0:0,fn_00244010.1:0,fn_002435C5.2:0 globales=D_0045BD7C:idx4
/* 0x001553F0 — texto de un mensaje de la partida (a, b) en buf: compone en un local (pila Xbox)
 * el nombre corto de la partida (D_003AE534 más los caracteres 0-1, 3-4 y 6-7 de su nombre —el 7
 * cambiado por '1'— con strncat y los separadores D_003AE530/D_003AE52C/D_003AE530) y escribe en buf
 * con el formato D_003AF564, ese nombre, el estado del disco D_003ECCC8[D_0045BD7C], D_003ECCB4 y
 * D_003ECCB8. Devuelve el tramo del texto en *ini/*fin: (0x16, 0x1E) con v y w, (0x1E, 0x26) con v
 * sin w y (0, 0x16) sin v. Convención: ini en EBX, fin en ESI, a, b, buf, v y w en la pila (ret
 * 0x14). */
/* NOMBRE: (sin nombre) — - **Per-track race banks**: built by `FUN_001550B0` (§2.1) as || > three ranges that sum to exactly 38 (`FUN_001550B0`, §2.1). The disc's entry */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003AE534, D_003AE538, D_003ECCB4, D_003ECCB8, D_0045BD7C;
extern uint16_t D_003AE530, D_003AE52C;
extern uint8_t D_003AF564[], D_003ECCC8[];

static uint32_t fin_cadena(uint32_t s)
{
    uint32_t p = s - 1;
    do p++; while (U8(p, 0));
    return p;
}

void fn_001553F0(uint32_t ini, uint32_t fin, uint32_t a, uint32_t b, uint32_t buf, uint32_t v, uint32_t w)
{
    XB_COV(658);
    XB_SIN_ENT("fn_001553F0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x30), n = l, t = l + 0x10;
    U32(t, 0) = D_003AE534;
    U32(t, 4) = D_003AE538;
    fn_001AF060(n, a, b);
    fn_00244010(t, n, 2);
    U16(fin_cadena(t), 0) = D_003AE530;
    fn_00244010(t, n + 3, 2);
    U16(fin_cadena(t), 0) = D_003AE52C;
    U8(n, 7) = 0x31;
    fn_00244010(t, n + 6, 2);
    U16(fin_cadena(t), 0) = D_003AE530;
    fn_002435C5(buf, XA(D_003AF564), t, U32(XA(D_003ECCC8), D_0045BD7C * 4), D_003ECCB4, D_003ECCB8);
    xb_local_fin(sp);
    if ((uint8_t)v) {
        if ((uint8_t)w) {
            U32(ini, 0) = 0x16;
            U32(fin, 0) = 0x1E;
        } else {
            U32(ini, 0) = 0x1E;
            U32(fin, 0) = 0x26;
        }
        return;
    }
    U32(ini, 0) = 0;
    U32(fin, 0) = 0x16;
}
