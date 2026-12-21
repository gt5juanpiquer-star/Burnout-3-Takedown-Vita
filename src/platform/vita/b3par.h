/* b3par.h — tareas del juego en varios núcleos (b3par.c) */
#ifndef B3PAR_H
#define B3PAR_H
#include <stdint.h>
typedef void (*par_fn_t)(uint32_t arg);
/* Ejecuta fn(args[0..n-1]) repartido entre el hilo del juego y los trabajadores; vuelve cuando están todas hechas. */
void par_ejecutar(par_fn_t fn, const uint32_t *args, int n);
void par_aviso_nucleo(const char *nombre);
/* Encargos en segundo plano (13-dic): trabajo que no toca el estado del traductor (copias de memoria del juego, cálculo puro) para
 * los trabajadores mientras el hilo del juego sigue. Devuelve el número del encargo (>0). par_esperar(n) vuelve cuando está hecho
 * (y mientras tanto hace encargos pendientes él mismo); par_esperar_todo() espera a todos (en el Swap, antes de que el juego siga). */
typedef void (*par_tarea_t)(const void *datos);
uint32_t par_encargar(par_tarea_t fn, const void *datos, unsigned tam);
void par_esperar(uint32_t n);
void par_esperar_todo(void);
/* PAR_SERIE(): al principio de una función que toca estado de fuera del objeto (efectos, sonido, aleatorio): si hay un lote en marcha,
 * un solo hilo dentro a la vez (cerrojo con dueño, admite anidar) hasta que la función vuelve. Fuera de un lote no hace nada. */
#if defined(__vita__) && defined(XB_EN_VITA) && !defined(XB_HOST) && !defined(XB_PRUEBA)
extern volatile int par_en_marcha;
int par_serie_entra(void);
void par_serie_sale(int *tomado);
#define PAR_SERIE() int par_serie_ __attribute__((cleanup(par_serie_sale), unused)) = (__builtin_expect(par_en_marcha, 0) ? par_serie_entra() : 0)
#else
#define PAR_SERIE() do { } while (0)
#endif
int par_sonido_lanzar(par_tarea_t fn, const void *datos, unsigned tam);      /* (14-dic) sonido en el núcleo 0 */
void par_sonido_esperar(void);
extern volatile int par_sonido_marcha;
#endif
