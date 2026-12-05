/* 0x000E4E30 — elevado automáticamente de 368 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AB20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E4E30(uint32_t esi)
{
    XB_COV(2805);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_E4E30: ;
    /* E4E30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4E31: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E4E33: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* E4E37: mov byte ptr [esi + 0xb], bl */
    U8((esi + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* E4E3A: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* E4E3F: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* E4E42: lea edx, [eax + 0x40] */
    edx = (eax + 0x40u);
    /* E4E45: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4E46: mov edi, eax */
    edi = eax;
    /* E4E48: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* E4E4B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E4E4D: jne 0xe4e53 */
    if (CC_NE(fl)) goto L_E4E53;
    /* E4E4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E4E51: jmp 0xe4e76 */
    goto L_E4E76;
L_E4E53: ;
    /* E4E53: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4E54: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* E4E56: mov dword ptr [ecx + 0x10], ebp */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebp);
    /* E4E59: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E4E5B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E4E5D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E4E5E: je 0xe4e63 */
    if (CC_E(fl)) goto L_E4E63;
    /* E4E60: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_E4E63: ;
    /* E4E63: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* E4E66: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E4E68: jne 0xe4e6e */
    if (CC_NE(fl)) goto L_E4E6E;
    /* E4E6A: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* E4E6C: jmp 0xe4e73 */
    goto L_E4E73;
L_E4E6E: ;
    /* E4E6E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E4E70: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E4E73: ;
    /* E4E73: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_E4E76: ;
    /* E4E76: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E4E7E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E4E81: mov dword ptr [eax + 0x50], edi */
    U32((eax + 0x50u), 0) = (uint32_t)(edi);
    /* E4E84: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* E4E89: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* E4E8E: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* E4E93: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* E4E98: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* E4E9D: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* E4EA2: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* E4EA7: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* E4EAC: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E4EAF: mov dword ptr [esi + 0x12c], eax */
    U32((esi + 0x12Cu), 0) = (uint32_t)(eax);
    /* E4EB5: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* E4EB9: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* E4EBE: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* E4EC3: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* E4EC8: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* E4ECD: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* E4ED2: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* E4ED7: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* E4EDC: or al, 0xff */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0xFFu, 0xFFu, 0x80u));
    /* E4EDE: mov byte ptr [esi + 0x1f8], al */
    U8((esi + 0x1F8u), 0) = (uint8_t)(LO8(eax));
    /* E4EE4: mov byte ptr [esi + 0x1f9], al */
    U8((esi + 0x1F9u), 0) = (uint8_t)(LO8(eax));
    /* E4EEA: mov byte ptr [esi + 0x1fa], al */
    U8((esi + 0x1FAu), 0) = (uint8_t)(LO8(eax));
    /* E4EF0: mov byte ptr [esi + 0x1fe], al */
    U8((esi + 0x1FEu), 0) = (uint8_t)(LO8(eax));
    /* E4EF6: mov dword ptr [esi + 0x134], 7 */
    U32((esi + 0x134u), 0) = (uint32_t)(0x7u);
    /* E4F00: mov dword ptr [esi + 0x138], ebx */
    U32((esi + 0x138u), 0) = (uint32_t)(ebx);
    /* E4F06: movss dword ptr [esi + 0x13c], xmm1 */
    U32((esi + 0x13Cu), 0) = xm1.u[0];
    /* E4F0E: mov byte ptr [esi + 0x204], bl */
    U8((esi + 0x204u), 0) = (uint8_t)(LO8(ebx));
    /* E4F14: mov byte ptr [esi + 0x1fc], bl */
    U8((esi + 0x1FCu), 0) = (uint8_t)(LO8(ebx));
    /* E4F1A: mov byte ptr [esi + 0x1fb], bl */
    U8((esi + 0x1FBu), 0) = (uint8_t)(LO8(ebx));
    /* E4F20: mov byte ptr [esi + 0x1fd], bl */
    U8((esi + 0x1FDu), 0) = (uint8_t)(LO8(ebx));
    /* E4F26: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* E4F2C: mov eax, ecx */
    eax = ecx;
    /* E4F2E: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E4F31: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* E4F37: mov dword ptr [esi + 0x130], eax */
    U32((esi + 0x130u), 0) = (uint32_t)(eax);
    /* E4F3D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E4F43: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E4F46: mov ecx, dword ptr [edx + 0x26bc] */
    ecx = U32((edx + 0x26BCu), 0);
    /* E4F4C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4F4D: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* E4F4F: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E4F54: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E4F57: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E4F59: lea eax, [esi + 0x160] */
    eax = (esi + 0x160u);
    /* E4F5F: nop  */
L_E4F60: ;
    /* E4F60: mov dword ptr [eax - 0x20], ebx */
    U32((eax + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* E4F63: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* E4F65: mov byte ptr [esi + ecx + 0x1c0], bl */
    U8((esi + ecx + 0x1C0u), 0) = (uint8_t)(LO8(ebx));
    /* E4F6C: mov dword ptr [eax + 0x20], ebx */
    U32((eax + 0x20u), 0) = (uint32_t)(ebx);
    /* E4F6F: mov dword ptr [eax + 0x40], ebx */
    U32((eax + 0x40u), 0) = (uint32_t)(ebx);
    /* E4F72: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E4F73: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E4F76: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E4F79: jl 0xe4f60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E4F60; }
    /* E4F7B: lea eax, [esi + 0x1d8] */
    eax = (esi + 0x1D8u);
    /* E4F81: mov ecx, 0x4000400 */
    ecx = 0x4000400u;
    /* E4F86: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E4F88: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* E4F8B: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* E4F8E: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* E4F91: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* E4F94: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* E4F97: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* E4F9A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E4F9B: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* E4F9E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E4F9F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
