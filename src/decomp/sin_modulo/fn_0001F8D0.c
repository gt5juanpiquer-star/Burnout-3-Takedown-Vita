// @difftest args= ret=void globales=D_004A2254:vobj calls=fn_001AF150:edi,ebx,s0,s1,s2:pop:vobj|fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,eax:pop virtuales=t1 minv=100 cases=2000 min=100
/* 0x0001F8D0 — registra las opciones de vibración del coche (Rumble_Car_*) en la base de valores
 * (objeto [0x4A2254] + 0x10). Por cada tipo de sacudida crea una entrada con fn_001AF150 (nombre,
 * global de texto), la rellena (+0x1E = 1, vtable propia, +0x1C = 0, +8 = 0, +4 = 0), la encola
 * (método 2), pregunta con [0x3C87D0] (método 3): si responde 1 la envía (método 0); si no, la
 * deja libre (+0x1E = 0) y descuenta una (+8 de o). Después da de alta varios mensajes con
 * fn_001AF1C0 (id, [0x3C87D0], x = y = 0, tipo 0, a, b, c = 0).
 * Convención: sin argumentos. */
/* NOMBRE: CB3RumbleAttribs__RegisterStaticVariables [shipa-2:community] — registra las opciones de vibración del coche (Rumble_Car_*) en la base de valores * (objeto [0x4A2254] + 0x10). Por cada tipo de sacudida crea una entrada con fn_001AF150 (nombre, * global de texto), la rellena (+0x1E = 1, vtable propia, +0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

static void blk(uint32_t nombre, uint32_t glob, uint32_t vt)
{
    uint32_t b = U32(glob, 0);
    uint32_t x = U32(0x003C87D0, 0);
    uint32_t o = U32(0x004A2254, 0) + 0x10;
    uint32_t e = fn_001AF150(o, x, nombre, b, 0);
    U8(e, 0x1E) = 1;
    U32(e, 0) = vt;
    U8(e, 0x1C) = 0;
    U32(e, 8) = 0;
    U32(e, 4) = 0;
    XFNV(m1, U32(U32(o, 0), 8))(o, e);
    if ((uint8_t)XFNV(m1, U32(U32(o, 0), 0xC))(o, x) == 1) {
        XFNV(m1, U32(U32(o, 0), 0))(o, e);
    } else {
        U8(e, 0x1E) = 0;
        U32(o, 8) -= 1;
    }
}

static void msg(uint32_t id, uint32_t a, uint32_t glob)
{
    uint32_t d = U32(0x003C87D0, 0);
    uint32_t o = U32(0x004A2254, 0) + 0x10;
    uint32_t b = U32(glob, 0);
    fn_001AF1C0(o, id, d, 0.0f, 0.0f, 0, a, b, 0);
}

void fn_0001F8D0(void)
{
    XB_COV(122);
    XB_SIN_ENT("fn_0001F8D0"); /* SINENT */
    blk(0x003AAFE8, 0x003C87A4, 0x003C87D4);
    msg(0x003C87D8, 0x003AAFC8, 0x003C87A4);
    msg(0x003C87DC, 0x003AAFB4, 0x003C87A4);
    msg(0x003C87E0, 0x003AAFA0, 0x003C87A4);
    msg(0x003C87E4, 0x003AAF74, 0x003C87A8);
    msg(0x003C87E8, 0x003AAF44, 0x003C87A8);

    blk(0x003AAF1C, 0x003C87AC, 0x003C87EC);
    msg(0x003C87F0, 0x003AAEFC, 0x003C87AC);
    msg(0x003C87F4, 0x003AAEE8, 0x003C87AC);
    msg(0x003C87F8, 0x003AAED4, 0x003C87AC);

    blk(0x003AAEB0, 0x003C87B0, 0x004A2060);
    msg(0x003C87FC, 0x003AAE90, 0x003C87B0);
    msg(0x003C8800, 0x003AAE7C, 0x003C87B0);
    msg(0x004A2064, 0x003AAE68, 0x003C87B0);
    msg(0x003C8804, 0x003AAE48, 0x003C87B4);
    msg(0x003C8808, 0x003AAE28, 0x003C87B4);
    msg(0x003C880C, 0x003AAE00, 0x003C87B4);
    msg(0x003C8810, 0x003AADDC, 0x003C87B4);

    blk(0x003AADB8, 0x003C87B8, 0x004A2068);
    msg(0x003C8814, 0x003AAD90, 0x003C87B8);
    msg(0x003C8818, 0x003AAD78, 0x003C87B8);
    msg(0x004A206C, 0x003AAD60, 0x003C87B8);

    blk(0x003AAD3C, 0x003C87BC, 0x003C881C);
    msg(0x003C8820, 0x003AAD1C, 0x003C87BC);
    msg(0x003C8824, 0x003AAD08, 0x003C87BC);
    msg(0x003C8828, 0x003AACF4, 0x003C87BC);

    blk(0x003AACCC, 0x003C87C0, 0x004A2070);
    msg(0x003C882C, 0x003AACA8, 0x003C87C0);
    msg(0x003C8830, 0x003AAC8C, 0x003C87C0);
    msg(0x004A2074, 0x003AAC70, 0x003C87C0);

    blk(0x003AAC44, 0x003C87C4, 0x004A2078);
    msg(0x003C8834, 0x003AAC1C, 0x003C87C4);
    msg(0x003C8838, 0x003AABFC, 0x003C87C4);
    msg(0x004A207C, 0x003AABDC, 0x003C87C4);

    blk(0x003AABAC, 0x003C87C4, 0x004A2080);
    msg(0x003C883C, 0x003AAB7C, 0x003C87C4);
    msg(0x003C8840, 0x003AAB58, 0x003C87C4);
    msg(0x004A2084, 0x003AAB34, 0x003C87C4);

    blk(0x003AAB08, 0x003C87C8, 0x004A2088);
    msg(0x003C8844, 0x003AAAE0, 0x003C87C8);
    msg(0x003C8848, 0x003AAAC4, 0x003C87C8);
    msg(0x004A208C, 0x003AAAA8, 0x003C87C8);

    blk(0x003AAA74, 0x003C87C8, 0x003C884C);
    msg(0x003C8850, 0x003AAA44, 0x003C87C8);
    msg(0x003C8854, 0x003AAA20, 0x003C87C8);
    msg(0x004A2090, 0x003AA9FC, 0x003C87C8);

    msg(0x003C8858, 0x003AA9E4, 0x003C87CC);
}
