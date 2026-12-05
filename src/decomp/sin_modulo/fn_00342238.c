/* 0x00342238 — método (this en ECX) que sincroniza el modo de vídeo: lee el registro 0xFEF00188, obtiene el estado con la importación 0x0036BD1C(a == 0), y si a == 0 y el estado no cambió ([this+0x214]) termina; si a == 0 llama a fn_0034212E(); calcula [this+0x210] = 0x3E8 si el bit 2 del estado está activo y 0x64 si no; enciende o apaga el bit 1 del registro 0xFEF00080 según el bit 3; con a == 0 llama a fn_00342106(this) y con a != 0 y el bit 0 activo llama a fn_003492A5(this, 0x80000000); guarda el estado en [this+0x214]. stdcall, a en la pila (ret 8). VERIFICADA A MANO (registros de GPU). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00342238(uint32_t ecx, uint32_t a)
{
    typedef uint32_t (*imp_t)(uint32_t);
    uint32_t esi = ecx, ebx;
    (void)U32(0xFEF00188, 0);
    ebx = XFN(imp_t, U32(0x0036BD1C, 0))(a == 0);
    if (a == 0) {
        if (ebx == U32(esi, 0x214))
            return;
        fn_0034212E();
    }
    U32(esi, 0x210) = (ebx & 4) ? 0x3E8 : 0x64;
    if (ebx & 8)
        U32(0xFEF00080, 0) &= 0xFFFFFFFDu;
    else
        U32(0xFEF00080, 0) |= 2;
    if (a == 0) {
        fn_00342106(esi);
    } else if (ebx & 1) {
        fn_003492A5(esi, 0x80000000u);
    }
    U32(esi, 0x214) = ebx;
}
