// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx32,s3:u32 ret=void globales=D_003F9E04:vobj,D_003F9E08:u32 virtuales=t4 calls=fn_00018CA0:s0,edx|fn_000147A0:s0,s1,s2,edi:pop minv=100 cases=2000 min=200
/* 0x00022890 — despachador de eventos con estado: con a = 3 pasa la máquina 0x003F9E00 al
 * estado (0x661960F7, 0x93D12267) y fija en o (+0x18 = 1, +0x1C = 0); con a = 4 avisa al
 * despachador D_003F9E04 (método 0) con (4, D_003F9E08, 0, 0); con a = 5 según el subtipo c
 * emite notificaciones con fn_00018CA0, actualiza campos en o (+0x18, +0x1C) y opcionalmente
 * cambia el estado de 0x003F9E00 (fn_000147A0). Convención: thiscall (ECX), 4 argumentos en
 * la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m_disp)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_00022890(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
        U32(o, 0x18) = 1;
        U32(o, 0x1C) = 0;
    } else if (a == 4) {
        uint32_t obj = U32(0x003F9E04, 0);
        if (obj) {
            XFNV(m_disp, U32(U32(obj, 0), 0))(obj, 4, U32(0x003F9E08, 0), 0, 0);
        }
    } else if (a == 5) {
        switch (c) {
        case 0:
            fn_00018CA0(0x30, 0);
            if (U32(o, 0x1C) == 0) {
                fn_000147A0(0x003F9E00, 0x73392A6Fu, 0x93D12267u, 0);
            }
            break;
        case 1:
            fn_00018CA0(0x31, 0);
            U32(o, 0x1C) = 0;
            break;
        case 2:
            fn_00018CA0(0x32, 0);
            break;
        case 4:
            fn_00018CA0(0x33, 0);
            break;
        case 5:
            fn_000147A0(0x003F9E00, 0x9C8FCA23u, 0x93D12267u, 0);
            U32(o, 0x18) = 0;
            break;
        case 6:
        case 8:
            fn_00018CA0(0x2E, 0);
            break;
        case 7:
            fn_00018CA0(0x2F, 0);
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 9:
        case 18:
            U32(o, 0x1C) = 1;
            U32(o, 0x18) = 0;
            fn_00018CA0(0x3A, 0);
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 15:
            fn_00018CA0(0x36, 0);
            break;
        case 16:
            U32(o, 0x1C) = 1;
            U32(o, 0x18) = 0;
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            fn_00018CA0(0x38, 0);
            break;
        case 17:
            U32(o, 0x1C) = 1;
            U32(o, 0x18) = 0;
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            fn_00018CA0(0x39, 0);
            break;
        default:
            break;
        }
    }
}
