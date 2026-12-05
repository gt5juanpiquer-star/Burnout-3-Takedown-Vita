// @difftest ret=u32 calls=fn_001D2AFE::ret12|fn_001D2B2B::ret3
/* 0x001B6000 — idioma del juego según la consola: XGetLanguage (fn_001D2AFE); el 1 (inglés) vale 1
 * solo si XGetGameRegion (fn_001D2B2B) es 1 (Norteamérica) y 0 si no; del 2 al 9 se devuelve tal
 * cual y cualquier otro valor da 0 (switch con tabla de saltos en 0x001B6054).
 * Convención: sin argumentos; devuelve EAX. */
/* NOMBRE: (sin nombre) — idioma del juego según la consola: XGetLanguage (fn_001D2AFE); el 1 (inglés) vale 1 * solo si XGetGameRegion (fn_001D2B2B) es 1 (Norteamérica) y 0 si no; del 2 al 9 se devuelve tal * cual y cualquier otro valor da 0 (switch con tabla de sal */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B6000(void)
{
    XB_COV(1022);
    XB_SIN_ENT("fn_001B6000"); /* SINENT */
    uint32_t l = fn_001D2AFE();
    if (l - 1 > 8) return 0;
    if (l == 1) return fn_001D2B2B() == 1;
    return l;
}
