/* 0x001AE100 — dibujo de los objetos del mundo de un tramo (stdcall, ret 4; o = s0). Con o+0x44 encendido: 38F20; las 17 capas
 * (k = 16..0, bytes o+0x58.., listas o+0x7C..) con [0x4D6587]: 34F150(0, [o+0x7C+4k]+0x50, 0x1C) y 1AD8B0(o, k, tramo, capa == 2) para
 * los tramos [o+0x1C4]+0x73 .. +0x71; con [0x4D6589] los grupos de [0x739B64] (+0x34 grupos de 0x70 bytes en +0x38): material del
 * grupo con 3A950 y, por cada una de las 17 capas (hacia delante o hacia atrás según el bit 0x10 del material), las copias con 3AA50
 * o 3ACE0 (si [0x54A2D0] o el modo [[0x54A2D4]] es 9); con el bit 1 de +0x62 lo mismo para la segunda pasada (+0x34, material +0x5E);
 * con [0x4D658B] los tipos con 1AD1A0(0x737A24; 0x11, [[o+0x1C8]+4], bytes [[o+0x1C8]+0x12A + 0xA9·k]); y 39350.
 * Lleva lo que tenía la elevada: material aplazado (a950_dif con material_ya.on, a950_soltar), los interruptores de ablación
 * (INT_OBJ_MALLAS/GRUPOS/TIPOS) y el cronómetro XK_CR 21. Nativa del 18-dic (antes elevada, 1166 bytes). 1:1 con el desensamblado. */
#include <string.h>
#include "platform/vita/efectos_carrera.h"
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"

extern void fn_00038F20(void);
extern void fn_00039350(void);
extern void fn_0003A950(void);
extern void fn_0003AA50(void);
extern void fn_0003ACE0(void);
extern void fn_001AD1A0(void);
extern void fn_001AD8B0(void);
extern void fn_0034F150(void);
typedef uint32_t (*u_v_t)(void);
typedef uint32_t (*u_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_uuuu_t)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_9_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern int a950_dif; extern void a950_soltar(void);

/* las 17 capas de una pasada del grupo i: hacia delante (o+0x58, o+0x10C) o hacia atrás (o+0x78, o+0x14C) */
static void capas(uint32_t o, uint32_t i, int adelante)
{
    uint32_t pb = adelante ? o + 0x58u : o + 0x78u, pd = adelante ? o + 0x10Cu : o + 0x14Cu;
    for (int n = 0; n < 0x11; n++) {
        const uint32_t c = U8(pb, 0) & 3u, T = U32(pd, 0);
        if (c && U8(U32(T, 0) + i, 0)) {
            const uint32_t eq = (c == 2), m = U32(U32(T, 4) + i * 4u, 0), al = U8(U32(T, 0) + i, 0);
            if (xb_int(INT_OBJ_GRUPOS)) {
                if (!U8(0x54A2D0u, 0) && U32(U32(0x54A2D4u, 0), 0) != 9u) ((u_uuuu_t)fn_0003AA50)(0x54A210u, al, m, eq);
                else ((u_uuuu_t)fn_0003ACE0)(al, m, 0x54A210u, eq);
            }
        }
        if (adelante) { pb += 2u; pd += 4u; } else { pb -= 2u; pd -= 4u; }
    }
}

uint32_t fn_001AE100(uint32_t a_s0)
{
    XB_COV(3775);
    {   static int on_ = -1; if (on_ < 0) { extern int sceIoGetstat(const char *, void *); uint32_t st_[64]; on_ = sceIoGetstat("ux0:data/burnout3/material_ya.on", st_) < 0; }      /* (14-dic) material_ya.on: sin aplazar */
        a950_dif = on_; { extern int a950_dif_tipos; a950_dif_tipos = on_; } }
    const uint32_t sp0 = xb_pila_sp, B = xb_local(0x20), o = a_s0, g = U32(0x739B64u, 0);
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    if (U8(o, 0x44)) {
        ((u_v_t)fn_00038F20)();
        for (int32_t k = 0x10; k >= 0; k--) {
            const uint32_t c = U8(o + 0x78u - 2u * (uint32_t)(0x10 - k), 0) & 3u;
            if (!c || !U8(0x4D6587u, 0)) continue;
            ((u_uuu_t)fn_0034F150)(0, U32(o + 0xBCu - 4u * (uint32_t)(0x10 - k), 0) + 0x50u, 0x1C);
            const uint32_t eq = (c == 2);
            for (int32_t t = (int8_t)U8(U32(o, 0x1C4), 0x73); t < (int8_t)U8(U32(o, 0x1C4), 0x71); t++)
                if (xb_int(INT_OBJ_MALLAS)) ((u_uuuu_t)fn_001AD8B0)(o, (uint32_t)k, (uint32_t)t, eq);
        }
        if (U8(0x4D6589u, 0) && (int16_t)U16(g, 0x34) > 0) {
            for (uint32_t i = 0; (int32_t)i < (int16_t)U16(g, 0x34); i++) {
                const uint32_t it = U32(g, 0x38) + i * 0x70u;
                uint32_t f13 = 0, f1c = 0;
                if (U8(it, 0x62) & 4u) { f1c = U32(it, 0x6C); f13 = 1; }
                {
                    const uint32_t c62 = (uint32_t)(int32_t)(int8_t)U8(it, 0x62) & 1u;
                    const float m68 = F32(it, 0x68), m64 = F32(it, 0x64);
                    const uint32_t mat = U32(g, 8) + (uint32_t)(int32_t)(int16_t)U16(it, 0x5C) * 40u;
                    const float a = m64 * m64, b = m68 * m68; uint32_t ua, ub; memcpy(&ua, &a, 4); memcpy(&ub, &b, 4);
                    if (xb_int(INT_OBJ_GRUPOS)) ((u_9_t)fn_0003A950)(it + 0x20u, c62, f13, 0x54A210u, it, mat, ua, ub, f1c);
                    capas(o, i, (U8(U32(g, 8) + (uint32_t)(int32_t)(int16_t)U16(it, 0x5C) * 40u, 0x24) & 0x10u) != 0);
                }
                if (U8(U32(g, 0x38) + i * 0x70u, 0x62) & 1u) {
                    const float m68 = F32(it, 0x68), m64 = F32(it, 0x64);
                    const uint32_t mat = U32(g, 8) + (uint32_t)(int32_t)(int16_t)U16(it, 0x5E) * 40u;
                    const float a = m64 * m64, b = m68 * m68; uint32_t ua, ub; memcpy(&ua, &a, 4); memcpy(&ub, &b, 4);
                    if (xb_int(INT_OBJ_GRUPOS)) ((u_9_t)fn_0003A950)(it + 0x34u, 2u, f13, 0x54A210u, it, mat, ua, ub, f1c);
                    capas(o, i, (U8(U32(g, 8) + (uint32_t)(int32_t)(int16_t)U16(it, 0x5E) * 40u, 0x24) & 0x10u) != 0);
                }
            }
            a950_soltar(); a950_dif = 0;      /* (14-dic) material aplazado: antes de 1AD1A0 y 39350 */
        }
        if (U8(0x4D658Bu, 0)) {
            const uint32_t q = U32(o, 0x1C8);
            for (uint32_t k = 0; k < 0x11; k++) U8(B, k) = U8(q + 0x12Au + k * 0xA9u, 0);
            if (xb_int(INT_OBJ_TIPOS)) ((u_uuuu_t)fn_001AD1A0)(0x737A24u, 0x11u, U16(q, 4), B);
        }
        ((u_v_t)fn_00039350)();
    }
    a950_soltar(); a950_dif = 0;
    xk_cr(21, "001AE100", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    return 0;
}
