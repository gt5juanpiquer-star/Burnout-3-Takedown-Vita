// @difftest args=ecx:ptr,s0:ptr,s1:ptr,s2:u8,s3:u8 ret=void globales=D_0073A570:u32,D_004D5730:ptr virtuales=t0 cases=4000 min=300 calls=fn_000114E0:s0,s1:ret0|fn_001996F0:esi,edi,s0,s1,s2:u8:pop|fn_0019D280:ecx,esi:ret0|fn_00158980:s0,s1:ret0|fn_001589E0:eax:ret0|fn_000173D0:eax:u8|fn_00011510:s0,s1:pop
/* 0x00199870 — registra un evento de voz/comentario del corredor o (o) a partir de la fuente p (ECX),
 * el objeto b (+0x19BC = jugador), y los bytes c y d. Elige la frase v y el sonido t según el caso
 * (d, tabla D_003A4F88 por rango, tabla de saltos por tipo +0x173, tabla D_003A53B0), la solicita con
 * fn_001996F0, actualiza contadores y temporizadores (+0x110/+0x118) y suma el sonido a los
 * contadores del jugador (+0x10D0) si el modo de juego lo permite.
 * Con d != 0 el sonido que llega al final es D_003F7848 (el original lo deja en la pila y en EBX).
 * Convención: p en ECX, a, b, c y d en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — 5. **BP award** (`FUN_001994D0`) [C for the executed path]: base Takedown BP; || | takedown commit | FUN_00198E60(+FUN_001994D0) | 3 | dedup, counters, revenge flags, BP=1000, windows | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

extern uint32_t D_0073A570, D_004D5730;

static uint32_t modo_juego(void)
{
    uint32_t c = U32(D_004D5730, 0x1B8);
    return XFNV(m0, U32(U32(c, 0), 0x40))(c);
}

void fn_00199870(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    XB_COV(838);
    XB_SIN_ENT("fn_00199870"); /* SINENT */
    uint32_t o = a, pl, t, edi, k1, k2, ebx2;
    int32_t v;
    uint8_t flag, eq;
    float f, x;
    int i;

    pl = U32(o, 0x148);
    f = F32(pl, 0x10DC);
    eq = (D_0073A570 == 1);
    if (ecx) {
        U8(o, 9) = U8(ecx, 0);
        U32(o, 0xC) = U32(ecx, 8);
    } else {
        U8(o, 9) = 0;
        U32(o, 0xC) = 0;
    }
    U8(o, 7) = (uint8_t)c;
    U8(o, 8) = (uint8_t)d;
    U8(o, 6) = U8((uint32_t)(int32_t)S8(b, 0x19BC) + pl, 0x1689);
    F32(o, (uint32_t)((int32_t)S8(b, 0x19BC) * 4) + 0xF8) = f;
    t = U32(0x003F783C, 0);
    v = 0x93;
    flag = 0;

    if (U8(o, 8)) {
        uint32_t m = (uint32_t)fn_000114E0(U32(o, 0x128), 4);
        edi = U8(m, 0x003A4EF8);
        U32(o, 0x128) = U32(o, 0x128) + 1;
        pl = U32(o, 0x148);
        U32(pl, 0x118C) = U32(pl, 0x118C) + 1;
        t = U32(0x003F7848, 0);
        fn_001996F0(o, edi, t, 3, 1);
        goto fin;
    }

    if (ecx == 0) goto L99b99;
    if (U8(ecx, 0) != 0) {
        v = 0x9D;
        if (!eq) goto L99b99;
        if (U8(b, 0x15CC) != 1) goto L99b99;
        edi = 0x003A4F89;
        for (i = 0; edi < 0x003A53B9u; i++, edi += 0x10) {
            uint32_t e, r;
            int32_t s;
            if (U32(0x0073A540, 0) != U32(edi - 9, 0)) continue;
            if (U32(0x0073A544, 0) != U32(edi - 5, 0)) continue;
            e = U32((uint32_t)((int32_t)S8(b, 0x19BC) * 48), 0x0064B73C);
            s = S8(e, 0x216);
            if (s < 0) continue;
            r = (uint32_t)fn_0019D280((uint32_t)((int32_t)S8(e, 0x217) * 0x1CC) + 0x00739B78u, (uint32_t)s);
            if ((int32_t)r < (int32_t)U8(edi, 0)) continue;
            if ((int32_t)r > (int32_t)U8(edi, 1)) continue;
            v = (int32_t)U8((uint32_t)i * 16, 0x003A4F88);
            goto L99b88;
        }
        goto L99b99;
    } else {
        uint32_t s2, idx;
        uint32_t ty;
        if (U8(ecx, 1) == 0) goto L99b99;
        s2 = U32(ecx, 8);
        ty = (uint32_t)((int32_t)S8(s2, 0x173) - 1);
        if (ty <= 10) {
            switch (ty) {
            case 0: v = 0x94; break;
            case 1: v = 0x95; break;
            case 2: v = 0x96; break;
            case 3: v = 0x97; break;
            case 4: v = 0x98; break;
            case 6: v = 0x99; break;
            case 7: v = 0x9A; break;
            case 8: v = 0x9B; break;
            case 10: v = 0x9C; break;
            default: break;
            }
        }
        if (!eq) goto L99b99;
        ebx2 = s2;
        if (U8(ebx2, 0x173) == 4) {
            uint32_t q = U32(U32(U32(ebx2, 0x16C), 0xC), 0x2424);
            if (q) ebx2 = (uint32_t)U8(q, 0x2429) * 0x180 + 0x00626360u;
        }
        k1 = U32((uint32_t)U8(ebx2, 0x176) * 8, 0x00647F20);
        k2 = U32((uint32_t)U8(ebx2, 0x176) * 8, 0x00647F24);
        idx = (uint32_t)fn_00158980(U32(0x0073A540, 0), U32(0x0073A544, 0));
        if (idx == 0xFFFFFFFFu) goto L99b99;
        {
            uint32_t esi = 0x003A53B4;
            for (i = 0; esi < 0x003A5474u; esi += 0x18, i++) {
                int32_t e;
                if (fn_001589E0(idx) != U32(esi - 4, 0)) continue;
                if (k1 != U32(esi + 4, 0)) continue;
                if (k2 != U32(esi + 8, 0)) continue;
                e = S32(esi, 0);
                if (e < 0) {
                    v = (int32_t)U32((uint32_t)i * 24, 0x003A53C0);
                    goto L99b88;
                }
                if (U8(ebx2, 0x171) == (uint8_t)e) {
                    v = (int32_t)U32((uint32_t)i * 24, 0x003A53C0);
                    goto L99b88;
                }
            }
        }
        goto L99b99;
    }

L99b88:
    t = 0x5DC;
    flag = 1;

L99b99:
    if (U8(o, 7) && !flag) {
        t = U32(0x003F7844, 0);
        v = 0xA9;
    }
    fn_001996F0(o, (uint32_t)v, t, 3, U8(o, 0x11));
    U32(o, 0x12C) = 0xFFFFFFFFu;
    if (flag) {
        if (v >= 0xAF && v <= 0xC2) {
            uint32_t s = (uint32_t)v - 0xAF;
            pl = U32(o, 0x148);
            U32(o, 0x12C) = s;
            U32(pl, 0x1178) |= 1u << (s & 31);
        }
        pl = U32(o, 0x148);
        U32(pl, 0x1190) = U32(pl, 0x1190) + 1;
    } else {
        pl = U32(o, 0x148);
        U32(pl, 0x1194) = U32(pl, 0x1194) + 1;
    }

    x = F32(o, 0x110);
    if (x > f || x == F32(0x003B1A80, 0)) {
        int32_t n = (int32_t)(U32(o, 0x114) + 1);
        U32(o, 0x114) = (uint32_t)n;
        F32(o, 0x110) = F32(0x003F77E0, 0) + f;
        if (n > 1) {
            uint32_t m = (uint32_t)fn_000114E0((uint32_t)(n - 2), 4);
            edi = U32(m * 4, 0x003F78D8);
            t += edi;
            fn_001996F0(o, m + 0xA3, t, 3, U8(o, 0x11));
        }
    }

    x = F32(o, 0x118);
    if (x > f || x == F32(0x003B1A80, 0)) {
        int32_t n = (int32_t)(U32(o, 0x11C) + 1);
        U32(o, 0x11C) = (uint32_t)n;
        F32(o, 0x118) = F32(0x003F77E4, 0) + f;
        if (n > 1) {
            uint32_t m = (uint32_t)fn_000114E0((uint32_t)(n - 1), 4);
            edi = U32(m * 4, 0x003F78E4);
            t += edi;
            fn_001996F0(o, m - 1 + 0x9F, t, 3, U8(o, 0x11));
        }
    }

    if (U8(o, 6)) {
        uint8_t sv = U8(o, 0x11);
        uint32_t esi;
        int32_t cur;
        t += U32(0x003F7840, 0);
        esi = t;
        if ((uint8_t)fn_000173D0(0x004A7560)) goto fin;
        cur = S32(o, 0x130);
        edi = 0xA7;
        if (cur > 0xA7) {
            if (((uint8_t)modo_juego() & 3) == 0) goto fin;
            U32(o, 0x134) = (uint32_t)fn_00011510((int32_t)t, (int32_t)U32(o, 0x134));
        } else {
            uint32_t prev;
            U8(o, 0x11) = sv;
            if (U8(U32(o, 0x148), 0x18FA) && sv == 0) goto fin;
            if (((uint8_t)modo_juego() & 3) == 0) esi = 0;
            prev = U32(o, 0x134);
            U32(o, 0x130) = edi;
            U32(o, 0x134) = (uint32_t)fn_00011510((int32_t)esi, (int32_t)prev);
            U32(o, 0x138) = U32(U32(o, 0x148), 0x10DC);
            U8(o, 0x10) = 1;
        }
    }

fin:
    {
        uint32_t e = U32(o, 0x148) + 0x10D0;
        if (((uint8_t)modo_juego() & 3) != 0) {
            uint32_t r = (uint32_t)x86_cvtt((float)(int32_t)t);
            U32(e, 0x4C) = U32(e, 0x4C) + r;
            U32(e, 0xAC) = U32(e, 0xAC) + r;
        }
    }
}
