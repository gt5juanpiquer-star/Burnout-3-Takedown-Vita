/* 0x00079E10 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C95E0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00079E10(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1981);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_79E10: ;
    /* 79E10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79E11: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 79E14: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 79E17: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79E18: je 0x79e2d */
    if (CC_E(fl)) goto L_79E2D;
    /* 79E1A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79E1B: jne 0x79e2d */
    if (CC_NE(fl)) goto L_79E2D;
    /* 79E1D: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 79E22: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 79E25: mov edx, dword ptr [ecx + 0x538] */
    edx = U32((ecx + 0x538u), 0);
    /* 79E2B: jmp 0x79e3b */
    goto L_79E3B;
L_79E2D: ;
    /* 79E2D: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 79E32: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 79E35: mov edx, dword ptr [ecx + 0x534] */
    edx = U32((ecx + 0x534u), 0);
L_79E3B: ;
    /* 79E3B: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 79E40: mov eax, 0xe */
    eax = 0xEu;
    /* 79E45: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79E46: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 79E4B: mov cx, word ptr [esp + 0xc] */
    SET_LO16(ecx, P_U16((esp + 0xCu), 0));
    /* 79E50: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 79E58: mov word ptr [edi + 0x24], cx */
    U16((edi + 0x24u), 0) = (uint16_t)(LO16(ecx));
    /* 79E5C: mov word ptr [edi + 0x26], 1 */
    U16((edi + 0x26u), 0) = (uint16_t)(0x1u);
    /* 79E62: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 79E68: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 79E6B: mov esi, dword ptr [esi + 0xaec] */
    esi = U32((esi + 0xAECu), 0);
    /* 79E71: mov dl, byte ptr [edi + 0x6b0] */
    SET_LO8(edx, U8((edi + 0x6B0u), 0));
    /* 79E77: lea eax, [edi + 0x24] */
    eax = (edi + 0x24u);
    /* 79E7A: lea ecx, [edi + 0x28] */
    ecx = (edi + 0x28u);
    /* 79E7D: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 79E7F: lea esi, [edi + 0x518] */
    esi = (edi + 0x518u);
    /* 79E85: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 79E88: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79E89: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 79E8E: mov byte ptr [ecx + 0xc], dl */
    U8((ecx + 0xCu), 0) = (uint8_t)(LO8(edx));
    /* 79E91: mov byte ptr [ecx + 0xd], 4 */
    U8((ecx + 0xDu), 0) = (uint8_t)(0x4u);
    /* 79E95: mov byte ptr [ecx + 0xe], 0 */
    U8((ecx + 0xEu), 0) = (uint8_t)(0x0u);
    /* 79E99: mov dword ptr [ecx + 0x10], 0 */
    U32((ecx + 0x10u), 0) = (uint32_t)(0x0u);
    /* 79EA0: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
    /* 79EA7: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 79EAC: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 79EB2: mov al, byte ptr [edx + 0xd] */
    SET_LO8(eax, U8((edx + 0xDu), 0));
    /* 79EB5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79EB7: je 0x79ed8 */
    if (CC_E(fl)) goto L_79ED8;
    /* 79EB9: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 79EBB: je 0x79ed8 */
    if (CC_E(fl)) goto L_79ED8;
    /* 79EBD: mov ecx, dword ptr [edi + 0x6bc] */
    ecx = U32((edi + 0x6BCu), 0);
    /* 79EC3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79EC4: movzx eax, al */
    eax = LO8(eax);
    /* 79EC7: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 79ED0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 79ED2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79ED3: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_79ED8: ;
    /* 79ED8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 79ED9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 79EDA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
