/* 0x00149E70 — elevado automáticamente de 389 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C9D90(void);
extern void fn_001CA210(void);
extern void fn_001CB1F0(void);
extern void fn_001CCCD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00149E70(uint32_t ecx)
{
    XB_COV(3242);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_149E70: ;
    /* 149E70: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 149E73: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149E7B: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 149E7E: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 149E86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149E87: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149E88: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 149E8E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 149E94: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 149E9A: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 149EA0: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149EA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149EA9: mov esi, ecx */
    esi = ecx;
    /* 149EAB: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* 149EAE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 149EB0: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 149EB6: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149EBE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 149EC0: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 149EC6: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 149ECC: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 149ED2: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 149ED6: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 149EDC: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 149EE2: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 149EE8: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 149EEE: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 149EF4: mov dword ptr [esp + 0x58], 0xffffffff */
    P_U32((esp + 0x58u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 149EFC: mov byte ptr [esp + 0x5e], cl */
    P_U8((esp + 0x5Eu), 0) = (uint8_t)(LO8(ecx));
    /* 149F00: mov byte ptr [esp + 0x5d], al */
    P_U8((esp + 0x5Du), 0) = (uint8_t)(LO8(eax));
    /* 149F04: mov byte ptr [esp + 0x5c], 4 */
    P_U8((esp + 0x5Cu), 0) = (uint8_t)(0x4u);
    /* 149F09: mov bl, byte ptr [edx + 0x40] */
    SET_LO8(ebx, U8((edx + 0x40u), 0));
    /* 149F0C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 149F0E: cmp bl, cl */
    (void)lf_sub(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u);
    /* 149F10: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 149F14: jbe 0x149feb */
    if (CC_BE(fl)) goto L_149FEB;
    /* 149F1A: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 149F1D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149F1E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 149F20: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 149F24: mov dword ptr [esp + 0x14], 0x4120a8 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x4120A8u);
    /* 149F2C: lea esp, [esp] */
    esp = (esp);
L_149F30: ;
    /* 149F30: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 149F33: mov edx, dword ptr [ecx + 0x3c] */
    edx = U32((ecx + 0x3Cu), 0);
    /* 149F36: lea eax, [edx + edi] */
    eax = (edx + edi);
    /* 149F39: movzx edx, byte ptr [eax + 0xd] */
    edx = U8((eax + 0xDu), 0);
    /* 149F3D: mov ecx, edx */
    ecx = edx;
    /* 149F3F: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 149F42: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 149F45: je 0x149f96 */
    if (CC_E(fl)) goto L_149F96;
    /* 149F47: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149F48: je 0x149f87 */
    if (CC_E(fl)) goto L_149F87;
    /* 149F4A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149F4B: jne 0x149fb6 */
    if (CC_NE(fl)) goto L_149FB6;
    /* 149F4D: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 149F50: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 149F52: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149F53: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 149F58: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 149F5A: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 149F5E: jne 0x149f74 */
    if (CC_NE(fl)) goto L_149F74;
    /* 149F60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149F61: mov ebx, 0x39cca8 */
    ebx = 0x39CCA8u;
    /* 149F66: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 149F6B: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 149F70: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
L_149F74: ;
    /* 149F74: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 149F7A: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 149F7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149F7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149F80: call 0x1cccd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CCCD0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 149F85: jmp 0x149fb6 */
    goto L_149FB6;
L_149F87: ;
    /* 149F87: inc dword ptr [esp + 0x18] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x18u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 149F8B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 149F8F: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 149F92: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 149F94: jmp 0x149fb6 */
    goto L_149FB6;
L_149F96: ;
    /* 149F96: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 149F99: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 149F9B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149F9C: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 149FA1: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 149FA5: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 149FA7: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 149FAB: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 149FAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149FB0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149FB1: call 0x1cb1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CB1F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_149FB6: ;
    /* 149FB6: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 149FB9: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 149FBD: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 149FC1: movzx ecx, byte ptr [eax + 0x40] */
    ecx = U8((eax + 0x40u), 0);
    /* 149FC5: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149FC6: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 149FC9: add edx, 0x74 */
    edx = lf_add(&fl, edx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 149FCC: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 149FCF: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 149FD1: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 149FD5: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 149FD9: jb 0x149f30 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_149F30; }
    /* 149FDF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 149FE0: mov byte ptr [esi + 0x5f], 1 */
    U8((esi + 0x5Fu), 0) = (uint8_t)(0x1u);
    /* 149FE4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 149FE5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 149FE6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 149FE7: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 149FEA: ret  */
    goto Lret;
L_149FEB: ;
    /* 149FEB: mov byte ptr [esi + 0x5f], al */
    U8((esi + 0x5Fu), 0) = (uint8_t)(LO8(eax));
    /* 149FEE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 149FEF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 149FF0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 149FF1: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 149FF4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
