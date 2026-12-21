extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001F7BD0 — elevado automáticamente de 368 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DBE30(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_001F7BD0_elev(uint32_t esi, uint32_t edi)
{
    XB_COV(4981);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_1F7BD0: ;
    /* 1F7BD0: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7BD3: lea eax, [edi + 0x60] */
    eax = (edi + 0x60u);
    /* 1F7BD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7BD7: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1F7BDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7BDC: call 0x1dbe30 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_001DBE30)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 1F7BE1: fstp st(0) */
    /* 1F7BE3: lea edx, [edi + 0x48] */
    edx = (edi + 0x48u);
    /* 1F7BE6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7BE7: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1F7BEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7BEC: call 0x1dbe30 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_001DBE30)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 1F7BF1: fstp st(0) */
    /* 1F7BF3: lea ecx, [edi + 0x54] */
    ecx = (edi + 0x54u);
    /* 1F7BF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7BF7: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 1F7BFB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7BFC: call 0x1dbe30 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_001DBE30)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 1F7C01: fstp st(0) */
    /* 1F7C03: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 1F7C05: fsub dword ptr [edi + 0x30] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi + 0x30u), 0))));
    /* 1F7C08: fld dword ptr [esi + 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 1F7C0B: fsub dword ptr [edi + 0x34] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((edi + 0x34u), 0))));
    /* 1F7C0E: fld dword ptr [esi + 8] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 1F7C11: fsub dword ptr [edi + 0x38] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((edi + 0x38u), 0))));
    /* 1F7C14: fld dword ptr [esp + 0x28] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 1F7C18: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 1F7C1A: fld dword ptr [esp + 0x24] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 1F7C1E: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1F7C20: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7C22: fld dword ptr [esp + 0x2c] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1F7C26: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 1F7C28: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7C2A: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 1F7C2C: fld dword ptr [esp + 0x34] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 1F7C30: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 1F7C32: fld dword ptr [esp + 0x30] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 1F7C36: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1F7C38: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7C3A: fld dword ptr [esp + 0x38] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 1F7C3E: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 1F7C40: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7C42: fstp dword ptr [esi + 4] */
    U32((esi + 0x4u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 1F7C45: fld dword ptr [esp + 0x40] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1F7C49: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 1F7C4B: fld dword ptr [esp + 0x3c] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 1F7C4F: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1F7C51: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7C53: fld dword ptr [esp + 0x44] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 1F7C57: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 1F7C59: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7C5B: fstp dword ptr [esi + 8] */
    U32((esi + 0x8u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 1F7C5E: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* 1F7C61: fstp st(0) */
    /* 1F7C63: mov ecx, eax */
    ecx = eax;
    /* 1F7C65: fstp st(0) */
    /* 1F7C67: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1F7C69: fstp st(0) */
    /* 1F7C6B: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1F7C6F: fld dword ptr [esi + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 1F7C72: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1F7C75: fsub dword ptr [edi + 0x3c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi + 0x3Cu), 0))));
    /* 1F7C78: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1F7C7C: fld dword ptr [esi + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x10u), 0)));
    /* 1F7C7F: fsub dword ptr [edi + 0x40] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((edi + 0x40u), 0))));
    /* 1F7C82: fld dword ptr [esi + 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0x14u), 0)));
    /* 1F7C85: fsub dword ptr [edi + 0x44] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((edi + 0x44u), 0))));
    /* 1F7C88: fld dword ptr [esp + 0x28] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 1F7C8C: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 1F7C8E: fld dword ptr [esp + 0x24] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 1F7C92: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1F7C94: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7C96: fld dword ptr [esp + 0x2c] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1F7C9A: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 1F7C9C: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7C9E: fstp dword ptr [esi + 0xc] */
    U32((esi + 0xCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 1F7CA1: fld dword ptr [esp + 0x34] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 1F7CA5: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 1F7CA7: fld dword ptr [esp + 0x30] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 1F7CAB: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1F7CAD: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7CAF: fld dword ptr [esp + 0x38] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 1F7CB3: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 1F7CB5: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7CB7: fstp dword ptr [esi + 0x10] */
    U32((esi + 0x10u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 1F7CBA: fld dword ptr [esp + 0x40] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1F7CBE: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 1F7CC0: fld dword ptr [esp + 0x3c] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 1F7CC4: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1F7CC6: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7CC8: fld dword ptr [esp + 0x44] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 1F7CCC: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 1F7CCE: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7CD0: fstp dword ptr [esi + 0x14] */
    U32((esi + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 1F7CD3: fstp st(0) */
    /* 1F7CD5: fstp st(0) */
    /* 1F7CD7: fstp st(0) */
    /* 1F7CD9: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 1F7CDD: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1F7CE0: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 1F7CE4: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1F7CE8: fld dword ptr [esp + 0x24] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 1F7CEC: fmul dword ptr [esp + 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 1F7CF0: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F7CF2: fld dword ptr [esp + 0x2c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1F7CF6: fmul dword ptr [esp + 0x20] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 1F7CFA: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F7CFC: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F7CFE: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 1F7D02: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 1F7D06: fld dword ptr [esp + 0x30] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 1F7D0A: fmul dword ptr [esp + 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 1F7D0E: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F7D10: fld dword ptr [esp + 0x38] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 1F7D14: fmul dword ptr [esp + 0x20] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 1F7D18: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F7D1A: fstp dword ptr [esi + 0x1c] */
    U32((esi + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F7D1D: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1F7D21: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 1F7D25: fld dword ptr [esp + 0x3c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 1F7D29: fmul dword ptr [esp + 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 1F7D2D: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F7D2F: fld dword ptr [esp + 0x44] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 1F7D33: fmul dword ptr [esp + 0x20] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 1F7D37: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F7D39: fstp dword ptr [esi + 0x20] */
    U32((esi + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F7D3C: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7D3F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (19-nov) selector COMPARADOR: con comparar_nat.on (o B3_CMPNAT en el Mac) guarda los 9 floats de ESI, ejecuta la elevada,
 * restaura, ejecuta la nativa y compara los 9 resultados y EAX bit a bit; devuelve lo de la elevada. Sin el fichero, la nativa. */
#include "../plat.h"
int xk_elev_cal(uint32_t);
uint32_t fn_001F7BD0_nat(uint32_t esi, uint32_t edi);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
static int cmp_on_(void) { static int v; static unsigned long long t; unsigned long long a = sceKernelGetProcessTimeWide(); if (a - t > 2000000ull) { t = a; v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_001F7BD0(uint32_t esi, uint32_t edi)
{
    static unsigned n_, d_; uint32_t a[9], e[9], re, rn, i, mal = 0;
    if (xk_elev_cal(0x001F7BD0U)) return fn_001F7BD0_elev(esi, edi);
    if (!cmp_on_()) return fn_001F7BD0_nat(esi, edi);
    for (i = 0; i < 9u; i++) a[i] = U32(esi, 4u * i);
    re = fn_001F7BD0_elev(esi, edi);
    for (i = 0; i < 9u; i++) { e[i] = U32(esi, 4u * i); U32(esi, 4u * i) = a[i]; }
    rn = fn_001F7BD0_nat(esi, edi); n_++;
    for (i = 0; i < 9u; i++) if (U32(esi, 4u * i) != e[i]) { if (d_ < 20) boot_log("CMPNAT 1F7BD0 [%u] elev=%08X nat=%08X", i, e[i], U32(esi, 4u * i)); mal = 1; }
    if (rn != re) mal = 1;
    if (mal) { d_++; for (i = 0; i < 9u; i++) U32(esi, 4u * i) = e[i]; }
    if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 1F7BD0 llamadas=%u diferencias=%u", n_, d_);
    return re;
}
