// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32,s3:u32 ret=void calls=fn_00074B40:s0,s1,s2,s3:pop|fn_000E2BE0:eax:u64|fn_0005EDE0:esi:ptr|fn_001B4600:ebx,s0,s1:pop:ptr|fn_001AF060:edi,s0,s1:esc0.13|fn_001AEE40:eax:u64|fn_000147A0:s0,s1,s2,edi:pop|fn_000155F0:eax,ecx|fn_0001E6D0:eax,edi:u8 mascara=fn_001AF060.0:0,fn_001AEE40.0:0 globales=D_00567530:vtab,D_004D23A8:ptr cases=1500 min=150
/* 0x00066E40 — despachador de eventos (a = 3 o 5): para a = 3 actualiza la configuración
 * con fn_00074B40 según c (0x567650, 0x567790 o 0x567668); para a = 5 procesa el subcomando
 * (c = 0, 2, 3, 0x49) buscando el elemento en las listas de D_004D23A8, codifica con base-40
 * y actualiza el estado de la máquina en 0x00567530.
 * Convención: o en ECX, a, b, c, d en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00066E40(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    XB_COV(260);
    XB_SIN_ENT("fn_00066E40"); /* SINENT */
    { extern void boot_log(const char *, ...); static unsigned n; if ((a == 3 || a == 5) && ++n <= 120) boot_log("RACE66E40 n=%u obj=%X msg=%X b=%X sub=%X d=%X mode=%u", n, o, a, b, c, d, U32(o,0x18)); }
    (void)b;
    (void)d;

    if (a == 3) {
        uint32_t ebx = U32(0x0044D37C, 0);
        uint32_t edi;

        fn_000155F0(0x004CFE90, ebx + 8);
        if (c == 0x00567650) {
            uint8_t bl = U8(0x00550C46, 0);
            uint32_t ecx_val = U32(0x00463F90, 0);
            uint32_t eax_val = (bl == 0) ? 4 : 2;
            fn_00074B40(0x0055A430, ecx_val, eax_val, 2);
            return;
        }

        edi = U32(0x00463F90, 0);
        if (c == 0x00567790 && !fn_0001E6D0(ebx, edi)) {
            fn_00074B40(0x0055A430, edi, 1, 0);
            return;
        }

        if (c == 0x00567668) {
            if (U32(o, 0x1C) != U32(0x0044D380, 0)) {
                edi = 0;
                U32(o, 0x18) = 0;
                U32(0x00463F90, 0) = 0;
            }
            fn_00074B40(0x0055A430, edi, U32(o, 0x18), 2);
            return;
        }

        fn_00074B40(0x0055A430, edi, 0, 0);
        return;
    }

    if (a != 5) return;

    switch (c) {
    case 2: {
        uint8_t bl = U8(0x00550C46, 0);
        uint32_t edx_val = U32(0x005505B4, 0);
        uint32_t ecx_val = (bl == 0) ? 4 : 2;
        fn_00074B40(0x0055A430, edx_val, ecx_val, 2);
        return;
    }

    case 3:
        fn_000147A0(0x00567530, 0x35B0F871, 0x94413FC0, 0);
        return;

    case 0x49: {
        uint32_t ecx_val;
        U32(o, 0x18) = U32(0x0055A434, 0);
        U32(0x00463F90, 0) = U32(0x0055A438, 0);
        ecx_val = U32(0x00411FB4, 0);
        U32(0x0044D380, 0) = U32(o, 0x1C);
        if (ecx_val != 0) {
            U8(0x00411FE5, 0) = 0;
            U32(0x00411FB4, 0) = 0;
        }
        fn_000147A0(0x00567530, 0xEF6E02D9, 0x94413FD6, 1);
        return;
    }

    case 0: {
        uint32_t target_esi;
        uint32_t base, esi_val, ebp;
        int32_t total_i, i, j = 0, k = 0, m, count;
        int found = 0;
        uint64_t v;
        uint32_t val_lo, val_hi;

        U32(0x00463F90, 0) = U32(0x0055A438, 0);
        v = fn_000E2BE0(0x00550360);
        val_lo = (uint32_t)v;
        val_hi = (uint32_t)(v >> 32);

        base = U32(0x004D23A8, 0);
        total_i = S32(base, 8);

        for (i = 0; i < total_i; i++) {
            uint32_t edx_ptr = U32(base, 4) + (uint32_t)i * 8;
            int32_t total_j = S32(edx_ptr, 4);
            for (j = 0; j < total_j; j++) {
                uint32_t ebx_ptr = U32(edx_ptr, 0) + 0x10 + (uint32_t)j * 0x18;
                int32_t total_k = S32(ebx_ptr, 4);
                for (k = 0; k < total_k; k++) {
                    uint32_t item = U32(ebx_ptr, 0) + (uint32_t)k * 0x40;
                    uint32_t elem = U32(item, 0x34);
                    if (U32(elem, 8) == val_lo && U32(elem, 0xC) == val_hi) {
                        found = 1;
                        break;
                    }
                }
                if (found) break;
            }
            if (found) break;
        }

        ebp = U32(U32(U32(base, 4) + (uint32_t)i * 8, 0) + (uint32_t)j * 0x18 + 0x10, 0) + (uint32_t)k * 0x40;
        U32(0x00463FC8, 0) = ebp;

        count = S32(ebp, 0x38);
        for (m = 0; m < count; m++) {
            U32(0x00463FDC + (uint32_t)m * 4, 0) = U32(ebp, 0x34) + (uint32_t)m * 0x20;
            ebp = U32(0x00463FC8, 0);
            count = S32(ebp, 0x38);
        }

        esi_val = U32(0x00463FDC, 0);
        U32(0x00463F98, 0) = U32(esi_val, 0);
        U32(0x00463F9C, 0) = U32(esi_val, 4);
        U32(0x00463FF0, 0) = U32(esi_val, 8);
        U32(0x00463FF4, 0) = U32(esi_val, 0xC);

        if (U8(0x00550C46, 0) == 0) {
            uint32_t p = fn_0005EDE0(esi_val);
            uint32_t ebx = U32(p, 0);
            uint32_t esi_item = U32(p, 4);
            uint32_t ecx_val = U32(p, 8);
            uint32_t eax_val = U32(p, 0xC);

            if ((ebx | esi_item) == 0) {
                U32(0x00463EEC, 0) = 9;
                U32(0x00463EE0, 0) = 0;
                target_esi = fn_001B4600(0x00567530, 0xCBC88C0F, 0x9441407E);
            } else {
                uint32_t code = 0;
                if (ebx == 0x30000000 && esi_item == 0x96164588) code = 1;
                else if (ebx == 0x91000000 && esi_item == 0x5C378F78) code = 2;
                else if (ebx == 0xD0000000 && esi_item == 0xB8A15D9F) code = 3;
                else if (ebx == 0xFE000000 && esi_item == 0xB959B894) code = 4;
                else if (ebx == 0x4F000000 && esi_item == 0x790796B2) code = 5;

                if ((ecx_val | eax_val) == 0) {
                    U32(0x00463EE0, 0) = 0;
                    U32(ebp, 8) = 1;
                    U32(ebp, 0) = ebx;
                    U32(ebp, 4) = esi_item;
                    U32(0x00463EEC, 0) = code;
                    target_esi = fn_001B4600(0x00567530, 0xCBC88C0F, 0x9441407E);
                } else {
                    uint32_t sp = xb_pila_sp, buf = xb_local(0x30);
                    uint64_t code64;
                    fn_001AF060(buf, ebx, esi_item);
                    fn_001AF060(buf + 4, ecx_val, eax_val);
                    code64 = fn_001AEE40(buf);
                    xb_local_fin(sp);

                    U32(ebp, 8) = 2;
                    U32(ebp, 0) = (uint32_t)code64;
                    U32(ebp, 4) = (uint32_t)(code64 >> 32);
                    U32(0x00463EEC, 0) = code;
                    U32(0x00463F30, 0) = (uint32_t)code64;
                    U32(0x00463F34, 0) = (uint32_t)(code64 >> 32);
                    U32(0x00463EE0, 0) = 0;
                    target_esi = fn_001B4600(0x00567530, 0xCBC88C0F, 0x9441407E);
                }
            }
        } else {
            uint32_t curr = U32(0x0056753C, 0);
            U32(0x00463EE0, 0) = 1;
            target_esi = 0;
            while (1) {
                uint32_t c1 = U32(curr, 0);
                uint32_t c2 = U32(curr, 4);
                if ((c1 | c2) == 0) {
                    target_esi = 0;
                    break;
                }
                if (c1 == 0xC5AD5E97 && c2 == 0x94414036) {
                    target_esi = U32(curr, 8) + 0x00567530;
                    break;
                }
                curr += 0x10;
            }
        }

        if (U32(0x00567534, 0) != target_esi) {
            uint32_t obj = 0x00567530;
            typedef void (*vfn)(uint32_t self, uint32_t s, uint32_t zero);
            uint32_t a = U32(0x00567540, 0);
            uint32_t prev = U32(0x00567534, 0);

            XFNV(vfn, U32(U32(obj, 0), 0x10))(obj, target_esi, 0);
            U32(0x00567534, 0) = target_esi;
            if (a != 0) {
                F32(0x00567544, 0) = F32(a, 0x20);
                if (target_esi != 0) {
                    U32(target_esi, 0x10) = U32(a, 0x20);
                }
            }
            XFNV(vfn, U32(U32(obj, 0), 0x14))(obj, prev, 0);
        }
        return;
    }

    default:
        return;
    }
}
