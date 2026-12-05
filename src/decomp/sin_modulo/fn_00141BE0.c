// @difftest args=esi:ptr,s0:f32 ret=void calls=fn_000173D0:eax:u8|fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop globales=D_0073A570:idx4,D_004D5730:ptr,D_0073A554:idx2 campos=a0+0x69:idx2
/* 0x00141BE0 — sonido de aviso de o con volumen v: nada si ya suena (+0x69) o si, fuera del modo
 * fn_000173D0(D_004A7560), algún jugador de D_0073BE7A (D_0073A570 entradas de 0x27E0 bytes) tiene
 * el byte puesto, ni si la pantalla D_004D5730 es la D_004D4F98 con D_0073A554 == 1. Si no, cuenta
 * el aviso (+0x64), lo bloquea 5 pasos (+0x69) y lo lanza con fn_00141350(+0x78, ...): con volumen v
 * uno de cada 10 (contador % 10 == 0, idiv) y D_003B1A44 los demás. Convención: o en ESI, v en la
 * pila (ret 4). */
/* NOMBRE: (sin nombre) — sonido de aviso de o con volumen v: nada si ya suena (+0x69) o si, fuera del modo * fn_000173D0(D_004A7560), algún jugador de D_0073BE7A (D_0073A570 entradas de 0x27E0 bytes) tiene * el byte puesto, ni si la pantalla D_004D5730 es la D_004D */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_004A7560[], D_0073BE7A[];
extern uint32_t D_0073A570, D_004D5730, D_0073A554;
extern float D_003B1A44;

void fn_00141BE0(uint32_t o, float v)
{
    XB_COV(542);
    XB_SIN_ENT("fn_00141BE0"); /* SINENT */
    union { float f; uint32_t u; } w;
    int32_t n, i, c;
    uint32_t g;
    if (U8(o, 0x69)) return;
    if (!fn_000173D0(XA(D_004A7560))) {
        n = (int32_t)D_0073A570;
        for (i = 0; i < n; i++)
            if (U8(XA(D_0073BE7A), (uint32_t)i * 0x27E0)) return;
    }
    g = D_004D5730;
    if (g && U32(g, 0x1B8) == 0x004D4F98u && D_0073A554 == 1) return;
    c = (int32_t)(U32(o, 0x64) + 1);
    S32(o, 0x64) = c;
    U8(o, 0x69) = 5;
    w.f = v;
    if (c % 10) w.f = D_003B1A44;
    fn_00141350(U32(o, 0x78), 0x81C00000u, 0xBD69B91Eu, w.u, 0x3F800000u, 0, 0);
}
