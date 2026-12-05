// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void globales=D_00567534:vobj,D_00567538:u32,D_003F9E04:vobj,D_003F9E08:u32,D_004D2390:s32,D_0044CED4:s32 virtuales=t4 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_001B48C0:ecx,eax:s32|fn_00018CA0:s0,edx minv=100 cases=2000 min=200
/* 0x00022E30 — despachador de eventos del estado (ECX): con a0 == 3 pasa 0x003F9E00 a
 * (0x661960F7, 0x93D12267) y pone +0x18 = 1, +0x1C = 0; con a0 == 4 notifica a D_003F9E04; con
 * a0 == 5 y a2 == 4 o 0 transiciona 0x003F9E00 a (0x889D607F, 0x93D12267) y 0x003F9F70 a
 * (0xAA95607F, 0x93CB4D00), notificando con código 0x2E o 0x2F según D_004D2390 < D_0044CED4 y
 * fn_001B48C0(0x004D1780, 0). Convención: thiscall (ECX), 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m_disp)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_00022E30(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a1;
    (void)a3;
    if (a0 == 3) {
        fn_000147A0(0x003F9E00u, 0x661960F7u, 0x93D12267u, 0);
        U32(o, 0x18) = 1;
        U32(o, 0x1C) = 0;
    } else if (a0 == 4) {
        uint32_t obj = U32(0x003F9E04, 0);
        if (obj != 0) {
            XFNV(m_disp, U32(U32(obj, 0), 0))(obj, 4, U32(0x003F9E08, 0), 0, 0);
        }
    } else if (a0 == 5) {
        if (a2 == 4) {
            uint32_t obj = U32(0x00567534, 0);
            if (obj != 0) {
                XFNV(m_disp, U32(U32(obj, 0), 0))(obj, 5, U32(0x00567538, 0), 0x2E, 0);
            }
            fn_000147A0(0x003F9E00u, 0x889D607Fu, 0x93D12267u, 0);
            fn_000147A0(0x003F9F70u, 0xAA95607Fu, 0x93CB4D00u, 0);
        } else if (a2 == 0) {
            if (S32(0x004D2390, 0) >= S32(0x0044CED4, 0)) {
                fn_000147A0(0x003F9E00u, 0x889D607Fu, 0x93D12267u, 0);
                fn_000147A0(0x003F9F70u, 0xAA95607Fu, 0x93CB4D00u, 0);
                uint32_t obj = U32(0x00567534, 0);
                if (obj != 0) {
                    XFNV(m_disp, U32(U32(obj, 0), 0))(obj, 5, U32(0x00567538, 0), 0x2E, 0);
                }
            } else {
                int32_t r = AJ_fn_001B48C0(0x004D1780u, 0);
                fn_000147A0(0x003F9E00u, 0x889D607Fu, 0x93D12267u, 0);
                fn_000147A0(0x003F9F70u, 0xAA95607Fu, 0x93CB4D00u, 0);
                if (r >= 3) {
                    fn_00018CA0(0x2E, 0);
                } else {
                    fn_00018CA0(0x2F, 0);
                }
            }
        }
    }
}
