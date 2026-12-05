// @difftest args=eax:ptr,ecx:ptr,s0:u32 ret=void calls=fn_001A09A0:eax:u8|fn_001A0790:eax,esi,s0,s1,s2:pop|fn_001A0340:s0,s1:pop|fn_001A0D90:ebx,s0,s1,s2:pop globales=D_0063E060:u8*80,D_00649ED8:u32,D_00649EDC:u32,D_00649F47:idx2 campos=a1+0x114:=a1+0x200,a1+0x245:idx4,a1+0x110:=a1,a1+0x174:u8 zonas=16 cases=3000
/* 0x001A93E0 — reengancha el vehículo b a la ruta q: sortea (generador D_00649ED8/D_00649EDC) un
 * retraso (azar mod 1000 − 500)·D_003B20C8 + D_003B1A44; si el objetivo siguiente de su tramo (+0x45
 * del objeto +0x114; registro de 0x50 en D_0063E060) no tiene dueño (+0x40 = 0xFF), le pone el de su
 * líder (+0x110, salvo en repetición D_00649F47) o el suyo (+0x177). Suelta el tramo (fn_001A09A0), lo
 * coloca de nuevo (fn_001A0790(1, tramo, q, x, retraso)), lo apunta en su grupo (fn_001A0340 con +0x30
 * y el registro D_00642FC0 + id·0x50 del id +0x49), lo engancha (fn_001A0D90(tramo, q, bit 2 de
 * +0x174, 0)) y borra +0x118, +0x11C y el bit 2 de +0x4B del tramo. Convención: q en EAX, b en ECX, x
 * en la pila (stdcall, ret 4; es un float que solo se pasa). */
/* NOMBRE: (sin nombre) — cursor become `FUN_001A9040`'s reassignment inputs. `traffic_paths.bin` v3 now || before `FUN_001A9040` commits the new descriptor. The manager's progress-window */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_00649ED8, D_00649EDC;
extern uint8_t D_00649F47;
extern const float D_003B20C8, D_003B1A44;

void fn_001A93E0(uint32_t q, uint32_t b, uint32_t x)
{
    XB_COV(951);
    XB_SIN_ENT("fn_001A93E0"); /* SINENT */
    uint32_t a = D_00649ED8, c, n, rec, p;
    union { float f; uint32_t u; } v;
    uint8_t s;
    a = (a << 16) + (uint32_t)(int32_t)(int16_t)(D_00649ED8 >> 16) + D_00649EDC;
    c = D_00649EDC + a;
    D_00649EDC = c;
    D_00649ED8 = a;
    v.f = (float)(int32_t)(a % 1000u - 500u) * D_003B20C8 + D_003B1A44;
    n = U32(b, 0x114);
    s = U8(n, 0x45);
    if (s != 0xFF) {
        rec = s * 0x50u + 0x0063E060u;
        if (U8(rec, 0x40) == 0xFF) {
            p = U32(b, 0x110);
            if (p && !D_00649F47) U8(rec, 0x40) = U8(p, 0x177);
            else U8(rec, 0x40) = U8(b, 0x177);
        }
    }
    fn_001A09A0(U32(b, 0x114));
    fn_001A0790(1, U32(b, 0x114), q, x, v.u);
    n = U32(b, 0x114);
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001A0340)(n, U32(n, 0x30), U8(n, 0x49) * 0x50u + 0x00642FC0u); /* ECX = objeto (1A034C: mov al, [ecx + 0x41]); la elevada recibe (ecx, s0, s1) */
    fn_001A0D90(U32(b, 0x114), q, (U8(b, 0x174) >> 2) & 1, 0);
    U32(b, 0x118) = 0;
    U32(b, 0x11C) = 0;
    U8(U32(b, 0x114), 0x4B) &= 0xFB;
}
