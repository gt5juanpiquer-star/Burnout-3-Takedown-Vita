// @difftest args=s0:ptr ret=void virtuales=t0 calls=fn_000FCB10:esi|fn_001AAAC0:s0:pop|fn_000FCD90:esi campos=a0+0x2E1D0:vobj globales=D_004D577C:u8,D_004A4F50:u8 minv=100 zonas=64 cases=2000
/* 0x00017120 — un paso del bucle de menús: prepara la interfaz D_00572D30 (fn_000FCB10), si hay
 * aviso activo (D_004D577C y D_004A4F50) lo muestra con D_0060EDB0 (fn_001AAAC0), actualiza el
 * objeto de pantalla del juego (+0x2E1D0, método 2) y cierra la interfaz (fn_000FCD90).
 * Convención: g en la pila (ret 4); métodos thiscall. */
/* NOMBRE: (sin nombre) — `FUN_00156400` -> `FUN_000165F0` -> `FUN_00017060` -> `FUN_001AA720` */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m0)(uint32_t self);
extern uint8_t D_00572D30[], D_0060EDB0[], D_004D577C, D_004A4F50;

void fn_00017120(uint32_t g)
{
    XB_COV(60);
    XB_SIN_ENT("fn_00017120"); /* SINENT */
    uint32_t x;
    fn_000FCB10(XA(D_00572D30));
    if (D_004D577C && D_004A4F50) fn_001AAAC0(XA(D_0060EDB0));
    x = U32(g, 0x2E1D0);
    XFNV(m0, U32(U32(x, 0), (2) * 4))(x);
    fn_000FCD90(XA(D_00572D30));
}
