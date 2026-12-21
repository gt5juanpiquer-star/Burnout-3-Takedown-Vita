/* xkernel.h — núcleo de la Xbox (xboxkrnl.exe) emulado para el arranque del juego original.
 * Las importaciones del XBE son ordinales (thunks 0x80000000|n): el código elevado las llama por XFN y la
 * búsqueda (xb_fn_ausente) llega aquí. xk_resolver devuelve la implementación o un tope que anota la llamada. */
#ifndef XKERNEL_H
#define XKERNEL_H

#include <stdint.h>

typedef struct { unsigned ord; const char *nombre; void *impl; void *tope; void *traza; } xk_entrada;
extern const xk_entrada xk_tabla[];
extern const unsigned xk_tabla_n;

void *xk_resolver(unsigned ord);
uint32_t xk_stub_log(unsigned ord, const char *nombre);
int xk_bandera(const char *ruta);              /* (19-dic) existe el fichero (caché del hilo «banderas», 300 ms) */
int xk_bandera_consumir(const char *ruta);     /* si existe, lo borra y devuelve 1 */
void xk_traza_llamada(unsigned ord, const char *nombre, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t r, uint32_t e, uint32_t f);
/* registro de mensajes del arranque (lo define boot_main.c) */
void boot_log(const char *fmt, ...);

#endif
