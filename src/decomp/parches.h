#ifndef DECOMP_PARCHES_H
#define DECOMP_PARCHES_H
#include <stdint.h>
/* Parches de opciones (tools/decomp/aplicar_parches.py, datos de Takedawn MIT: docs/referencia_takedawn/). Cada sitio del código elevado envuelve una lectura con xb_pXX(id, valor_original): si la opción está
 * en su valor original devuelve el valor tal cual. Las opciones se leen de ux0:data/burnout3/config.ini (src/platform/vita/boot_opciones.c). */
uint32_t xb_pu32(int id, uint32_t v);
uint8_t xb_pu8(int id, uint8_t v);
float xb_pf(int id, float v);
#endif
