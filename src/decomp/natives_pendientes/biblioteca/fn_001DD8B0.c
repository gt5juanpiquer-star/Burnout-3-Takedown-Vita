// @difftest args=eax:ptr ret=u32 campos=a0+0:ptr globales=D_00759758:vfn calls=fn_0035BEA0:s0:pop|fn_0035BEB0:s0:pop:idx4|fn_0035BF70:s0,s1,s2:pop:esc2.20|fn_001DD7E0:eax|fn_001DD850:s0|fn_001DD790:eax mascara=fn_0035BF70.2:0
/* 0x001DD8B0 — inicializa el subsistema gráfico en 0x007595A0..0x0075963C: limpia 0x27 dwords,
 * crea la instancia base con fn_0035BEA0(0), registra el nombre en 0x007595EC mediante D_00759758 y
 * consulta el número de modos con fn_0035BEB0(0). Si *EAX != 0, copia los 10 dwords del modo pedido
 * a 0x007595B0 y busca un modo compatible con fn_0035BF70 y fn_001DD7E0; si *EAX == 0, usa el modo
 * por defecto con fn_001DD850(0x007595B0). Finalmente calcula 0x007595DC con fn_001DD790 y ajusta
 * 0x007595E8 (0x20 o 0x10 según el formato en 0x007595C8).
 * Convención: puntero a puntero en EAX, retorno en EAX (1 éxito, 0 fallo). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*str_copy_fn)(uint32_t dst, uint32_t src);

uint32_t fn_001DD8B0(uint32_t eax_in)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0x18);
    uint32_t ebx = U32(eax_in, 0);
    uint32_t eax, ecx, edx, esi, edi;

    edi = 0x007595A0u;
    for (ecx = 0x27; ecx != 0; ecx--) {
        U32(edi, 0) = 0;
        edi += 4;
    }

    eax = fn_0035BEA0(0);
    U32(0x007595A0, 0) = eax;
    if (eax == 0) {
        xb_local_fin(sp);
        return 0;
    }

    XFN(str_copy_fn, U32(0x00759758, 0))(0x007595ECu, 0x0036CB90u);
    eax = fn_0035BEB0(0);
    U32(0x007595D8, 0) = eax;
    U32(0x007595E4, 0) = 0;

    if (ebx != 0) {
        for (ecx = 0; ecx < 10; ecx++) {
            U32(0x007595B0u, ecx * 4) = U32(ebx, ecx * 4);
        }
        eax = U32(0x007595D8, 0);
        esi = 0;
        if ((int32_t)eax <= 0) {
            U32(0x007595A0, 0) = 0;
            xb_local_fin(sp);
            return 0;
        }
        for (;;) {
            fn_0035BF70(0, esi, l + 4);
            if (P_U32(l, 4) == U32(ebx, 0) && P_U32(l, 8) == U32(ebx, 4)) {
                ecx = fn_001DD7E0(U32(ebx, 8));
                eax = fn_001DD7E0(P_U32(l, 0x14));
                if (eax == ecx) {
                    eax = U32(ebx, 0x20);
                    if (eax == 0 || P_U32(l, 0xC) == eax) {
                        edx = U32(ebx, 0x1C) & 0x1F0u;
                        if (P_U32(l, 0x10) == edx) {
                            U32(0x007595E4, 0) = esi;
                            if ((int32_t)esi < (int32_t)U32(0x007595D8, 0)) {
                                break;
                            }
                            U32(0x007595A0, 0) = 0;
                            xb_local_fin(sp);
                            return 0;
                        }
                    }
                }
            }
            eax = U32(0x007595D8, 0);
            esi++;
            if ((int32_t)esi >= (int32_t)eax) {
                U32(0x007595A0, 0) = 0;
                xb_local_fin(sp);
                return 0;
            }
        }
    } else {
        fn_001DD850(0x007595B0u);
    }

    U32(0x007595DC, 0) = fn_001DD790(U32(0x007595B8, 0));
    eax = U32(0x007595C8, 0);
    if (eax == 0x2A || eax == 0x2B || eax == 0x2E) {
        U32(0x007595E8, 0) = 0x20;
    } else {
        U32(0x007595E8, 0) = 0x10;
        if (eax == 0x2F) {
            U32(0x007595E8, 0) = 0x20;
        }
    }

    xb_local_fin(sp);
    return 1;
}
