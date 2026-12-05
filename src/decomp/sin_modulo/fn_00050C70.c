// @difftest args=s0:ptr,s1:idx4 ret=void campos=a0+0x4:ptr,a0+0x10:idx4,a0+0x1c:idx4,a0+0x20:ptr,a0+0x24:ptr,a0+0x28:ptr,a0+0x2c:ptr,a0+0x34:ptr,a0+0x38:ptr globales=D_004D56EC:ptr calls=fn_001C1D60:ecx,edx,edi,s0,s1,s2,s3,s4,s5:pop:lee2.8:lee5.16|fn_000B5540:esi,edi,s0,s1,s2,s3,fs4:pop:lee1.16:lee2.8:lee3.8:lee5.16|fn_0005AC60:eax,ecx,edi,s0,s1,s2,s3,s4,s5,fs6,s7,fs8:pop:lee4.8:lee5.16 mascara=fn_001C1D60.2:0,fn_001C1D60.5:0,fn_000B5540.1:0,fn_000B5540.2:0,fn_000B5540.3:0,fn_000B5540.5:0,fn_0005AC60.4:0,fn_0005AC60.5:0 cases=6000 min=300
/* 0x00050C70 — prepara la pantalla de un elemento (o): entrada = o+4 + (s8)[o+0x1c]*0x70 + 0x14, tipo = (s16)[o+0x10] + 2.
 * Con modo == 3 dibuja dos textos con fn_001C1D60 (o+0x20 y o+0x28) y busca un recurso en la tabla D_0039ED38 según [[o+0x38]+0x250];
 * con otro modo escribe a mano dos registros de vértice (o+0x20 y o+0x28: posición = base − tamaño·0, tamaño, color 0,0,0,K y puntero de código 0x1C1CF0).
 * Después construye dos rectángulos con fn_000B5540 (o+0x24 y o+0x2C). Si hay recurso llama a fn_0005AC60 y pone a 0 el flag
 * [entrada+0x2c][tipo*16]; si no escribe a mano el registro de o+0x34 y pone ese flag a 1.
 * Convención: stdcall (ret 8). */
/* NOMBRE: (sin nombre) — builder `FUN_00050A70(elem,2)`) carries mask 6 and appears in state 2 — */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00050C70(uint32_t o, uint32_t modo)
{
    XB_COV(213);
    XB_SIN_ENT("fn_00050C70"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x54);
    uint32_t entrada, tipo, loc60, p, q, r, t;
    float K, x, y, sum;

    entrada = U32(o, 4) + (uint32_t)((int32_t)S8(o, 0x1C) * 0x70) + 0x14;
    tipo = (uint32_t)((int32_t)S16(o, 0x10) + 2);
    loc60 = 0;

    if (modo == 3) {
        K = F32(0x003B1A4C, 0);
        F32(l, 0x14) = K;
        F32(l, 0x18) = K;
        F32(l, 0x1C) = K;
        F32(l, 0x20) = K;
        F32(l, 0x2C) = 0.0f;
        F32(l, 0x30) = 0.0f;
        fn_001C1D60(0x0054FB88, 0x00570158, l + 0x2C, U32(o, 0x20), 0x004A2930, l + 0x14,
                    U32(0x00464A18, 0), 0x00570150, 0);
        F32(l, 0x14) = K;
        F32(l, 0x18) = K;
        F32(l, 0x1C) = K;
        F32(l, 0x20) = K;
        F32(l, 0x2C) = 0.0f;
        F32(l, 0x30) = 0.0f;
        fn_001C1D60(0x0054FB70, 0x00570158, l + 0x2C, U32(o, 0x28), 0x004A2940, l + 0x14,
                    U32(0x00464A18, 0), 0x00570150, 0);
        t = U32(U32(o, 0x38), 0x250);
        if (t != 0xFFFFFFFFu) {
            uint32_t a = U32(0x0039ED38 + t * 4, 0);
            uint32_t b = U32(U32(0x004D56EC, 0), 0xC);
            loc60 = U32(b + a * 4, 0);
        }
    } else {
        float z = 0.0f;
        K = F32(0x003B1A4C, 0);
        p = U32(o, 0x20);
        x = F32(0x0054FB88, 0) * z;
        y = F32(0x0054FB8C, 0) * z;
        F32(p, 0) = F32(0x004A2930, 0) - x;
        F32(p, 4) = F32(0x004A2934, 0) - y;
        U32(p, 8) = U32(0x0054FB88, 0);
        U32(p, 0xC) = U32(0x0054FB8C, 0);
        F32(p, 0x10) = 0.0f;
        F32(p, 0x14) = 0.0f;
        F32(p, 0x18) = 0.0f;
        F32(p, 0x1C) = K;
        K = F32(0x003B1A4C, 0);
        U32(p, 0x3C) = 0x001C1CF0;
        q = U32(o, 0x28);
        x = F32(0x0054FB70, 0) * z;
        y = F32(0x0054FB74, 0) * z;
        F32(q, 0) = F32(0x004A2940, 0) - x;
        F32(q, 4) = F32(0x004A2944, 0) - y;
        U32(q, 8) = U32(0x0054FB70, 0);
        U32(q, 0xC) = U32(0x0054FB74, 0);
        F32(q, 0x10) = 0.0f;
        F32(q, 0x14) = 0.0f;
        F32(q, 0x18) = 0.0f;
        F32(q, 0x1C) = K;
        U32(q, 0x3C) = 0x001C1CF0;
    }

    /* primer rectángulo (o+0x24) */
    x = F32(0x004A2930, 0);
    F32(l, 0x2C) = x;
    sum = F32(0x004A2934, 0) + F32(0x0054FB8C, 0);
    F32(l, 0x30) = sum;
    F32(l, 0x14) = x;
    F32(l, 0x18) = sum;
    F32(l, 0x34) = F32(0x003B2474, 0);
    F32(l, 0x44) = 0.0f;
    F32(l, 0x48) = 0.0f;
    F32(l, 0x4C) = 0.0f;
    F32(l, 0x50) = K;
    F32(l, 0x38) = F32(0x003A313C, 0);
    F32(l, 0x3C) = K;
    F32(l, 0x40) = K;
    F32(l, 0x2C) = 0.0f;
    F32(l, 0x30) = 0.0f;
    fn_000B5540(U32(o, 0x24), l + 0x44, l + 0x14, l + 0x2C, 0x003FD540, l + 0x34, 0.0f);

    /* segundo rectángulo (o+0x2C) */
    K = F32(0x003B1A4C, 0);
    x = F32(0x004A2940, 0);
    F32(l, 0x2C) = x;
    sum = F32(0x004A2944, 0) + F32(0x0054FB74, 0);
    F32(l, 0x30) = sum;
    F32(l, 0x14) = x;
    F32(l, 0x18) = sum;
    F32(l, 0x44) = F32(0x003B2474, 0);
    F32(l, 0x34) = 0.0f;
    F32(l, 0x38) = 0.0f;
    F32(l, 0x3C) = 0.0f;
    F32(l, 0x40) = K;
    F32(l, 0x48) = F32(0x003A313C, 0);
    F32(l, 0x4C) = K;
    F32(l, 0x50) = K;
    F32(l, 0x2C) = 0.0f;
    F32(l, 0x30) = K;
    fn_000B5540(U32(o, 0x2C), l + 0x34, l + 0x14, l + 0x2C, 0x003FD540, l + 0x44, 0.0f);

    F32(l, 0x50) = 0.0f;
    F32(l, 0x4C) = 0.0f;
    F32(l, 0x48) = 0.0f;
    F32(l, 0x44) = 0.0f;

    if (loc60 != 0) {
        F32(l, 0x2C) = K;
        F32(l, 0x30) = K;
        fn_0005AC60(U32(0x004D6540, 0), loc60, U32(o, 0x34), 0x0054FB60, l + 0x2C, l + 0x44,
                    1, 1, 0, 36.0f, 1, 3.4028234663852886e+38f);
        U32(U32(entrada, 0x2C), tipo << 4) = 0;
        xb_local_fin(sp);
        return;
    }

    r = U32(o, 0x34);
    F32(l, 0x2C) = 0.0f;
    F32(l, 0x30) = 0.0f;
    F32(r, 0) = F32(0x0054FB60, 0) - 0.0f;
    F32(r, 4) = F32(0x0054FB64, 0) - 0.0f;
    F32(r, 0x10) = F32(l, 0x44);
    F32(r, 0x14) = F32(l, 0x48);
    F32(r, 0x18) = F32(l, 0x4C);
    F32(r, 0x1C) = F32(l, 0x50);
    F32(r, 8) = K;
    F32(r, 0xC) = K;
    U32(r, 0x3C) = 0x001C1CF0;
    U32(U32(entrada, 0x2C), tipo << 4) = 1;
    xb_local_fin(sp);
}
