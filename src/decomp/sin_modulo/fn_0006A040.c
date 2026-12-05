// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:idx8 ret=void campos=a0+0x18:idx2 globales=D_00463EB8:idx8,D_0055996C:idx8 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_0006A1F0:eax|fn_0006A300:eax|fn_00074840:eax:u64|fn_00157E80:s0,s1:u64
/* 0x0006A040 — despachador de mensajes para el objeto o:
 * - Si a = 3: si d = 3 llama a fn_0006A300(o); en caso contrario llama a fn_0006A1F0(o).
 * - Si a = 5: si c = 3 comprueba el flag en o+0x18 (si está activo llama a fn_0006A1F0(o);
 *   si no, pasa la máquina 0x00567530 al estado (0x35B0F871, 0x94413FC0) con fn_000147A0).
 *   Si c = 0 y el flag o+0x18 está activo: según si D_00463EB8 == 3 obtiene claves con
 *   fn_00074840 y fn_00157E80 o las copia de D_0055BA98.. y pasa la máquina al estado
 *   (0xCBC88C0F, 0x9441407E); si el flag está inactivo, actualiza D_00463EB8 (y D_00463ED4/D_00463ED8
 *   si vale 3) según D_0055996C y llama a fn_0006A300(o).
 * Convención: thiscall (objeto o en ECX), 4 argumentos en la pila (a, b, c, d; ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include <stdio.h>

void fn_0006A040(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    { extern void boot_log(const char *, ...); static unsigned n; if ((a == 3 || a == 5) && ++n <= 120) boot_log("RACE6A040 n=%u obj=%X msg=%X b=%X sub=%X d=%X flag=%X", n, o, a, b, c, d, U8(o,0x18)); }
    if (a == 3) {
        if (d == 3) {
            fn_0006A300(o);
        } else {
            fn_0006A1F0(o);
        }
        return;
    }
    if (a == 5) {
        if (c == 0) {
            if (U8(o, 0x18) != 0) {
                if (U32(0x00463EB8, 0) == 3) {
                    uint64_t v = fn_00074840(0x0055CA54);
                    uint32_t esi = (uint32_t)v;
                    uint32_t edi = (uint32_t)(v >> 32);
                    uint64_t k = fn_00157E80(esi, edi);
                    U32(0x00463F98, 0) = (uint32_t)k;
                    U32(0x00463F9C, 0) = (uint32_t)(k >> 32);
                    U32(0x00463FF0, 0) = esi;
                    U32(0x00463FF4, 0) = edi;
                    U32(0x00463EC8, 0) = 0;
                } else {
                    U32(0x00463F98, 0) = U32(0x0055BA98, 0);
                    U32(0x00463F9C, 0) = U32(0x0055BA9C, 0);
                    U32(0x00463FF0, 0) = U32(0x0055BAA0, 0);
                    U32(0x00463FF4, 0) = U32(0x0055BAA4, 0);
                    U32(0x00463EC8, 0) = U32(0x0055BAA8, 0);
                }
#ifndef XB_PRUEBA      /* PRUEBAS (29-nov): ux0:data/burnout3/pista.txt = "K0 K1 K2 K3 K4" en hex fija la pista (las de la carrera de prueba cambian) */
                {   extern void boot_log(const char *, ...); static int lei_; static uint32_t pk_[5]; static int hay_;
                    if (!lei_) { FILE *f_ = fopen("ux0:data/burnout3/pista.txt", "r"); lei_ = 1;
                        if (f_) { hay_ = fscanf(f_, "%x %x %x %x %x", &pk_[0], &pk_[1], &pk_[2], &pk_[3], &pk_[4]) == 5; fclose(f_); } }
                    if (hay_) { U32(0x00463F98, 0) = pk_[0]; U32(0x00463F9C, 0) = pk_[1]; U32(0x00463FF0, 0) = pk_[2]; U32(0x00463FF4, 0) = pk_[3]; U32(0x00463EC8, 0) = pk_[4]; }
                    boot_log("PISTA claves=%08X %08X %08X %08X %X%s", U32(0x00463F98, 0), U32(0x00463F9C, 0), U32(0x00463FF0, 0), U32(0x00463FF4, 0), U32(0x00463EC8, 0), hay_ ? " (pista.txt)" : "");
                }
#endif
                U32(0x00463FFC, 0) = 0;
                U32(0x00463EE0, 0) = 0;
                U32(0x00463EEC, 0) = 9;
                fn_000147A0(0x00567530, 0xCBC88C0Fu, 0x9441407Eu, 0);
            } else {
                switch (U32(0x0055996C, 0)) {
                case 1:
                    U32(0x00463EB8, 0) = 1;
                    break;
                case 2:
                    U32(0x00463EB8, 0) = 2;
                    break;
                case 3:
                    U32(0x00463EB8, 0) = 3;
                    U32(0x00463ED4, 0) = 1;
                    U32(0x00463ED8, 0) = 1;
                    break;
                default:
                    U32(0x00463EB8, 0) = 0;
                    break;
                }
                fn_0006A300(o);
            }
        } else if (c == 3) {
            if (U8(o, 0x18) != 0) {
                fn_0006A1F0(o);
            } else {
                fn_000147A0(0x00567530, 0x35B0F871u, 0x94413FC0u, 0);
            }
        }
    }
}
