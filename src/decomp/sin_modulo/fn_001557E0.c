// @difftest args=eax:ptr,edx:ptr,ecx:ptr,s0:u32 ret=void calls=fn_002435C5:s0,s1,s2,s3,s4,s5|fn_00155520:s0:pop|fn_001553F0:ebx,esi,s0,s1,s2,s3,s4:pop globales=D_004A1FA0:u32,D_004A1FA4:u32,D_0045BD7C:idx4,D_0073A540:u32,D_0073A544:u32
/* 0x001557E0 — elige el texto del mensaje de la partida D_0073A540/D_0073A544: avanza el generador
 * D_004A1FA0/D_004A1FA4 (como fn_00155970) y con x & 0xF == 0 o 7 pone *ini = *fin = 0 y escribe un
 * texto fijo (formato D_003AF564 con D_003ECCA8, el estado del disco D_003ECCC8[D_0045BD7C], la
 * cadena D_003ECCAC o D_003ECCB0 y D_003ECCB8); con 0xF, el texto genérico (fn_00155520) y *ini =
 * *fin = 0; si no, la variante (0, 0) con fn_001553F0. a no se usa. Convención: fin en EAX, ini en
 * EDX, buf en ECX y a en la pila (ret 4). */
/* NOMBRE: (sin nombre) — **`FUN_001554A0`** — the idle / between-songs selector, called from the in-race || | **5** | **`FUN_00154A70`** | **`FUN_001554A0`** | **in race** | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004A1FA0, D_004A1FA4, D_0045BD7C, D_0073A540, D_0073A544;
extern uint32_t D_003ECCA8, D_003ECCAC, D_003ECCB0, D_003ECCB8;
extern uint8_t D_003AF564[], D_003ECCC8[];

void fn_001557E0(uint32_t fin, uint32_t ini, uint32_t buf, uint32_t a)
{
    XB_COV(664);
    XB_SIN_ENT("fn_001557E0"); /* SINENT */
    uint32_t x, y, r, t, u;
    (void)a;
    x = (D_004A1FA0 << 16) + (uint32_t)(int32_t)(int16_t)(D_004A1FA0 >> 16);
    y = D_004A1FA4;
    x += y;
    y += x;
    D_004A1FA0 = x;
    D_004A1FA4 = y;
    r = x & 0xF;
    if (r == 0 || r == 7) {
        u = D_003ECCB8;
        t = r == 0 ? D_003ECCAC : D_003ECCB0;
        U32(ini, 0) = 0;
        U32(fin, 0) = 0;
        fn_002435C5(buf, XA(D_003AF564), D_003ECCA8, U32(XA(D_003ECCC8), D_0045BD7C * 4), t, u);
        return;
    }
    if (r == 0xF) {
        fn_00155520(buf);
        U32(ini, 0) = 0;
        U32(fin, 0) = 0;
        return;
    }
    fn_001553F0(ini, fin, D_0073A540, D_0073A544, buf, 0, 0);
}
