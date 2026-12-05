/* Rutinas matemáticas del CRT de la Xbox escritas a mano en C (el elevador no sabe seguir su pila x87 entre funciones).
 * Convención del elevador: argumentos de pila como uint32_t en orden, resultado float por valor. */
#include <stdint.h>
#include "decomp/decomp.h"

extern void boot_log(const char *, ...);

/* 0x255969: producto escalar de dos vectores de float, n = cantidad (entero de 16 bits con signo); devuelve la suma en ST0 */
float fn_00255969(uint32_t a, uint32_t b, uint32_t n)
{
    int c = (int16_t)n, i;
    double s = 0.0;
    for (i = 0; i < c; i++)
        s += (double)xb_u2f(U32(a, 4u * (uint32_t)i)) * (double)xb_u2f(U32(b, 4u * (uint32_t)i));
    return (float)s;
}

/* 0x255ADD: envoltorio de lo anterior (misma pila, mismo resultado) */
float fn_00255ADD(uint32_t a, uint32_t b, uint32_t n)
{
    return fn_00255969(a, b, n);
}

/* 0x249D60, 0x249DC7, 0x249F43: tramos de la rutina de excepciones de coma flotante del CRT (_87except), que comparten el marco
 * de su llamante y el ST0 de éste. Solo se llegan a ejecutar si una función matemática da dominio/rango inválido; aquí se deja el
 * resultado que ya traía el llamante (ST0) y se avisa la primera vez. */
static unsigned crt_exc_n;
static uint32_t crt_excepcion(const char *nombre)
{
    if (crt_exc_n++ < 5)
        boot_log("CRT: excepción de coma flotante en %s (se deja el resultado tal cual)", nombre);
    return 0;
}
uint32_t fn_00249D60(uint32_t edx, uint32_t ebp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{ (void)edx; (void)ebp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; return crt_excepcion("0x249D60"); }
uint32_t fn_00249DC7(uint32_t edx, uint32_t ebp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{ (void)edx; (void)ebp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; return crt_excepcion("0x249DC7"); }
uint32_t fn_00249F43(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{ (void)eax; (void)ecx; (void)edx; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; return crt_excepcion("0x249F43"); }
