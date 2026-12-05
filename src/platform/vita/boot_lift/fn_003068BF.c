/* 0x003068BF — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_003068BF(uint32_t a_s0)
{
    XB_COV(7527);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3068BF: ;
    /* 3068BF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3068C0: mov ebp, esp */
    ebp = esp;
    /* 3068C2: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3068C5: cmp ecx, 0x12 */
    (void)lf_sub(&fl, ecx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 3068C8: jge 0x3068fb */
    if (CC_GE(fl)) goto L_3068FB;
    /* 3068CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3068CC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3068CD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3068CF: jge 0x3068e7 */
    if (CC_GE(fl)) goto L_3068E7;
    /* 3068D1: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3068D3: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3068D6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3068D7: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3068D9: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3068DC: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 3068DF: fdivr dword ptr [0x36c67c] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x0036C67Cu, 0))), fp[0]);
    /* 3068E5: jmp 0x30692c */
    goto L_30692C;
L_3068E7: ;
    /* 3068E7: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3068EA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3068EB: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3068ED: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3068F0: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 3068F3: fmul dword ptr [0x36c678] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C678u, 0))));
    /* 3068F9: jmp 0x30692c */
    goto L_30692C;
L_3068FB: ;
    /* 3068FB: cmp ecx, 0x92 */
    (void)lf_sub(&fl, ecx, 0x92u, 0xFFFFFFFFu, 0x80000000u);
    /* 306901: jge 0x306918 */
    if (CC_GE(fl)) goto L_306918;
    /* 306903: fld dword ptr [ecx*4 + 0x315bd0] */
    fp[0] = x87_ld(xb_u2f(U32((ecx * 4 + 0x315BD0u), 0)));
    /* 30690A: mov eax, ecx */
    eax = ecx;
    /* 30690C: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 30690F: fmul dword ptr [eax*4 + 0x315e18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax * 4 + 0x315E18u), 0))));
    /* 306916: jmp 0x30692c */
    goto L_30692C;
L_306918: ;
    /* 306918: fld qword ptr [0x3b1f88] */
    fp[0] = lf_ldd(0x003B1F88u);
    /* 30691E: fild dword ptr [ebp + 8] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 306921: fmul dword ptr [0x36c674] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 306927: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
L_30692C: ;
    /* 30692C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 30692D: ret 4 */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
