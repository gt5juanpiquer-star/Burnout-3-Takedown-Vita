// @difftest args=s0:u32 ret=u32 globales=D_0041D114:idx2 calls=fn_00243F80:s0,s1|fn_001B93F0:s0:ptr|fn_00220C80:s0|fn_00215080:ecx,s0|fn_0031B323:s0:pop|fn_00215CC0:s0,s1
/* 0x00215580 — inicializa el subsistema global en 0x0041D114: comprueba la cadena s0_0 (por
 * defecto 0x00383480 si es nula; si fn_00243F80 con 0x003703A8 no da cero pasa a 0x0037039C); si el
 * objeto ya existe (0x0041D114 != 0) falla con -1; reserva 0x7AC bytes (fn_001B93F0), los limpia a
 * cero y configura el módulo (fn_00220C80(2), +0x7A4 = 1, fn_00243F80, fn_00215080, fn_0031B323(0),
 * +0x770 = 1, +8 = -1, +0xC = 1, fn_00215CC0(0x00215370, esi)) y guarda el objeto en 0x0041D114.
 * Convención: s0_0 en la pila (cdecl, ret). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00215580(uint32_t s0_0)
{
    uint32_t esi;
    uint32_t i;
    uint32_t r;

    esi = U32(0x0041D114, 0);
    if (!s0_0) {
        s0_0 = 0x00383480;
    }
    if (fn_00243F80(s0_0, 0x003703A8)) {
        s0_0 = 0x0037039C;
    }
    if (esi) {
        return 0xFFFFFFFFu;
    }
    esi = fn_001B93F0(0x7AC);
    if (!esi) {
        return 0xFFFFFFFEu;
    }
    for (i = 0; i < 0x7AC; i += 4) {
        U32(esi, i) = 0;
    }
    fn_00220C80(2);
    U8(esi, 0x7A4) = 1;
    r = fn_00243F80(s0_0, 0x0037039C);
    if (fn_00215080(r != 0, esi)) {
        return 0xFFFFFFFDu;
    }
    fn_0031B323(0);
    U32(esi, 0x770) = 1;
    U32(esi, 8) = 0xFFFFFFFFu;
    U32(esi, 0xC) = 1;
    fn_00215CC0(0x00215370, esi);
    U32(0x0041D114, 0) = esi;
    return 0;
}
