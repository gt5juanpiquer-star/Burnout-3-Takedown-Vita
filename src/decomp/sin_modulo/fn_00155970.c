// @difftest args=eax:ptr,edi:ptr,s0:u32,s1:ptr ret=void calls=fn_000E2B80:eax:u64|fn_001553A0:s0,s1,s2:pop|fn_001553F0:ebx,esi,s0,s1,s2,s3,s4:pop globales=D_00550C46:u8,D_004A1FA0:u32,D_004A1FA4:u32
/* 0x00155970 — elige el texto de un mensaje del juego D_00550360: obtiene la clave de 64 bits del
 * modo actual (fn_000E2B80) y, en modo especial (D_00550C46), pide la variante (1, 1) con
 * fn_001553F0; si no, avanza el generador D_004A1FA0/D_004A1FA4 (x = (x << 16) + (x >> 16 con
 * signo) + y; y += x) y, una de cada 8 veces (x & 7 == 0), escribe el texto genérico
 * (fn_001553A0(clave, buf)) y pone *ini = *fin = 0; las demás, la variante (0, 1). a no se usa.
 * Convención: fin en EAX, ini en EDI, a y buf en la pila (ret 8); fn_001553F0 recibe ini en EBX,
 * fin en ESI y cinco en la pila. */
/* NOMBRE: (sin nombre) — **`FUN_00155630`** — the results/post-race selector: || `FUN_001554A0` / `FUN_00155590` / `FUN_00155630`; the pick itself is a */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00550360[];
extern uint8_t D_00550C46;
extern uint32_t D_004A1FA0, D_004A1FA4;

void fn_00155970(uint32_t fin, uint32_t ini, uint32_t a, uint32_t buf)
{
    XB_COV(666);
    XB_SIN_ENT("fn_00155970"); /* SINENT */
    uint64_t k = fn_000E2B80(XA(D_00550360));
    uint32_t lo = (uint32_t)k, hi = (uint32_t)(k >> 32), x, y;
    (void)a;
    if (D_00550C46) {
        fn_001553F0(ini, fin, lo, hi, buf, 1, 1);
        return;
    }
    x = (D_004A1FA0 << 16) + (uint32_t)(int32_t)(int16_t)(D_004A1FA0 >> 16);
    y = D_004A1FA4;
    x += y;
    y += x;
    D_004A1FA0 = x;
    D_004A1FA4 = y;
    if (!(x & 7)) {
        fn_001553A0(lo, hi, buf);
        U32(ini, 0) = 0;
        U32(fin, 0) = 0;
        return;
    }
    fn_001553F0(ini, fin, lo, hi, buf, 0, 1);
}
