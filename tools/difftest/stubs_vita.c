/* Sustitutos vacíos de lo que las nativas de src/decomp/sin_modulo llaman SOLO para diagnóstico (registro, cronómetros, contadores de entrada): en el banco no tienen efecto en la memoria del juego. */
#include <stdint.h>
void boot_log(const char *f, ...) { (void)f; }
void xb_sin_ent(const char *n) { (void)n; }
int xk_colcnt(void) { return 0; }      /* diagnóstico de la Vita (fn_00113D60): en el banco, apagado */
uint64_t sceKernelGetProcessTimeWide(void) { return 0; }
int *__errno(void) { static int e; return &e; }
float xb_xm0_ret;                 /* retorno XMM0 de las funciones elevadas (fn_0010FCD0 en sin_modulo): en el banco, una variable */
void xb_traza_cuenta(const char *n) { (void)n; }      /* contador de trazas de la Vita: en el banco, sin uso */
void xk_cur_chk(const char *d) { (void)d; }
unsigned long long xk_us(void) { return 0; }
unsigned xk_hud_np, xk_hud_vp;
volatile unsigned xb_fn_actual;
volatile int xk_diagp;
unsigned xb_punto_m = 0x7F, xb_punto_mm = 0x1F;
