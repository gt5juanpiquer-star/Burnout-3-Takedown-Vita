// @difftest args=s0:ptr ret=u32 mascara=fn_00339AD9.1:0 globales=D_0041D040:idx1,D_0041D03C:ptr zonas=16 cases=3000 min=300 calls=fn_001D19DA:s0|fn_00339AD9:s0,s1:pop|fn_001D1CEB::|fn_0032CF4B:s0,s1:pop:ptr|fn_0031AFEE:ecx,s0:pop|fn_0031B2E4:ecx|fn_0032CF61:s0,s1:pop|fn_00326D0B:ecx,s0:pop|fn_00339BD4::
/* 0x0031B323 — obtiene (o crea) el objeto único de la biblioteca de audio/entrada en 0x41D03C bajo un bloqueo giratorio (0x41D040):
 * comprueba el sistema con fn_00339AD9 (si falla devuelve el error), reserva 0x1BA0 bytes si no existe, los pone a cero y los
 * inicializa con fn_0031AFEE(s0), cuenta referencias (+0) si ya existía y registra el cliente con fn_00326D0B(esi+0x1580). Libera el
 * bloqueo y devuelve el HRESULT (0 si va bien, 0x8007000E sin memoria). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0031B323(uint32_t s0)
{
    uint32_t sp = xb_pila_sp;
    uint32_t buf = xb_local(0x190);
    uint32_t edi = 0, esi, i, e;

    while (U32(0x0041D040, 0) != 0) {
        fn_001D19DA(0);
    }
    U32(0x0041D040, 0) = 1;

    if (fn_00339AD9(0x200, buf) != 0) {
        if ((int32_t)fn_001D1CEB() > 0) {
            e = fn_001D1CEB();
            edi = (e & 0xFFFFu) | 0x80070000u;
        } else {
            edi = fn_001D1CEB();
        }
        if ((int32_t)edi >= 0) edi = 0x80004005u;
        U32(0x0041D040, 0) = 0;
        xb_local_fin(sp);
        return edi;
    }

    esi = U32(0x0041D03C, 0);
    if (esi == 0) {
        esi = fn_0032CF4B(0x1BA0, 0x8001);
        if (esi == 0) {
            edi = 0x8007000Eu;
        } else {
            for (i = 0; i < 0x6E8; i++) U32(esi, i * 4) = 0;
            edi = fn_0031AFEE(esi, s0);
            if ((int32_t)edi < 0) {
                fn_0031B2E4(esi);
                fn_0032CF61(esi, 0x8001);
                esi = 0;
            } else {
                U32(0x0041D03C, 0) = esi;
            }
        }
    } else {
        U32(esi, 0) += 1;
    }

    if ((int32_t)edi < 0) {
        fn_00339BD4();
    } else {
        fn_00326D0B(esi + 0x1580u, esi);
    }
    U32(0x0041D040, 0) = 0;
    xb_local_fin(sp);
    return edi;
}
