// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void calls=fn_000147A0:s0,s1,s2,edi:pop|fn_0008DA80:s0:pop
/* 0x0006C410 — despachador de eventos de un objeto: con a = 3 guarda el float de 0x004AE5C0
 * en o + 0x18 y llama a fn_0008DA80(0x0055C934); con a = 5 y c = 5 pasa la máquina 0x00567530
 * al estado (0x20FEDE85, 0x944140D3); con a = 5 y c = 1 pasa la máquina según el byte en
 * 0x00464026 a (0x35B0F871, 0x94413FC0) si es distinto de cero o a (0xC6D1AFF5, 0x94413E2E) si es
 * cero, con x = 0 (fn_000147A0). Convención: objeto en ECX, 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006C410(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        F32(o, 0x18) = F32(0x004AE5C0, 0);
        fn_0008DA80(0x0055C934);
    } else if (a == 5) {
        if (c == 1) {
            if (U8(0x00464026, 0) != 0) {
                fn_000147A0(0x00567530, 0x35B0F871u, 0x94413FC0u, 0);
            } else {
                fn_000147A0(0x00567530, 0xC6D1AFF5u, 0x94413E2Eu, 0);
            }
        } else if (c == 5) {
            fn_000147A0(0x00567530, 0x20FEDE85u, 0x944140D3u, 0);
        }
    }
}
