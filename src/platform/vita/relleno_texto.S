/* (12-dic) Relleno del segmento de código. vita-elf-create falla («segment 1 overlaps») cuando el final de .text queda a menos de
 * ~3,5 KB del siguiente límite de 64 KB, donde empieza el segmento de datos. scripts/compilar_vita.sh cambia este tamaño y vuelve a
 * enlazar si pasa. */
    .section .text.zz_relleno,"ax",%progbits
    .space 8192
