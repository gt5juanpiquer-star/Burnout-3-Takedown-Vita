/* 0x000AB710 — elevado automáticamente de 497 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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

uint32_t fn_000AB710(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2390);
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_AB710: ;
    /* AB710: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB711: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* AB716: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB717: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB718: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* AB71C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB71D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AB71F: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* AB724: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB725: jne 0xab737 */
    if (CC_NE(fl)) goto L_AB737;
    /* AB727: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* AB72C: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* AB731: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_AB737: ;
    /* AB737: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AB73A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* AB73E: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* AB744: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* AB74A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AB752: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* AB75C: mov dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(eax);
    /* AB75F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AB765: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* AB768: mov eax, dword ptr [edx + 0x3118] */
    eax = U32((edx + 0x3118u), 0);
    /* AB76E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB76F: mov eax, 0xe */
    eax = 0xEu;
    /* AB774: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* AB779: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AB77E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB77F: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* AB784: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* AB789: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* AB78E: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* AB790: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* AB795: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AB797: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AB79C: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* AB7A1: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* AB7A6: mov word ptr [ebp + 0x10], bx */
    U16((ebp + 0x10u), 0) = (uint16_t)(LO16(ebx));
    /* AB7AA: mov word ptr [ebp + 0x12], 3 */
    U16((ebp + 0x12u), 0) = (uint16_t)(0x3u);
    /* AB7B0: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AB7B6: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* AB7B9: mov edx, dword ptr [edx + 0xae4] */
    edx = U32((edx + 0xAE4u), 0);
    /* AB7BF: mov dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(edx);
    /* AB7C2: mov dword ptr [ebp + 0x1c], 0x394664 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(0x394664u);
    /* AB7C9: mov byte ptr [ebp + 0x20], 6 */
    U8((ebp + 0x20u), 0) = (uint8_t)(0x6u);
    /* AB7CD: mov byte ptr [ebp + 0x22], bl */
    U8((ebp + 0x22u), 0) = (uint8_t)(LO8(ebx));
    /* AB7D0: mov dword ptr [ebp + 0x24], ebx */
    U32((ebp + 0x24u), 0) = (uint32_t)(ebx);
    /* AB7D3: mov dword ptr [ebp + 0x18], ebx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ebx);
    /* AB7D6: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AB7DE: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* AB7E1: lea ecx, [ebp + 0x14] */
    ecx = (ebp + 0x14u);
    /* AB7E4: mov dl, 4 */
    SET_LO8(edx, 0x4u);
    /* AB7E6: mov byte ptr [ecx + 0xd], dl */
    U8((ecx + 0xDu), 0) = (uint8_t)(LO8(edx));
    /* AB7E9: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* AB7EF: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* AB7F2: mov esi, dword ptr [esi + 0xeec] */
    esi = U32((esi + 0xEECu), 0);
    /* AB7F8: mov dword ptr [ebp + 0x28], esi */
    U32((ebp + 0x28u), 0) = (uint32_t)(esi);
    /* AB7FB: mov dword ptr [ebp + 0x30], 0x39467c */
    U32((ebp + 0x30u), 0) = (uint32_t)(0x39467Cu);
    /* AB802: mov byte ptr [ebp + 0x34], dl */
    U8((ebp + 0x34u), 0) = (uint8_t)(LO8(edx));
    /* AB805: mov byte ptr [ebp + 0x35], dl */
    U8((ebp + 0x35u), 0) = (uint8_t)(LO8(edx));
    /* AB808: mov byte ptr [ebp + 0x36], bl */
    U8((ebp + 0x36u), 0) = (uint8_t)(LO8(ebx));
    /* AB80B: mov dword ptr [ebp + 0x38], ebx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ebx);
    /* AB80E: mov dword ptr [ebp + 0x2c], ebx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* AB811: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* AB817: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* AB81A: mov esi, dword ptr [esi + 0xfb4] */
    esi = U32((esi + 0xFB4u), 0);
    /* AB820: mov dword ptr [ebp + 0x3c], esi */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(esi);
    /* AB823: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB824: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* AB829: mov dword ptr [ebp + 0x44], 0x39468c */
    U32((ebp + 0x44u), 0) = (uint32_t)(0x39468Cu);
    /* AB830: mov byte ptr [ebp + 0x48], 0xb */
    U8((ebp + 0x48u), 0) = (uint8_t)(0xBu);
    /* AB834: mov byte ptr [ebp + 0x49], dl */
    U8((ebp + 0x49u), 0) = (uint8_t)(LO8(edx));
    /* AB837: mov byte ptr [ebp + 0x4a], bl */
    U8((ebp + 0x4Au), 0) = (uint8_t)(LO8(ebx));
    /* AB83A: mov dword ptr [ebp + 0x4c], ebx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(ebx);
    /* AB83D: mov dword ptr [ebp + 0x40], ebx */
    U32((ebp + 0x40u), 0) = (uint32_t)(ebx);
    /* AB840: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* AB845: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* AB848: movsx ecx, word ptr [eax + 4] */
    ecx = SX16(U16((eax + 0x4u), 0));
    /* AB84C: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* AB84F: mov dword ptr [ebp + 4], ebx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ebx);
    /* AB852: movsx edx, word ptr [eax + 6] */
    edx = SX16(U16((eax + 0x6u), 0));
    /* AB856: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* AB859: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* AB85B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AB85D: lea ecx, [ecx] */
    ecx = (ecx);
L_AB860: ;
    /* AB860: cmp dword ptr [ecx*4 + 0x3946b8], eax */
    (void)lf_sub(&fl, U32((ecx * 4 + 0x3946B8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* AB867: je 0xab871 */
    if (CC_E(fl)) goto L_AB871;
    /* AB869: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AB86A: cmp ecx, 0xb */
    (void)lf_sub(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* AB86D: jb 0xab860 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_AB860; }
    /* AB86F: jmp 0xab874 */
    goto L_AB874;
L_AB871: ;
    /* AB871: mov dword ptr [ebp + 4], ecx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ecx);
L_AB874: ;
    /* AB874: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* AB879: mov al, byte ptr [eax + 0xd] */
    SET_LO8(eax, U8((eax + 0xDu), 0));
    /* AB87C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* AB87E: je 0xab89f */
    if (CC_E(fl)) goto L_AB89F;
    /* AB880: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* AB882: je 0xab89f */
    if (CC_E(fl)) goto L_AB89F;
    /* AB884: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* AB887: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB888: movzx ecx, al */
    ecx = LO8(eax);
    /* AB88B: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* AB894: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB895: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* AB89A: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_AB89F: ;
    /* AB89F: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* AB8A4: mov al, byte ptr [eax + 0x21] */
    SET_LO8(eax, U8((eax + 0x21u), 0));
    /* AB8A7: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* AB8A9: je 0xab8cb */
    if (CC_E(fl)) goto L_AB8CB;
    /* AB8AB: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* AB8AD: je 0xab8cb */
    if (CC_E(fl)) goto L_AB8CB;
    /* AB8AF: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* AB8B2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB8B3: movzx ecx, al */
    ecx = LO8(eax);
    /* AB8B6: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* AB8BF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AB8C1: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* AB8C6: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_AB8CB: ;
    /* AB8CB: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* AB8D0: mov al, byte ptr [eax + 0x35] */
    SET_LO8(eax, U8((eax + 0x35u), 0));
    /* AB8D3: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* AB8D5: je 0xab8f7 */
    if (CC_E(fl)) goto L_AB8F7;
    /* AB8D7: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* AB8D9: je 0xab8f7 */
    if (CC_E(fl)) goto L_AB8F7;
    /* AB8DB: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* AB8DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB8DF: movzx ecx, al */
    ecx = LO8(eax);
    /* AB8E2: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* AB8EB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* AB8ED: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* AB8F2: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_AB8F7: ;
    /* AB8F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AB8F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB8F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AB8FA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AB8FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AB8FD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* AB8FE: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
