/* 0x0036107B — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0036107B(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8666);
    { extern void boot_log(const char *, ...); static unsigned nq; if (U32(0x567534u, 0) == 0x5678C8u && nq++ < 60) boot_log("SWZ fn_0036107B #%u args: %X %X %X %X", nq, eax, a_s0, a_s1, a_s2); } /* SWZ */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_36107B: ;
    /* 36107B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36107C: mov ebp, esp */
    ebp = esp;
    /* 36107E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 361081: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 361083: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 361086: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 361089: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 36108C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36108E: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 361091: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361093: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361094: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 361095: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361096: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 361099: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 36109C: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 36109F: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 3610A2: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 3610A5: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 3610A8: mov edi, ecx */
    edi = ecx;
L_3610AA: ;
    /* 3610AA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3610AC: cmp edi, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3610AF: jae 0x3610b8 */
    if (CC_AE(fl)) goto L_3610B8;
    /* 3610B1: or dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xCu), 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 3610B4: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3610B6: mov esi, ecx */
    esi = ecx;
L_3610B8: ;
    /* 3610B8: cmp edi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3610BB: jae 0x3610c4 */
    if (CC_AE(fl)) goto L_3610C4;
    /* 3610BD: or dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x10u), 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 3610C0: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3610C2: mov esi, ecx */
    esi = ecx;
L_3610C4: ;
    /* 3610C4: cmp edi, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3610C7: jae 0x3610d0 */
    if (CC_AE(fl)) goto L_3610D0;
    /* 3610C9: or dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x14u), 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 3610CC: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3610CE: mov esi, ecx */
    esi = ecx;
L_3610D0: ;
    /* 3610D0: shl edi, 1 */
    edi = lf_shl(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3610D2: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3610D4: jne 0x3610aa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3610AA; }
    /* 3610D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3610D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3610D8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3610D9: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
