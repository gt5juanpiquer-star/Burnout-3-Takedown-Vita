// @difftest args=eax:ptr,ecx:idx8,ebx:ptr,s0:ptr,s1:ptr ret=void calls=fn_000173D0:eax:u8|fn_00040CF0:s0:pop|fn_00013D60:eax,s0,s1|fn_000116A0:ecx,s0:pop,eax|fn_0010DDB0:eax,edx,esi,s0:pop|fn_000FF560:eax,ecx:f32|fn_0010DE90:ecx,edx,s0,s1,s2:pop:u8|fn_000155D0:eax|fn_0010C8F0:eax,ecx|fn_0010C940:eax:u8|fn_00125780:eax,ecx,s0,s1:pop|fn_00125500:esi,s0,fs1,s2:pop|fn_00013D20:eax,ecx:f32|fn_00048970:eax:f32|fn_00125890:eax,ecx,s0,s1:pop|fn_0010C960:eax:u8|fn_0010E8E0:eax,ecx|fn_00017450:eax:u8 cases=4000 min=300 finitos=1
/* 0x0010E0F0 — decide y rellena el registro de una "cámara/reacción" (rec = a + ecx*0x3C + 0x110)
 * para el vehículo/objeto ebx: llama a los métodos virtuales 0x48 (del objeto +0x1B8 de la global
 * 0x4D5730) y 8 de ebx; comprueba que ecx sea el índice activo (+0x19BC del dueño +0x13F4);
 * copia y transforma matrices (fn_00040CF0/fn_00013D60/fn_000116A0), clasifica con fn_0010DDB0,
 * elige un modo (rec+4 = 1..0xB) y lanza fn_00125780/fn_00125500/fn_00125890 según el caso
 * (tabla de saltos de 4 entradas sobre rec+0); si b == 0 usa la ruta corta (fn_0010E8E0 y
 * fn_00013D20). Al final rellena rec+0x20..0x38 y, si el dueño está en modo 0, llama al método
 * 3 del objeto 0x4CFEE0 + [dueño+0x27D0]*0xC50 con (0x13, rec).
 * Los locales de la pila (E+off) se mapean a un bloque l+off de 0xD0 bytes.
 * Convención: eax (edi), ecx (esi) y ebx ocultos; a y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — [C], `FUN_0010DCA0` @0x0010DCA0 → `FUN_0010DD20` @0x0010DD20, head of the || * **`immune_until` — RECOVERED [C].** Proven to be retail `FUN_0010DD20` per-slot crash latch */
#include "decomp/decomp.h"
#include "platform/vita/b3par.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

typedef void (*mv2)(uint32_t self, uint32_t x, uint32_t y);

void fn_0010E0F0(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a, uint32_t b)
{
    XB_COV(379);
    PAR_SERIE();      /* (13-dic, multinúcleo) toca estado de fuera del objeto: un hilo cada vez si va en un lote de b3par.c */
    XB_SIN_ENT("fn_0010E0F0"); /* SINENT */
    uint32_t sp, l, rec, veh, M, N4, P14, M20;
    uint8_t special, f13;

    if (U8(ebx, 0x210) != 0) return;
    if (ecx == 0xFFFFFFFFu) return;

    special = (uint8_t)fn_000173D0(0x004A7560);
    {
        uint32_t o = U32(U32(0x004D5730, 0), 0x1B8);
        uint32_t t = U32(o, 0);
        veh = U32(ebx, 0x13F4);
        XFNV(mv2, U32(t, 0x48))(o, ebx, eax);
    }
    XFNV(mv2, U32(U32(ebx, 0), 8))(ebx, ecx, eax);

    rec = a + ecx * 0x3C + 0x110;
    U32(rec, 4) = 0;

    sp = xb_pila_sp;
    l = xb_local(0xD0);

    if ((uint32_t)(int32_t)S8(veh, 0x19BC) != ecx) {
        if (U32(veh, 0x1920) != 0) { xb_local_fin(sp); return; }
        U32(rec, 4) = 0xC;
        {
            uint32_t o = U32(veh, 0x27D0) * 0xC50;
            uint32_t t = U32(o, 0x4CFEE0);
            XFNV(mv2, U32(t, 0xC))(o + 0x4CFEE0, 0x13, rec);
        }
        xb_local_fin(sp);
        return;
    }
    if (F32(rec, 0x20) > F32(0x003B1AA0, 0)) { xb_local_fin(sp); return; }

    U8(a, 0xD) = 0;
    {
        uint32_t v = U32(ebx, 0x13F4);
        f13 = (v != 0 && U32(v, 0x1920) == 0);
    }

    if (b == 0) {
        fn_0010E8E0(l + 0x60, ebx + 0x160);
        M = U32(ebx, 0x204);
        if (F32(0x003B21A0, 0) > fn_00013D20(M + 0x20, l + 0x70)) {
            uint32_t v = U32(a, 0x590);
            fn_00125500(ebx, 2, xb_u2f(v), M + 0x10);
            U32(l, 8) = v;
            fn_00125500(ebx, 0x10, xb_u2f(U32(l, 8)), U32(ebx, 0x204) + 0x10);
        }
        U32(rec, 4) = 0xB;
        goto final;
    }

    /* ruta principal */
    M = U32(ebx, 0x204);
    M20 = M + 0x20;
    {
        int i;
        for (i = 0; i < 0x40; i += 4) U32(l, 0x60 + i) = U32(M, i);
    }
    U32(l, 8) = M20;
    fn_00040CF0(l + 0x60);
    fn_00013D60(l + 0x20, l + 0x60, b);
    fn_000116A0(l + 0x40, l + 0x20, l + 0x50);

    N4 = U32(U32(b, 0x28), 4);
    {
        int i;
        for (i = 0; i < 0x40; i += 4) U32(l, 0x60 + i) = U32(N4, i);
    }
    U32(l, 0x1C) = N4;
    U32(l, 0x18) = N4 + 0x20;
    fn_00040CF0(l + 0x60);
    fn_00013D60(l + 0x50, l + 0x60, b);
    fn_000116A0(l + 0x20, l + 0x50, l + 0xC0);

    P14 = U32(U32(b, 0x28), 8);
    U32(l, 0x14) = P14;
    fn_0010DDB0(U32(U32(b, 0x24), 8), rec + 8, rec + 0xC, l + 0x40);
    fn_0010DDB0(U32(l, 0x14), rec + 0x10, rec + 0x14, l + 0x20);

    U8(rec, 0x18) = 0;
    if (F32(l, 0x48) > 0.0f) {
        float r = fn_000FF560(U32(l, 8), U32(l, 0x18));
        if (r > F32(0x003B1B30, 0)) {
            if (F32(0x003B2164, 0) > r) U8(rec, 0x18) = 1;
        }
    }
    {
        float t = F32(ebx, 0xBC) * F32(0x00389D0C, 0);
        if (t > F32(0x003B1FCC, 0)) U8(rec, 0x1A) = 1;
        else U8(rec, 0x1A) = 0;
    }
    U32(l, 0xC) = 4;
    if (!(F32(l, 0x40) > 0.0f)) U32(l, 0xC) = 8;

    {
        uint32_t o = U32(b, 0x28);
        uint8_t c = U8(o, 0);
        if (c == 4) U32(rec, 0x1C) = U32(U32(o, 0xC), 0x2420);
        else if (c == 3) U32(rec, 0x1C) = (uint32_t)(int32_t)S8(U32(o, 0xC), 0x173);
        else U32(rec, 0x1C) = 1;
    }
    {
        uint32_t k = U32(rec, 0x1C);
        if (k == 3 || k == 4 || k == 5 || k == 8 || k == 0xB) U8(rec, 0x19) = 1;
        else U8(rec, 0x19) = 0;
    }
    if (F32(l, 0x48) > 0.0f) {
        if (F32(l, 0x28) > 0.0f) U32(rec, 0) = 0;
        else U32(rec, 0) = 1;
    } else {
        if (F32(l, 0x28) > 0.0f) U32(rec, 0) = 2;
        else U32(rec, 0) = 3;
    }

    if ((uint8_t)fn_0010DE90(U32(l, 0xC), U32(l, 0x14), a, ebx, U32(l, 0x1C)) != 0) goto final;

    if (f13) {
        float t = F32(ebx, 0xBC) * F32(0x00389D0C, 0);
        if (F32(0x003A1DC0, 0) > t) {
            if ((fn_000155D0(a) & 3) == 0) goto final;
        }
    }

    fn_0010C8F0(l + 0x20, ebx);
    if ((uint8_t)fn_0010C940(rec) != 0) {
        uint32_t v = U32(a, 0x580);
        U32(l, 8) = v;
        fn_00125780(ebx, U32(l, 0xC) | 2, v, 0);
        fn_00125500(ebx, 0x10, xb_u2f(v), U32(ebx, 0x204) + 0x10);
        U32(rec, 4) = 1;
        goto final;
    }

    if (F32(0x003B1A78, 0) > F32(ebx, 0xBC) && (fn_000155D0(a) % 5) == 0
        && fn_00013D20(l + 0x20, U32(l, 8)) > F32(0x003A6D80, 0)) {
        float r = fn_00013D20(l + 0x20, U32(l, 8));
        float v, t;
        U32(l, 0xC) = 1;
        if (!(0.0f > r)) U32(l, 0xC) = 2;
        F32(l, 0x18) = F32(0x003B1A48, 0);
        F32(l, 0x1C) = F32(0x003B1A4C, 0);
        {
            float rr = fn_00048970(a);
            v = x87_f32(x87_add(x87_ld(rr), x87_ld(rr)));
        }
        F32(l, 0x14) = v;
        t = F32(l, 0x14);
        t = t > F32(l, 0x1C) ? t : F32(l, 0x1C);
        t = t < F32(l, 0x18) ? t : F32(l, 0x18);
        F32(l, 8) = t;
        fn_00125780(ebx, U32(l, 0xC), U32(l, 8), 0);
        goto final;
    }

    if (U8(rec, 0x1A) != 0 && (fn_000155D0(a) % 5) == 0) {
        float x0 = F32(P14, 0) - F32(P14, 0x10);
        float x1 = F32(P14, 4) - F32(P14, 0x14);
        F32(l, 0x20) = x0;
        F32(l, 0x28) = x0;
        F32(l, 0x40) = 0.0f;
        F32(l, 0x44) = 0.0f;
        {
            float x2 = F32(P14, 0);
            F32(l, 0x24) = x1;
            F32(l, 0x48) = x2;
        }
        fn_00013D60(l + 0xC0, U32(l, 0x1C), l + 0x40);
        fn_000116A0(l + 0x40, l + 0xC0, l + 0x50);
        fn_00125890(ebx, l + 0x20, l + 0x40, U32(l, 0x18));
        U32(rec, 4) = 2;
        goto final;
    }

    if ((uint8_t)fn_0010C960(rec) != 0) {
        uint32_t v = U32(a, 0x584);
        U32(l, 8) = v;
        fn_00125780(ebx, U32(l, 0xC), v, 0);
        fn_00125500(ebx, 0x10, xb_u2f(v), U32(ebx, 0x204) + 0x10);
        U32(rec, 4) = 3;
        goto final;
    }

    if (U32(rec, 0) <= 3) {
        uint32_t fl;
        float x;
        switch (U32(rec, 0)) {
        case 0:
        case 3:
            if (U8(rec, 0x19) == 0 && (fn_000155D0(a) & 1)) {
                x = F32(a, 0x584);
                U32(rec, 4) = 4;
                F32(l, 8) = x;
            } else {
                x = F32(a, 0x57C);
                F32(l, 8) = x;
                if (U8(rec, 0x1A) != 0) {
                    U32(l, 0xC) |= 2;
                    U32(rec, 4) = 5;
                } else {
                    U32(l, 0xC) = 1;
                    U32(rec, 4) = 6;
                }
            }
            break;
        case 1:
            if (U8(rec, 0x19) == 0 && (fn_000155D0(a) & 1)) {
                fl = U32(l, 0xC);
                x = F32(a, 0x57C);
                fl |= 1;
                U32(rec, 4) = 7;
            } else {
                fl = U32(l, 0xC);
                if (U8(rec, 0x1A) == 0) {
                    x = F32(a, 0x580);
                    U32(rec, 4) = 9;
                    fl |= 2;
                } else {
                    x = F32(a, 0x57C);
                    fl |= 1;
                    U32(rec, 4) = 8;
                }
            }
            U32(l, 0xC) = fl;
            F32(l, 8) = x;
            break;
        default: /* 2 */
            x = F32(a, 0x580);
            fl = U32(l, 0xC);
            U32(rec, 4) = 0xA;
            fl |= 2;
            U32(l, 0xC) = fl;
            F32(l, 8) = x;
            break;
        }
    }
    {
        float t = F32(ebx, 0xBC) * F32(0x00389D0C, 0);
        if (F32(0x003A2CE8, 0) > t) {
            float v = F32(a, 0x594) * F32(l, 8);
            F32(l, 8) = v;
        }
    }
    {
        uint32_t v = U32(l, 8);
        fn_00125780(ebx, U32(l, 0xC), v, 0);
        fn_00125500(ebx, 0x10, xb_u2f(v), U32(ebx, 0x204) + 0x10);
    }

final:
    {
        float x;
        if (U32(veh, 0x1920) == 2) {
            x = F32(0x003B1A74, 0);
            if (special == 0) x = F32(0x003B1AC8, 0);
            F32(rec, 0x20) = x;
            F32(rec, 0x2C) = F32(0x003B1AF0, 0);
            F32(rec, 0x38) = 0.0f;
            x = F32(0x003B1A48, 0);
        } else {
            if (special != 0) {
                if ((uint8_t)fn_00017450(0x004A7560) != 0) x = F32(0x003B201C, 0);
                else x = F32(0x003B1A74, 0);
            } else {
                x = F32(0x003B1A58, 0);
            }
            F32(rec, 0x20) = x;
            F32(rec, 0x2C) = F32(0x003B1AF0, 0);
            F32(rec, 0x38) = 0.0f;
            x = 0.0f;
        }
        U32(rec, 0x30) = 0;
        U32(rec, 0x34) = 0;
        F32(rec, 0x24) = x;
    }
    if (U32(veh, 0x1920) == 0) {
        uint32_t o = U32(veh, 0x27D0) * 0xC50;
        uint32_t t = U32(o, 0x4CFEE0);
        XFNV(mv2, U32(t, 0xC))(o + 0x4CFEE0, 0x13, rec);
    }
    xb_local_fin(sp);
}
