// @difftest args=s0:ptr ret=u32 campos=a0+0x17A4:idx5,a0+0x17BC:u32,a0+0x17C0:idx2 calls=fn_00215950:edx,s0,s1,s2|fn_002435C0:|fn_00215650:s0,s1,s2:ret6|fn_00210AC0:esi,edi mascara=fn_00215950.0:0,fn_00215950.2:0,fn_00215650.1:0 zonas=16 cases=3000 min=300
/* 0x00210B60 — máquina de estados de la conexión (Xbox Live) del objeto a_s0, estado en +0x17A4:
 * 1: lee el mensaje 'star' (fn_00215950); si es 0x2B697370 o su byte alto es 0x2D pasa a 2 con +0x17A8=2,
 * y también si D_+0x17BC ya venció (fn_002435C0); 2: fn_00215650(0, obj, 0x10): -3 → +0x17AC=3,+0x17B0=8,
 * estado 0; -2 → +0x17AC=1; -1 → +0x17A8=3; otro → +0x17B4 y, si +0x17C0 = 0, +0x17A8=2, si no
 * fn_00210AC0; 3: lee 'conn', si es 0x2B6F6E6C lee 'xuid' (bit 16 → +0x17C1), +0x17A8=5, y si el byte
 * alto es 0x2D vuelve a 0 con +0x17AC=3. Convención: cdecl (un argumento); el valor devuelto es EAX
 * residual (aquí, 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00210B60(uint32_t a_s0)
{
    uint32_t sp = xb_pila_sp, L = xb_local(0xC);
    uint32_t esi = a_s0, ebx = 0, edi, eax, ecx;
    if (U32(esi, 0x17A4) == 1) {
        edi = 0;
        eax = fn_00215950(0, 0x73746172u, 0, 0);
        U32(esi, 0x17B8) = eax;
        if (eax == 0x2B697370u || (eax & 0xFF000000u) == 0x2D000000u) edi = 1;
        eax = fn_002435C0();
        ecx = U32(esi, 0x17BC) - eax;
        if ((int32_t)ecx < 0 || edi == 1) {
            edi = 2;
            U32(esi, 0x17A8) = edi;
            U32(esi, 0x17AC) = ebx;
            U32(esi, 0x17A4) = edi;
        }
    }
    edi = 2;
    if (U32(esi, 0x17A4) == edi) {
        eax = fn_00215650(ebx, esi, 0x10);
        if (eax == 0xFFFFFFFDu) {
            U32(esi, 0x17AC) = 3;
            U32(esi, 0x17B0) = 8;
            U32(esi, 0x17A4) = ebx;
        } else if (eax == 0xFFFFFFFEu) {
            U32(esi, 0x17AC) = 1;
        } else if (eax == 0xFFFFFFFFu) {
            U32(esi, 0x17A8) = 3;
            U32(esi, 0x17AC) = ebx;
        } else {
            U32(esi, 0x17B4) = eax;
            if (U8(esi, 0x17C0) == 0) {
                U32(esi, 0x17A8) = edi;
                U32(esi, 0x17AC) = ebx;
            } else {
                fn_00210AC0(esi, esi);
            }
        }
    }
    edi = 3;
    eax = U32(esi, 0x17A4);
    if (eax == edi) {
        eax = fn_00215950(0, 0x636F6E6Eu, 0, 0);
        U32(esi, 0x17B8) = eax;
        if (eax == 0x2B6F6E6Cu) {
            fn_00215950(0, 0x78756964u, L, 0xC);
            eax = P_U32(L, 8) >> 16;
            eax = (eax & 0xFFFFFF00u) | (eax & 1u);
            U8(esi, 0x17C1) = (uint8_t)(eax & 0xFF);
            U32(esi, 0x17A8) = 5;
            U32(esi, 0x17AC) = ebx;
            U8(esi, 0x17C0) = 0;
        }
        ecx = U32(esi, 0x17B8) & 0xFF000000u;
        if (ecx == 0x2D000000u) {
            U32(esi, 0x17AC) = edi;
            U32(esi, 0x17A4) = ebx;
        }
    }
    xb_local_fin(sp);
    return eax;
}

