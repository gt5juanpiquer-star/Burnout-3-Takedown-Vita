// @difftest args=eax:ptr ret=u8 globales=D_00567534:vobj,D_00567538:u32 virtuales=t4 vtabla=0:t4 calls=fn_001B5E60:ecx|fn_00016EC0:edi:u8|fn_000638D0:esi cases=1500 min=150 finitos=1
/* 0x00017310 — fin de un fotograma del bucle de juego (objeto en EAX/EDI): incrementa los contadores
 * D_004A2274 y D_004A2144, llama a fn_001B5E60 sobre o + 0x7040 y sobre 0x60EDB0, y a fn_00016EC0; si
 * éste falla marca D_0055963D. Avisa al objeto D_00567534 (método 0 con 4, D_00567538, 0, 0) y llama a
 * fn_000638D0 sobre 0x557C40. Devuelve 1 si fn_00016EC0 tuvo éxito. Convención: objeto en EAX; AL. */
/* NOMBRE: (sin nombre) — fin de un fotograma del bucle de juego (objeto en EAX/EDI): incrementa los contadores * D_004A2274 y D_004A2144, llama a fn_001B5E60 sobre o + 0x7040 y sobre 0x60EDB0, y a fn_00016EC0; si * éste falla marca D_0055963D. Avisa al objeto D_005 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm4_t)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

uint8_t fn_00017310(uint32_t eax)
{
    XB_COV(63);
    XB_SIN_ENT("fn_00017310"); /* SINENT */
    uint32_t edi = eax, ecx;
    uint8_t bl = 0;

    U32(0x004A2274u, 0) = U32(0x004A2274u, 0) + 1;
    U32(0x004A2144u, 0) = U32(0x004A2144u, 0) + 1;
    fn_001B5E60(edi + 0x7040);
    fn_001B5E60(0x0060EDB0u);
    if (fn_00016EC0(edi) != 0)
        bl = 1;
    else
        U8(0x0055963Du, 0) = 1;
    ecx = U32(0x00567534u, 0);
    if (ecx != 0)
        XFNV(vm4_t, U32(U32(ecx, 0), 0))(ecx, 4, U32(0x00567538u, 0), 0, 0);
    fn_000638D0(0x00557C40u);
    return bl;
}
