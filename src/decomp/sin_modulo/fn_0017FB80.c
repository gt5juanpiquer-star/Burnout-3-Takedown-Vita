// @difftest args=s0:k00680000,s1:idx4 ret=u32 calls=fn_00044680:|fn_00044A70:s0|fn_00044C30:|fn_00036150:s0,s1|fn_00035C90:ecx,edx,s0:pop:lee1.16|fn_00034340:edi,s0:pop|fn_00036280:|fn_00043230:|fn_00042DD0:s0,s1|fn_00043490:|fn_00038410:ecx,s0|fn_000369D0:s0:pop|fn_00038BF0:|fn_000301F0:eax,s0,s1:pop:lee1.16|fn_00188AF0:eax globales=D_004D6594:u8,D_0045D551:u8,D_0045D550:u8,D_00753131:u8,D_0060E520:idx2,D_0060EDD0:f100 mascara=fn_00036150.0:255,fn_00036150.1:255,fn_00038410.1:255 finitos=1 cases=1500 min=150
/* 0x0017FB80 — Fx_DibujaTransformacionFija(o = s0, jugador = s1; stdcall, ret 8): con [0x4D6594] encendido dibuja los efectos de
 * transformación fija de la carrera. b = byte [0x73BE7A + j·0x27E0], f = [0x4D0B00 + j·0xC50] & 0x10. Con b: 44680, 44A70 de los 4
 * bloques o+0x1890 (paso 0xE150) y 44C30. 36150(b, f). Para los 24 elementos o+0x90 (paso 0x100): 35C90(o+0x64530, −vector de la
 * tabla 0x60E4A0[[0x60E520]], elemento) y, salvo que el byte +0x5D de su objeto sea 0 con [0x45D551], las dos estelas por tiempo
 * (34340). 36280, 43230, 42DD0 ×3, 43490, 38410(j, b), 369D0 ×6 (o+0x39DD0, paso 0xF0), 38BF0; con b y sin el bit 0x2000 el destello
 * por tiempo (301F0), con [0x753131] el otro (301F0), y 188AF0(o). Nativa del 18-dic (antes elevada, 802 bytes). 1:1 con el desensamblado. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00044680(void);
extern void fn_00044A70(void);
extern void fn_00044C30(void);
extern void fn_00036150(void);
extern void fn_00035C90(void);
extern void fn_00034340(void);
extern void fn_00036280(void);
extern void fn_00043230(void);
extern void fn_00042DD0(void);
extern void fn_00043490(void);
extern void fn_00038410(void);
extern void fn_000369D0(void);
extern void fn_00038BF0(void);
extern void fn_000301F0(void);
extern void fn_00188AF0(void);
typedef uint32_t (*u_v_t)(void);
typedef uint32_t (*u_u_t)(uint32_t);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);
typedef uint32_t (*u_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef void (*v_uu_t)(uint32_t, uint32_t);
typedef void (*v_u_t)(uint32_t);

uint32_t fn_0017FB80(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3608);
    if (!U8(0x4D6594u, 0)) return 0;
    const uint32_t sp0 = xb_pila_sp, V = xb_local(0x10), o = a_s0, j = a_s1;
    const uint32_t p28 = 0x4D0B00u + j * 0xC50u;
    const uint8_t b = U8(0x73BE7Au + j * 0x27E0u, 0), f = (U32(p28, 0) & 0x10u) != 0;
    if (b) {
        ((u_v_t)fn_00044680)();
        for (uint32_t k = 0; k < 4; k++) ((u_u_t)fn_00044A70)(o + 0x1890u + k * 0xE150u);
        ((u_v_t)fn_00044C30)();
    }
    ((u_uu_t)fn_00036150)(b, f);
    for (uint32_t k = 0; k < 0x18; k++) {
        const uint32_t e = o + 0x90u + k * 0x100u, t = 0x60E4A0u + (U32(0x60E520u, 0) << 6);
        for (uint32_t q = 0; q < 4; q++) U32(V, 4 * q) = U32(t, 4 * q) ^ 0x80000000u;
        ((u_uuu_t)fn_00035C90)(o + 0x64530u, V, e);
        if (!U8(U32(e, 0x3C), 0x5D) && U8(0x45D551u, 0)) continue;
        const float ahora = F32(0x60EDD0u, 0);
        if (F32(e, 0x14) > ahora - F32(e, 0x18)) ((u_uu_t)fn_00034340)(e, e);
        if (U8(0x45D550u, 0) && F32(e, 0x30) > ahora - F32(e, 0x34)) ((u_uu_t)fn_00034340)(e, e + 0x1Cu);
    }
    ((u_v_t)fn_00036280)();
    ((u_v_t)fn_00043230)();
    for (uint32_t k = 0; k < 3; k++) ((v_uu_t)fn_00042DD0)(o + 0xCu + 0xCu * k, U32(o + 0x64560u, 4 * k));
    ((u_v_t)fn_00043490)();
    ((u_uu_t)fn_00038410)(j, b);
    for (uint32_t k = 0; k < 6; k++) ((v_u_t)fn_000369D0)(o + 0x39DD0u + k * 0xF0u);
    ((u_v_t)fn_00038BF0)();
    if (b && !(U32(p28, 0) & 0x2000u)) {
        const float x = F32(U32(0x73C9C0u + j * 0x27E0u, 0), 0x3A74);
        if (x > 0.f) {
            const float d = (F32(0x60EDD0u, 0) - x) - F32(0x3B1E38u, 0);
            if (!(0.f > d) && !(d >= F32(0x3A5E04u, 0))) {
                const float v = (F32(0x3A5E04u, 0) - d) * F32(0x3B2410u, 0);
                F32(V, 0) = F32(0x3B1A48u, 0); F32(V, 4) = F32(0x3B1AB0u, 0); F32(V, 8) = F32(0x3B1A4Cu, 0); F32(V, 12) = v * v;
                ((u_uuu_t)fn_000301F0)(0x4D6530u, V, 1);
            }
        }
    }
    if (U8(0x753131u, 0)) {
        F32(V, 0) = 0.f; F32(V, 4) = 0.f; F32(V, 8) = F32(0x3B1A4Cu, 0); F32(V, 12) = F32(0x3A6D84u, 0);
        ((u_uuu_t)fn_000301F0)(0x4D6530u, V, 1);
    }
    const uint32_t r = ((u_u_t)fn_00188AF0)(o);
    xb_local_fin(sp0);
    return r;
}
