// @difftest args=s0:ptr ret=void calls=fn_00153650:ebx|fn_00155FF0:eax,s0:pop:esc0.88|fn_001539A0:eax|fn_00153900:edx,eax,s0,s1:pop:u8:lee0.88 globales=D_004AE59A:u8 mascara=0:0
/* 0x00155760 — reinicia la partida guardada del perfil o: la cierra (fn_00153650), rellena un
 * registro local de 0x58 bytes (pila Xbox) con la entrada +0x568 − 1 de la enumeración
 * (fn_00155FF0, y su número en +0x50) o, si no hay (+0x568 < 1), con el registro vacío D_003ECC40;
 * fija el modo +0x548 = 1 + (D_004AE59A != 0), pide el dispositivo (fn_001539A0), abre el registro
 * con fn_00153900(o, registro, dispositivo, modo) y guarda el byte bajo del dispositivo en
 * D_004AE597. Convención: o en la pila (ret 4); fn_00153900 recibe o en EAX y el registro en EDX. */
/* NOMBRE: (sin nombre) — pick the next song (FUN_00155420) unless one is already queued */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_003ECC40[];
extern uint8_t D_004AE59A, D_004AE597;

void fn_00155760(uint32_t o)
{
    XB_COV(663);
    XB_SIN_ENT("fn_00155760"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x58), n, m, d, k;
    fn_00153650(o);
    n = U32(o, 0x568);
    if ((int32_t)n < 1) {
        for (k = 0; k < 0x16; k++) U32(t, k * 4) = U32(XA(D_003ECC40), k * 4);
    } else {
        fn_00155FF0(t, n - 1);
        U32(t, 0x50) = n;
    }
    m = (D_004AE59A != 0) + 1;
    U32(o, 0x548) = m;
    d = fn_001539A0(o);
    fn_00153900(t, o, d, m);
    D_004AE597 = (uint8_t)d;
    xb_local_fin(sp);
}
