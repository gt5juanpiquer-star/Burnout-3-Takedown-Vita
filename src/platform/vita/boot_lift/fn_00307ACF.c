/* 0x00307ACF — elevado automáticamente de 222 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00307658(void);
extern void fn_00307A29(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00307ACF(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7549);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_307ACF: ;
    /* 307ACF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307AD0: mov ebp, esp */
    ebp = esp;
    /* 307AD2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307AD3: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 307AD6: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 307ADA: ja 0x307af4 */
    if (CC_A(fl)) goto L_307AF4;
    /* 307ADC: cmp dword ptr [esi + 0x1c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 307AE0: jg 0x307af4 */
    if (CC_G(fl)) goto L_307AF4;
    /* 307AE2: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 307AE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307AE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307AE7: call 0x307658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307658)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 307AEC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307AEE: jl 0x307ba8 */
    if (CC_L(fl)) goto L_307BA8;
L_307AF4: ;
    /* 307AF4: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 307AF7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 307AFA: mov edx, ecx */
    edx = ecx;
    /* 307AFC: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 307AFF: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307B01: jae 0x307b1d */
    if (CC_AE(fl)) goto L_307B1D;
    /* 307B03: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 307B06: lea edx, [edx + ecx*8] */
    edx = (edx + ecx * 8);
    /* 307B09: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307B0B: jae 0x307b1d */
    if (CC_AE(fl)) goto L_307B1D;
    /* 307B0D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 307B10: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 307B13: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 307B18: jmp 0x307ba8 */
    goto L_307BA8;
L_307B1D: ;
    /* 307B1D: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 307B20: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 307B22: ja 0x307b40 */
    if (CC_A(fl)) goto L_307B40;
    /* 307B24: mov ecx, edx */
    ecx = edx;
    /* 307B26: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 307B29: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307B2B: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307B2D: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 307B30: and edx, dword ptr [eax*4 + 0x30d018] */
    edx = lf_logic(&fl, edx & U32((eax * 4 + 0x30D018u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 307B37: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 307B3A: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 307B3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307B3E: jmp 0x307ba8 */
    goto L_307BA8;
L_307B40: ;
    /* 307B40: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307B41: mov edi, dword ptr [edx*4 + 0x30d018] */
    edi = U32((edx * 4 + 0x30D018u), 0);
    /* 307B48: and edi, dword ptr [esi + 0x20] */
    edi = lf_logic(&fl, edi & U32((esi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 307B4B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 307B4D: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307B50: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 307B53: jl 0x307b9c */
    if (CC_L(fl)) goto L_307B9C;
    /* 307B55: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 307B58: movzx edx, byte ptr [eax + 1] */
    edx = U8((eax + 0x1u), 0);
    /* 307B5C: mov dh, byte ptr [eax] */
    SET_HI8(edx, U8((eax), 0));
    /* 307B5E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307B5F: movzx ebx, byte ptr [eax + 2] */
    ebx = U8((eax + 0x2u), 0);
    /* 307B63: add ecx, -4 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 307B66: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 307B68: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 307B6B: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307B6D: movzx ebx, byte ptr [eax + 3] */
    ebx = U8((eax + 0x3u), 0);
    /* 307B71: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 307B74: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 307B77: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 307B7A: sub ecx, dword ptr [ebp + 8] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 307B7D: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 307B80: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307B82: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 307B85: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 307B88: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307B8A: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307B8D: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 307B90: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 307B93: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 307B95: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 307B97: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307B99: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 307B9A: jmp 0x307ba7 */
    goto L_307BA7;
L_307B9C: ;
    /* 307B9C: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307B9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307BA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307BA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307BA2: call 0x307a29 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00307A29)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 16;
L_307BA7: ;
    /* 307BA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_307BA8: ;
    /* 307BA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 307BA9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 307BAA: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
