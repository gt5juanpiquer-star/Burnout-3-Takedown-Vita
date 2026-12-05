// @difftest args=ecx:ptr ret=void calls=fn_001A8FD0:esi|fn_001A3D10:eax,esi,s0:pop globales=D_00649F47:u8
/* 0x001A7940 — apaga el emisor o y, recursivamente, su cadena de hijos (+0x110): marca el bit 0 de
 * +0x17A, suelta sus partículas (fn_001A8FD0), baja al hijo (con D_00649F47 siempre; si no, solo si
 * el bit 1 de +0x174 está a 0), lo saca del sistema D_00613B90 (fn_001A3D10(o, sistema, 1)) y borra
 * +0x174. La llamada recursiva no se sustituye por un doble: se ejecuta en los dos mundos.
 * Convención: o en ECX; fn_001A3D10 recibe o en EAX, el sistema en ESI y 1 en la pila (ret 4). */
/* NOMBRE: (sin nombre) — unlinking / physical recursion (`FUN_001A75A0`/`FUN_001A3970`) are fully ported */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00649F47;
extern uint8_t D_00613B90[];

void fn_001A7940(uint32_t o)
{
    XB_COV(942);
    XB_SIN_ENT("fn_001A7940"); /* SINENT */
    uint32_t h;
    U8(o, 0x17A) |= 1;
    fn_001A8FD0(o);
    h = U32(o, 0x110);
    if (h != 0 && (h < 0x10000u || h >= 0x04000000u)) { static unsigned nb_; extern void boot_log(const char *, ...); if (nb_++ < 4) { uint32_t q_; boot_log("E1A7940 emisor o=%X hijo(+110)=%X +10C=%X +174=%X", o, h, U32(o, 0x10C), U32(o, 0x174)); for (q_ = 0x100; q_ < 0x120; q_ += 0x10) boot_log("  +%X: %X %X %X %X", q_, U32(o,q_), U32(o,q_+4), U32(o,q_+8), U32(o,q_+12)); } h = 0; }
    if (D_00649F47) {
        if (h) fn_001A7940(h);
    } else if (h && !(U8(o, 0x174) & 2)) {
        fn_001A7940(h);
    }
    fn_001A3D10(o, XA(D_00613B90), 1);
    U8(o, 0x174) = 0;
}
