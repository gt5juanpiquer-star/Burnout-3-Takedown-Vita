// @difftest args=ecx:ptr,s0:idx,s1:ptr,s2:ptr,s3:u32,s4:ptr,s5:ptr ret=u32 zonas=16 cases=3000 min=300 calls=fn_0032CFE7:ecx,s0,s1:pop:ptr|fn_0032CF8E:s0,s1:pop:ptr|fn_0032BF81:ecx,s0,s1,s2,s3:pop|fn_0032CFD3:ecx,s0,s1:pop:ptr|fn_0032CF89:s0,s1:pop:ptr|fn_0032BE55:ecx,s0,s1,s2:pop|fn_0032B9C7:ecx|fn_00329E82:ecx|fn_0032CFFB:ecx,s0:pop|fn_0032CFC0:s0,s1:pop
/* 0x0032C012 — crea un par de objetos de biblioteca (canal y flujo) para el índice s0 del gestor ECX: reserva un objeto de 0x8C8 bytes
 * (con o sin la variante de s3), lo inicializa con fn_0032BF81, reserva el segundo de 0x38 bytes, lo enlaza (fn_0032BE55,
 * fn_0032B9C7) y devuelve ambos por *s4 y *s5 (0 si falla; en fallo libera con fn_00329E82 y fn_0032CFFB/fn_0032CFC0).
 * Devuelve el código de resultado (0x8007000E si no hay memoria). Convención: ecx=this, 6 argumentos de pila (ret 0x18). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032C012(uint32_t ecx, uint32_t idx, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t out1, uint32_t out2)
{
    uint32_t ebx = ecx, esi, edi = 0, res;

    U32(out1, 0) = 0;
    U32(out2, 0) = 0;
    if (s3 != 0) {
        esi = fn_0032CFE7(ebx, 0x8C8, 0x8012);
    } else {
        esi = fn_0032CF8E(0x8C8, 0x8012);
    }
    U32(ebx, 0x1870 + idx * 4) = esi;
    if (esi == 0) {
        return 0x8007000Eu;
    }
    U32(esi, 0x8C0) = s3;
    res = fn_0032BF81(esi, idx, s1, s2, ebx);
    if ((int32_t)res >= 0) {
        if (s3 != 0) {
            edi = fn_0032CFD3(ebx, 0x38, 0x8011);
        } else {
            edi = fn_0032CF89(0x38, 0x8011);
        }
        if (edi == 0) {
            res = 0x8007000Eu;
        } else {
            fn_0032BE55(edi, esi, s2, ebx);
            U32(edi, 0x34) = s3;
            U32(esi, 0x8C4) = edi;
            res = fn_0032B9C7(edi);
            if ((int32_t)res >= 0) {
                U32(esi, 8) = 1;
                U32(out2, 0) = edi;
                U32(out1, 0) = esi;
                return res;
            }
        }
    }
    fn_00329E82(esi);
    if (edi != 0) {
        if (s3 != 0) {
            fn_0032CFFB(ebx, edi);
        } else {
            fn_0032CFC0(edi, 0x8011);
        }
    }
    return res;
}
