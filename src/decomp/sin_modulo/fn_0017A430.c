// @difftest args= ret=void globales=D_004A2254:ptr calls=fn_001AF150:edi,ebx,s0,s1,s2:pop:vobj virtuales=t1 minv=100 cases=3000
/* 0x0017A430 — registra cinco entradas de configuración "Boost Bar" en la tabla de o = D_004A2254 + 0x10:
 * "Minimum Boost Time (seconds)", "Minimum Boost Recovery Time (seconds)" (tipo 0, valores 0),
 * "Boost Bar sizes (Boost Units)", "Boost Earning Multiplier" y "Boost Rate (Boost Units per Second)"
 * (tipo 4, bit 0 de +0x1D, valor por defecto en +4 leído de D_003B1F1C / D_003A82F4).
 * Cada una: e = fn_001AF150(o, 0x3A3208, nombre, 0x3B077C, 0); se rellena, se encola (método 2), se
 * pregunta con 0x3A3208 (método 3) y, si responde 1, se envía (método 0); si no se libera
 * (+0x1E = 0) y se descuenta una (+8 de o). Convención: sin argumentos. D_004A2254 es un puntero
 * a un objeto cuyo subobjeto en +0x10 tiene la vtable. */
/* NOMBRE: CB3Burn__RegisterStaticVariables [shipa-2:community] — registrar FUN_0017A0F0). It writes the compiled defaults into the struct and || * **FUN_0017A0F0** registers the **5** `Boost Bar` params (0x3F72DC..0x3F7310). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

static void registra(uint32_t nombre, uint32_t vt, uint32_t src)
{
    uint32_t o = U32(0x004A2254, 0) + 0x10;
    uint32_t e = fn_001AF150(o, 0x003A3208, nombre, 0x003B077C, 0);
    if (src == 0) {
        U8(e, 0x1E) = 2;
        U32(e, 0) = vt;
        U8(e, 0x1C) = 0;
        F32(e, 8) = 0.0f;
        F32(e, 4) = 0.0f;
    } else {
        uint8_t d = U8(e, 0x1D);
        F32(e, 8) = 0.0f;
        d |= 1;
        U8(e, 0x1E) = 2;
        U32(e, 0) = vt;
        U8(e, 0x1C) = 4;
        F32(e, 4) = F32(src, 0);
        U8(e, 0x1D) = d;
    }
    XFNV(m1, U32(U32(o, 0), 8))(o, e);
    if ((uint8_t)XFNV(m1, U32(U32(o, 0), 0xC))(o, 0x003A3208) == 1) {
        XFNV(m1, U32(U32(o, 0), 0))(o, e);
        return;
    }
    U8(e, 0x1E) = 0;
    U32(o, 8) -= 1;
}

void fn_0017A430(void)
{
    XB_COV(739);
    XB_SIN_ENT("fn_0017A430"); /* SINENT */
    registra(0x003B075C, 0x003F76AC, 0);
    registra(0x003B0734, 0x003F76B0, 0);
    registra(0x003B0714, 0x003F76B4, 0x003B1F1C);
    registra(0x003B06F8, 0x003F76C4, 0x003A82F4);
    registra(0x003B06D4, 0x003F76D4, 0x003B1F1C);
}
