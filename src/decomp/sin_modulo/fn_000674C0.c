// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32,s3:u32 ret=void calls=fn_00067530
/* 0x000674C0 — manejador del estado 567740 («carrera terminada»):
 *  a0 == 3 (entrar): si fn_000173D0(0x4A7560) (la partida ha terminado de verdad) pone [0x463EB0] = 3 y cambia la máquina
 *     0x567530 a (0x37AAA797, 0x94413FA7) = 567548 (carga); si no, abre la página de resultados 0x55A460 (fn_00076280, ESI).
 *  a0 == 5 y a2 == 2 (la página se cierra con «continuar»): fn_00067530 (siguiente pantalla 567770 o carga).
 * (20-nov) CORREGIDO: la versión anterior (Gemini, 5-nov) no tenía el caso de entrada y la página de resultados no se abría
 * nunca: al cruzar la meta el juego se quedaba para siempre con la cámara de meta. Comprobado contra el x86 de 0x674C0.
 * Convención: thiscall (ECX), cuatro argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t fn_00076280(uint32_t esi);

void fn_000674C0(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)o; (void)a1; (void)a3;
    { extern void boot_log(const char *, ...); static unsigned n_; if (n_++ < 20) boot_log("FINCARRERA 674C0 msg a0=%X a1=%X a2=%X a3=%X", a0, a1, a2, a3); }
    if (a0 == 3) {
        if (fn_000173D0(0x004A7560u)) {
            U32(0x00463EB0u, 0) = 3;
            fn_000147A0(0x00567530u, 0x37AAA797u, 0x94413FA7u, 0);
        } else {
            (void)fn_00076280(0x0055A460u);
        }
        return;
    }
    if (a0 == 5 && a2 == 2) {
        fn_00067530();
    }
}
