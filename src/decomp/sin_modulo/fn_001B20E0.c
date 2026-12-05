// @difftest args=eax:ptr,ecx:ptr,s0:vfn,s1:ptr ret=u32 campos=a0+0:ptr,a0+4:ptr calls=fn_001B13F0:ecx,edx,edi,s0,s1:u8:esc4.16 mascara=fn_001B13F0.0:0,fn_001B13F0.1:0,fn_001B13F0.3:0,fn_001B13F0.4:0
/* 0x001B20E0 — recorre una lista de triángulos (struct en EAX: +0 índices, +4 vértices de 12 bytes,
 * +0xC paso u8, +0xD cantidad u8). Para cada triángulo (i0,i1,i2,i3) llama a fn_001B13F0 con los
 * vértices (v1, v2, v0) y el punto en ECX (que pasa en EDI); si devuelve true llama al callback
 * cb(&info, arg) con info {+0x10 resultado (16 bytes), +0x60 triángulo, +0x64 = 0, +0x68 vértices}.
 * Si i3 < 0xFF repite con (v1, v3, v2) y flag 1. Si un callback devuelve false devuelve 0; si no,
 * devuelve 1 si alguno aceptó, 0 si ninguno. Convención: EAX = struct, ECX = punto,
 * pila: cb (ebp+8), arg (ebp+0xC), cdecl. */
/* NOMBRE: (sin nombre) — (flag 0 would select FUN_001b1d40's float3-vertex leaves) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*cb_t)(uint32_t, uint32_t);

static void cp3(uint32_t dst, uint32_t vb, uint32_t idx)
{
    uint32_t v = vb + idx * 12;
    F32(dst, 0) = F32(v, 0);
    F32(dst, 4) = F32(v, 4);
    F32(dst, 8) = F32(v, 8);
}

uint32_t fn_001B20E0(uint32_t m, uint32_t p, uint32_t cb, uint32_t arg)
{
    XB_COV(990);
    XB_SIN_ENT("fn_001B20E0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x100);
    uint32_t esi = U32(m, 0), ebx = U32(m, 4);
    uint32_t c = U8(m, 0xC);
    uint32_t end = esi + U8(m, 0xD) * c;
    uint32_t res = 0;
    uint32_t a3;
    if (esi < end) {
        do {
            cp3(l + 0x40, ebx, U8(esi, 2));
            cp3(l + 0x20, ebx, U8(esi, 1));
            cp3(l + 0x80, ebx, U8(esi, 0));
            if ((uint8_t)fn_001B13F0(l + 0x80, l + 0x20, l + 0x40, p, l + 0x70)) {
                U32(l, 0xF0) = esi;
                U32(l, 0xF8) = ebx;
                U32(l, 0xF4) = 0;
                U32(l, 0xA0) = U32(l, 0x70);
                U32(l, 0xA4) = U32(l, 0x74);
                U32(l, 0xA8) = U32(l, 0x78);
                U32(l, 0xAC) = U32(l, 0x7C);
                if (!(uint8_t)XFNV(cb_t, cb)(l + 0x90, arg)) {
                    xb_local_fin(sp);
                    return 0;
                }
                res = 1;
            }
            a3 = U8(esi, 3);
            if ((uint8_t)a3 < 0xFF) {
                cp3(l + 0x30, ebx, a3);
                cp3(l + 0x50, ebx, U8(esi, 1));
                cp3(l + 0x60, ebx, U8(esi, 2));
                if ((uint8_t)fn_001B13F0(l + 0x60, l + 0x50, l + 0x30, p, l + 0x70)) {
                    U32(l, 0xF0) = esi;
                    U32(l, 0xF8) = ebx;
                    U32(l, 0xF4) = 1;
                    U32(l, 0xA0) = U32(l, 0x70);
                    U32(l, 0xA4) = U32(l, 0x74);
                    U32(l, 0xA8) = U32(l, 0x78);
                    U32(l, 0xAC) = U32(l, 0x7C);
                    if (!(uint8_t)XFNV(cb_t, cb)(l + 0x90, arg)) {
                        xb_local_fin(sp);
                        return 0;
                    }
                    res = 1;
                }
            }
            esi += c;
        } while (esi < end);
    }
    xb_local_fin(sp);
    return res;
}
