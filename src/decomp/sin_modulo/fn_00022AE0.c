// @difftest args=s0:idx8,s1:u32,s2:idx16,s3:u32 ret=void globales=D_003F9E04:vobj,D_003F9E08:u32 virtuales=t4 calls=fn_00018CA0:s0,edx|fn_000147A0:s0,s1,s2,edi:pop minv=100 cases=2000 min=200
/* 0x00022AE0 — despachador de eventos / máquina de estados: con a = 3 cambia el estado
 * de la máquina 0x003F9E00 a (0xC53B0B63, 0x93D12267) pasando d en EDI (fn_000147A0);
 * con a = 4 avisa al despachador D_003F9E04 (método 0) con (4, D_003F9E08, 0, 0);
 * con a = 5 según el subtipo c notifica mediante fn_00018CA0 y opcionalmente cambia el estado
 * de 0x003F9E00 a (0x661960F7, 0x93D12267). Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m_disp)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_00022AE0(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_000147A0(0x003F9E00, 0xC53B0B63u, 0x93D12267u, d);
    } else if (a == 4) {
        uint32_t obj = U32(0x003F9E04, 0);
        if (obj) {
            XFNV(m_disp, U32(U32(obj, 0), 0))(obj, 4, U32(0x003F9E08, 0), 0, 0);
        }
    } else if (a == 5) {
        switch (c) {
        case 1:
            fn_00018CA0(0x31, 0);
            break;
        case 2:
            fn_00018CA0(0x32, 0);
            break;
        case 10:
            fn_00018CA0(0x34, 0);
            break;
        case 11:
            fn_00018CA0(0x32, 0);
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 12:
            fn_00018CA0(0x35, 0);
            break;
        case 13:
            fn_00018CA0(0x3B, 0);
            fn_000147A0(0x003F9E00, 0x661960F7u, 0x93D12267u, 0);
            break;
        case 14:
            fn_00018CA0(0x3C, 0);
            break;
        default:
            break;
        }
    }
}
