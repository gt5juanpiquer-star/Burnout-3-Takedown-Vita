// @difftest args=al:u8,s0:ptr,esi:ptr,edi:ptr ret=void calls=fn_00011640:eax:lee0.16 mascara=fn_00011640.0:0
/* 0x00125B90 — rellena la tabla de planos/vectores de esi (+0x11D0..+0x1350) a partir de los cuatro
 * vectores de edi (+0x00..+0x50) y de la matriz a (ebx).
 * Según al se eligen dos productos vectoriales distintos (A-B) x (A-C) que se normalizan con
 * fn_00011640; después se copian bloques de 16 bytes y se escalan/normalizan cuatro vectores
 * más (+0x1280, +0x12C0, +0x1300, +0x1340); al final +0x1351 = 1.
 * Es CB3VehiclePhysics::ApplyCrashRamp (nombre del PS2): esi = vehículo, edi = la rampa (CB3CrashRamp, sus
 * esquinas en +0x00..+0x50), a = su CB3CrashModeRampStruct, al = tipo 2 (rampa ladeada).
 * Convención: al en AL, a en la pila (ret 4), esi y edi ocultos: aquí parámetros 3.º y 4.º (4-dic; antes se leían
 * de r2/r3 sin que el llamador los pasara y la rampa no llegaba al coche: el coche la atravesaba).
 * La dirección del local de la pila difiere entre mundos (mascara) y se compara su contenido. */
/* NOMBRE: (sin nombre) — | B1 | `FUN_0011BE50` @0x0011BF43 `FUN_0011BC60` — soup gathered ONCE per frame, outside the substeps | **SAME-ORDER**: `v->soup_freeze` takes one raw local collision snapshot; rays use it directly and the chassis view applies the recovered */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cp16(uint32_t d, uint32_t s)
{
    uint32_t a = U32(s, 0), b = U32(s, 4), c = U32(s, 8), e = U32(s, 12);
    U32(d, 0) = a; U32(d, 4) = b; U32(d, 8) = c; U32(d, 12) = e;
}

/* dst = cruz(A-C, A-B) en el orden de las shufps; la lane 3 sale de u3*v3 - u3*v3 */
static void cruz(uint32_t dst, uint32_t A, uint32_t B, uint32_t C)
{
    float u0 = F32(A, 0) - F32(C, 0), u1 = F32(A, 4) - F32(C, 4);
    float u2 = F32(A, 8) - F32(C, 8), u3 = F32(A, 12) - F32(C, 12);
    float v0 = F32(A, 0) - F32(B, 0), v1 = F32(A, 4) - F32(B, 4);
    float v2 = F32(A, 8) - F32(B, 8), v3 = F32(A, 12) - F32(B, 12);
    float t0 = u1 * v2, t1 = u2 * v1;
    float r0 = t0 - t1;
    float r1 = u2 * v0 - u0 * v2;
    float r2 = u0 * v1 - u1 * v0;
    float p = u3 * v3, q = u3 * v3;
    float r3 = p - q;
    F32(dst, 0) = r0;
    F32(dst, 4) = r1;
    F32(dst, 8) = r2;
    F32(dst, 12) = r3;
}

void fn_00125B90(uint8_t al, uint32_t a, uint32_t esi, uint32_t edi)
{
    XB_COV(446);
    XB_SIN_ENT("fn_00125B90"); /* SINENT */
    uint32_t sp, l, k;
    float kk;
    sp = xb_pila_sp;
    l = xb_local(32);

    if (al) {
        cruz(l, edi + 0x50, edi + 0x40, edi + 0x20);
        fn_00011640(l);
        cp16(esi + 0x11D0, edi + 0x50);
        cp16(esi + 0x11E0, edi + 0x20);
        cp16(esi + 0x11F0, edi + 0x40);
        cp16(esi + 0x1200, l);
        cruz(l, edi + 0x50, edi + 0x20, edi + 0x30);
        fn_00011640(l);
        cp16(esi + 0x1210, edi + 0x50);
    } else {
        cruz(l, edi + 0x40, edi + 0x30, edi + 0x50);
        fn_00011640(l);
        cp16(esi + 0x11D0, edi + 0x40);
        cp16(esi + 0x11E0, edi + 0x50);
        cp16(esi + 0x11F0, edi + 0x30);
        cp16(esi + 0x1200, l);
        cruz(l, edi + 0x40, edi + 0x20, edi + 0x30);
        fn_00011640(l);
        cp16(esi + 0x1210, edi + 0x40);
    }
    cp16(esi + 0x1220, edi + 0x30);
    cp16(esi + 0x1230, edi + 0x20);
    cp16(esi + 0x1240, l);
    cp16(esi + 0x1250, edi + 0x40);
    cp16(esi + 0x1260, edi + 0x20);
    cp16(esi + 0x1270, edi);

    kk = F32(0x003B1A80, 0);
    k = esi + 0x1280;
    {
        float m0 = F32(a, 0) * kk, m1 = F32(a, 4) * kk, m2 = F32(a, 8) * kk, m3 = F32(a, 12) * kk;
        F32(k, 0) = m0; F32(k, 4) = m1; F32(k, 8) = m2; F32(k, 12) = m3;
    }
    fn_00011640(k);
    cp16(esi + 0x1290, edi + 0x50);
    cp16(esi + 0x12A0, edi + 0x30);
    cp16(esi + 0x12B0, edi + 0x10);
    cp16(esi + 0x12C0, a);
    fn_00011640(esi + 0x12C0);
    cp16(esi + 0x12D0, edi + 0x50);
    cp16(esi + 0x12E0, edi + 0x10);
    cp16(esi + 0x12F0, edi);
    cp16(esi + 0x1300, a + 0x20);
    fn_00011640(esi + 0x1300);
    cp16(esi + 0x1310, edi + 0x50);
    cp16(esi + 0x1320, edi);
    cp16(esi + 0x1330, edi + 0x40);
    cp16(esi + 0x1340, a + 0x20);
    fn_00011640(esi + 0x1340);
    U8(esi, 0x1351) = 1;
    xb_local_fin(sp);
}
