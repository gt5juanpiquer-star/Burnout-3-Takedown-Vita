/* 0x0008D620 — elevado automáticamente de 350 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008D620(uint32_t edi, uint32_t a_s0)
{
    XB_COV(2166);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_8D620: ;
    /* 8D620: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D621: mov ax, word ptr [esp + 8] */
    SET_LO16(eax, P_U16((esp + 0x8u), 0));
    /* 8D626: mov word ptr [edi + 0x24], ax */
    U16((edi + 0x24u), 0) = (uint16_t)(LO16(eax));
    /* 8D62A: mov word ptr [edi + 0x26], 3 */
    U16((edi + 0x26u), 0) = (uint16_t)(0x3u);
    /* 8D630: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8D636: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8D639: mov edx, dword ptr [edx + 0xab4] */
    edx = U32((edx + 0xAB4u), 0);
    /* 8D63F: mov al, byte ptr [edi + 0xec] */
    SET_LO8(eax, U8((edi + 0xECu), 0));
    /* 8D645: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D646: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D647: mov dword ptr [edi + 0x28], edx */
    U32((edi + 0x28u), 0) = (uint32_t)(edx);
    /* 8D64A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D64B: lea esi, [edi + 0x24] */
    esi = (edi + 0x24u);
    /* 8D64E: lea ecx, [edi + 0x28] */
    ecx = (edi + 0x28u);
    /* 8D651: mov byte ptr [ecx + 0xc], al */
    U8((ecx + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 8D654: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8D656: mov byte ptr [ecx + 0xe], bl */
    U8((ecx + 0xEu), 0) = (uint8_t)(LO8(ebx));
    /* 8D659: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 8D65C: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 8D65F: lea edx, [edi + 0xdc] */
    edx = (edi + 0xDCu);
    /* 8D665: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 8D668: mov dl, 4 */
    SET_LO8(edx, 0x4u);
    /* 8D66A: mov byte ptr [ecx + 0xd], dl */
    U8((ecx + 0xDu), 0) = (uint8_t)(LO8(edx));
    /* 8D66D: mov ebp, dword ptr [0x4d56ec] */
    ebp = U32(0x004D56ECu, 0);
    /* 8D673: mov ebp, dword ptr [ebp + 0xc] */
    ebp = U32((ebp + 0xCu), 0);
    /* 8D676: mov ebp, dword ptr [ebp + 0xae8] */
    ebp = U32((ebp + 0xAE8u), 0);
    /* 8D67C: mov eax, dword ptr [edi + 0x1e0] */
    eax = U32((edi + 0x1E0u), 0);
    /* 8D682: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D685: mov dword ptr [edi + 0x3c], ebp */
    U32((edi + 0x3Cu), 0) = (uint32_t)(ebp);
    /* 8D688: lea ebp, [edi + 0x190] */
    ebp = (edi + 0x190u);
    /* 8D68E: mov dword ptr [edi + 0x40], ebx */
    U32((edi + 0x40u), 0) = (uint32_t)(ebx);
    /* 8D691: mov dword ptr [edi + 0x4c], ebx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 8D694: mov byte ptr [edi + 0x49], dl */
    U8((edi + 0x49u), 0) = (uint8_t)(LO8(edx));
    /* 8D697: mov byte ptr [edi + 0x48], al */
    U8((edi + 0x48u), 0) = (uint8_t)(LO8(eax));
    /* 8D69A: mov dword ptr [edi + 0x44], ebp */
    U32((edi + 0x44u), 0) = (uint32_t)(ebp);
    /* 8D69D: jle 0x8d6a4 */
    if (CC_LE(fl)) goto L_8D6A4;
    /* 8D69F: mov byte ptr [edi + 0x4a], bl */
    U8((edi + 0x4Au), 0) = (uint8_t)(LO8(ebx));
    /* 8D6A2: jmp 0x8d6a8 */
    goto L_8D6A8;
L_8D6A4: ;
    /* 8D6A4: mov byte ptr [edi + 0x4a], 1 */
    U8((edi + 0x4Au), 0) = (uint8_t)(0x1u);
L_8D6A8: ;
    /* 8D6A8: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8D6AD: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 8D6B0: mov eax, dword ptr [eax + 0xacc] */
    eax = U32((eax + 0xACCu), 0);
    /* 8D6B6: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8D6BE: lea edx, [edi + 0xc8] */
    edx = (edi + 0xC8u);
    /* 8D6C4: mov dword ptr [edi + 0x50], eax */
    U32((edi + 0x50u), 0) = (uint32_t)(eax);
    /* 8D6C7: mov dword ptr [edi + 0x58], edx */
    U32((edi + 0x58u), 0) = (uint32_t)(edx);
    /* 8D6CA: mov al, byte ptr [edx + 2] */
    SET_LO8(eax, U8((edx + 0x2u), 0));
    /* 8D6CD: sub al, byte ptr [edx] */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), U8((edx), 0), 0xFFu, 0x80u));
    /* 8D6CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D6D0: mov byte ptr [edi + 0x5c], al */
    U8((edi + 0x5Cu), 0) = (uint8_t)(LO8(eax));
    /* 8D6D3: mov eax, esi */
    eax = esi;
    /* 8D6D5: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 8D6DA: mov byte ptr [edi + 0x5d], 5 */
    U8((edi + 0x5Du), 0) = (uint8_t)(0x5u);
    /* 8D6DE: mov byte ptr [edi + 0x5e], bl */
    U8((edi + 0x5Eu), 0) = (uint8_t)(LO8(ebx));
    /* 8D6E1: mov dword ptr [edi + 0x60], ebx */
    U32((edi + 0x60u), 0) = (uint32_t)(ebx);
    /* 8D6E4: mov dword ptr [edi + 0x54], ebx */
    U32((edi + 0x54u), 0) = (uint32_t)(ebx);
    /* 8D6E7: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 8D6EC: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 8D6F2: mov al, byte ptr [ecx + 0xd] */
    SET_LO8(eax, U8((ecx + 0xDu), 0));
    /* 8D6F5: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8D6F7: je 0x8d717 */
    if (CC_E(fl)) goto L_8D717;
    /* 8D6F9: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8D6FB: je 0x8d717 */
    if (CC_E(fl)) goto L_8D717;
    /* 8D6FD: movzx edx, al */
    edx = LO8(eax);
    /* 8D700: mov eax, dword ptr [edi + 0x6b4] */
    eax = U32((edi + 0x6B4u), 0);
    /* 8D706: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8D70F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D710: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D711: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D712: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8D717: ;
    /* 8D717: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 8D71D: mov al, byte ptr [ecx + 0x21] */
    SET_LO8(eax, U8((ecx + 0x21u), 0));
    /* 8D720: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8D722: je 0x8d747 */
    if (CC_E(fl)) goto L_8D747;
    /* 8D724: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8D726: je 0x8d747 */
    if (CC_E(fl)) goto L_8D747;
    /* 8D728: movzx edx, al */
    edx = LO8(eax);
    /* 8D72B: mov eax, dword ptr [edi + 0x6b8] */
    eax = U32((edi + 0x6B8u), 0);
    /* 8D731: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8D73A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D73B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8D73D: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8D742: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8D747: ;
    /* 8D747: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 8D74D: mov al, byte ptr [ecx + 0x35] */
    SET_LO8(eax, U8((ecx + 0x35u), 0));
    /* 8D750: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8D752: je 0x8d777 */
    if (CC_E(fl)) goto L_8D777;
    /* 8D754: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8D756: je 0x8d777 */
    if (CC_E(fl)) goto L_8D777;
    /* 8D758: movzx edx, al */
    edx = LO8(eax);
    /* 8D75B: mov eax, dword ptr [edi + 0x6c0] */
    eax = U32((edi + 0x6C0u), 0);
    /* 8D761: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8D76A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D76B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 8D76D: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8D772: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8D777: ;
    /* 8D777: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8D778: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8D779: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8D77A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8D77B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
