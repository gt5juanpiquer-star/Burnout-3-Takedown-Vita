// @difftest args=ebx:ptr,s0:u8,s1:s8 ret=void globales=D_004D56EC:ptr calls=fn_001C6C10:eax,ecx,s0:pop:ptr|fn_00058BE0:eax,s0,s1:lee0.4|fn_001C2B50:esi,s0,s1,s2,s3,s4,s5,s6,xmm6:pop:lee1.12:lee2.16:lee3.16 mascara=fn_00058BE0.0:0,fn_001C2B50.1:0,fn_001C2B50.2:0,fn_001C2B50.3:0 finitos=1 min=200
/* 0x000C3360 — prepara el par de sprites i (u8 en la pila) de un objeto o (EBX): los dos sprites
 * (+0x18+4i y +0x10+4i) se crean con fn_001C6C10 (textura S16(o,8)+1, catálogo 0x557DE0, recurso
 * D_00557DF4), se rellena el bloque de 24 bytes de +0x20, +0x30 = D_004D6540 y +0x34/+0x36 = 0xFFFF;
 * se llama a fn_00058BE0 (un entero j+1, j = byte con signo de la pila) y a fn_001C2B50 con tres
 * bloques locales; después se fija el sprite +0x10+4i a partir del +0x18+4i (desplazamientos
 * D_004071E0/E4 escalados por D_003B1A48; el segundo par multiplicado por 0.0 como en el original),
 * con vector (0, 0, 0, 1) en +0x10 y el callback 0x1C1CF0 en +0x3C.
 * Convención: o en EBX, i y j en la pila (ret 8). */
/* NOMBRE: (sin nombre) — prepara el par de sprites i (u8 en la pila) de un objeto o (EBX): los dos sprites * (+0x18+4i y +0x10+4i) se crean con fn_001C6C10 (textura S16(o,8)+1, catálogo 0x557DE0, recurso * D_00557DF4), se rellena el bloque de 24 bytes de +0x20, +0x */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000C3360(uint32_t ebx, uint32_t idx8, uint32_t j8)
{
    XB_COV(267);
    XB_SIN_ENT("fn_000C3360"); /* SINENT */
    uint32_t sp = xb_pila_sp, B = xb_local(0x60);
    uint32_t i = idx8 & 0xFFu, o24 = ebx + i * 24u, E = U32(0x00557DF4u, 0), P, SA, SB, k;
    int32_t id = (int32_t)S16(ebx, 8) + 1;
    float Fa = F32(0x0057074Cu, 0) - F32(0x003B1C44u, 0);
    float Fb, c = F32(0x003B1D90u, 0), one, k48, c0, c1, A, Bv, X0, Y0, X1, Y1, Z1, Z2, W0, W1;

    F32(B, 0x38) = Fa;
    F32(B, 0x30) = F32(0x003B1A78u, 0);
    Fb = (float)(int32_t)i * F32(0x003B2164u, 0) + F32(0x00395FC4u, 0);
    F32(B, 0x34) = Fb;
    U32(ebx, 0x18 + 4 * i) = fn_001C6C10((uint32_t)id, 0x00557DE0u, E);
    U32(ebx, 0x10 + 4 * i) = fn_001C6C10((uint32_t)id, 0x00557DE0u, E);
    F32(o24, 0x20) = c;
    F32(o24, 0x24) = c;
    F32(o24, 0x28) = F32(0x003B2364u, 0);
    F32(o24, 0x2C) = 0.0f;
    U32(ebx, (i * 3 + 6) * 8) = U32(0x004D6540u, 0);
    U16(o24, 0x34) = 0xFFFF;
    U16(o24, 0x36) = 0xFFFF;
    S32(B, 8) = (int32_t)(int8_t)(j8 & 0xFFu) + 1;
    P = (i << 8) + ebx + 0x50;
    fn_00058BE0(B + 8, P, U32(U32(U32(0x004D56ECu, 0), 0xC), 4));
    one = F32(0x003B1A4Cu, 0);
    for (k = 0; k < 16; k += 4) F32(B, 8 + k) = one;
    F32(B, 0x28) = 0.0f;
    F32(B, 0x2C) = 0.0f;
    fn_001C2B50(U32(ebx, 0x18 + 4 * i), B + 0x30, B + 0x28, B + 8, P, o24 + 0x20, 0x67, 2, F32(B, 0x38));

    F32(B, 0x38) = 0.0f;
    k48 = F32(0x003B1A48u, 0);
    c0 = F32(0x004071E0u, 0);
    c1 = F32(0x004071E4u, 0);
    A = c0 * k48;
    SA = U32(ebx, 0x18 + 4 * i);
    SB = U32(ebx, 0x10 + 4 * i);
    Bv = c1 * k48;
    X1 = A + F32(SA, 8);
    Y1 = F32(SA, 0xC) + Bv;
    X0 = F32(SA, 0) - c0;
    Y0 = F32(SA, 4) - c1;
    Z1 = X1 * 0.0f;
    Z2 = Y1 * 0.0f;
    W0 = X0 - Z1;
    W1 = Y0 - Z2;
    F32(SB, 0) = W0;
    F32(SB, 4) = W1;
    F32(SB, 8) = X1;
    F32(SB, 0xC) = Y1;
    F32(SB, 0x10) = 0.0f;
    F32(SB, 0x14) = 0.0f;
    F32(SB, 0x18) = 0.0f;
    F32(SB, 0x1C) = one;
    U32(SB, 0x3C) = 0x001C1CF0u;
    xb_local_fin(sp);
}
