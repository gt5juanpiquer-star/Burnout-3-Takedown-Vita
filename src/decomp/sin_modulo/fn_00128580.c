// @difftest args=eax:ptr,edx:ptr ret=void campos=a0+4:ptr calls=fn_001284C0:edi,ecx,edx,s0,s1:pop:u8 finitos=1 min=200
/* 0x00128580 — construye la geometría de una malla de 12 vértices (un octaedro/icosaedro parcial):
 * copia 192 bytes (12 vectores de 16 bytes) desde src al búfer de vértices (+8 de +4), fija los
 * contadores (+0x18 = 12, +0x19 = 20 caras, +0x1a = 30), escribe la tabla de 20 triángulos
 * (índices de bytes en +0 de +4), eligiendo la variante de dos triángulos con fn_001284C0, y luego,
 * para cada cara, calcula la normal (producto cruzado normalizado si |n|² >= D_003B1CDC) y su
 * distancia al origen (n·v_a) en el búfer de normales (+4 de +4, 16 bytes por cara) y añade las
 * aristas (pares de índices ordenados, a<b, b<c, c<a) a la lista de +0xC de +4.
 * Convención: malla en EAX (EDI), src en EDX (alineado a 16). */
/* NOMBRE: (sin nombre) — construye la geometría de una malla de 12 vértices (un octaedro/icosaedro parcial): * copia 192 bytes (12 vectores de 16 bytes) desde src al búfer de vértices (+8 de +4), fija los * contadores (+0x18 = 12, +0x19 = 20 caras, +0x1a = 30), esc */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void fn_128580_set(uint32_t o, uint32_t off, uint32_t a, uint32_t b, uint32_t c)
{
    uint32_t p = U32(U32(o, 4), 0);
    U8(p, off) = (uint8_t)a;
    U8(p, off + 1) = (uint8_t)b;
    U8(p, off + 2) = (uint8_t)c;
}

void fn_00128580(uint32_t o, uint32_t d)
{
    XB_COV(454);
    XB_SIN_ENT("fn_00128580"); /* SINENT */
    uint32_t k, m, cnt, v18, v1c, v20, v24, i;
    float thr;

    for (k = 0; k < 12; k++) {
        uint32_t t0 = U32(d, k * 16), t1 = U32(d, k * 16 + 4);
        uint32_t t2 = U32(d, k * 16 + 8), t3 = U32(d, k * 16 + 12);
        uint32_t vb = U32(U32(o, 4), 8);
        U32(vb, k * 16) = t0;
        U32(vb, k * 16 + 4) = t1;
        U32(vb, k * 16 + 8) = t2;
        U32(vb, k * 16 + 12) = t3;
    }

    m = U32(o, 4);
    U8(m, 0x18) = 0xC;
    U8(m, 0x19) = (uint8_t)((U8(m, 0x18) - 2) << 1);
    U8(m, 0x1A) = (uint8_t)((U8(m, 0x18) - 2) * 3);
    U32(m, 0x14) = 0;

    fn_128580_set(o, 0, 0, 1, 2);
    fn_128580_set(o, 3, 8, 0xA, 9);
    fn_128580_set(o, 6, 0, 2, 4);
    fn_128580_set(o, 9, 1, 5, 3);
    fn_128580_set(o, 12, 0, 4, 8);
    fn_128580_set(o, 15, 2, 0xA, 6);
    fn_128580_set(o, 18, 1, 3, 2);
    fn_128580_set(o, 21, 4, 2, 6);
    fn_128580_set(o, 24, 3, 5, 7);
    fn_128580_set(o, 27, 9, 0xA, 0xB);

    if ((uint8_t)fn_001284C0(o, 4, 8, 6, 0xA)) {
        fn_128580_set(o, 0x1E, 4, 6, 8);
        fn_128580_set(o, 0x21, 8, 6, 0xA);
    } else {
        fn_128580_set(o, 0x1E, 4, 6, 0xA);
        fn_128580_set(o, 0x21, 8, 4, 0xA);
    }

    if ((uint8_t)fn_001284C0(o, 0xB, 9, 7, 5)) {
        fn_128580_set(o, 0x24, 5, 9, 7);
        fn_128580_set(o, 0x27, 7, 9, 0xB);
    } else {
        fn_128580_set(o, 0x24, 5, 9, 0xB);
        fn_128580_set(o, 0x27, 7, 5, 0xB);
    }

    fn_128580_set(o, 0x2A, 0, 8, 1);
    fn_128580_set(o, 0x2D, 1, 8, 9);
    fn_128580_set(o, 0x30, 1, 9, 5);
    fn_128580_set(o, 0x33, 2, 3, 0xA);
    fn_128580_set(o, 0x36, 3, 0xB, 0xA);
    fn_128580_set(o, 0x39, 3, 7, 0xB);

    m = U32(o, 4);
    cnt = U8(m, 0x19);
    v24 = 0;
    if (cnt == 0) return;

    thr = F32(0x003B1CDC, 0);
    v18 = 0;
    v1c = 0;
    v20 = 0;
    do {
        uint32_t idx, vb, a, b, c, pa, pb, pc, nb, ob, eb;
        float e1[3], e2[3], n[3], sq0, sq1, sq2, len2, s, inv, dot;
        float va[3];

        m = U32(o, 4);
        idx = U32(m, 0);
        b = U8(idx + v1c, 1);
        vb = U32(m, 8);
        a = U8(idx + v1c, 0);
        c = U8(idx + v1c, 2);
        pb = b << 4;
        pa = a << 4;
        pc = c << 4;
        {
            float bx = F32(vb, pb), by = F32(vb, pb + 4), bz = F32(vb, pb + 8);
            float ax = F32(vb, pa), ay = F32(vb, pa + 4), az = F32(vb, pa + 8);
            float ax2 = F32(U32(m, 8), pa), ay2 = F32(U32(m, 8), pa + 4), az2 = F32(U32(m, 8), pa + 8);
            float cx = F32(U32(m, 8), pc), cy = F32(U32(m, 8), pc + 4), cz = F32(U32(m, 8), pc + 8);
            e1[0] = bx - ax; e1[1] = by - ay; e1[2] = bz - az;
            e2[0] = cx - ax2; e2[1] = cy - ay2; e2[2] = cz - az2;
        }
        n[0] = e2[1] * e1[2] - e2[2] * e1[1];
        n[1] = e2[2] * e1[0] - e2[0] * e1[2];
        n[2] = e2[0] * e1[1] - e2[1] * e1[0];
        sq0 = n[0] * n[0];
        sq1 = n[1] * n[1];
        sq2 = n[2] * n[2];
        len2 = (sq0 + sq1) + sq2;
        if (!(thr > len2)) {
            s = sse_sqrt((sq0 + sq1) + sq2);
            inv = F32(0x0038364C, 0) / s;
            n[0] = n[0] * inv;
            n[1] = n[1] * inv;
            n[2] = n[2] * inv;
        }
        nb = U32(m, 4);
        ob = v20;
        F32(nb, ob) = n[0];
        F32(nb, ob + 4) = n[1];
        F32(nb, ob + 8) = n[2];

        m = U32(o, 4);
        eb = U32(m, 8);
        va[0] = F32(eb, pa);
        va[1] = F32(eb, pa + 4);
        va[2] = F32(eb, pa + 8);
        nb = U32(m, 4);
        {
            float p0 = n[0] * va[0], p1 = n[1] * va[1], p2 = n[2] * va[2];
            dot = (p0 + p1) + p2;
        }
        F32(nb, ob + 0xC) = dot;

        m = U32(o, 4);
        idx = U32(m, 0);
        a = U8(idx + v1c, 0);
        b = U8(idx + v1c, 1);
        c = U8(idx + v1c, 2);
        v20 = c;
        if ((int32_t)a < (int32_t)b) {
            uint32_t eb2 = U32(U32(o, 4), 0xC);
            U8(v18 + eb2, 0) = (uint8_t)a;
            eb2 = U32(U32(o, 4), 0xC);
            U8(eb2 + v18, 1) = (uint8_t)b;
            v18 += 2;
        }
        if ((int32_t)b < (int32_t)c) {
            uint32_t eb2 = U32(U32(o, 4), 0xC);
            U8(v18 + eb2, 0) = (uint8_t)b;
            eb2 = U32(U32(o, 4), 0xC);
            U8(eb2 + v18, 1) = (uint8_t)c;
            v18 += 2;
        }
        if ((int32_t)c < (int32_t)a) {
            uint32_t eb2 = U32(U32(o, 4), 0xC);
            U8(v18 + eb2, 0) = (uint8_t)c;
            eb2 = U32(U32(o, 4), 0xC);
            U8(eb2 + v18, 1) = (uint8_t)a;
            v18 += 2;
        }

        m = U32(o, 4);
        cnt = U8(m, 0x19);
        v24++;
        v20 = ob + 0x10;
        v1c += 3;
        i = v24;
    } while ((int32_t)i < (int32_t)cnt);
}
