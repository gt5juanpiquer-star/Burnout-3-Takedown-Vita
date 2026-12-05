/* 0x00087BF0 — elevado automáticamente de 459 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0006FEA0(void);
extern void fn_0007CF80(void);
extern void fn_00087B50(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000C92B0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00087BF0(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(2115);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_87BF0: ;
    /* 87BF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87BF1: mov ebp, esp */
    ebp = esp;
    /* 87BF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 87BF6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 87BF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87BFA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87BFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87BFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87BFD: mov esi, ecx */
    esi = ecx;
    /* 87BFF: call 0x6fea0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0006FEA0)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* 87C04: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 87C07: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 87C09: mov byte ptr [ebx + 0x48], 0 */
    U8((ebx + 0x48u), 0) = (uint8_t)(0x0u);
    /* 87C0D: movss dword ptr [ebx + 0x3c], xmm0 */
    U32((ebx + 0x3Cu), 0) = xm0.u[0];
    /* 87C12: mov dword ptr [ebx + 0x38], edx */
    U32((ebx + 0x38u), 0) = (uint32_t)(edx);
    /* 87C15: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 87C1A: mov ecx, eax */
    ecx = eax;
    /* 87C1C: add eax, 0x100 */
    eax = lf_add(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 87C21: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 87C23: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 87C28: mov dword ptr [ebx + 0x44], ecx */
    U32((ebx + 0x44u), 0) = (uint32_t)(ecx);
    /* 87C2B: mov byte ptr [ebx + 0x4d], dl */
    U8((ebx + 0x4Du), 0) = (uint8_t)(LO8(edx));
    /* 87C2E: mov dword ptr [ebx + 0x30], 0xffffffff */
    U32((ebx + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 87C35: mov dword ptr [ebx + 0x34], edx */
    U32((ebx + 0x34u), 0) = (uint32_t)(edx);
    /* 87C38: mov ecx, 1 */
    ecx = 0x1u;
    /* 87C3D: je 0x87c73 */
    if (CC_E(fl)) goto L_87C73;
    /* 87C3F: cmp word ptr [esi], dx */
    (void)lf_sub(&fl, U16((esi), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 87C42: jbe 0x87c4c */
    if (CC_BE(fl)) goto L_87C4C;
    /* 87C44: mov byte ptr [ebx + 0x49], cl */
    U8((ebx + 0x49u), 0) = (uint8_t)(LO8(ecx));
    /* 87C47: mov byte ptr [ebx + 0x4c], dl */
    U8((ebx + 0x4Cu), 0) = (uint8_t)(LO8(edx));
    /* 87C4A: jmp 0x87c61 */
    goto L_87C61;
L_87C4C: ;
    /* 87C4C: mov al, byte ptr [0x46410c] */
    SET_LO8(eax, U8(0x0046410Cu, 0));
    /* 87C51: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87C53: mov byte ptr [ebx + 0x4c], cl */
    U8((ebx + 0x4Cu), 0) = (uint8_t)(LO8(ecx));
    /* 87C56: je 0x87c5d */
    if (CC_E(fl)) goto L_87C5D;
    /* 87C58: mov byte ptr [ebx + 0x49], cl */
    U8((ebx + 0x49u), 0) = (uint8_t)(LO8(ecx));
    /* 87C5B: jmp 0x87c61 */
    goto L_87C61;
L_87C5D: ;
    /* 87C5D: mov byte ptr [ebx + 0x49], 0 */
    U8((ebx + 0x49u), 0) = (uint8_t)(0x0u);
L_87C61: ;
    /* 87C61: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 87C64: movzx esi, word ptr [esi + 2] */
    esi = U16((esi + 0x2u), 0);
    /* 87C68: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 87C69: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 87C6B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 87C6E: mov byte ptr [ebx + 0x4b], al */
    U8((ebx + 0x4Bu), 0) = (uint8_t)(LO8(eax));
    /* 87C71: jmp 0x87c7f */
    goto L_87C7F;
L_87C73: ;
    /* 87C73: mov byte ptr [ebx + 0x49], 0 */
    U8((ebx + 0x49u), 0) = (uint8_t)(0x0u);
    /* 87C77: mov byte ptr [ebx + 0x4c], 0 */
    U8((ebx + 0x4Cu), 0) = (uint8_t)(0x0u);
    /* 87C7B: mov byte ptr [ebx + 0x4b], 0 */
    U8((ebx + 0x4Bu), 0) = (uint8_t)(0x0u);
L_87C7F: ;
    /* 87C7F: mov eax, dword ptr [0x4640fc] */
    eax = U32(0x004640FCu, 0);
    /* 87C84: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 87C86: je 0x87ca2 */
    if (CC_E(fl)) goto L_87CA2;
    /* 87C88: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 87C89: je 0x87c9e */
    if (CC_E(fl)) goto L_87C9E;
    /* 87C8B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 87C8C: je 0x87c97 */
    if (CC_E(fl)) goto L_87C97;
    /* 87C8E: movsx edi, byte ptr [0x464117] */
    edi = SX8(U8(0x00464117u, 0));
    /* 87C95: jmp 0x87ca4 */
    goto L_87CA4;
L_87C97: ;
    /* 87C97: mov edi, 2 */
    edi = 0x2u;
    /* 87C9C: jmp 0x87ca4 */
    goto L_87CA4;
L_87C9E: ;
    /* 87C9E: mov edi, ecx */
    edi = ecx;
    /* 87CA0: jmp 0x87ca4 */
    goto L_87CA4;
L_87CA2: ;
    /* 87CA2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_87CA4: ;
    /* 87CA4: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 87CAC: mov byte ptr [0x5502fa], cl */
    U8(0x005502FAu, 0) = (uint8_t)(LO8(ecx));
    /* 87CB2: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 87CB9: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 87CBC: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 87CBF: mov cl, byte ptr [0x55963d] */
    SET_LO8(ecx, U8(0x0055963Du, 0));
    /* 87CC5: mov byte ptr [0x550354], cl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(ecx));
    /* 87CCB: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 87CD1: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87CD4: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 87CDB: mov byte ptr [0x550359], 8 */
    U8(0x00550359u, 0) = (uint8_t)(0x8u);
    /* 87CE2: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 87CEA: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 87CF2: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 87CF9: mov dword ptr [esi + ecx], 0x10 */
    U32((esi + ecx), 0) = (uint32_t)(0x10u);
    /* 87D00: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 87D06: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87D09: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 87D10: mov al, byte ptr [0x550354] */
    SET_LO8(eax, U8(0x00550354u, 0));
    /* 87D15: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87D17: je 0x87d2b */
    if (CC_E(fl)) goto L_87D2B;
    /* 87D19: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87D1A: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 87D1F: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 87D24: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 87D29: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_87D2B: ;
    /* 87D2B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 87D2E: cmp esi, 0xf91 */
    (void)lf_sub(&fl, esi, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 87D34: jge 0x87d94 */
    if (CC_GE(fl)) goto L_87D94;
    /* 87D36: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 87D3C: mov eax, ecx */
    eax = ecx;
    /* 87D3E: add ecx, 0x80 */
    ecx = lf_add(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 87D44: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 87D4A: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 87D4D: movsx edx, byte ptr [0x464114] */
    edx = SX8(U8(0x00464114u, 0));
    /* 87D54: movsx ecx, byte ptr [0x464113] */
    ecx = SX8(U8(0x00464113u, 0));
    /* 87D5B: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 87D5F: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 87D63: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 87D69: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 87D6D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87D6E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 87D71: mov ecx, dword ptr [edx + esi*4] */
    ecx = U32((edx + esi * 4), 0);
    /* 87D74: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87D75: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87D76: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 87D7A: call 0x7cf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007CF80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 87D7F: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 87D82: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 87D85: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87D86: mov eax, edi */
    eax = edi;
    /* 87D88: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 87D8D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 87D92: jmp 0x87da2 */
    goto L_87DA2;
L_87D94: ;
    /* 87D94: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87D95: push 0x550d88 */
    esp -= 4;
    P_U32(esp, 0) = 0x550D88u;
    /* 87D9A: mov dword ptr [ebx + 0x28], edx */
    U32((ebx + 0x28u), 0) = (uint32_t)(edx);
    /* 87D9D: call 0xc92b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000C92B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
L_87DA2: ;
    /* 87DA2: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 87DA7: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 87DAC: mov eax, ebx */
    eax = ebx;
    /* 87DAE: call 0x87b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00087B50)(eax);
    /* 87DB3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87DB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87DB5: mov esp, ebp */
    esp = ebp;
    /* 87DB7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 87DB8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
