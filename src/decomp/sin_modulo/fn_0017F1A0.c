// @difftest args=s0:ptr ret=void calls=fn_0002DEF0:esi,s0:pop|fn_000365D0:s0|fn_0003B2F0:edx:u8|fn_00044F00:edx:u8 globales=D_004D23A0:ptr campos=a0+0xc:ptr,a0+0x10:idx4,a0+0x18:ptr,a0+0x1c:idx4,a0+0x24:ptr,a0+0x28:idx4,a0+0x34:ptr,a0+0x38:idx4,a0+0x4c:ptr,a0+0x50:idx4,a0+0x64:ptr,a0+0x68:idx4,a0+0x7c:ptr,a0+0x80:idx4,a0+0x90:ptr,a0+0x94:idx4,a0+0xac:ptr,a0+0xb0:idx4,a0+0xcc:ptr,a0+0x190:ptr,a0+0x194:idx4,a0+0x1ac:ptr,a0+0x1b0:idx4,a0+0x1cc:ptr,a0+0x290:ptr,a0+0x294:idx4,a0+0x2ac:ptr,a0+0x2b0:idx4,a0+0x2cc:ptr,a0+0x390:ptr,a0+0x394:idx4,a0+0x3ac:ptr,a0+0x3b0:idx4,a0+0x3cc:ptr,a0+0x490:ptr,a0+0x494:idx4,a0+0x4ac:ptr,a0+0x4b0:idx4,a0+0x4cc:ptr,a0+0x590:ptr,a0+0x594:idx4,a0+0x5ac:ptr,a0+0x5b0:idx4,a0+0x5cc:ptr,a0+0x690:ptr,a0+0x694:idx4,a0+0x6ac:ptr,a0+0x6b0:idx4,a0+0x6cc:ptr,a0+0x790:ptr,a0+0x794:idx4,a0+0x7ac:ptr,a0+0x7b0:idx4,a0+0x7cc:ptr,a0+0x890:ptr,a0+0x894:idx4,a0+0x8ac:ptr,a0+0x8b0:idx4,a0+0x8cc:ptr,a0+0x990:ptr,a0+0x994:idx4,a0+0x9ac:ptr,a0+0x9b0:idx4,a0+0x9cc:ptr,a0+0xa90:ptr,a0+0xa94:idx4,a0+0xaac:ptr,a0+0xab0:idx4,a0+0xacc:ptr,a0+0xb90:ptr,a0+0xb94:idx4,a0+0xbac:ptr,a0+0xbb0:idx4,a0+0xbcc:ptr,a0+0xc90:ptr,a0+0xc94:idx4,a0+0xcac:ptr,a0+0xcb0:idx4,a0+0xccc:ptr,a0+0xd90:ptr,a0+0xd94:idx4,a0+0xdac:ptr,a0+0xdb0:idx4,a0+0xdcc:ptr,a0+0xe90:ptr,a0+0xe94:idx4,a0+0xeac:ptr,a0+0xeb0:idx4,a0+0xecc:ptr,a0+0xf90:ptr,a0+0xf94:idx4,a0+0xfac:ptr,a0+0xfb0:idx4,a0+0xfcc:ptr,a0+0x1090:ptr,a0+0x1094:idx4,a0+0x10ac:ptr,a0+0x10b0:idx4,a0+0x10cc:ptr,a0+0x1190:ptr,a0+0x1194:idx4,a0+0x11ac:ptr,a0+0x11b0:idx4,a0+0x11cc:ptr,a0+0x1290:ptr,a0+0x1294:idx4,a0+0x12ac:ptr,a0+0x12b0:idx4,a0+0x12cc:ptr,a0+0x1390:ptr,a0+0x1394:idx4,a0+0x13ac:ptr,a0+0x13b0:idx4,a0+0x13cc:ptr,a0+0x1490:ptr,a0+0x1494:idx4,a0+0x14ac:ptr,a0+0x14b0:idx4,a0+0x14cc:ptr,a0+0x1590:ptr,a0+0x1594:idx4,a0+0x15ac:ptr,a0+0x15b0:idx4,a0+0x15cc:ptr,a0+0x1690:ptr,a0+0x1694:idx4,a0+0x16ac:ptr,a0+0x16b0:idx4,a0+0x16cc:ptr,a0+0x1790:ptr,a0+0x1794:idx4,a0+0x17ac:ptr,a0+0x17b0:idx4,a0+0x17cc:ptr,a0+0xf9a0:ptr,a0+0x1daf0:ptr,a0+0x2bc40:ptr,a0+0x39d90:ptr,a0+0x39eb8:ptr,a0+0x39fa8:ptr,a0+0x3a098:ptr,a0+0x3a188:ptr,a0+0x3a278:ptr,a0+0x3a368:ptr cases=2000 min=50 zonas=128
/* 0x0017F1A0 — inicialización/reinicio de un gran objeto (renderizador): pone a 0 los índices
 * globales que valgan -1, calcula la dirección normalizada (o+0x64530) a partir de la terna de
 * D_0060E450, reinicia listas de bloques de 0x30/0x60 bytes, resuelve nombres en el catálogo
 * D_004D23A0 con fn_0002DEF0, reinicia listas (fn_000365D0), los pools (fn_0003B2F0, fn_00044F00)
 * y fija una constante de 64 bits en o+0x64558 y D_0060E6A0. Convención: o en la pila (cdecl). */
/* NOMBRE: (sin nombre) — `FUN_0017EE00` walks a three-entry table at `0x003A3E7C`: || `FUN_0017EE00`, which normalises it as a colour). It lives at */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0017F1A0(uint32_t o)
{
    XB_COV(766);
    XB_SIN_ENT("fn_0017F1A0"); /* SINENT */
    static const uint32_t g[10] = {
        0x3f76ec, 0x3f76fc, 0x3f7700, 0x3f7704, 0x3f7708,
        0x3f7710, 0x3f770c, 0x3f76f0, 0x3f76f4, 0x3f76f8 };
    uint32_t i, j, n, p, d, ebx, edi, c, k;
    float x1, x2, x3, s, kk, m, inv, one, v, lim;

    for (i = 0; i < 10; i++)
        if (U32(g[i], 0) == 0xFFFFFFFFu) U32(g[i], 0) = 0;

    lim = F32(0x3b1a90, 0);
    F32(o, 0x64578) = 0.0f;
    U32(o, 0x64584) = 0;
    x1 = F32(0x60e458, 0);
    x2 = F32(0x60e454, 0);
    x3 = F32(0x60e450, 0);
    s = x1 + x2;
    s = s + x3;
    if (lim >= s) {
        F32(o, 0x64530) = 0.0f;
        F32(o, 0x64534) = 0.0f;
        F32(o, 0x64538) = 0.0f;
        F32(o, 0x6453c) = F32(0x3b1a4c, 0);
    } else {
        float a, b, c3;
        kk = F32(0x3b1af0, 0);
        c3 = (x3 + s) * kk;
        b = (x2 + s) * kk;
        a = (x1 + s) * kk;
        m = c3;
        m = m > b ? m : b;
        m = m > a ? m : a;
        F32(o, 0x64538) = a;
        one = F32(0x3b1a4c, 0);
        inv = one / m;
        F32(o, 0x64534) = b;
        F32(o, 0x64530) = c3;
        F32(o, 0x6453c) = one;
        F32(o, 0x64530) = c3 * inv;
        F32(o, 0x64534) = b * inv;
        F32(o, 0x64538) = a * inv;
        F32(o, 0x6453c) = one * inv;
        F32(o, 0x6453c) = one;
    }

    d = o + 0x64560;
    ebx = 0x3a423c;
    edi = o + 0x10;
    do {
        n = U16(edi, 0);
        if (n != 0) {
            j = 0;
            for (i = 0; (int32_t)i < (int32_t)U16(edi, 0); i++, j += 0x30)
                F32(U32(edi, -4) + j, 0xc) = 0.0f;
        }
        U16(edi, 2) = 0;
        U32(d, 0) = fn_0002DEF0(U32(0x4d23a0, 0), U32(ebx, 0));
        d += 4;
        ebx += 8;
        edi += 0xc;
    } while ((int32_t)ebx < 0x3a4254);

    p = o + 0x38;
    for (k = 4; k != 0; k--) {
        if (U32(p, 0) != 0) {
            j = 0;
            for (i = 0; i < U32(p, 0); i++, j += 0x60) {
                v = F32(0x3b1b8c, 0);
                F32(U32(p, -4) + j, 0x30) = v;
                F32(U32(p, -4) + j, 0x34) = v;
            }
        }
        U32(p, 4) = 0;
        p += 0x18;
    }

    edi = o + 0x94;
    for (k = 0x18; k != 0; k--) {
        c = fn_0002DEF0(U32(0x4d23a0, 0), U32(U32(edi, 0x38), 0));
        U32(edi, 0x34) = c;
        if (U32(edi, 0) != 0) {
            j = 0;
            for (i = 0; i < U32(edi, 0); i++, j += 0x30)
                F32(U32(edi, -4) + j, 0xc) = F32(0x3b1b8c, 0);
        }
        n = U32(edi, 0);
        c = U32(edi, 0xf0);
        one = F32(0x3b1a4c, 0);
        v = F32(0x3b1b8c, 0);
        U32(edi, 4) = n - 1;
        F32(edi, 0xc) = one;
        U32(edi, 0x10) = c;
        F32(edi, 0x14) = v;
        if (U32(edi, 0x1c) != 0) {
            j = 0;
            for (i = 0; i < U32(edi, 0x1c); i++, j += 0x30)
                F32(U32(edi, 0x18) + j, 0xc) = v;
        }
        n = U32(edi, 0x1c);
        U32(edi, 0x20) = n - 1;
        F32(edi, 0x28) = one;
        c = U32(edi, 0xf0);
        F32(edi, 0x30) = v;
        U32(edi, 0x2c) = c;
        F32(edi, 0xb8) = 0.0f;
        edi += 0x100;
    }

    edi = o + 0xf9a4;
    for (k = 4; k != 0; k--) {
        c = fn_0002DEF0(U32(0x4d23a0, 0), U32(U32(edi, -4), 0));
        U32(edi, 0) = c;
        p = edi - 0xe100;
        for (i = 0; i < 0x64; i++) {
            v = F32(0x3b1b8c, 0);
            F32(p, -4) = v;
            F32(p, 0) = v;
            F32(p, 4) = v;
            F32(p, 8) = v;
            p += 0x90;
        }
        U32(edi, 0x10) = 0;
        edi += 0xe150;
    }

    v = F32(0x60edd0, 0);
    p = 0x5496b0;
    do {
        for (i = 0; i < 0x12; i++) {
            F32(p, 0) = v;
            p += 0x50;
        }
    } while ((int32_t)p < 0x54a1f0);

    edi = o + 0x39ebc;
    for (k = 6; k != 0; k--) {
        c = fn_0002DEF0(U32(0x4d23a0, 0), U32(U32(edi, -4), 0x68));
        U32(edi, 0) = c;
        fn_000365D0(edi - 0xac);
        fn_000365D0(edi - 0x58);
        edi += 0xf0;
    }

    fn_0003B2F0(o + 0x3a370);
    fn_00044F00(o + 0x5b9b0);
    U32(o, 0x64558) = 0xfd462907u;
    U32(o, 0x6455c) = 0x2b9d6f8u;
    U32(0x60e6a0, 0) = 0xfd462907u;
    U32(0x60e6a4, 0) = 0x2b9d6f8u;
}
