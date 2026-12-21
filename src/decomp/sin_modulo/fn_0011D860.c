/* 0x0011D860 — fuerzas del chasis por paso (FUN_0011D460 de reb3): suspensión y agarre de las 4 ruedas, freno, rozamiento y
 * corrección del giro. Nativa del 18-dic (antes elevada automática, 6267 bytes de x86); traducción a mano 1:1 del desensamblado.
 * c = vehículo (a_s0), dt (a_s1, bits de float). Matriz del cuerpo en el objeto de +0x204 (filas de 16 bytes: lado, arriba, frente,
 * posición). Momento lineal +0xF0, angular +0x100, velocidad +0xB0, giro +0xC0; ruedas desde +0x874 (paso 0xC0), sus objetos en +0xCC8.
 * Si +0x1168 (en el aire) está puesto: muelles de aire en 4 puntos fijos, gravedad y ruedas libres; si no, fuerza de rueda (seno de la
 * curva de agarre en la x87) o fn_0011CBC0 (cálculo completo con diferencial) y la corrección de giro de +0x1524 (1/2 = trompo).
 * Se conserva la pila Xbox del original (los locales cuyas direcciones reciben las llamadas y los carriles w que se arrastran entre
 * vectores), con el mismo desplazamiento: S = esp del cuerpo de la función. Convención: cdecl/stdcall con 2 argumentos (ret 8). */
#include <string.h>
#include <math.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00013D60(void);
extern void fn_00106A70(void);
extern void fn_0011FC00(void);
extern void fn_0011CBC0(void);
extern void fn_00106880(void);
extern void fn_00011900(void);
extern void fn_000116E0(void);
extern void fn_001AF0D0(void);
extern void fn_00013D20(void);
extern void fn_00106960(void);
typedef uint32_t (*u_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);
typedef uint32_t (*u_fuu_t)(float, uint32_t, uint32_t);
typedef void (*v_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef void (*v_uuuu_t)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef float (*f_u_t)(uint32_t);
typedef float (*f_uu_t)(uint32_t, uint32_t);

typedef struct { float v[4]; } v4;
#define FP(p, o) (*(xb_f32 *)((p) + (o)))
#define UP(p, o) (*(xb_u32 *)((p) + (o)))
#define BP(p, o) (*(uint8_t *)((p) + (o)))
static inline float K(uint32_t a) { return F32(a, 0); }
static inline v4 ld(const uint8_t *p) { v4 r; memcpy(&r, p, 16); return r; }
static inline void st(uint8_t *p, v4 a) { memcpy(p, &a, 16); }
static inline v4 vadd(v4 a, v4 b) { v4 r; for (int i = 0; i < 4; i++) r.v[i] = a.v[i] + b.v[i]; return r; }
static inline v4 vsub(v4 a, v4 b) { v4 r; for (int i = 0; i < 4; i++) r.v[i] = a.v[i] - b.v[i]; return r; }
static inline v4 vmul(v4 a, v4 b) { v4 r; for (int i = 0; i < 4; i++) r.v[i] = a.v[i] * b.v[i]; return r; }
static inline v4 vesc(v4 a, float s) { v4 r; for (int i = 0; i < 4; i++) r.v[i] = a.v[i] * s; return r; }      /* mulps por shufps(x, 0) */
static inline float dot3(v4 a, v4 b) { v4 p = vmul(a, b); return (p.v[0] + p.v[1]) + p.v[2]; }              /* mulps + shufps 0x39 + addss */
static inline v4 cruz(v4 a, v4 b)      /* a con shufps 0xC9, b con 0xD2: el carril w queda a.w·b.w − a.w·b.w (NaN si hay infinitos) */
{
    v4 r;
    r.v[0] = a.v[1] * b.v[2] - a.v[2] * b.v[1];
    r.v[1] = a.v[2] * b.v[0] - a.v[0] * b.v[2];
    r.v[2] = a.v[0] * b.v[1] - a.v[1] * b.v[0];
    r.v[3] = a.v[3] * b.v[3] - a.v[3] * b.v[3];
    return r;
}
static inline v4 ldx(uint32_t a) { return ld((const uint8_t *)xb_ea(a)); }

uint32_t fn_0011D860(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3103);
    const uint32_t sp0 = xb_pila_sp, S = xb_local(0x300), ebx = a_s0;
    uint8_t *s = (uint8_t *)xb_ea(S), *c = (uint8_t *)xb_ea(ebx);
    const float dt = xb_u2f(a_s1), uno = K(0x3B1A4Cu);
    v4 x0, x1, x2, x3, x4, x6;
    float f0, f1, f2, f3, f4, f5, f6, f7;
    uint32_t o;

    memcpy(s + 0x160, (const void *)xb_ea(UP(c, 0x204)), 64);      /* rep movsd de la matriz del cuerpo */
    FP(s, 0xC0) = 0.f; FP(s, 0xC4) = 0.f; FP(s, 0xC8) = 0.f;
    FP(s, 0xA0) = 0.f; FP(s, 0xA4) = uno; FP(s, 0xA8) = 0.f;
    BP(s, 0x1B) = (BP(c, 0x8D3) || BP(c, 0xA53)) ? 1 : 0;
    BP(s, 0x1A) = (BP(c, 0x993) || BP(c, 0xB13)) ? 1 : 0;
    x3 = ld(c + 0xB0);
    FP(s, 0x14) = dot3(ld(s + 0x180), x3);
    UP(s, 0xC) = (0.f > FP(s, 0x14)) ? 1u : 0u;
    FP(s, 0x14) = dot3(ld(c + 0xC0), ld(s + 0x160));
    f5 = FP(c, 0xBC) * K(0x3B1FD4u);
    FP(s, 0x8C) = f5;
    {
        uint8_t al = BP(c, 0x1168);
        BP(c, 0x1445) = al;
        if (!BP(c, 0x8D3) && !BP(c, 0x993) && !BP(c, 0xA53) && !BP(c, 0xB13)) {
            if (al == 0) FP(c, 0x143C) = 0.f;
            FP(c, 0x143C) = dt + FP(c, 0x143C);
            BP(c, 0x1168) = 1;
            UP(c, 0x14A8) = 1;
        } else {
            if (al == 1) {
                UP(c, 0x14A8) = 0;
                if (FP(c, 0x143C) > K(0x3A6D84u)) {
                    f1 = FP(s, 0x14);
                    if (f1 > FP(c, 0x13DC)) {
                        if (UP(c, 0x1524) == 0) { FP(c, 0x142C) = 0.f; UP(c, 0x1430) = UP(c, 0x1390); }
                        UP(c, 0x1524) = 2;
                    } else if (0.f - FP(c, 0x13DC) > f1) {
                        if (UP(c, 0x1524) == 0) { FP(c, 0x142C) = 0.f; UP(c, 0x1430) = UP(c, 0x1390); }
                        UP(c, 0x1524) = 1;
                    }
                }
            }
            BP(c, 0x1168) = 0;
        }
    }
    if (UP(c, 0x1524) == 0 && BP(c, 0x153D) == 0) f1 = ((FP(c, 0x13C0) * FP(c, 0xBC)) * FP(c, 0x1408)) * FP(c, 0x1408);
    else f1 = 0.f;
    if ((BP(c, 0x1444) || BP(c, 0x1446)) && FP(c, 0x13D4) * K(0x3A5D18u) > FP(c, 0xBC)
        && (UP(c, 0x14C8) == UP(c, 0x14CC) || FP(c, 0x1470) > FP(c, 0x149C) * K(0x3B1B84u))) {
        memset(&x3, 0, sizeof x3);
    } else {
        f6 = (0.f - FP(c, 0x1360) * FP(c, 0xBC)) - f1;
        FP(s, 0x14) = f6;
        x3 = vesc(x3, f6);
    }
    st(c + 0xF0, vadd(ld(c + 0xF0), x3));

    if (BP(c, 0x1168)) {      /* en el aire: cuatro puntos de apoyo fijos (4 entradas de 0x30 bytes en S+0x1E0) */
        const float a1 = FP(c, 0x1D8) * K(0x3B1A44u), a2 = FP(c, 0x1E8) * K(0x3B1A48u), k8c = K(0x3B1A8Cu), kf4 = K(0x3A82F4u);
        FP(s, 0x1E8) = a1; FP(s, 0x218) = a1;
        FP(s, 0x1E0) = 0.f; FP(s, 0x1E4) = 0.f; FP(s, 0x1F0) = 0.f; FP(s, 0x1F4) = uno; FP(s, 0x1F8) = 0.f; FP(s, 0x200) = k8c;
        FP(s, 0x210) = 0.f; FP(s, 0x214) = 0.f; FP(s, 0x220) = uno; FP(s, 0x224) = 0.f; FP(s, 0x228) = 0.f; FP(s, 0x230) = kf4;
        FP(s, 0x240) = 0.f; FP(s, 0x244) = 0.f; FP(s, 0x248) = a2; FP(s, 0x250) = 0.f; FP(s, 0x254) = uno; FP(s, 0x258) = 0.f; FP(s, 0x260) = k8c;
        FP(s, 0x270) = 0.f; FP(s, 0x274) = 0.f; FP(s, 0x278) = a2; FP(s, 0x280) = uno; FP(s, 0x284) = 0.f; FP(s, 0x288) = 0.f; FP(s, 0x290) = kf4;
        UP(s, 0x1C) = S + 0x1E0u;
        UP(s, 0x24) = 4;
        do {
            uint32_t e = UP(s, 0x1C), r;
            if (UP(s, 0xC)) {
                st(s + 0x30, ldx(e));
                FP(s, 0x38) = FP(s, 0x38) * K(0x3B1A80u);
                r = ((u_uuu_t)fn_00013D60)(S + 0x1B0u, UP(c, 0x204), S + 0x30u);
            } else {
                r = ((u_uuu_t)fn_00013D60)(S + 0x1C0u, UP(c, 0x204), e);
            }
            st(s + 0x30, ldx(r));
            o = UP(c, 0x204);
            UP(s, 0x14) = e + 0x10u;
            UP(s, 0x5C) = o;
            {
                const uint8_t *m = (const uint8_t *)xb_ea(o), *d = (const uint8_t *)xb_ea(e + 0x10u);
                x0 = vadd(vadd(vesc(ld(m), FP(d, 0)), vesc(ld(m + 0x10), FP(d, 4))), vesc(ld(m + 0x20), FP(d, 8)));
            }
            st(s + 0x110, x0);
            ((v_uuu_t)fn_00106A70)(S + 0x1D0u, ebx, S + 0x30u);
            x2 = ld(s + 0x110);
            FP(s, 0x2C) = dot3(x2, ld(s + 0x1D0));
            FP(s, 0x28) = 0.f - F32(e, 0x20) * FP(s, 0x2C);
            x1 = vesc(x2, FP(s, 0x28));
            st(c + 0xF0, vadd(ld(c + 0xF0), x1));
            st(s + 0x70, ldx(UP(c, 0x204) + 0x30u));
            st(s + 0x90, x1);
            UP(s, 0x1C) = e + 0x30u;
            st(c + 0x100, vadd(ld(c + 0x100), cruz(vsub(ld(s + 0x30), ld(s + 0x70)), x1)));
            UP(s, 0x24) = UP(s, 0x24) - 1u;
        } while (UP(s, 0x24) != 0);
        ((f_u_t)fn_0011FC00)(ebx);
        f1 = ((FP(c, 0x1364) * FP(s, 0x8C)) * K(0x3A6D84u) + K(0x3A82F4u)) * FP(c, 0x1F0);
        FP(s, 0x94) = 0.f - f1; FP(s, 0x90) = 0.f; FP(s, 0x98) = 0.f;
        st(c + 0xF0, vadd(ld(c + 0xF0), ld(s + 0x90)));
        f1 = K(0x3B1A44u);
        FP(c, 0x9F4) = FP(c, 0x1520) * f1 + FP(c, 0x9F4);
        FP(c, 0xAB4) = FP(c, 0x1520) * f1 + FP(c, 0xAB4);
        {
            int n = (int8_t)BP(c, 0x1169); uint8_t *w = c + 0x874; const float k = K(0x3B1B7Cu);
            for (int i = 0; i < n; i++, w += 0xC0) { FP(w, 8) = (FP(w, 0) * k) * dt + FP(w, 8); FP(w, 0) = 0.f; }
        }
        xb_local_fin(sp0);
        return 0;
    }

    /* en el suelo */
    if (!BP(c, 0x1446) && (FP(c, 0x13AC) > f5 || UP(c, 0x14C8) == 0xFFFFFFFFu)) {
        ((u_uu_t)fn_0011CBC0)(ebx, a_s1);
        x4 = ld(s + 0x170);
        goto fin;
    }
    f1 = K(0x3B1A44u);
    FP(c, 0x9F4) = FP(c, 0x1520) * f1 + FP(c, 0x9F4);
    FP(c, 0xAB4) = FP(c, 0x1520) * f1 + FP(c, 0xAB4);
    o = UP(c, 0x204);
    st(s + 0x70, ldx(o + 0x30u));
    FP(s, 0x14) = FP(c, 0x1368);
    st(s + 0x60, vadd(vesc(ld(s + 0x170), FP(s, 0x14)), ld(s + 0x70)));
    {
        uint32_t est = UP(c, 0x1524);
        if (est == 2 || est == 1) f2 = 0.f;
        else f2 = (FP(c, 0x1400) > K(0x3A6D84u)) ? 0.f : uno;
        f1 = FP(c, 0x13CC) * f2 - (FP(c, 0x138C) * FP(c, 0x1404)) * K(0x3A39A4u);
        f1 = (f1 * (FP(c, 0xBC) + uno)) * K(0x3B214Cu);
        if (est == 2 || est == 1) {
            if (K(0x3B1B10u) > FP(c, 0x142C)) f1 = 0.f;
            memcpy(s + 0x60, (const void *)xb_ea(o + 0x30u), 16);
        }
    }
    FP(s, 0x14) = f1;
    st(s + 0x90, vesc(ld(c + 0xC0), f1));
    ((v_uuu_t)fn_00106880)(ebx, S + 0x90u, S + 0x60u);
    memcpy(c + 0x14E0, s + 0x160, 64);
    {
        uint32_t r = ((u_fuu_t)fn_00011900)(FP(c, 0x1164), S + 0xA0u, S + 0x2C0u);
        memcpy(s + 0x120, (const void *)xb_ea(r), 64);
        r = ((u_uuu_t)fn_000116E0)(S + 0x120u, S + 0x2C0u, ebx + 0x14E0u);
        memcpy(c + 0x14E0, (const void *)xb_ea(r), 64);
    }
    st(s + 0x1B0, ld(c + 0x100));
    UP(s, 0x24) = ebx + 0xCC8u;
    UP(s, 0xC) = ebx + 0x874u;
    UP(s, 0x20) = 0;
    for (int i = 0; i < 4; i++) {
        const uint32_t ew = ebx + 0x874u + 0xC0u * (uint32_t)i;
        uint8_t *w = c + 0x874 + 0xC0 * i;
        uint32_t r;
        FP(s, 0x5C) = FP(c, 0x1F0) * K(0x3B1A54u);
        st(s + 0x40, ldx(UP(c, 0xCC8 + 4 * i) + 0x30u));
        FP(s, 0x44) = FP(w, 0x20);
        r = ((u_uuu_t)fn_00013D60)(S + 0x2A0u, UP(c, 0x204), S + 0x40u);
        st(s + 0x40, ldx(r));
        ((v_uuu_t)fn_00106A70)(S + 0x2B0u, ebx, S + 0x40u);
        x2 = ld(s + 0x2B0);
        if (i < 2) { st(s + 0x110, ld(c + 0x1500)); x0 = ld(c + 0x14E0); }
        else { st(s + 0x110, ld(s + 0x180)); x0 = ld(s + 0x160); }
        f5 = FP(w, 8) * FP(w, -4);
        st(s + 0x70, x0);
        FP(s, 0x100) = dot3(ld(s + 0x70), x2);
        FP(s, 0xFC) = dot3(ld(s + 0x110), x2);
        f3 = FP(s, 0xFC);
        if (i < 2) FP(w, 8) = f3 / FP(w, -4);
        f4 = FP(s, 0x100);
        f3 = f3 - f5;
        FP(s, 0xF8) = f4 * f4 + f3 * f3;
        FP(s, 0x108) = sqrtf(FP(s, 0xF8));
        FP(s, 0x2C) = FP(s, 0x108);
        if (f5 == 0.f) f5 = K(0x3B1FBCu);
        if (FP(s, 0x108) == 0.f) FP(s, 0x2C) = K(0x39AE8Cu);
        if (i < 2) {
            f2 = (uno - FP(c, 0x1400)) * K(0x3A3110u) + K(0x3B1FB8u);
            f1 = K(0x3B1BA8u);
            f6 = K(0x3B1FB4u);
        } else {
            f6 = uno;
            f2 = FP(c, 0xBC) * K(0x3B1E38u);
            f7 = K(0x3B1A44u);
            f1 = K(0x3B1B4Cu);
            f0 = (uno - FP(c, 0x1400)) * K(0x3B1AC8u) + K(0x3B1BE4u);
            if (f7 > f2) f2 = f7;
            else if (f2 > f6) f2 = f6;
            f6 = f2 * K(0x3B1FB0u);
            f2 = f2 * f0;
        }
        f0 = (f6 * FP(s, 0x2C)) / ((f1 * f5) * FP(s, 0x5C));
        FP(s, 0x28) = fabsf(f0);
        f1 = FP(s, 0x28);
        if (f1 > uno) f1 = uno;
        f7 = K(0x3B1AA8u);
        f0 = f7 - f1 * K(0x3A59C0u);
        FP(s, 0xB4) = f0;
        FP(s, 0xB8) = x87_f32d(x87_r24(sin((x87_t)FP(s, 0xB4))));
        {
            const uint8_t al = BP(c, 0x1446);
            f1 = (f0 - f7) * K(0x39B6B4u);
            f0 = (f0 - K(0x3B1FA8u)) / f5;
            f1 = (((f1 + (K(0x39B6ACu) - FP(s, 0xB8))) * f2) * FP(s, 0x5C)) * K(0x5A8404u);
            f0 = ((f0 * f6) * FP(s, 0x2C)) * K(0x3B1A44u);
            f1 = f1 + f0;
            f0 = (K(0x3B1A80u) / FP(s, 0x2C)) * f1;
            f4 = f4 * f0;
            f3 = f3 * f0;
            FP(s, 0x14) = f4;
            FP(s, 0x1C) = f3;
            if (al && f3 > 0.f) {
                uint32_t e;
                if (U8(0x5A3B09u, 0) && (e = U32(U32(0x4D5730u, 0), 0x1B8)) != 0 && (e == 0x4D53BCu || e == 0x4D5430u)) f3 = f3 * K(0x3B1A50u);
                else f3 = f3 * K(0x3B1A70u);
                FP(s, 0x1C) = f3;
                {
                    const uint32_t d = UP(c, 0x13F4);
                    ((v_uuu_t)fn_001AF0D0)(S + 0x1A0u, U32(d, 0x1970), U32(d, 0x1974));
                }
                if (!memcmp(s + 0x1A0, (const void *)xb_ea(0x3AD018u), 9) || !memcmp(s + 0x1A0, (const void *)xb_ea(0x3AD00Cu), 10)) {
                    if (K(0x3A6D74u) > K(0x60EDD0u) - F32(UP(c, 0x13F4), 0x1350)) {
                        const uint32_t ed = UP(c, 0x204) + 0x10u;
                        FP(s, 0xE0) = ((f_uu_t)fn_00013D20)(ebx + 0xE0u, ed);
                        st(c + 0xE0, vsub(ld(c + 0xE0), vesc(ldx(ed), FP(s, 0xE0))));
                    }
                }
                f3 = FP(s, 0x1C);
                f4 = FP(s, 0x14);
            }
        }
        f3 = f3 * FP(w, -4);
        x6 = ld(s + 0x70);
        FP(w, 0) = (0.f - f3) + FP(w, 0);
        FP(w, 8) = (FP(w, 0) * K(0x3B1B7Cu)) * dt + FP(w, 8);
        FP(w, 0) = 0.f;
        {
            const uint32_t est = UP(c, 0x1524);
            if (est != 2 && est != 1) {
                FP(s, 0xE8) = f4;
                x6 = vesc(x6, f4);
                st(s + 0x90, x6);
                FP(s, 0x60) = 0.f; FP(s, 0x64) = 0.f; FP(s, 0x68) = 0.f;
                if (i < 2 ? (BP(c, 0x8D3) || BP(c, 0x993)) : BP(w, 0x5F) != 0) {
                    FP(s, i < 2 ? 0xF0 : 0xBC) = FP(c, 0x1370);
                    x0 = vesc(ld(s + 0x170), FP(c, 0x1370));
                } else x0 = ld(s + 0x60);
                st(s + 0x60, vadd(x0, ld(s + 0x40)));
                ((v_uuu_t)fn_00106880)(ebx, S + 0x90u, S + 0x60u);
            } else {
                FP(s, 0xF4) = f4;
                x2 = vesc(x6, f4);
                FP(s, 0xDC) = dot3(ld(c + 0xC0), ld(s + 0x180));
                f0 = uno - FP(c, 0x1440) * K(0x3872B4u);
                f0 = f0 * (FP(s, 0xDC) * K(0x3B2148u) + K(0x3B1B70u));
                f1 = (f4 > 0.f) ? f0 : 0.f - f0;
                if (uno > FP(c, 0x142C)) f1 = f1 * FP(c, 0x142C);
                FP(s, 0xB0) = uno - FP(c, 0x1440);
                f1 = f1 * FP(c, 0x1440);
                x2 = vesc(x2, FP(s, 0xB0));
                FP(s, 0xE4) = f1;
                x6 = vadd(vesc(x6, f1), x2);
                st(s + 0x90, x6);
                FP(s, 0x60) = 0.f; FP(s, 0x64) = 0.f; FP(s, 0x68) = 0.f;
                if ((i < 2 ? (BP(c, 0x8D3) || BP(c, 0x993)) : BP(w, 0x5F) != 0) && BP(s, 0x1B) && BP(s, 0x1A)) {
                    FP(s, i < 2 ? 0x104 : 0xEC) = FP(c, 0x1374);
                    x0 = vesc(ld(s + 0x170), FP(c, 0x1374));
                } else x0 = ld(s + 0x60);
                st(s + 0x60, vadd(x0, ld(s + 0x40)));
                st(c + 0xF0, vadd(ld(c + 0xF0), x6));
                ((v_uuuu_t)fn_00106960)(ebx, S + 0x1D0u, S + 0x60u, S + 0x90u);
                st(c + 0x100, vadd(ld(c + 0x100), ld(s + 0x1D0)));
            }
        }
        st(s + 0xC0, vadd(ld(s + 0xC0), ld(s + 0x90)));
        FP(s, 0x10C) = FP(s, 0x1C);
        memcpy(s + 0xA0, (const void *)xb_ea(UP(c, 0x204) + 0x30u), 16);
        x1 = vesc(ld(s + 0x110), FP(s, 0x10C));
        FP(s, 0x10) = FP(c, 0x136C);
        st(s + 0x60, vadd(ld(s + 0xA0), vesc(ld(s + 0x170), FP(s, 0x10))));
        st(c + 0xF0, vadd(ld(c + 0xF0), x1));
        st(s + 0x90, x1);
        if (!BP(c, 0x1446)) {
            ((v_uuuu_t)fn_00106960)(ebx, S + 0x1C0u, S + 0x60u, S + 0x90u);
            st(c + 0x100, vadd(ld(c + 0x100), ld(s + 0x1C0)));
        }
        UP(s, 0x24) = ebx + 0xCC8u + 4u * (uint32_t)(i + 1);
        UP(s, 0xC) = ew + 0xC0u;
        UP(s, 0x20) = (uint32_t)(i + 1);
    }
    if ((int8_t)BP(c, 0x1169) > 4) { UP(c, 0xB7C) = UP(c, 0x9FC); UP(c, 0xC3C) = UP(c, 0xABC); }
    FP(s, 0x20) = dot3(ld(c + 0xC0), ld(s + 0x160));
    {
        const float q = FP(s, 0x20), k44 = K(0x3B1A44u);
        uint32_t est = UP(c, 0x1524);
        if ((est == 2 || est == 1) && FP(c, 0x142C) > k44) {
            if (est == 1) { if (q >= K(0x3B1ED4u) && FP(c, 0x1408) >= K(0x3B2144u)) UP(c, 0x1524) = 0; }
            else { if (K(0x3A8298u) >= q && K(0x3B1D0Cu) >= FP(c, 0x1408)) UP(c, 0x1524) = 0; }
        }
        est = UP(c, 0x1524);
        if ((est == 2 || est == 1) && k44 > FP(c, 0x1400) && k44 > FP(c, 0x1404) && FP(c, 0x1408) == 0.f && K(0x3B1C44u) > FP(s, 0x8C))
            UP(c, 0x1524) = 0;
    }
    {
        const v4 l0 = ld(s + 0x1B0);
        v4 dl = vsub(ld(c + 0x100), l0);
        const float k9b8 = K(0x3A59B8u);
        uint32_t est;
        float t, u, q, a;
        x4 = ld(s + 0x170);
        t = dot3(dl, x4);
        FP(s, 0x10) = t;
        est = UP(c, 0x1524);
        x3 = vsub(dl, vesc(x4, t));
        u = dot3(ld(c + 0xE0), x4);
        FP(s, 0x14) = u;
        q = FP(s, 0x20);
        f0 = t;
        if (est == 2) {
            if (K(0x3B1E44u) > FP(c, 0x1408)) {
                a = fabsf(FP(c, 0x1408)); FP(s, 0xC) = a;
                f0 = ((((uno - FP(c, 0x1440) * k9b8) * FP(c, 0x13A4)) * a) * FP(c, 0x1408)) * K(0x3B2140u);
            } else if (FP(c, 0x13D0) > q) {
                if (FP(c, 0x1408) > K(0x3A6D7Cu)) {
                    a = fabsf(FP(c, 0x1408)); FP(s, 0xC) = a;
                    f0 = ((((uno - FP(c, 0x1440) * k9b8) * FP(c, 0x13A4)) * FP(c, 0x1408)) * a) * K(0x3B213Cu);
                } else f0 = FP(c, 0x1414) * K(0x3B1A8Cu);
            } else f0 = K(0x3B1A8Cu);
        } else if (est == 1) {
            if (FP(c, 0x1408) > K(0x3A6D7Cu)) {
                a = fabsf(FP(c, 0x1408)); FP(s, 0xC) = a;
                f0 = ((((uno - FP(c, 0x1440) * k9b8) * FP(c, 0x13A4)) * FP(c, 0x1408)) * a) * K(0x3B2140u);
            } else if (q > 0.f - FP(c, 0x13D0)) {
                if (K(0x3B1E44u) > FP(c, 0x1408)) {
                    a = fabsf(FP(c, 0x1408)); FP(s, 0xC) = a;
                    f0 = ((((uno - FP(c, 0x1440) * k9b8) * FP(c, 0x13A4)) * FP(c, 0x1408)) * a) * K(0x3B213Cu);
                } else f0 = FP(c, 0x1414) * K(0x3B1B04u);
            } else f0 = K(0x3B1B04u);
        }
        f1 = FP(s, 0x8C);
        if (K(0x3B1BA8u) > f1) f1 = K(0x3B1B38u);
        else if (K(0x3B2138u) > f1) {
            const float t2 = (f1 - K(0x3B1BA8u)) * K(0x3B1DC8u);
            f1 = (uno - t2) * FP(c, 0x139C) + FP(c, 0x1398) * t2;
        } else f1 = FP(c, 0x139C);
        if (K(0x3B1AF0u) > FP(c, 0x142C)) f1 = (FP(c, 0x142C) + k9b8) * f1;
        if (f0 > 0.f && u > f1) f0 = f0 * K(0x3A6D84u);
        if (0.f > f0 && 0.f - f1 > u) f0 = f0 * K(0x3A6D84u);
        FP(s, 0x10) = f0;
        x3 = vadd(x3, vesc(x4, f0));
        st(c + 0x100, vadd(l0, x3));
        x0 = cruz(x4, ld(c + 0xC0));
        FP(s, 0x10) = dot3(ld(s + 0xC0), ld(c + 0xC0));
        f2 = FP(s, 0x10);
        est = UP(c, 0x1524);
        if (0.f > f2 && (est == 2 || est == 1) && FP(c, 0x1400) > K(0x3A6D84u)) {
            FP(s, 0x10) = 0.f - f2;
            st(c + 0xF0, vadd(ld(c + 0xF0), vesc(ld(c + 0xC0), FP(s, 0x10))));
            FP(s, 0x10) = f2;
            x2 = vesc(x0, f2);
            FP(s, 0x10) = dot3(ld(c + 0xC0), ld(s + 0x160));
            if (0.f > FP(s, 0x10)) { FP(s, 0x10) = K(0x3B1A80u); x2 = vesc(x2, FP(s, 0x10)); }
            st(c + 0xF0, vadd(ld(c + 0xF0), x2));
        }
    }
fin:
    if (FP(c, 0xBC) > uno && F32(UP(c, 0x204), 0x24) > 0.f) {
        FP(s, 0x10) = FP(c, 0x1F0);
        st(c + 0xF0, vsub(ld(c + 0xF0), vesc(ldx(0x40AC70u), FP(s, 0x10))));
        FP(s, 0x10) = FP(c, 0x1F0) * K(0x3B1D00u);
        st(c + 0xF0, vadd(ld(c + 0xF0), vesc(x4, FP(s, 0x10))));
    }
    xb_local_fin(sp0);
    return 0;
}
