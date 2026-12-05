/* 0x00079CF0 — elevado automáticamente de 279 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C95E0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00079CF0(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1980);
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
L_79CF0: ;
    /* 79CF0: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 79CF5: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 79CF8: mov edx, dword ptr [ecx + 0x52c] */
    edx = U32((ecx + 0x52Cu), 0);
    /* 79CFE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79CFF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79D00: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79D01: mov eax, 0xe */
    eax = 0xEu;
    /* 79D06: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 79D0B: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 79D10: mov cx, word ptr [esp + 0xc] */
    SET_LO16(ecx, P_U16((esp + 0xCu), 0));
    /* 79D15: mov word ptr [edi + 0x24], cx */
    U16((edi + 0x24u), 0) = (uint16_t)(LO16(ecx));
    /* 79D19: mov word ptr [edi + 0x26], 2 */
    U16((edi + 0x26u), 0) = (uint16_t)(0x2u);
    /* 79D1F: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 79D25: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 79D28: mov esi, dword ptr [esi + 0xab4] */
    esi = U32((esi + 0xAB4u), 0);
    /* 79D2E: mov dl, byte ptr [edi + 0xec] */
    SET_LO8(edx, U8((edi + 0xECu), 0));
    /* 79D34: mov dword ptr [edi + 0x28], esi */
    U32((edi + 0x28u), 0) = (uint32_t)(esi);
    /* 79D37: lea eax, [edi + 0x24] */
    eax = (edi + 0x24u);
    /* 79D3A: lea ecx, [edi + 0x28] */
    ecx = (edi + 0x28u);
    /* 79D3D: mov byte ptr [ecx + 0xc], dl */
    U8((ecx + 0xCu), 0) = (uint8_t)(LO8(edx));
    /* 79D40: mov byte ptr [ecx + 0xd], 4 */
    U8((ecx + 0xDu), 0) = (uint8_t)(0x4u);
    /* 79D44: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 79D46: mov byte ptr [ecx + 0xe], bl */
    U8((ecx + 0xEu), 0) = (uint8_t)(LO8(ebx));
    /* 79D49: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 79D4C: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 79D4F: lea esi, [edi + 0xdc] */
    esi = (edi + 0xDCu);
    /* 79D55: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 79D58: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 79D5E: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 79D61: mov esi, dword ptr [esi + 0xae8] */
    esi = U32((esi + 0xAE8u), 0);
    /* 79D67: mov edx, dword ptr [edi + 0x1e0] */
    edx = U32((edi + 0x1E0u), 0);
    /* 79D6D: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 79D70: mov dword ptr [edi + 0x3c], esi */
    U32((edi + 0x3Cu), 0) = (uint32_t)(esi);
    /* 79D73: lea esi, [edi + 0x190] */
    esi = (edi + 0x190u);
    /* 79D79: mov dword ptr [edi + 0x40], ebx */
    U32((edi + 0x40u), 0) = (uint32_t)(ebx);
    /* 79D7C: mov dword ptr [edi + 0x4c], ebx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 79D7F: mov byte ptr [edi + 0x49], 4 */
    U8((edi + 0x49u), 0) = (uint8_t)(0x4u);
    /* 79D83: mov byte ptr [edi + 0x48], dl */
    U8((edi + 0x48u), 0) = (uint8_t)(LO8(edx));
    /* 79D86: mov dword ptr [edi + 0x44], esi */
    U32((edi + 0x44u), 0) = (uint32_t)(esi);
    /* 79D89: jle 0x79d90 */
    if (CC_LE(fl)) goto L_79D90;
    /* 79D8B: mov byte ptr [edi + 0x4a], bl */
    U8((edi + 0x4Au), 0) = (uint8_t)(LO8(ebx));
    /* 79D8E: jmp 0x79d94 */
    goto L_79D94;
L_79D90: ;
    /* 79D90: mov byte ptr [edi + 0x4a], 1 */
    U8((edi + 0x4Au), 0) = (uint8_t)(0x1u);
L_79D94: ;
    /* 79D94: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 79D9C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79D9D: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 79DA2: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 79DA7: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 79DAD: mov al, byte ptr [edx + 0xd] */
    SET_LO8(eax, U8((edx + 0xDu), 0));
    /* 79DB0: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 79DB2: je 0x79dd2 */
    if (CC_E(fl)) goto L_79DD2;
    /* 79DB4: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 79DB6: je 0x79dd2 */
    if (CC_E(fl)) goto L_79DD2;
    /* 79DB8: mov ecx, dword ptr [edi + 0x6b4] */
    ecx = U32((edi + 0x6B4u), 0);
    /* 79DBE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79DBF: movzx eax, al */
    eax = LO8(eax);
    /* 79DC2: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 79DCB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79DCC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79DCD: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_79DD2: ;
    /* 79DD2: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 79DD8: mov al, byte ptr [edx + 0x21] */
    SET_LO8(eax, U8((edx + 0x21u), 0));
    /* 79DDB: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 79DDD: je 0x79e02 */
    if (CC_E(fl)) goto L_79E02;
    /* 79DDF: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 79DE1: je 0x79e02 */
    if (CC_E(fl)) goto L_79E02;
    /* 79DE3: mov ecx, dword ptr [edi + 0x6b8] */
    ecx = U32((edi + 0x6B8u), 0);
    /* 79DE9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79DEA: movzx eax, al */
    eax = LO8(eax);
    /* 79DED: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 79DF6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 79DF8: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 79DFD: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_79E02: ;
    /* 79E02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 79E03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 79E04: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
