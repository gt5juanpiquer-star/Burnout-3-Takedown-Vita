/* 0x0021CC20 — inicializa las dos secciones críticas del CRT (importación 0x0036BCB0 sobre 0x0041D23C y 0x0041D364) y sus bloques de control (0x0041D230.. y 0x0041D358..), pone [0x0041D380] = 0, [0x003C61E4] = -1, y crea con fn_001D1C70(0, 0, 0x0021CBE0, 0, 0, &id) un hilo/objeto auxiliar cuyo manejador guarda en [0x0041D384]; si se crea, lo configura con fn_001D1A20(manejador, valor) y lo inicia con fn_001D1DBD([0x0041D384]). Sin argumentos. VERIFICADA A MANO. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0021CC20(void)
{
    typedef uint32_t (*init_t)(uint32_t);
    init_t init = XFN(init_t, U32(0x0036BCB0, 0));
    uint32_t sp = xb_pila_sp, loc = xb_local(4);
    uint32_t h;
    U32(0x0041D380, 0) = 0;
    U32(0x003C61E4, 0) = 0xFFFFFFFFu;
    U32(0x0041D230, 0) = 0;
    U32(0x0041D234, 0) = 0;
    U32(0x0041D238, 0) = 0;
    init(0x0041D23C);
    U32(0x0041D358, 0) = 0;
    U32(0x0041D35C, 0) = 0;
    U32(0x0041D360, 0) = 0;
    init(0x0041D364);
    U32(0x0041D384, 0) = 1;
    h = fn_001D1C70(0, 0, 0x0021CBE0, 0, 0, loc);
    U32(0x0041D384, 0) = h;
    if (h != 0) {
        fn_001D1A20(h, U32(loc, 0));
        fn_001D1DBD(U32(0x0041D384, 0));
    }
    xb_local_fin(sp);
}
