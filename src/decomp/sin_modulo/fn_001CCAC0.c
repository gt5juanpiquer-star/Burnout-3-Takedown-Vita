// @difftest args=eax:ptr,s0:fr0_1 ret=u32 campos=a0+0xC:ptr,a0+0x34:idx2,a0+0x36:idx4,a0+0x37:u8,a0+0x3F:idx2,a0+0x1C:fr0_2,a0+0x20:fr0_2,a0+0x24:fr0_2,a0+0x28:fr1_3,a0+0x30:fr0_2 globales=D_004A1FA8:fr0_2,D_004A1FAC:fr0_2,D_004A1FB0:fr0_2,D_004A1FB4:fr0_2,D_004A1FB8:fr0_2,D_004A1FBC:fr0_2,D_004A1FC0:fr0_2,D_004A1FC4:fr0_2,D_004A22AC:fr0_2,D_004A22B0:fr0_2 calls=fn_001FBED0:s0,s1,s2,s3|fn_001FB490:s0,s1|fn_001CD160:esi|fn_001CD190:eax:u8|fn_001CD290:esi zonas=16 cases=3000 min=300 x87 finitos=1
/* 0x001CCAC0 — actualización por fotograma de la voz de música/sonido (objeto en EAX, paso de tiempo dt en la
 * pila, ret 4): según los bytes de estado +0x34/+0x36/+0x37/+0x3F aplica a la voz (+0xC → +0x60) el volumen de la
 * tabla D_004A1FA8[2·tipo] (por +0x20, o por +0x20·D_004A22AC si +0x37 & 0x10 es 0) y el de +0x1C (·D_004A22B0
 * si +0x3F == 0), lo recorta a [0, 1] y lo envía con fn_001FBED0(voz, 7, 1, v) y como byte 0..255 en +0x85;
 * con el bit 2 de +0x37 descuenta dt de +0x30 y, al agotarse, para la voz (fn_001FB490(obj, 1)); con el bit 4
 * hace un fundido de +0x24 (÷ +0x28) del byte +0x85 mientras +0x24 > D_003B1AA0, y si no, fn_001CD160; al final
 * llama a fn_001CD190 (limpia el bit 7 de +0x37 si devuelve 0) y a fn_001CD290. Devuelve EAX (indefinido).
 * Convención: eax = objeto, dt (float) en la pila, ret 4. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t xb_f2u(float f) { union { float f; uint32_t u; } c; c.f = f; return c.u; }

static uint32_t ftol_d(double x)
{
    if (!(x > -2147483649.0 && x < 2147483648.0)) return 0x80000000u;
    return (uint32_t)(int32_t)x;     /* _ftol: trunca hacia cero */
}

uint32_t fn_001CCAC0(uint32_t esi, uint32_t p1)
{
    float dt = xb_u2f(p1), a, v, x0, x1;
    uint8_t cl, al;
    uint32_t idx, eax, edi;
    cl = U8(esi, 0x37);
    al = U8(esi, 0x34);
    cl &= 0xDF;
    U8(esi, 0x37) = cl;
    if (al == 0) {
        idx = (uint32_t)U8(esi, 0x36) << 3;
        v = F32(0x004A1FACu + idx, 0);
        a = F32(0x004A1FA8u + idx, 0);
        if (cl & 0x10) {
            x1 = F32(esi, 0x20) * a;
            F32(U32(esi, 0xC), 0x78) = x1;
            eax = U32(U32(esi, 0xC), 0x60);
            if (eax != 0) fn_001FBED0(eax, 6, 1, xb_f2u(F32(esi, 0x20) * a));
        } else {
            float k = F32(0x004A22ACu, 0), x2 = F32(esi, 0x20) * k * a;
            F32(U32(esi, 0xC), 0x78) = x2;
            eax = U32(U32(esi, 0xC), 0x60);
            if (eax != 0) fn_001FBED0(eax, 6, 1, xb_f2u(F32(esi, 0x20) * k * a));
        }
        x0 = F32(esi, 0x1C);
        if (U8(esi, 0x3F) == 0) x0 = x0 * F32(0x004A22B0u, 0);
        x0 = x0 * v;
        x1 = 0.0f;
        v = x0;
        if (x1 > x0) {
            v = x1;
        } else {
            x1 = F32(0x003B1A4Cu, 0);
            if (x0 > x1) v = x1;
        }
        al = (uint8_t)ftol_d((double)(v * F32(0x003B1A84u, 0)));
        U8(U32(esi, 0xC), 0x85) = al;
        eax = U32(U32(esi, 0xC), 0x60);
        if (eax != 0) fn_001FBED0(eax, 7, 1, xb_f2u(v));
        al = U8(esi, 0x37);
        if (al & 2) {
            x0 = F32(esi, 0x30) - dt;
            F32(esi, 0x30) = x0;
            if (!(0.0f <= x0) && !(x0 != x0)) {
                fn_001FB490(U32(esi, 0xC), 1);
                al = U8(esi, 0x37) & 0xFC;
                U8(esi, 0x37) = al;
            }
        } else if (al & 4) {
            x0 = F32(esi, 0x24);
            if (x0 > F32(0x003B1AA0u, 0)) {
                edi = U32(esi, 0xC);
                if (U8(edi, 0x8A) & 2) {
                    /* x87 con precisión de 24 bits (palabra de control que fija main): cada operación redondea a float */
                    float q = F32(esi, 0x24) / F32(esi, 0x28), c = (float)U8(edi, 0x85) * F32(0x003B1A6Cu, 0), t = q * c;
                    v = t;
                    al = (uint8_t)ftol_d((double)(t * F32(0x003B1A84u, 0)));
                    U8(edi, 0x85) = al;
                    eax = U32(U32(esi, 0xC), 0x60);
                    if (eax != 0) fn_001FBED0(eax, 7, 1, xb_f2u(v));
                    F32(esi, 0x24) = F32(esi, 0x24) - dt;
                } else {
                    U8(esi, 0x37) = al & 0xFB;
                }
            } else {
                fn_001CD160(esi);
                al = U8(esi, 0x37);
                U8(esi, 0x37) = al & 0xFB;
            }
        }
    }
    if (fn_001CD190(esi) == 0) {
        al = U8(esi, 0x37);
        if (al & 0x80) U8(esi, 0x37) = al & 0x7F;
    }
    return fn_001CD290(esi);
}

