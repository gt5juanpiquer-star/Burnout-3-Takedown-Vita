/* (14-dic) Relleno al final del segmento de código. vita-elf-create añade ~3,5 KB de datos SCE al final del segmento 0 y falla
 * ("Cannot allocate ... segment 1 overlaps") si el código acaba a menos de eso de un límite de 64 KB (el segmento de datos empieza
 * en el siguiente). Este bloque mueve el final; si vuelve a fallar al crecer el código, cambiar B3_RELLENO_SCE (CMake). */
#ifndef B3_RELLENO_SCE
#define B3_RELLENO_SCE 8192
#endif
__attribute__((used, section(".rodata.zz_relleno_sce"))) const unsigned char b3_relleno_sce[B3_RELLENO_SCE] = { 1 };
