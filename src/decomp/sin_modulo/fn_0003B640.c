// @difftest args=eax:ptr,ecx:ptr,esi:ptr,s0:ptr ret=u8 calls=fn_00013D60:eax,s0,s1:ret0:esc0.16|fn_00011640:eax|fn_00013CD0:eax:f32 mascara=fn_00013D60.0:0,fn_00013D60.2:0,fn_00011640.0:0,fn_00013CD0.0:0 campos=a2+0x10:idxp5,a2+0x12:u32 cases=3000 min=300 finitos=1
/* 0x0003B640 — añade un punto a una polilínea (esi: +0 último t, +8 tabla de entradas de 32 bytes,
 * +0x10 contador con signo, +0x12 flags). p = *ecx + D_003FC0E0 (transformado por la matriz eax
 * si no es nula, con fn_00013D60). Si ya hay puntos: d = p - anterior; si |d|² < D_003B1CDC
 * devuelve sin hacer nada; se normaliza d y c = d × a (a = vector de la pila). Con un solo punto y
 * sin flag 2, c se escribe en la primera entrada (+0x10) y se añade el punto. En otro caso se
 * mira e = anterior - penúltimo: si (d·e) > |e|·D_003B20BC se sobrescribe la última entrada sin
 * incrementar el contador; si no, se añade una entrada nueva (p, c, t en +0x1C), se incrementa
 * el contador y se guarda t en +0. t = D_0060EDD0.
 * Convención: eax, ecx, esi ocultos; a en la pila (ret 4).
 * Las direcciones de los locales de la pila difieren entre mundos: se enmascaran en la prueba. */
/* NOMBRE: (sin nombre) — añade un punto a una polilínea (esi: +0 último t, +8 tabla de entradas de 32 bytes, * +0x10 contador con signo, +0x12 flags). p = *ecx + D_003FC0E0 (transformado por la matriz eax * si no es nula, con fn_00013D60). Si ya hay puntos: d = p - */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0003B640(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a)
{
    XB_COV(180);
    XB_SIN_ENT("fn_0003B640"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x80);
    uint32_t p = l + 0x30, q = l + 0x40, d = l + 0x50, c = l + 0x20, tmp = l + 0x60;
    float t = F32(0x0060EDD0u, 0);
    float len2, dot, e0, e1, e2, e3, pr0, pr1, pr2, len;
    uint32_t ebx, prev, ent, n, i;

    for (i = 0; i < 16; i += 4)
        F32(p, i) = F32(ecx, i) + F32(0x003FC0E0u, i);
    if (eax) {
        fn_00013D60(tmp, eax, p);
        for (i = 0; i < 16; i += 4) F32(p, i) = F32(tmp, i);
    }
    n = (uint32_t)(int32_t)S8(esi, 0x10);
    if (S8(esi, 0x10) != 0) {
        ebx = U32(esi, 8);
        prev = (n - 1) * 32 + ebx;
        for (i = 0; i < 16; i += 4) F32(q, i) = F32(prev, i);
        for (i = 0; i < 16; i += 4) F32(d, i) = F32(p, i) - F32(q, i);
        len2 = (F32(d, 0) * F32(d, 0) + F32(d, 4) * F32(d, 4)) + F32(d, 8) * F32(d, 8);
        if (F32(0x003B1CDCu, 0) > len2) {
            xb_local_fin(sp);
            return 0;
        }
        fn_00011640(d);
        {
            float dx = F32(d, 0), dy = F32(d, 4), dz = F32(d, 8);
            float ax = F32(a, 0), ay = F32(a, 4), az = F32(a, 8);
            F32(c, 0) = dy * az - dz * ay;
            F32(c, 4) = dz * ax - dx * az;
            F32(c, 8) = dx * ay - dy * ax;
        }
        if (S8(esi, 0x10) == 1 && !(U8(esi, 0x12) & 2)) {
            F32(ebx, 0x10) = F32(c, 0);
            F32(ebx, 0x14) = F32(c, 4);
            F32(ebx, 0x18) = F32(c, 8);
        } else {
            float dx = F32(d, 0), dy = F32(d, 4), dz = F32(d, 8);
            uint32_t prev2 = (n - 2) * 32 + ebx;
            e0 = F32(q, 0) - F32(prev2, 0);
            e1 = F32(q, 4) - F32(prev2, 4);
            e2 = F32(q, 8) - F32(prev2, 8);
            e3 = F32(q, 12) - F32(prev2, 12);
            pr0 = dx * e0;
            pr1 = dy * e1;
            pr2 = dz * e2;
            F32(d, 0) = e0;
            F32(d, 4) = e1;
            F32(d, 8) = e2;
            F32(d, 12) = e3;
            dot = (pr0 + pr1) + pr2;
            len = fn_00013CD0(d);
            len = len * F32(0x003B20BCu, 0);
            if (dot > len) {
                for (i = 0; i < 16; i += 4) F32(prev, i) = F32(p, i);
                ent = U32(esi, 8) + (n - 1) * 32 + 0x10;
                F32(ent, 0) = F32(c, 0);
                F32(ent, 4) = F32(c, 4);
                F32(ent, 8) = F32(c, 8);
                F32(U32(esi, 8) + (n - 1) * 32, 0x1C) = t;
                F32(esi, 0) = t;
                xb_local_fin(sp);
                return 1;
            }
        }
    }
    {
        uint32_t k = (uint32_t)(int32_t)S8(esi, 0x10) << 5;
        uint32_t base = U32(esi, 8);
        for (i = 0; i < 16; i += 4) F32(k + base, i) = F32(p, i);
        k = (uint32_t)(int32_t)S8(esi, 0x10) << 5;
        base = U32(esi, 8);
        ent = k + base + 0x10;
        F32(ent, 0) = F32(c, 0);
        F32(ent, 4) = F32(c, 4);
        F32(ent, 8) = F32(c, 8);
        k = (uint32_t)(int32_t)S8(esi, 0x10) << 5;
        F32(k + U32(esi, 8), 0x1C) = t;
        U8(esi, 0x10) = (uint8_t)(U8(esi, 0x10) + 1);
        F32(esi, 0) = t;
    }
    xb_local_fin(sp);
    return 1;
}
