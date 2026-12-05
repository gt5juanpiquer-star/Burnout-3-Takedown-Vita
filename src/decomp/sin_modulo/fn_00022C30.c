// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx24,s3:u32 ret=void campos=a0+0x18:u32 globales=D_003F9E04:vobj,D_003F9E08:u32 virtuales=t4 calls=fn_00018CA0:s0,edx|fn_000147A0:s0,s1,s2,edi:pop minv=100 cases=2000 min=200
/* 0x00022C30 — despachador de eventos / máquina de estados: con a = 3 cambia el estado
 * de la máquina 0x003F9E00 a (0x661960F7, 0x93D12267) pasando 0 en EDI (fn_000147A0) y
 * pone +0x18 a 0; con a = 4 avisa al despachador D_003F9E04 (método 0) con (4, D_003F9E08, 0, 0);
 * con a = 5 según el subtipo c notifica mediante fn_00018CA0, actualiza +0x18 y/o cambia el
 * estado de 0x003F9E00. Convención: thiscall (ECX), 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m_disp)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_00022C30(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
        U32(o, 0x18) = 0;
    } else if (a == 4) {
        uint32_t obj = U32(0x003F9E04, 0);
        if (obj) {
            XFNV(m_disp, U32(U32(obj, 0), 0))(obj, 4, U32(0x003F9E08, 0), 0, 0);
        }
    } else if (a == 5) {
        switch (c) {
        case 0:
            fn_00018CA0(0x30, 0);
            if (!U32(o, 0x18)) {
                fn_000147A0(0x003F9E00, 0x73392A6Fu, 0x93D12267u, 0);
            }
            break;
        case 1:
            fn_00018CA0(0x31, 0);
            U32(o, 0x18) = 0;
            break;
        case 2:
            fn_00018CA0(0x32, 0);
            break;
        case 4:
            fn_00018CA0(0x33, 0);
            break;
        case 5:
        case 6:
            fn_000147A0(0x003F9E00, 0x9C8FCA23u, 0x93D12267u, 0);
            break;
        case 7:
            fn_00018CA0(0x2F, 0);
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 8:
            fn_00018CA0(0x2E, 0);
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 9:
            fn_00018CA0(0x3A, 0);
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 15:
            fn_00018CA0(0x36, 0);
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 16:
            fn_00018CA0(0x38, 0);
            U32(o, 0x18) = 1;
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 17:
            fn_00018CA0(0x39, 0);
            U32(o, 0x18) = 1;
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 18:
            fn_00018CA0(0x3A, 0);
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        default:
            break;
        }
    }
}
