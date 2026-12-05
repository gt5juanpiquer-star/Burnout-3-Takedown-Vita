// @difftest args=s0:u32,s1:ptr ret=void campos=a1+0x24:=a1+0x40,a1+0x28:=a1+0x50,a1+0x40:idx6,a1+0x4C:=a1+0x100,a1+0x50:idx6,a1+0x5C:=a1+0x500,a1+0x304:=a1+0x340,a1+0x30C:idx2,a1+0x310:idx2,a1+0x312:idx2,a1+0x1B0:f4,a1+0x1B4:f4,a1+0x1B8:f4,a1+0x1BC:f4,a1+0x1C0:f4,a1+0x1C4:f4,a1+0x1C8:f4,a1+0x1CC:f4,a1+0x1D0:f4,a1+0x1D4:f4,a1+0x1D8:f4,a1+0x1DC:f4,a1+0x210:f4,a1+0x214:f4,a1+0x218:f4,a1+0x21C:f4,a1+0x220:f4,a1+0x224:f4,a1+0x228:f4,a1+0x22C:f4,a1+0x230:f4,a1+0x234:f4,a1+0x238:f4,a1+0x23C:f4,a1+0x270:f4,a1+0x274:f4,a1+0x278:f4,a1+0x27C:f4,a1+0x2F0:f4,a1+0x370:f4,a1+0x374:f4,a1+0x378:f4,a1+0x37C:f4,a1+0x704:=a1+0x400,a1+0x70C:idx2,a1+0x710:idx2,a1+0x712:idx2,a1+0x5B0:f4,a1+0x5B4:f4,a1+0x5B8:f4,a1+0x5BC:f4,a1+0x5C0:f4,a1+0x5C4:f4,a1+0x5C8:f4,a1+0x5CC:f4,a1+0x5D0:f4,a1+0x5D4:f4,a1+0x5D8:f4,a1+0x5DC:f4,a1+0x610:f4,a1+0x614:f4,a1+0x618:f4,a1+0x61C:f4,a1+0x620:f4,a1+0x624:f4,a1+0x628:f4,a1+0x62C:f4,a1+0x630:f4,a1+0x634:f4,a1+0x638:f4,a1+0x63C:f4,a1+0x670:f4,a1+0x674:f4,a1+0x678:f4,a1+0x67C:f4,a1+0x6F0:f4,a1+0x430:f4,a1+0x434:f4,a1+0x438:f4,a1+0x43C:f4,a1+0x2524:=a1+0x800,a1+0x2924:=a1+0xA00,a1+0x930:f4,a1+0x934:f4,a1+0x938:f4,a1+0x93C:f4,a1+0x9F0:f4,a1+0xB30:f4,a1+0xB34:f4,a1+0xB38:f4,a1+0xB3C:f4,a1+0xBF0:f4,a1+0x14F4:=a1+0xC00,a1+0x18F4:=a1+0xC20,a1+0x1CDC:f4,a1+0x21A8:f4,a1+0x21AC:f4,a1+0x21B0:f4,a1+0x21B4:f4,a1+0x21F6:idx2,a1+0x21FC:=a1+0xC00,a1+0x25DC:idx4,a1+0x202C:f4 enlazar=fn_00011570,fn_000116A0,fn_000BFEB0,fn_00106A70,fn_0003B270,fn_00011640,fn_000115C0,fn_001068D0,fn_0010C920,fn_00115330,fn_00013CD0 calls=fn_00110050:s0,edi:pop:ret3|fn_001092C0:eax,s0,s1,s2,s3,s4,esi,edi:ret2:esc5.4:esc6.16:esc7.16:lee1.32:lee3.16|fn_0010ADA0:s0,s1,edx,ecx:ret2:esc0.528|fn_0010FCD0:ecx,eax,s0,s1,s2,s3,fs4,s5:pop:f32:esc7.16:lee4.16:lee2.16:lee3.16:lee5.16|fn_00110030:ecx,s0:pop:ret2|fn_0010E070:s0,s1,s2,esi,edi:pop mascara=fn_001092C0.1:0,fn_001092C0.3:0,fn_001092C0.5:0,fn_001092C0.6:0,fn_001092C0.7:0,fn_0010ADA0.0:0,fn_0010FCD0.2:0,fn_0010FCD0.3:0,fn_0010FCD0.4:0,fn_0010FCD0.5:0,fn_0010FCD0.7:0,fn_0010E070.3:0 cases=3000 min=300 zonas=16
/* 0x00113D60 — resolución de un contacto c entre dos objetos (+0x24 y +0x28; cuerpo en +0xC).
 * Calcula el resultado del choque (fn_00110050) en los dos sentidos; si es de dos cajas
 * (D_004A5673 y +0x20C == 1) usa la prueba de cajas (fn_001092C0), si no un contacto genérico
 * (fn_0010ADA0); reparte el desplazamiento (+0x130) entre los cuerpos según sus masas (+0x1F0);
 * calcula el impulso (fn_0010FCD0, devuelve el float en XMM0), lo guarda en c+0x20 y lo aplica
 * (fn_001068D0); avisa a los jugadores (fn_0010E070) o llama a métodos virtuales (+8).
 * Convención: stdcall (w sin usar, c en la pila, ret 8). Los locales de la pila original están
 * en un bloque xb_local: L(x) = dirección de [esp + x] con esp = base tras los push de prólogo
 * (alineado a 16). Contacto genérico en L(0xB0)..L(0x2C0). */
/* NOMBRE: (sin nombre) — | contact | `FUN_00113960` @0x00113B57..0x00114032 | role-2 car, −0.9 normal bend, `FUN_0010F8D0`, `FUN_00106500` | || The retail trigger is `FUN_0011AEF0` (wall) / `FUN_00113960` (car) / the object */
#include "decomp/decomp.h"
#include "decomp/protos.h"

/* fn_0010FCD0 deja un float en XMM0 que aquí se usa (su prototipo en protos.h es void) */
extern float fn_0010FCD0_f(uint32_t a, uint32_t b, uint32_t pa, uint32_t pb, uint32_t v, uint32_t pn,
                           float e, uint32_t out) __asm__(XB_SYM "fn_0010FCD0");

typedef void (*vm_t)(uint32_t self, uint32_t x, uint32_t y);

/* MOVAPS: lee los 16 bytes antes de escribirlos */
static void copia16(uint32_t d, uint32_t s)
{
    uint32_t w0 = U32(s, 0), w1 = U32(s, 4), w2 = U32(s, 8), w3 = U32(s, 12);
    U32(d, 0) = w0; U32(d, 4) = w1; U32(d, 8) = w2; U32(d, 12) = w3;
}

/* dst += d * s (4 componentes) */
static void suma_esc(uint32_t dst, uint32_t d, float s)
{
    uint32_t i;
    for (i = 0; i < 16; i += 4) {
        float m = F32(d, i) * s;
        F32(dst, i) = F32(dst, i) + m;
    }
}

void fn_00113D60(uint32_t w, uint32_t c)
{
    XB_COV(406);
    float vA0_[3] = {0, 0, 0}, vB0_[3] = {0, 0, 0}, fA0_[3] = {0, 0, 0}, fB0_[3] = {0, 0, 0}; { extern int xk_colcnt(void); if (xk_colcnt()) { uint32_t A0_ = U32(c, 0x24), B0_ = U32(c, 0x28), a0_ = U32(A0_, 0xC), b0_ = U32(B0_, 0xC); int q_; for (q_ = 0; q_ < 3; q_++) { vA0_[q_] = F32(a0_, 0xB0 + 4 * q_); vB0_[q_] = F32(b0_, 0xB0 + 4 * q_); fA0_[q_] = F32(a0_, 0x110 + 4 * q_); fB0_[q_] = F32(b0_, 0x110 + 4 * q_); } } }
    { extern int xk_colcnt(void); extern void boot_log(const char *, ...); static unsigned n_, k_; if (xk_colcnt()) { n_++; if (k_ < 30 || (n_ % 200) == 0) { uint32_t o1_ = U32(c, 0x24), o2_ = U32(c, 0x28); k_++; boot_log("COLRES #%u c=%X obj1=%X obj2=%X [obj1+0..+0x10]=%X %X %X %X [obj2]=%X %X %X %X tipoC=%X", n_, c, o1_, o2_, U32(o1_, 0), U32(o1_, 4), U32(o1_, 8), U32(o1_, 0xC), U32(o2_, 0), U32(o2_, 4), U32(o2_, 8), U32(o2_, 0xC), U32(c, 0x20C)); } } }
    XB_SIN_ENT("fn_00113D60"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x2D0);
#define L(x) (l + (uint32_t)(x))
    uint32_t oa, ob, a, b, r1, r2, ty, A2, B, i, ao, bo, E, ca, cb, t1, t2, cl, edx, cc;
    uint32_t bp, ap, q;
    uint8_t hit, ok;
    float k, C, m0, m1, t, omt, neg, s, e, jr, thr, v, x;
    int32_t idx;

    (void)w;
    oa = U32(c, 0x24);
    ob = U32(c, 0x28);
    a = U32(oa, 0xC);
    b = U32(ob, 0xC);
    r1 = fn_00110050(oa, ob);
    r2 = fn_00110050(U32(c, 0x28), U32(c, 0x24));
    U8(c, 0x2C) = 0;
    if (r1 == 2 && r2 == 2) goto fin;
    if (U8(U32(c, 0x24), 0) == 4 && U8(U32(c, 0x28), 0) == 4 && U32(a, 0x2424) == b) goto fin;

    if (U8(0x004A5673u, 0) != 0 && U8(a, 0x20C) == 1 && U8(b, 0x20C) == 1) {
        copia16(L(0x50), a + 0x1D0);
        bo = U32(b, 0x204);
        copia16(L(0x60), a + 0x1E0);
        ao = U32(a, 0x204);
        copia16(L(0x90), b + 0x1D0);
        copia16(L(0xA0), b + 0x1E0);
        hit = fn_001092C0(b + 0x70, L(0x50), ao, L(0x90), bo, L(0x10), L(0x30), L(0x70));
        U8(c, 0x2C) = hit;
        if (hit) {
            k = F32(L(0x10), 0);
            C = F32(0x003B1A44u, 0);
            ao = U32(a, 0x204);
            U32(L(0x294), 0) = 1;
            for (i = 0; i < 16; i += 4) {
                float m = F32(L(0x70), i) * k;
                m = m * C;
                F32(L(0x110), i) = F32(ao, 0x30 + i) + m;
            }
            bo = U32(b, 0x204);
            for (i = 0; i < 16; i += 4) {
                float m = F32(L(0x70), i) * k;
                m = m * C;
                F32(L(0x200), i) = F32(bo, 0x30 + i) - m;
            }
            copia16(L(0x2B0), L(0x30));
            fn_00011570(L(0x90), L(0x70));
            fn_000116A0(L(0x2A0), L(0x90), L(0x50));
        }
    } else {
        U8(c, 0x2C) = (uint8_t)fn_0010ADA0(L(0xB0), 1, a, b);
    }

    if (!U8(c, 0x2C)) goto fin;

    A2 = U32(c, 0x24);
    ty = U8(A2, 0);
    if ((ty == 2 || ty == 0 || ty == 1) && U8(U32(A2, 0xC), 0x210) == 0) r1 = 2;

    U8(a, 0x211) = 1;
    U8(b, 0x211) = 1;

    if (U32(L(0x294), 0) != 0) {
        ao = U32(a, 0x204);
        bo = U32(b, 0x204);
        for (i = 0; i < 16; i += 4) {
            F32(L(0x20), i) = F32(L(0x110), i) - F32(ao, 0x30 + i);
            F32(L(0x50), i) = F32(L(0x200), i) - F32(bo, 0x30 + i);
        }
        if (r1 == 2) {
            for (i = 0; i < 16; i += 4) {
                float d = F32(L(0x50), i) - F32(L(0x20), i);
                F32(b, 0x130 + i) = F32(b, 0x130 + i) + d;
            }
        } else if (r2 == 2) {
            for (i = 0; i < 16; i += 4) {
                float d = F32(L(0x20), i) - F32(L(0x50), i);
                F32(a, 0x130 + i) = F32(a, 0x130 + i) + d;
            }
        } else {
            fn_00115330(c, L(0x20), L(0x50));
            if (U8(U32(c, 0x24), 0) == 4 && (E = U32(a, 0x2424)) != 0) {
                m0 = F32(E, 0x1F0) + F32(a, 0x1F0);
                m1 = F32(b, 0x1F0) + m0;
                t = m0 / m1;
                fn_000BFEB0(L(0x30), L(0x20), L(0x50));
                omt = F32(0x003B1A4Cu, 0) - t;
                suma_esc(a + 0x130, L(0x20), omt);
                suma_esc(U32(a, 0x2424) + 0x130, L(0x20), omt);
                neg = 0.0f - t;
                suma_esc(b + 0x130, L(0x20), neg);
            } else if (U8(U32(c, 0x28), 0) == 4 && (E = U32(b, 0x2424)) != 0) {
                m1 = F32(E, 0x1F0) + F32(b, 0x1F0);
                m1 = m1 + F32(a, 0x1F0);
                t = F32(a, 0x1F0) / m1;
                fn_000BFEB0(L(0x30), L(0x20), L(0x50));
                omt = F32(0x003B1A4Cu, 0) - t;
                suma_esc(a + 0x130, L(0x20), omt);
                neg = 0.0f - t;
                suma_esc(b + 0x130, L(0x20), neg);
                suma_esc(U32(b, 0x2424) + 0x130, L(0x20), neg);
            } else {
                m1 = F32(b, 0x1F0) + F32(a, 0x1F0);
                t = F32(a, 0x1F0) / m1;
                fn_000BFEB0(L(0x30), L(0x20), L(0x50));
                omt = F32(0x003B1A4Cu, 0) - t;
                suma_esc(a + 0x130, L(0x20), omt);
                neg = 0.0f - t;
                suma_esc(b + 0x130, L(0x20), neg);
            }
        }
    }

    /* 0x0011429C: velocidad relativa en el punto de contacto y normal corregida */
    copia16(L(0x50), L(0x2B0));
    copia16(L(0x90), L(0x2B0));
    copia16(L(0x20), L(0x2A0));
    fn_00106A70(L(0x30), a, L(0x50));
    fn_00106A70(L(0x70), b, L(0x90));
    for (i = 0; i < 16; i += 4) F32(L(0x70), i) = F32(L(0x70), i) - F32(L(0x30), i);
    if (!(fn_0003B270(L(0x70)) & 0xFF)) {
        copia16(L(0x30), L(0x70));
        fn_00011640(L(0x30));
        s = F32(0x0041A890u, 0);
        for (i = 0; i < 16; i += 4) {
            float m = F32(L(0x30), i) * s;
            F32(L(0x20), i) = F32(L(0x20), i) + m;
        }
        fn_00011640(L(0x20));
    }

    e = F32(0x004A2158u, 0);
    jr = fn_0010FCD0_f(a, b, L(0x50), L(0x90), L(0x70), L(0x20), e, L(0x80));
    copia16(c, L(0x50));
    copia16(c + 0x10, L(0x20));
    if (jr > 0.0f) {
        if (r1 == 2) {
            fn_000115C0(L(0x30), L(0x80), F32(0x003B1A80u, 0));
            fn_001068D0(b, L(0x80), L(0x90));
        } else if (r2 == 2) {
            fn_001068D0(a, L(0x80), L(0x50));
        } else {
            fn_001068D0(a, L(0x80), L(0x50));
            fn_00011570(L(0x30), L(0x80));
            fn_000116A0(L(0x80), L(0x30), L(0x70));
            fn_001068D0(b, L(0x80), L(0x90));
        }
        F32(c, 0x20) = jr;
    } else {
        F32(c, 0x20) = 0.0f;
    }

    /* 0x00114439: umbral y aviso a los jugadores */
    A2 = U32(c, 0x24);
    ty = U8(A2, 0);
    thr = F32(0x003EC220u, 0);
    if ((ty == 2 || ty == 0 || ty == 1) && U8(U32(A2, 0xC), 0x210) == 0 && U8(A2, 0) != 2
        && (fn_0010C920(U32(c, 0x28)) & 0xFF)) {
        B = U32(c, 0x28);
        if (U8(U32(B, 0xC), 0x210) != 0 && U8(B, 0) == 2) thr = F32(0x003EC224u, 0);
    }

    ty = U8(A2, 0);
    if ((ty == 2 || ty == 0 || ty == 1) && U8(U32(A2, 0xC), 0x210) == 0) {
        if (F32(c, 0x20) > thr) {
            if (fn_00110030(A2, U32(c, 0x28)) & 0xFF) {
                edx = 0;
                ok = 1;
                U32(L(0x10), 0) = 0;
                U8(L(0x51), 0) = 0;
                U8(L(0x50), 0) = 0;
                U32(L(0x58), 0) = 0;
                U32(L(0x5C), 0) = 0;
                U8(L(0x17), 0) = 1;
                if (fn_0010C920(U32(c, 0x28)) & 0xFF) {
                    bp = U32(b, 0x13F4);
                    ap = U32(a, 0x13F4);
                    v = F32(0x003B1A8Cu, 0);
                    U32(L(0x5C), 0) = bp;
                    edx = L(0x50);
                    if (U8(A2, 0) == 2 || U8(U32(c, 0x28), 0) != 2) {
                        if (U8(bp, 0x15D6) != 0 && U32(bp, 0x15DC) == ap) {
                            v = F32(ap, 0x10DC) - F32(bp, 0x140C);
                        } else {
                            idx = S8(bp, 0x19BC);
                            q = ap + (uint32_t)(idx * 4);
                            x = F32(q, 0x15A8);
                            if (x > F32(0x003B1AA0u, 0)) v = F32(ap, 0x10DC) - x;
                        }
                        if (F32(0x003EC24Cu, 0) > v) U8(L(0x17), 0) = 0, ok = 0;
                    }
                }
                B = U32(c, 0x28);
                cl = U8(B, 0);
                if (cl == 3) {
                    if (U8(U32(B, 0xC), 0x174) & 8) ok = 0;
                }
                if (cl == 4) {
                    if (U8(U32(A2, 0xC), 0x1353) & 0x10) goto seis;
                }
                if (ok == 1) {
                    cc = (uint32_t)(int32_t)S8(U32(B, 0xC), 0x218);
                    fn_0010E070(0x0064B098u, U32(A2, 0xC), cc, edx, c);
                }
            }
        }
    }

seis:
    ca = U32(c, 0x24);
    if (U8(ca, 0) == 6) {
        t1 = U32(ca, 0xC);
        if (U8(t1, 0x210) == 0) {
            t2 = U32(U32(c, 0x28), 0xC);
            if (U8(t2, 0x210) != 0) {
                uint32_t m = (uint32_t)(int32_t)S8(t2, 0x218);
                { uint32_t vt_ = U32(t1, 0), sl_ = U32(vt_, 8);
                    if (sl_ < 0x00011000u || sl_ >= 0x0036C000u) { static unsigned nb_; if (nb_++ < 12) { extern void boot_log(const char *, ...); boot_log("VMBAD t1=%X vtable=%X slot8=%X [t1..]=%X %X %X %X entryA=%X entryB=%X tipoA=%u tipoB=%u", t1, vt_, sl_, U32(t1, 0), U32(t1, 4), U32(t1, 8), U32(t1, 0xC), U32(c, 0x24), U32(c, 0x28), (unsigned)U8(U32(c, 0x24), 0), (unsigned)U8(U32(c, 0x28), 0)); } }
                    else XFNV(vm_t, sl_)(t1, m, 0); }
            }
        }
    }
    cb = U32(c, 0x28);
    if (U8(cb, 0) == 6) {
        t1 = U32(cb, 0xC);
        if (U8(t1, 0x210) == 0) {
            t2 = U32(U32(c, 0x24), 0xC);
            if (U8(t2, 0x210) != 0) {
                uint32_t m = (uint32_t)(int32_t)S8(t2, 0x218);
                { uint32_t vt_ = U32(t1, 0), sl_ = U32(vt_, 8);
                    if (sl_ < 0x00011000u || sl_ >= 0x0036C000u) { static unsigned nb_; if (nb_++ < 12) { extern void boot_log(const char *, ...); boot_log("VMBAD t1=%X vtable=%X slot8=%X [t1..]=%X %X %X %X entryA=%X entryB=%X tipoA=%u tipoB=%u", t1, vt_, sl_, U32(t1, 0), U32(t1, 4), U32(t1, 8), U32(t1, 0xC), U32(c, 0x24), U32(c, 0x28), (unsigned)U8(U32(c, 0x24), 0), (unsigned)U8(U32(c, 0x28), 0)); } }
                    else XFNV(vm_t, sl_)(t1, m, 0); }
            }
        }
    }
fin:
    { extern int xk_colcnt(void); extern void boot_log(const char *, ...); static unsigned k_; uint32_t A_ = U32(c, 0x24), B_ = U32(c, 0x28); unsigned tA_ = U8(A_, 0), tB_ = U8(B_, 0);
      if (xk_colcnt() && (U32(A_, 0xC) == 0x00668240u || U32(B_, 0xC) == 0x00668240u) && k_++ < 120) { uint32_t ba_ = U32(A_, 0xC), bb_ = U32(B_, 0xC); boot_log("RESPUESTA tipoA=%u tipoB=%u masaA=%.2f masaB=%.2f impulso(c+0x20)=%.3f velA antes=(%.2f %.2f %.2f) despues=(%.2f %.2f %.2f) fuerzaA(+0x110) antes=(%.1f %.1f %.1f) despues=(%.1f %.1f %.1f) fuerzaB antes=(%.1f %.1f %.1f) despues=(%.1f %.1f %.1f) dueñoA=%X dueñoB=%X", tA_, tB_, F32(ba_, 0x1F0), F32(bb_, 0x1F0), F32(c, 0x20), vA0_[0], vA0_[1], vA0_[2], F32(ba_, 0xB0), F32(ba_, 0xB4), F32(ba_, 0xB8), fA0_[0], fA0_[1], fA0_[2], F32(ba_, 0x110), F32(ba_, 0x114), F32(ba_, 0x118), fB0_[0], fB0_[1], fB0_[2], F32(bb_, 0x110), F32(bb_, 0x114), F32(bb_, 0x118), ba_, bb_); } }
    xb_local_fin(sp);
#undef L
}
