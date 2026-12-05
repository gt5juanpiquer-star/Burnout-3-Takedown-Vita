// @difftest args=eax:ptr,s0:ptr,s1:f32,s2:u8 ret=void campos=a0+0x13F4:ptr,a1+0x13F4:ptr calls=fn_001407C0:eax,edx,s0,s1:pop:ptr|fn_00140950:eax,edx,s0,s1:pop:ptr|fn_00198330:eax,ecx,s0|fn_0019A3F0:s0,s1,s2,s3,s4:pop|fn_000173D0:eax:u8|fn_00048970:eax:f32 x87 finitos=1 min=100
/* 0x00198D40 — paso de simulación de un choque/contacto entre dos coches (o = EAX, a en la pila
 * [ebp+8]); b es un float (dt, [ebp+0xC]) y c un byte ([ebp+0x10]). Copia un vec4 (+0x40 del
 * dueño de a) a un local, lanza el sonido (fn_001407C0/fn_00140950 según c) si el dueño de a no
 * está en modo red (+0x1920), calcula un indicador y el tipo (fn_00198330), rellena la estructura
 * +0x11F4 del dueño de a, llama a fn_0019A3F0 con 5, actualiza contadores y acumuladores de los dos
 * dueños, y por último gestiona un temporizador aleatorio (fn_00048970, x87) en el dueño de o.
 * Convención: objeto en EAX, a, b y c en la pila (el llamante los saca; ret sin pop). */
/* NOMBRE: (sin nombre) — `FUN_001989A0 @0x00198D95` — the slam handler — **raises it on every hit**: || (`FUN_001989A0`, docs/RE_GAMEPLAY.md §6): it awards the attacker Slam BP and */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);
typedef float (*mf)(uint32_t self);

uint32_t fn_00198330(uint32_t eax, uint32_t ecx, uint32_t b);

static float bits_f(uint32_t u) { union { uint32_t u; float f; } v; v.u = u; return v.f; }

static uint32_t f2b(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

void fn_00198D40(uint32_t eax, uint32_t a, float b, uint32_t c)
{
    XB_COV(835);
    XB_SIN_ENT("fn_00198D40"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(0x10);
    uint32_t edi = U32(a, 0x13F4), esi, ob, obj, r, ecx, k;
    uint8_t flag = 0, b2;
    float fk, x, t, bf = b, xm;

    U32(v, 0) = U32(edi, 0x40);
    U32(v, 4) = U32(edi, 0x44);
    U32(v, 8) = U32(edi, 0x48);
    U32(v, 0xC) = U32(edi, 0x4C);
    esi = U32(eax, 0x13F4) + 0x10D0;

    if (U32(edi, 0x1920) == 0) {
        obj = 0x004CFEE0u + U32(edi, 0x27D0) * 0xC50u;
        if ((uint8_t)c) {
            XFNV(m2, U32(U32(obj, 0), 0xC))(obj, 1, 0);
            fn_001407C0(v, a, 0x00411930, eax);
        } else {
            XFNV(m2, U32(U32(obj, 0), 0xC))(obj, 4, a + 0x153C);
            fn_00140950(v, a, 0x00411930, eax);
        }
    }
    ob = U32(eax, 0x13F4);
    if (U32(ob, 0x1920) == 0) {
        obj = 0x004CFEE0u + U32(ob, 0x27D0) * 0xC50u;
        if ((uint8_t)c) {
            XFNV(m2, U32(U32(obj, 0), 0xC))(obj, 2, 0);
            fn_001407C0(v, a, 0x00411930, eax);
        } else {
            XFNV(m2, U32(U32(obj, 0), 0xC))(obj, 3, a + 0x153C);
            fn_00140950(v, a, 0x00411930, eax);
        }
    }

    fk = F32(0x003F77BC, 0);
    if (U8(U32(eax, 0x13F4), 0x18FB) != 0) flag = 1;
    else {
        float s = F32(esi, 0x340) + F32(0x003B1A58, 0);
        if (s > F32(esi, 0xC)) flag = 1;
        else {
            float m = F32(eax, 0xBC) * F32(0x00389D0C, 0);
            if (F32(0x003A2CF8, 0) > m) flag = 1;
        }
    }

    r = AJ_fn_00198330(eax, a, f2b(b));
    ob = U32(eax, 0x13F4);
    ecx = edi + 0x11F4;
    U8(ecx, 4) = flag;
    U32(ecx, 0) = r;
    b2 = U8(U32(ecx, 0x148), 0x11EE);
    U8(ecx, 5) = b2;
    if (flag) k = U32(0x003F7828u + r * 4u, 0);
    else k = U32(0x003F7818u + r * 4u, 0);
    if (b2) k += U32(0x003F7814, 0);
    fn_0019A3F0(ecx, 5, ob, k, 0xFFFFFFFFu);

    U32(edi, 0x1174) = U32(edi, 0x1174) + 1;
    F32(edi, 0x1588) = F32(edi, 0x1588) + fk;
    U32(edi, 0x158C) = U32(edi, 0x10DC);
    U8(edi, 0x159C) = (uint8_t)c;
    x = F32(0x003F76B4, 0) / (float)(int32_t)(U32(edi, 0x11CC) + 1);
    if (fn_000173D0(0x004A7560) == 0) {
        uint32_t d = U32(0x004D5730, 0);
        x = (F32(edi, 0x11E8) + F32(edi, 0x11E4)) * x;
        if (d != 0) {
            uint32_t e = U32(d, 0x1B8);
            if (e != 0) {
                float m = XFNV(mf, U32(U32(e, 0), 0xAC))(e);
                x = x87_f32(x87_mul(x87_ld(m), x87_ld(x)));
            }
        }
        F32(edi, 0x11D8) = F32(edi, 0x11D8) + x;
        t = F32(edi, 0x11D4) + x;
        F32(edi, 0x11D4) = t;
        if (t > F32(edi, 0x11D0)) U32(edi, 0x11D4) = U32(edi, 0x11D0);
    }

    U32(edi, 0x15A0) = r;
    U32(edi, 0x16C0) = U32(edi, 0x10DC);
    U32(edi, 0x16BC) = U32(eax, 0x13F4);

    {
        uint32_t cnt = U32(esi, 0x4C0);
        uint32_t tm = U32(esi, 0xC);
        xm = fk + F32(esi, 0x4C4);
        U32(esi, 0x4C0) = cnt + 1;
        F32(esi, 0x4C4) = xm;
        U32(esi, 0x4C8) = tm;
        U8(esi, 0x4CC) = (uint8_t)c;
    }
    if (U8(esi, 0x11C) == 0 && U8(esi, 0x11D) == 0) {
        float q = F32(0x003F76B4, 0) / (float)(int32_t)(U32(esi, 0xFC) + 1);
        float y = F32(esi, 0x104);
        q = q * F32(esi, 0x114);
        y = y - q;
        F32(esi, 0x104) = y;
        if (0.0f >= y) {
            F32(esi, 0x104) = 0.0f;
            if (U8(esi, 0x11E) != 0 && U8(esi, 0x121) == 0) U8(esi, 0x11F) = 1;
        }
    }

    U32(esi, 0x4D0) = r;
    U32(esi, 0x5EC) = U32(a, 0x13F4);
    U32(esi, 0x5F0) = U32(esi, 0xC);
    ob = U32(eax, 0x13F4);
    if (U32(ob, 0x1920) == 1) {
        if (U32(U32(a, 0x13F4), 0x1920) == 0) {
            float w = F32(ob, 0x23F0) * bf;
            w = w + F32(ob, 0x23E0);
            F32(ob, 0x23E0) = w;
            if (w > F32(ob, 0x23F4)) U32(ob, 0x23E0) = U32(ob, 0x23F4);
            if (U8(ob, 0x1BC8) == 0 && !(F32(ob, 0x1BBC) > 0.0f)) {
                float r1 = fn_00048970(0x0047A4F8);
                if (!(x87_ld(F32(0x003A6D84, 0)) > x87_ld(r1))) {
                    uint32_t idx = U32(0x004A21E4, 0);
                    uint32_t sv = U32(0x003A29F8u + idx * 4u, 0);
                    float r2;
                    U32(0x004A21E4, 0) = (idx + 1) & 0xF;
                    r2 = fn_00048970(0x0047A4F8);
                    {
                        x87_t p = x87_mul(x87_ld(r2), x87_ld(F32(0x003A3110, 0)));
                        F32(ob, 0x1BC0) = F32(0x003A6D7C, 0);
                        p = x87_add(p, x87_ld(F32(0x003B1A44, 0)));
                        U32(ob, 0x1BC4) = sv;
                        U8(ob, 0x1BC8) = 1;
                        F32(ob, 0x1BBC) = x87_f32(p);
                    }
                }
            }
        }
    }
    {
        uint32_t o2 = U32(a, 0x13F4);
        if (U32(o2, 0x1920) == 0) U8(o2, 0x1B94) = 1;
    }
    xb_local_fin(sp);
}
