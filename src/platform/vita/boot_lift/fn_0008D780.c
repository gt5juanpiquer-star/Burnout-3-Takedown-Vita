/* 0x0008D780 — elevado automáticamente de 249 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008D780(uint32_t edi, uint32_t a_s0)
{
    XB_COV(2167);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_8D780: ;
    /* 8D780: mov cx, word ptr [esp + 4] */
    SET_LO16(ecx, P_U16((esp + 0x4u), 0));
    /* 8D785: mov word ptr [edi + 0x24], cx */
    U16((edi + 0x24u), 0) = (uint16_t)(LO16(ecx));
    /* 8D789: mov word ptr [edi + 0x26], 2 */
    U16((edi + 0x26u), 0) = (uint16_t)(0x2u);
    /* 8D78F: mov dl, byte ptr [edi + 0xec] */
    SET_LO8(edx, U8((edi + 0xECu), 0));
    /* 8D795: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D796: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D797: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8D79D: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8D7A0: mov esi, dword ptr [esi + 0xab4] */
    esi = U32((esi + 0xAB4u), 0);
    /* 8D7A6: mov dword ptr [edi + 0x28], esi */
    U32((edi + 0x28u), 0) = (uint32_t)(esi);
    /* 8D7A9: lea eax, [edi + 0x24] */
    eax = (edi + 0x24u);
    /* 8D7AC: lea ecx, [edi + 0x28] */
    ecx = (edi + 0x28u);
    /* 8D7AF: mov byte ptr [ecx + 0xc], dl */
    U8((ecx + 0xCu), 0) = (uint8_t)(LO8(edx));
    /* 8D7B2: mov byte ptr [ecx + 0xd], 4 */
    U8((ecx + 0xDu), 0) = (uint8_t)(0x4u);
    /* 8D7B6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8D7B8: mov byte ptr [ecx + 0xe], bl */
    U8((ecx + 0xEu), 0) = (uint8_t)(LO8(ebx));
    /* 8D7BB: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 8D7BE: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 8D7C1: lea esi, [edi + 0xdc] */
    esi = (edi + 0xDCu);
    /* 8D7C7: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 8D7CA: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8D7D0: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8D7D3: mov esi, dword ptr [esi + 0xae8] */
    esi = U32((esi + 0xAE8u), 0);
    /* 8D7D9: mov edx, dword ptr [edi + 0x1e0] */
    edx = U32((edi + 0x1E0u), 0);
    /* 8D7DF: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D7E2: mov dword ptr [edi + 0x3c], esi */
    U32((edi + 0x3Cu), 0) = (uint32_t)(esi);
    /* 8D7E5: lea esi, [edi + 0x190] */
    esi = (edi + 0x190u);
    /* 8D7EB: mov dword ptr [edi + 0x40], ebx */
    U32((edi + 0x40u), 0) = (uint32_t)(ebx);
    /* 8D7EE: mov dword ptr [edi + 0x4c], ebx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 8D7F1: mov byte ptr [edi + 0x49], 4 */
    U8((edi + 0x49u), 0) = (uint8_t)(0x4u);
    /* 8D7F5: mov byte ptr [edi + 0x48], dl */
    U8((edi + 0x48u), 0) = (uint8_t)(LO8(edx));
    /* 8D7F8: mov dword ptr [edi + 0x44], esi */
    U32((edi + 0x44u), 0) = (uint32_t)(esi);
    /* 8D7FB: jle 0x8d802 */
    if (CC_LE(fl)) goto L_8D802;
    /* 8D7FD: mov byte ptr [edi + 0x4a], bl */
    U8((edi + 0x4Au), 0) = (uint8_t)(LO8(ebx));
    /* 8D800: jmp 0x8d806 */
    goto L_8D806;
L_8D802: ;
    /* 8D802: mov byte ptr [edi + 0x4a], 1 */
    U8((edi + 0x4Au), 0) = (uint8_t)(0x1u);
L_8D806: ;
    /* 8D806: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8D80E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D80F: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 8D814: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 8D819: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 8D81F: mov al, byte ptr [edx + 0xd] */
    SET_LO8(eax, U8((edx + 0xDu), 0));
    /* 8D822: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8D824: je 0x8d844 */
    if (CC_E(fl)) goto L_8D844;
    /* 8D826: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8D828: je 0x8d844 */
    if (CC_E(fl)) goto L_8D844;
    /* 8D82A: mov ecx, dword ptr [edi + 0x6b4] */
    ecx = U32((edi + 0x6B4u), 0);
    /* 8D830: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D831: movzx eax, al */
    eax = LO8(eax);
    /* 8D834: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8D83D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D83E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D83F: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8D844: ;
    /* 8D844: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 8D84A: mov al, byte ptr [edx + 0x21] */
    SET_LO8(eax, U8((edx + 0x21u), 0));
    /* 8D84D: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 8D84F: je 0x8d874 */
    if (CC_E(fl)) goto L_8D874;
    /* 8D851: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8D853: je 0x8d874 */
    if (CC_E(fl)) goto L_8D874;
    /* 8D855: mov ecx, dword ptr [edi + 0x6b8] */
    ecx = U32((edi + 0x6B8u), 0);
    /* 8D85B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D85C: movzx eax, al */
    eax = LO8(eax);
    /* 8D85F: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8D868: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8D86A: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8D86F: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8D874: ;
    /* 8D874: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8D875: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8D876: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
