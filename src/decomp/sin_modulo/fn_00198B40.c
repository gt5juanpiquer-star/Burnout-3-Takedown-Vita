// @difftest args=s0:ptr,s1:ptr,s2:u32,s3:u32 ret=void campos=a0+0x13F4:ptr,a1+0x13F4:ptr calls=fn_00198330:eax,ecx,s0:u32|fn_0019A3F0:s0,s1,s2,s3,s4:pop|fn_000173D0:eax:u8|fn_0017A870:esi,fs0:pop|fn_0016AB70:eax,esi virtuales=t0 vst0 x87 globales=D_004D5730:ptr zonas=16 cases=4000 min=300 finitos=1
/* 0x00198B40 — actualiza los estados de dos vehículos a y b (objetos en +0x13F4, bloque +0x10D0).
 * Llama a fn_00198330 (b en EAX, a en ECX, c en la pila) y con su resultado == 1 usa modo 4, si no 3;
 * llama a fn_0019A3F0 sobre el bloque de a (+0x124) con el tiempo D_003F7808 (+ D_003F7814 si el
 * byte +0x11EE del objeto +0x148 es distinto de 0). Si el estado especial de D_004A7560 no se da,
 * acumula en +0x108/+0x104 (con tope +0x100) la cantidad (+0x118 + +0x114)·D_003F77FC, escalada (x87)
 * por el método 43 del gestor. Si el resultado != 1, da boost (fn_0017A870) y al final,
 * según los estados +0x1920, dispara destellos (fn_0016AB70). Convención: cdecl-ish (a, b, c, d en pila). */
/* NOMBRE: (sin nombre) — FUN_001987A0(attacker pv, victim pv, strength, flag) # the BP [S] || light-slam BP (`FUN_001987A0`), the signature-takedown tables */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

typedef float (*mf0)(uint32_t self);

extern uint32_t D_004D5730;

void fn_00198B40(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    XB_COV(834);
    XB_SIN_ENT("fn_00198B40"); /* SINENT */
    uint32_t ebp, edi, r, m, o, x, av, esi, eax, ecx, edx;
    uint8_t bl;
    float t, f;
    (void)d;
    ebp = U32(b, 0x13F4) + 0x10D0;
    edi = U32(a, 0x13F4) + 0x10D0;
    r = AJ_fn_00198330(b, a, c);
    bl = (r == 1);
    x = U32(b, 0x13F4);
    o = edi + 0x124;
    m = bl ? 4 : 3;
    av = U32(0x003F7808, 0);
    if (U8(U32(o, 0x148), 0x11EE) != 0) av += U32(0x003F7814, 0);
    fn_0019A3F0(o, m, x, av, 0);
    f = F32(0x003F77FC, 0);
    if (!(uint8_t)fn_000173D0(0x004A7560)) {
        t = (F32(edi, 0x118) + F32(edi, 0x114)) * f;
        if (D_004D5730) {
            ecx = U32(D_004D5730, 0x1B8);
            if (ecx) {
                float s = XFNV(mf0, U32(U32(ecx, 0), 0xAC))(ecx);
                t = x87_f32(x87_mul(x87_ld(s), x87_ld(t)));
            }
        }
        F32(edi, 0x108) = F32(edi, 0x108) + t;
        {
            float v = F32(edi, 0x104) + t;
            F32(edi, 0x104) = v;
            if (v > F32(edi, 0x100)) U32(edi, 0x104) = U32(edi, 0x100);
        }
    }
    esi = b;
    if (!bl) {
        fn_0017A870(ebp + 0xCC, F32(0x003F77FC, 0));
    }
    U32(edi, 0x5C0) = U32(edi, 0xC);
    eax = U32(ebp, 0xC);
    edx = U32(ebp, 0xC);
    U32(ebp, 0x5C0) = eax;
    U32(ebp, 0x5EC) = U32(a, 0x13F4);
    U32(ebp, 0x5F0) = edx;
    ecx = U32(esi, 0x13F4);
    edx = U32(edi, 0xC);
    U32(edi, 0x5EC) = ecx;
    U32(edi, 0x5F0) = edx;
    if (!bl) {
        ecx = U32(a, 0x13F4);
        eax = U32(ecx, 0x1920);
        if (eax == 0) {
            edx = U32(esi, 0x13F4);
            if (U32(edx, 0x1920) == 1) {
                fn_0016AB70(1, edx + 0x1B70);
                return;
            }
        } else if (eax == 1) {
            eax = U32(esi, 0x13F4);
            if (U32(eax, 0x1920) == 0) {
                fn_0016AB70(1, ecx + 0x1B70);
            }
        }
    }
}
