// @difftest args=eax:ptr,ecx:ptr,s0:u32,s1:ptr ret=void calls=fn_000173D0:eax:u8|fn_00155520:s0:pop|fn_001553F0:ebx,esi,s0,s1,s2,s3,s4:pop globales=D_0073A540:u32,D_0073A544:u32,D_004A1FA0:u32,D_004A1FA4:u32
/* 0x001558D0 — elige el texto del mensaje con la clave de 64 bits D_0073A540/D_0073A544: si
 * fn_000173D0(D_004A7560) lo pide, la variante (1, 0) con fn_001553F0; si no, avanza el generador
 * D_004A1FA0/D_004A1FA4 (como fn_00155970) y, si sale impar, escribe el texto genérico
 * (fn_00155520(buf)) y pone *ini = *fin = 0; si sale par, la variante (0, 0). a no se usa.
 * Convención: fin en EAX, ini en ECX, a y buf en la pila (ret 8); fn_001553F0 recibe ini en EBX,
 * fin en ESI y cinco en la pila. */
/* NOMBRE: (sin nombre) — **`FUN_00155590`** — the loading/attract selector: || | 4 | `FUN_00154800` | `FUN_00155590` | loading / attract | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0073A540, D_0073A544, D_004A1FA0, D_004A1FA4;
extern uint8_t D_004A7560[];

void fn_001558D0(uint32_t fin, uint32_t ini, uint32_t a, uint32_t buf)
{
    XB_COV(665);
    XB_SIN_ENT("fn_001558D0"); /* SINENT */
    uint32_t hi = D_0073A544, lo = D_0073A540, x, y;
    (void)a;
    if (fn_000173D0(XA(D_004A7560))) {
        fn_001553F0(ini, fin, lo, hi, buf, 1, 0);
        return;
    }
    x = (D_004A1FA0 << 16) + (uint32_t)(int32_t)(int16_t)(D_004A1FA0 >> 16);
    y = D_004A1FA4;
    x += y;
    y += x;
    D_004A1FA0 = x;
    D_004A1FA4 = y;
    if (x & 1) {
        fn_00155520(buf);
        U32(ini, 0) = 0;
        U32(fin, 0) = 0;
        return;
    }
    fn_001553F0(ini, fin, lo, hi, buf, 0, 0);
}
