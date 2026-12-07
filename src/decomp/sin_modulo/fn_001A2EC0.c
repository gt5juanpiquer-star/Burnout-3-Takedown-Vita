// @difftest args=s0:ptr,s1:idx10,s2:u32,s3:u32,s4:idx10,s5:u32,s6:u32,s7:u32,s8:u32,s9:u32,s10:u32,s11:u8,s12:u8,s13:idx12 ret=void zonas=64 cases=3000 min=300 calls=fn_001A3C90:edx:ptr|fn_001A3DB0:eax:ptr|fn_001A3D10:eax,esi,s0:pop|fn_001A75B0:ecx,s0,s1:pop:u8|fn_001A3E20:ecx,eax|fn_000155D0:eax|fn_001A0790:eax,esi,s0,s1,s2:pop:u8|fn_001A0320:ecx|fn_00011AF0:eax,ecx|fn_00011610:eax,edx,xmm0:f32|fn_00013C90:eax,ecx,s0:pop|fn_00111A20:esi,ecx|fn_001A3450:ecx:u8 finitos=1 mascara=fn_00011610.0:0,fn_00013C90.0:0
/* 0x001A2EC0 — crea (si hay nodos libres) un vehículo/efecto de tipo a1 en el sistema a0: toma un
 * nodo de la cola (fn_001A3C90) y el objetivo actual (fn_001A3DB0), lo prepara (fn_001A75B0), lo
 * coloca en la pista (fn_001A0790), enlaza los clones extra (tipos 7, 8 y 9) y el acompañante a4.
 * Convención: todo en la pila (ret 0x38); devuelve el nodo principal en EAX.
 * Nota: fn_001A3C90 y fn_001A3DB0 devuelven su resultado en EAX aunque protos.h los declara void;
 * se llaman por un alias con el mismo símbolo y retorno uint32_t. */
/* NOMBRE: (sin nombre) — agent LIFO push), rollback on starvation (`FUN_001A2B20`), and trailer partner || retail occupancy bit map. `FUN_001A2B20` then pops one physical entry from */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern uint32_t r_001A3C90(uint32_t s) __asm__(XB_SYM "fn_001A3C90");
extern uint32_t r_001A3DB0(uint32_t s) __asm__(XB_SYM "fn_001A3DB0");

uint32_t fn_001A2EC0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6,
                 uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    XB_COV(907);
    XB_SIN_ENT("fn_001A2EC0"); /* SINENT */
    uint32_t s = a0, ebx, sv, edi, esi, r, i, n, m, idx;
    uint32_t sp = xb_pila_sp, l;
    int t;
    float v;
    uint32_t vbits;

    if (U8(s, 0x363BE)) return 0;
    if (!a1) return 0;
    if (!U32(s, 0x36364)) return 0;
    if (!U32(U32(s, 0x36364), 0x108)) return 0;
    if (a1 == 7) {
        if ((int32_t)(U8(s, 0x363AC) + 3) > (int32_t)U8(s, 0x363AB)) return 0;
    } else {
        if ((int32_t)(U8(s, 0x363AC) + 2) > (int32_t)U8(s, 0x363AB)) return 0;
    }
    ebx = r_001A3C90(s);
    sv = r_001A3DB0(s);
    if (!sv) {
        if (!ebx) return 0;
        fn_001A3D10(ebx, s, 0);
        return 0;
    }
    if (ebx) {
        for (i = 0; (int32_t)i < (int32_t)S8(s, 0x34450); i++) {
            if (a2 == U32(s, 0x34390 + i * 8) && a3 == U32(s, 0x34394 + i * 8)) {
                U32(ebx, 0xB0) = U32(s, 0x343F0 + i * 4);
                U8(ebx, 0x176) = (uint8_t)i;
                break;
            }
        }
        if (!(uint8_t)fn_001A75B0(ebx, a1, a13)) {
            fn_001A3D10(ebx, s, 0);
            fn_001A3E20(s, sv);
            return 0;
        }
        r = fn_000155D0(s + 0x36348);
        t = (int)(r % 1000u) - 500;
        v = x87_f32(x87_add(x87_mul_ild(t, F32(0x003B1C4C, 0)), x87_ld(F32(0x003B1A44, 0))));
        {
            union { float f; uint32_t u; } c;
            c.f = v;
            vbits = c.u;
        }
        U32(sv, 0) = a9;
        if (!(uint8_t)fn_001A0790(1, sv, a7, a8, vbits)) {
            fn_001A3D10(ebx, s, 0);
            fn_001A3E20(s, sv);
            return 0;
        }
        U32(ebx, 0x114) = sv;
        U32(ebx, 0xC4) = U32(sv, 0x2C);
        U8(sv, 0x4A) = U8(ebx, 0x177);
        U8(sv, 0x4D) = (uint8_t)a1;
        U32(sv, 0x24) = a10;
        if (U32(ebx, 0xB0)) {
            U32(sv, 8) = U32(U32(ebx, 0xB0), 0xE88);
            U32(sv, 0xC) = U32(U32(ebx, 0xB0), 0xE98);
        }
        r = fn_000155D0(s + 0x36348);
        F32(ebx, 0x128) = (float)(int32_t)(r & 0xFF);
        U8(ebx, 0x17A) |= 1;
        fn_001A0320(U32(ebx, 0x114));
        idx = U8(U32(ebx, 0x114), 0x49);
        fn_00011AF0(ebx + 0x70, idx * 80 + s + 0x2F430);
        l = xb_local(0x30);
        fn_00013C90(l + 0x10, ebx + 0xA0, fn_00011610(l, ebx + 0x80, F32(ebx, 0x120)));   /* (6-dic) el original pasa el resultado de 11610 (push eax), no el local */
        xb_local_fin(sp);
        if (!(U8(ebx, 0x174) & 4) || a1 == 8)
            fn_00111A20(0x0064B6C0, ebx);
        U8(ebx, 0x171) = 0;
        U8(ebx, 0xC9) = (uint8_t)a11;
        if (a1 == 7 || a1 == 8 || a1 == 9) {
            n = (a1 == 7) + 1;
            esi = ebx;
            for (i = 0; (int32_t)i < (int32_t)n; i++) {
                edi = r_001A3C90(s);
                if (!edi) {
                    fn_001A3D10(ebx, s, 0);
                    fn_001A3E20(s, sv);
                    return 0;
                }
                U32(edi, 0xB0) = U32(esi, 0xB0);
                U8(edi, 0x176) = U8(esi, 0x176);
                if (!(uint8_t)fn_001A75B0(edi, a1, a13)) {
                    fn_001A3D10(ebx, s, 0);
                    fn_001A3D10(edi, s, 0);
                    fn_001A3E20(s, sv);
                    return 0;
                }
                U32(esi, 0x110) = edi;
                U32(edi, 0x10C) = esi;
                U32(edi, 0xC4) = U32(esi, 0xC4);
                U8(edi, 0xC9) = (uint8_t)a11;
                m = U32(edi, 0xB0);
                if (m) {
                    float w = F32(m, 0xE98);
                    w = w + F32(esi, 0x134);
                    w = w + F32(edi, 0x138);
                    F32(sv, 0xC) = w;
                }
                r = fn_000155D0(s + 0x36348);
                F32(edi, 0x128) = (float)(int32_t)(r & 0xFF);
                U8(edi, 0x17A) |= 1;
                fn_00011AF0(edi + 0x70, esi + 0x70);
                if (a1 == 8 || a1 == 9) U32(edi, 0x138) = U32(edi, 0x134);
                if (a1 == 8) fn_00111A20(0x0064B6C0, edi);
                esi = edi;
            }
        }
    } else {
        fn_001A3E20(s, sv);
        return 0;
    }
    if (a4) {
        edi = r_001A3C90(s);
        if (!edi) {
            fn_001A3D10(ebx, s, 1);
            fn_001A3E20(s, sv);
            return 0;
        }
        for (i = 0; (int32_t)i < (int32_t)S8(s, 0x34450); i++) {
            if (a5 == U32(s, 0x34390 + i * 8) && a6 == U32(s, 0x34394 + i * 8)) {
                U32(edi, 0xB0) = U32(s, 0x343F0 + i * 4);
                U8(edi, 0x176) = (uint8_t)i;
                break;
            }
        }
        if (!(uint8_t)fn_001A75B0(edi, a4, a13)) {
            fn_001A3D10(edi, s, 0);
            fn_001A3D10(ebx, s, 1);
            fn_001A3E20(s, sv);
            return 0;
        }
        U32(ebx, 0x110) = edi;
        U32(edi, 0x10C) = ebx;
        U32(edi, 0xC4) = U32(ebx, 0xC4);
        m = U32(edi, 0xB0);
        if (m) {
            float w = F32(m, 0xE98);
            w = w + F32(edi, 0x138);
            w = w + F32(ebx, 0x134);
            F32(sv, 0xC) = w;
        }
        {
            uint32_t e0 = U32(s, 0x36348), e1 = U32(s, 0x3634C), x;
            x = (uint32_t)((int32_t)e0 >> 16) + e1;
            e0 = (e0 << 16) + x;
            U32(s, 0x36348) = e0;
            U32(s, 0x3634C) = e0 + e1;
            r = U32(s, 0x36348) & 0xFF;
        }
        F32(edi, 0x128) = (float)(int32_t)r;
        U8(edi, 0x17A) |= 1;
        {
            uint32_t k;
            for (k = 0x70; k <= 0xA0; k += 0x10) {
                uint32_t w0 = U32(ebx, k), w1 = U32(ebx, k + 4), w2 = U32(ebx, k + 8), w3 = U32(ebx, k + 12);
                U32(edi, k) = w0; U32(edi, k + 4) = w1; U32(edi, k + 8) = w2; U32(edi, k + 12) = w3;
            }
        }
        fn_00111A20(0x0064B6C0, edi);
        U8(edi, 0x171) = (uint8_t)fn_001A3450(s);
        U8(edi, 0xC9) = (uint8_t)a12;
    }
    return ebx;      /* (20-nov) el original devuelve en EAX el primer coche colocado (ebx) y 0 si falla: 1A5CB0 lo usa (antes recibía basura y escribía en ella) */
}
