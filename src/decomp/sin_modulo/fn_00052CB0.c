// @difftest args=ebx:ptr ret=u8 campos=a0+0x170:idx4 calls=fn_00053AB0:eax|fn_00053CA0:eax,s0,esi:pop:lee1.8:lee2.8|fn_00053D70:edi|fn_00052F50:edi|fn_00053500:eax|fn_00053620:eax|fn_00053740:eax|fn_00053C10:edi,fs0:f32:pop cases=3000 min=200 finitos=1 mascara=fn_00053CA0.1:0,fn_00053CA0.2:0
/* 0x00052CB0 — reinicia el conjunto de menús/cubos de o (n = +0x170 elementos de 0x70 bytes).
 * Si la capacidad +0x178 es 0x17 desenlaza las listas (+0x68, siguiente en +0xC) de los dos primeros;
 * reinicia cada elemento (fn_00053AB0). Con n == 2 les da un recurso nuevo (fn_00053CA0) con
 * posición/tamaño calculados según D_004D653F (escalas D_0054FE48/D_0054FCB0 * D_003B1A44, cacheadas
 * en 0x755020/0x75501C con los bits de 0x755024); si no, los suelta (fn_00053D70). Luego +0xE0 = 0,
 * inicializa la interfaz (fn_00052F50, 53500, 53620, 53740) y avisa a cada elemento (fn_00053C10
 * con 1.0f) dejando +0 y +4 a 0. Pone +0x178 = 0x17 y devuelve 1. Convención: o en EBX. */
/* NOMBRE: (sin nombre) — reinicia el conjunto de menús/cubos de o (n = +0x170 elementos de 0x70 bytes). * Si la capacidad +0x178 es 0x17 desenlaza las listas (+0x68, siguiente en +0xC) de los dos primeros; * reinicia cada elemento (fn_00053AB0). Con n == 2 les da u */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00052CB0(uint32_t o)
{
    XB_COV(222);
    XB_SIN_ENT("fn_00052CB0"); /* SINENT */
    int32_t i;
    uint32_t e, p, n, k;

    if (U32(o, 0x178) == 0x17) {
        e = o;
        for (k = 2; k != 0; k--) {
            p = U32(e, 0x68);
            while (p != 0) {
                n = U32(p, 0xC);
                U32(p, 0xC) = 0;
                p = n;
            }
            U32(e, 0x68) = 0;
            e += 0x70;
        }
    }
    e = o;
    for (i = 0; i < S32(o, 0x170); i++, e += 0x70)
        fn_00053AB0(e);

    if (U32(o, 0x170) == 2) {
        uint32_t sp = xb_pila_sp, l = xb_local(16);
        float v, a, z;
        if (U8(0x004D653F, 0) != 0) {
            if (!(U32(0x00755024, 0) & 1)) {
                v = F32(0x0054FE48, 0) * F32(0x003B1A44, 0);
                U32(0x00755024, 0) = U32(0x00755024, 0) | 1;
                F32(0x00755020, 0) = v;
            } else {
                v = F32(0x00755020, 0);
            }
            z = 0.0f;
            a = F32(0x0054FCB0, 0);
            F32(l, 0) = v;
            F32(l, 4) = a;
            F32(l, 8) = z;
            F32(l, 0xC) = z;
            fn_00053CA0(o, l + 8, l);
            F32(l, 8) = v;
            F32(l, 0xC) = a;
            F32(l, 0) = v;
            F32(l, 4) = z;
            fn_00053CA0(o + 0x70, l, l + 8);
        } else {
            if (!(U32(0x00755024, 0) & 2)) {
                v = F32(0x0054FCB0, 0) * F32(0x003B1A44, 0);
                U32(0x00755024, 0) = U32(0x00755024, 0) | 2;
                F32(0x0075501C, 0) = v;
            } else {
                v = F32(0x0075501C, 0);
            }
            z = 0.0f;
            a = F32(0x0054FE48, 0);
            F32(l, 8) = a;
            F32(l, 0xC) = v;
            F32(l, 0) = z;
            F32(l, 4) = z;
            fn_00053CA0(o, l, l + 8);
            F32(l, 8) = a;
            F32(l, 0xC) = v;
            F32(l, 0) = z;
            F32(l, 4) = v;
            fn_00053CA0(o + 0x70, l, l + 8);
        }
        xb_local_fin(sp);
    } else {
        fn_00053D70(o);
        fn_00053D70(o + 0x70);
    }

    U8(o, 0xE0) = 0;
    fn_00052F50(o);
    fn_00053500(o);
    fn_00053620(o);
    fn_00053740(o);

    e = o + 4;
    for (i = 0; i < S32(o, 0x170); i++, e += 0x70) {
        U32(e, 0) = 0;
        U32(e, 4) = 5;
        fn_00053C10(e - 4, 1.0f);
        U32(e, 4) = 0;
        U32(e, 0) = 0;
    }
    U32(o, 0x178) = 0x17;
    return 1;
}
