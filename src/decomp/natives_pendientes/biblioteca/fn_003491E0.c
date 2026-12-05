// @difftest args=ecx:ptr,s0:u32 ret=s32 globales=D_0036BC90:vfn calls=fn_00342A09:ecx,s0:pop|fn_003492A5:ecx,s0:pop
/* 0x003491E0 — Inicialización de objeto: invoca fn_00342A09 con el parámetro de la pila; si
 * devuelve un error (< 0), retorna dicho código. En caso de éxito, inicializa el búfer llamando a
 * fn_003492A5(o, 0x8000), ejecuta la función indirecta en D_0036BC90 pasando (o + 0x278, 0x003491D4, o),
 * asigna en +0x29C el puntero a +0x2A0, inicializa el descriptor en +0x8A0 (+0 = 0, +8 = 0xFFFFFFFF,
 * +0xC = 0x00348CAB) y retorna 0.
 * Convención: thiscall (ECX: objeto), argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_0036BC90_t)(uint32_t, uint32_t, uint32_t);

int32_t fn_003491E0(uint32_t o, uint32_t a1)
{
    int32_t ret = fn_00342A09(o, a1);
    if (ret < 0) {
        return ret;
    }

    fn_003492A5(o, 0x8000);
    XFN(fn_0036BC90_t, U32(0x0036BC90, 0))(o + 0x278, 0x003491D4, o);

    U32(o, 0x29C) = o + 0x2A0;

    uint32_t a = o + 0x8A0;
    U32(a, 0) = 0;
    U32(a, 8) = 0xFFFFFFFF;
    U32(a, 0xC) = 0x00348CAB;

    return 0;
}
