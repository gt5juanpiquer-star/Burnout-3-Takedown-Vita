/* 0x00158680 — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF060(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00158680(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3293);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_158680: ;
    /* 158680: mov eax, dword ptr [ecx*8 + 0x39e2f8] */
    eax = U32((ecx * 8 + 0x39E2F8u), 0);
    /* 158687: mov ecx, dword ptr [ecx*8 + 0x39e2fc] */
    ecx = U32((ecx * 8 + 0x39E2FCu), 0);
    /* 15868E: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 158691: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 158693: ja 0x1586a8 */
    if (CC_A(fl)) goto L_1586A8;
    /* 158695: jb 0x15869c */
    if (CC_B(fl)) goto L_15869C;
    /* 158697: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 15869A: jae 0x1586a8 */
    if (CC_AE(fl)) goto L_1586A8;
L_15869C: ;
    /* 15869C: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* 1586A3: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1586A5: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
L_1586A8: ;
    /* 1586A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1586A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1586AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1586AB: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 1586AF: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 1586B4: mov dl, byte ptr [esp + 0xd] */
    SET_LO8(edx, P_U8((esp + 0xDu), 0));
    /* 1586B8: movsx ecx, dl */
    ecx = SX8(LO8(edx));
    /* 1586BB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1586BE: add ecx, -0x41 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1586C1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1586C3: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1586C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1586C7: ja 0x15870f */
    if (CC_A(fl)) goto L_15870F;
    /* 1586C9: jmp dword ptr [ecx*4 + 0x158724] */
    switch (ecx) {
    case 0: goto L_1586D0;
    case 1: goto L_1586D9;
    case 2: goto L_1586E2;
    case 3: goto L_1586EB;
    case 4: goto L_1586F4;
    case 5: goto L_1586FD;
    case 6: goto L_158706;
    default: goto Lret;
    }
L_1586D0: ;
    /* 1586D0: mov eax, 1 */
    eax = 0x1u;
    /* 1586D5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1586D8: ret  */
    goto Lret;
L_1586D9: ;
    /* 1586D9: mov eax, 6 */
    eax = 0x6u;
    /* 1586DE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1586E1: ret  */
    goto Lret;
L_1586E2: ;
    /* 1586E2: mov eax, 7 */
    eax = 0x7u;
    /* 1586E7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1586EA: ret  */
    goto Lret;
L_1586EB: ;
    /* 1586EB: mov eax, 8 */
    eax = 0x8u;
    /* 1586F0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1586F3: ret  */
    goto Lret;
L_1586F4: ;
    /* 1586F4: mov eax, 9 */
    eax = 0x9u;
    /* 1586F9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1586FC: ret  */
    goto Lret;
L_1586FD: ;
    /* 1586FD: mov eax, 0xa */
    eax = 0xAu;
    /* 158702: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 158705: ret  */
    goto Lret;
L_158706: ;
    /* 158706: mov eax, 0xb */
    eax = 0xBu;
    /* 15870B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15870E: ret  */
    goto Lret;
L_15870F: ;
    /* 15870F: cmp dl, 0x30 */
    (void)lf_sub(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u);
    /* 158712: jl 0x15871e */
    if (CC_L(fl)) goto L_15871E;
    /* 158714: cmp dl, 0x39 */
    (void)lf_sub(&fl, LO8(edx), 0x39u, 0xFFu, 0x80u);
    /* 158717: jg 0x15871e */
    if (CC_G(fl)) goto L_15871E;
    /* 158719: mov eax, 2 */
    eax = 0x2u;
L_15871E: ;
    /* 15871E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 158721: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
