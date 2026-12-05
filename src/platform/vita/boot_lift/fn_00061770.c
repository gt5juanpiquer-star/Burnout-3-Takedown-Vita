/* 0x00061770 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00061770(void)
{
    XB_COV(1705);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
L_61770: ;
    /* 61770: mov edx, dword ptr [0x73a558] */
    edx = U32(0x0073A558u, 0);
    /* 61776: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6177E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6177F: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 61785: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 61787: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 61789: jle 0x617c5 */
    if (CC_LE(fl)) goto L_617C5;
    /* 6178B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6178C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6178D: lea ecx, [ecx] */
    ecx = (ecx);
L_61790: ;
    /* 61790: mov eax, dword ptr [ecx*4 + 0x73a558] */
    eax = U32((ecx * 4 + 0x73A558u), 0);
    /* 61797: mov edi, dword ptr [eax + 0x16d8] */
    edi = U32((eax + 0x16D8u), 0);
    /* 6179D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6179F: je 0x617be */
    if (CC_E(fl)) goto L_617BE;
    /* 617A1: mov bl, byte ptr [eax + 0x1772] */
    SET_LO8(ebx, U8((eax + 0x1772u), 0));
    /* 617A7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 617A9: je 0x617be */
    if (CC_E(fl)) goto L_617BE;
    /* 617AB: comiss xmm0, dword ptr [eax + 0x16dc] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x16DCu), 0));
    /* 617B2: jbe 0x617be */
    if (CC_BE(fl)) goto L_617BE;
    /* 617B4: movss xmm0, dword ptr [eax + 0x16dc] */
    xm0.u[0] = U32((eax + 0x16DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 617BC: mov edx, eax */
    edx = eax;
L_617BE: ;
    /* 617BE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 617BF: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 617C1: jl 0x61790 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_61790; }
    /* 617C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 617C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_617C5: ;
    /* 617C5: lea eax, [edx + 0x1984] */
    eax = (edx + 0x1984u);
    /* 617CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 617CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
