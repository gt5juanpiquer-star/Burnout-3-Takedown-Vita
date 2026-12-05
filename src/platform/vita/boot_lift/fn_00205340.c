/* 0x00205340 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002052A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00205340(uint32_t edx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(5378);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_205340: ;
    /* 205340: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205341: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205342: movzx esi, byte ptr [edx + 0xc] */
    esi = U8((edx + 0xCu), 0);
    /* 205346: mov eax, edi */
    eax = edi;
    /* 205348: shr esi, 3 */
    esi = lf_shr(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20534B: call 0x2052a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002052A0)(eax, edx);
    /* 205350: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205352: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 205356: fild dword ptr [esp + 4] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x4u), 0));
    /* 20535A: jge 0x205362 */
    if (CC_GE(fl)) goto L_205362;
    /* 20535C: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_205362: ;
    /* 205362: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 205365: fild dword ptr [edi + 8] */
    fp[1] = x87_ild((int32_t)U32((edi + 0x8u), 0));
    /* 205368: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20536A: jge 0x205372 */
    if (CC_GE(fl)) goto L_205372;
    /* 20536C: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_205372: ;
    /* 205372: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 205374: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 205378: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20537A: fild dword ptr [esp + 0xc] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 20537E: jge 0x205386 */
    if (CC_GE(fl)) goto L_205386;
    /* 205380: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_205386: ;
    /* 205386: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 205388: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 20538D: lea edx, [esi - 1] */
    edx = (esi + 0xFFFFFFFFu);
    /* 205390: test eax, edx */
    (void)lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 205392: je 0x2053a1 */
    if (CC_E(fl)) goto L_2053A1;
    /* 205394: mov ecx, esi */
    ecx = esi;
    /* 205396: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 205398: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20539A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20539C: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20539E: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
L_2053A1: ;
    /* 2053A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2053A2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2053A3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
