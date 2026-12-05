// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:idx8 ret=void campos=a0+0x18:idx8,a0+0x19:idx2 globales=D_0055A29C:idx8,D_0055A29D:idx8,D_00463ED8:idx8 calls=fn_00073EE0:ecx,al,s0,s1,s2:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_00074840:eax:u64|fn_0008D920::u64|fn_000859F0:ebx
/* 0x0006B580 — procesa eventos y transiciones de estado de una secuencia o menú (a1 = 3 retrocede/cancela;
 * a1 = 5 según el subcomando a3 avanza, retrocede o reinicia la lista de pasos en 0x00463FA0).
 * Convención: thiscall (ECX), a1..a4 en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006B580(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a2;
    if (a1 == 3) {
        if (a4 == 3 && U8(0x0055A29E, 0) == 0) {
            uint8_t idx = (uint8_t)(U8(o, 0x18) - 1);
            U8(o, 0x18) = idx;
            AJ_fn_00073EE0(0x0055CA54, 0, idx, U32(0x00463FA0, (uint32_t)idx * 8), U32(0x00463FA4, (uint32_t)idx * 8));
            return;
        }
        fn_000859F0(0x0055A290);
        U8(o, 0x19) = 0;
        return;
    }

    if (a1 != 5) {
        return;
    }

    if ((int32_t)a3 < 0) {
        return;
    }

    if ((int32_t)a3 <= 1) {
        if (U8(o, 0x19) != 0) {
            uint64_t r = fn_00074840(0x0055CA54);
            uint32_t cur = U8(o, 0x18);
            U32(0x00463FA0, cur * 8) = (uint32_t)r;
            U32(0x00463FA4, cur * 8) = (uint32_t)(r >> 32);
            uint8_t next = (uint8_t)(cur + 1);
            U8(o, 0x18) = next;
            if ((int32_t)(uint32_t)next >= (int32_t)U32(0x00463ED8, 0)) {
                fn_000147A0(0x00567530, 0xCBC88C0F, 0x9441407E, 0);
                return;
            }
            AJ_fn_00073EE0(0x0055CA54, 0, next, U32(0x00463FA0, (uint32_t)next * 8), U32(0x00463FA4, (uint32_t)next * 8));
            return;
        }

        uint32_t edi = U32(0x0055A298, 0);
        uint32_t edx = U8(0x0055A29C, 0);
        uint32_t ecx = U8(0x0055A29D, 0);
        U8(0x00464023, 0) = (edi == 0) ? 1 : 0;
        U8(0x00464024, 0) = (U32(0x0055A294, 0) != 0) ? 1 : 0;
        U32(0x00463ED4, 0) = edx;
        U32(0x00463ED8, 0) = ecx;

        if ((int32_t)edx > 0) {
            for (uint32_t i = 0; (int32_t)i < (int32_t)edx; i++) {
                U32(0x00463EEC, i * 4) = 9;
            }
        }

        if (U8(0x0055A29E, 0) != 0) {
            uint32_t cnt = U32(0x00463ED8, 0);
            for (uint32_t i = 0; (int32_t)i < (int32_t)cnt; i++) {
                uint64_t r = fn_0008D920();
                U32(0x00463FA0, i * 8) = (uint32_t)r;
                U32(0x00463FA4, i * 8) = (uint32_t)(r >> 32);
                cnt = U32(0x00463ED8, 0);
            }
            fn_000147A0(0x00567530, 0xCBC88C0F, 0x9441407E, 0);
            return;
        }

        uint32_t cnt = U32(0x00463ED8, 0);
        for (uint32_t i = 0; (int32_t)i < (int32_t)cnt; i++) {
            uint32_t slot = U8(o, 0x18);
            U32(0x00463FA0, slot * 8) = 0;
            U32(0x00463FA4, slot * 8) = 0;
            cnt = U32(0x00463ED8, 0);
        }
        AJ_fn_00073EE0(0x0055CA54, 0, 0, 0, 0);
        U8(o, 0x19) = 1;
        U8(o, 0x18) = 0;
        return;
    }

    if (a3 != 3) {
        return;
    }

    if (U8(o, 0x19) == 0) {
        fn_000147A0(0x00567530, 0xABD53F29, 0x94413CD3, 0);
        return;
    }

    if (U8(o, 0x18) == 0) {
        fn_000859F0(0x0055A290);
        U8(o, 0x19) = 0;
        return;
    }

    uint8_t idx = (uint8_t)(U8(o, 0x18) - 1);
    U8(o, 0x18) = idx;
    AJ_fn_00073EE0(0x0055CA54, 0, idx, U32(0x00463FA0, (uint32_t)idx * 8), U32(0x00463FA4, (uint32_t)idx * 8));
}
