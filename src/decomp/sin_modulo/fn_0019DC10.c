// @difftest args=ebx:ptr,s0:u32,s1:u32 ret=u8 calls=fn_00157930:ecx,s0,s1:pop:ret4|fn_00157830:eax,s0,s1:pop:cad0.12|fn_001B3740:esi,s0,s1:pop:lee1.25 mascara=fn_00157830.0:0,fn_001B3740.1:0 globales=D_004D5730:u32,D_004AF15C:u32 campos=a0+0xF0:idx3,a0+0x4:idx2,a0+0x0:idx2 cases=3000
/* 0x0019DC10 — abre el fichero de datos en streaming de la pista (a, b) para el cargador o: fija los
 * tamaños de sus colas (+0xE8/+0xEC: 0x13/0x23 con el modo D_004D4B58 en D_004D5730, si no 0xA/0x12).
 * En los estados 1 y 0x18 guarda la pista en +8/+0xC y pasa al 2. En el 2, si está activo (byte +4) y
 * aún no tiene fichero (+0), compone la ruta en un búfer de pila de 256 bytes: la carpeta de la pista
 * (fn_00157830 con la entrada de D_004D37C8 que da fn_00157930(D_004D33C0, pista)) + "streamed.dat"
 * (D_003B14B0), y la abre con fn_001B3740(D_004AF15C, ruta, 0x11) en +0; si falla devuelve 0.
 * Si no, deja el estado 2 y devuelve 1. Convención: o en EBX, a y b en la pila (stdcall, ret 8);
 * devuelve AL. (La dirección del búfer no se compara; su contenido sí, con lee.) */
/* NOMBRE: (sin nombre) — abre el fichero de datos en streaming de la pista (a, b) para el cargador o: fija los * tamaños de sus colas (+0xE8/+0xEC: 0x13/0x23 con el modo D_004D4B58 en D_004D5730, si no 0xA/0x12). * En los estados 1 y 0x18 guarda la pista en +8/+0xC */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004D5730, D_004AF15C;

uint8_t fn_0019DC10(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(866);
    XB_SIN_ENT("fn_0019DC10"); /* SINENT */
    uint32_t st, sp, buf, e, i, r;
    int32_t k;
    if (D_004D5730 == 0x004D4B58u) {
        U32(o, 0xE8) = 0x13;
        U32(o, 0xEC) = 0x23;
    } else {
        U32(o, 0xE8) = 0xA;
        U32(o, 0xEC) = 0x12;
    }
    st = U32(o, 0xF0);
    if (st == 1 || st == 0x18) {
        U32(o, 8) = a;
        U32(o, 0xC) = b;
        U32(o, 0xF0) = 2;
    } else if (st != 2) return 1;
    if (!U8(o, 4) || U32(o, 0)) {
        U32(o, 0xF0) = 2;
        return 1;
    }
    sp = xb_pila_sp;
    buf = xb_local(0x100);
    k = fn_00157930(0x004D33C0u, U32(o, 8), U32(o, 0xC));
    fn_00157830(buf, U32(0x004D37C8u + (uint32_t)k * 8, 0), U32(0x004D37CCu + (uint32_t)k * 8, 0));
    for (e = buf; U8(e, 0); e++) {}
    for (i = 0; i < 13; i++) U8(e, i) = U8(0x003B14B0u, i);
    r = fn_001B3740(D_004AF15C, buf, 0x11);
    xb_local_fin(sp);
    U32(o, 0) = r;
    if (!r) return 0;
    U32(o, 0xF0) = 2;
    return 1;
}
