// @difftest args=s0:ptr,s1:ptr ret=u32 calls=fn_00243F80:s0,s1|fn_001B35B0:eax|fn_001B3740:esi,s0,s1:pop
/* 0x001B37B0 — abre un fichero dada su ruta y cadena de modo: calcula la máscara de modo
 * comprobando la presencia de patrones con fn_00243F80 (0x003B16A0 → 1, 0x003B169C → |= 6,
 * 0x003B1698 → |= 0xA, 0x003B1694 → |= 3, 0x003B1690 → |= 0x10); obtiene el grupo o sistema
 * de ficheros de la ruta con fn_001B35B0(path) y, si existe, abre el recurso mediante
 * fn_001B3740(fs, path, modo); si no existe devuelve 0.
 * Convención: cdecl, path en [esp+4] (s0), mode en [esp+8] (s1); devuelve U32 en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"


uint32_t fn_001B37B0(uint32_t path, uint32_t mode)
{
    uint32_t m = 0;
    if (fn_00243F80(mode, 0x003B16A0)) m = 1;
    if (fn_00243F80(mode, 0x003B169C)) m |= 6;
    if (fn_00243F80(mode, 0x003B1698)) m |= 0xA;
    if (fn_00243F80(mode, 0x003B1694)) m |= 3;
    if (fn_00243F80(mode, 0x003B1690)) m |= 0x10;

    uint32_t fs = fn_001B35B0(path);
    if (!fs) return 0;

    return fn_001B3740(fs, path, m);
}
