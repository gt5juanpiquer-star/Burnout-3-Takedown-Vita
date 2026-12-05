/* 0x00243AF3 — floor() del CRT del XDK (envoltorio con manejo de errores _ctrlfp/_exception; el resultado va en ST0).
 * Escrita a mano: recibe el double por la pila (a_s0 = parte baja, a_s1 = parte alta) y devuelve el suelo en ST0 (float). */
/* NOMBRE: __floor_default [shipa-2:xbsymboldb] */
#include <math.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00243AF3(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6341);
    union { uint64_t u; double d; } v;
    v.u = (uint64_t)a_s0 | ((uint64_t)a_s1 << 32);
    return (float)floor(v.d);
}
