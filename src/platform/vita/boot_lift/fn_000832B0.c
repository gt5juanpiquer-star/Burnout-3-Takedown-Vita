/* 0x000832B0 — elevado automáticamente de 673 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000832B0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2070);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_832B0: ;
    /* 832B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 832B1: mov ebp, esp */
    ebp = esp;
    /* 832B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 832B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 832B7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 832B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 832B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 832BA: mov edi, eax */
    edi = eax;
    /* 832BC: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 832C1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 832C3: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 832C8: jne 0x832da */
    if (CC_NE(fl)) goto L_832DA;
    /* 832CA: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 832CF: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 832D4: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_832DA: ;
    /* 832DA: cmp byte ptr [ebp + 8], bl */
    (void)lf_sub(&fl, U8((ebp + 0x8u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 832DD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 832E0: mov dword ptr [0x557e30], edi */
    U32(0x00557E30u, 0) = (uint32_t)(edi);
    /* 832E6: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 832EC: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 832F4: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 832FE: mov byte ptr [edi + 0x5c], bl */
    U8((edi + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
    /* 83301: je 0x83360 */
    if (CC_E(fl)) goto L_83360;
    /* 83303: mov al, byte ptr [0x4d573c] */
    SET_LO8(eax, U8(0x004D573Cu, 0));
    /* 83308: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 8330A: jne 0x8330e */
    if (CC_NE(fl)) goto L_8330E;
    /* 8330C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_8330E: ;
    /* 8330E: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 83311: cmp byte ptr [eax + 0x4af107], bl */
    (void)lf_sub(&fl, U8((eax + 0x4AF107u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 83317: jne 0x8331d */
    if (CC_NE(fl)) goto L_8331D;
    /* 83319: or al, 0xff */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0xFFu, 0xFFu, 0x80u));
    /* 8331B: jmp 0x83323 */
    goto L_83323;
L_8331D: ;
    /* 8331D: mov al, byte ptr [eax + 0x4af105] */
    SET_LO8(eax, U8((eax + 0x4AF105u), 0));
L_83323: ;
    /* 83323: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 83329: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 8332C: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 8332F: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 83333: mov eax, dword ptr [edx + eax*4 + 0x2a0] */
    eax = U32((edx + eax * 4 + 0x2A0u), 0);
    /* 8333A: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 8333D: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 83340: mov dword ptr [edi + 0x10], 0x3eb398 */
    U32((edi + 0x10u), 0) = (uint32_t)(0x3EB398u);
    /* 83347: mov byte ptr [edi + 0x14], 2 */
    U8((edi + 0x14u), 0) = (uint8_t)(0x2u);
    /* 8334B: mov byte ptr [edi + 0x15], 4 */
    U8((edi + 0x15u), 0) = (uint8_t)(0x4u);
    /* 8334F: mov byte ptr [edi + 0x16], bl */
    U8((edi + 0x16u), 0) = (uint8_t)(LO8(ebx));
    /* 83352: mov dword ptr [edi + 0x18], ebx */
    U32((edi + 0x18u), 0) = (uint32_t)(ebx);
    /* 83355: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
    /* 83358: mov word ptr [eax + 2], 1 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x1u);
    /* 8335E: jmp 0x833aa */
    goto L_833AA;
L_83360: ;
    /* 83360: mov edx, 4 */
    edx = 0x4u;
    /* 83365: mov ecx, 0x2a0 */
    ecx = 0x2A0u;
    /* 8336A: lea eax, [edi + 0x14] */
    eax = (edi + 0x14u);
    /* 8336D: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
L_83371: ;
    /* 83371: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 83377: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8337A: mov esi, dword ptr [ecx + esi] */
    esi = U32((ecx + esi), 0);
    /* 8337D: mov dword ptr [eax - 0xc], esi */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 83380: mov dword ptr [eax - 4], 0x3eb398 */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(0x3EB398u);
    /* 83387: mov byte ptr [eax], 2 */
    U8((eax), 0) = (uint8_t)(0x2u);
    /* 8338A: mov byte ptr [eax + 1], dl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 8338D: mov byte ptr [eax + 2], bl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(ebx));
    /* 83390: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 83393: mov dword ptr [eax - 8], ebx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 83396: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 83398: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 8339B: cmp ecx, 0x2b0 */
    (void)lf_sub(&fl, ecx, 0x2B0u, 0xFFFFFFFFu, 0x80000000u);
    /* 833A1: jl 0x83371 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_83371; }
    /* 833A3: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 833A6: mov word ptr [eax + 2], dx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edx));
L_833AA: ;
    /* 833AA: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 833B2: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* 833B5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 833B6: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 833BB: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 833BE: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 833C3: cmp byte ptr [ebp + 8], bl */
    (void)lf_sub(&fl, U8((ebp + 0x8u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 833C6: je 0x834aa */
    if (CC_E(fl)) goto L_834AA;
    /* 833CC: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 833D2: mov al, byte ptr [edx + 0xd] */
    SET_LO8(eax, U8((edx + 0xDu), 0));
    /* 833D5: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 833D7: je 0x83400 */
    if (CC_E(fl)) goto L_83400;
    /* 833D9: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 833DB: je 0x83400 */
    if (CC_E(fl)) goto L_83400;
    /* 833DD: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 833E1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 833E3: cmp byte ptr [edx + 0x4ae58c], bl */
    (void)lf_sub(&fl, U8((edx + 0x4AE58Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 833E9: movzx eax, al */
    eax = LO8(eax);
    /* 833EC: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 833F5: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 833F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 833F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 833FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 833FB: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_83400: ;
    /* 83400: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 83405: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 83408: mov edx, dword ptr [ecx + 0x2b8] */
    edx = U32((ecx + 0x2B8u), 0);
    /* 8340E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8340F: mov eax, 5 */
    eax = 0x5u;
    /* 83414: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 83419: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8341E: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 83425: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 8342B: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83433: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 83436: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 83439: mov cl, byte ptr [0x55963d] */
    SET_LO8(ecx, U8(0x0055963Du, 0));
    /* 8343F: mov byte ptr [0x550354], cl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(ecx));
    /* 83445: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83446: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 8344D: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 83453: mov byte ptr [0x550359], 7 */
    U8(0x00550359u, 0) = (uint8_t)(0x7u);
    /* 8345A: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 83462: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 8346A: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 83470: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 83473: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 8347A: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 83480: push 0x18a */
    esp -= 4;
    P_U32(esp, 0) = 0x18Au;
    /* 83485: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 83488: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 8348D: mov edx, 0xf */
    edx = 0xFu;
    /* 83492: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 83499: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8349E: mov dword ptr [edi + 0x58], 1 */
    U32((edi + 0x58u), 0) = (uint32_t)(0x1u);
    /* 834A5: jmp 0x8353c */
    goto L_8353C;
L_834AA: ;
    /* 834AA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 834AC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 834AE: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
L_834B2: ;
    /* 834B2: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 834B8: mov al, byte ptr [ecx + edx + 0xd] */
    SET_LO8(eax, U8((ecx + edx + 0xDu), 0));
    /* 834BC: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 834BE: je 0x834ed */
    if (CC_E(fl)) goto L_834ED;
    /* 834C0: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 834C2: je 0x834ed */
    if (CC_E(fl)) goto L_834ED;
    /* 834C4: mov dl, byte ptr [esi + 0x4ae58c] */
    SET_LO8(edx, U8((esi + 0x4AE58Cu), 0));
    /* 834CA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 834CC: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 834CE: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 834D1: movzx eax, al */
    eax = LO8(eax);
    /* 834D4: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 834DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 834DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 834DF: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 834E4: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 834E9: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
L_834ED: ;
    /* 834ED: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 834F0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 834F1: cmp ecx, 0x50 */
    (void)lf_sub(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 834F4: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 834F8: jl 0x834b2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_834B2; }
    /* 834FA: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 83500: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 83503: mov ecx, dword ptr [eax + 0x2b8] */
    ecx = U32((eax + 0x2B8u), 0);
    /* 83509: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8350A: mov eax, 0xe */
    eax = 0xEu;
    /* 8350F: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 83514: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 83519: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8351A: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 8351F: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 83524: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83525: push 0x10a */
    esp -= 4;
    P_U32(esp, 0) = 0x10Au;
    /* 8352A: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 8352F: mov edx, 0xf */
    edx = 0xFu;
    /* 83534: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 83539: mov dword ptr [edi + 0x58], ebx */
    U32((edi + 0x58u), 0) = (uint32_t)(ebx);
L_8353C: ;
    /* 8353C: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 83541: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 83546: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 83547: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 83548: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8354A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8354B: mov esp, ebp */
    esp = ebp;
    /* 8354D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8354E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
