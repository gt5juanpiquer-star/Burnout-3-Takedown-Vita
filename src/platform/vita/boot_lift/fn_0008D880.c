/* 0x0008D880 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008D880(uint32_t edi, uint32_t a_s0)
{
    XB_COV(2168);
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
L_8D880: ;
    /* 8D880: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D881: mov cx, word ptr [esp + 8] */
    SET_LO16(ecx, P_U16((esp + 0x8u), 0));
    /* 8D886: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8D88E: mov word ptr [edi + 0x24], cx */
    U16((edi + 0x24u), 0) = (uint16_t)(LO16(ecx));
    /* 8D892: mov word ptr [edi + 0x26], 1 */
    U16((edi + 0x26u), 0) = (uint16_t)(0x1u);
    /* 8D898: mov dl, byte ptr [edi + 0x6b0] */
    SET_LO8(edx, U8((edi + 0x6B0u), 0));
    /* 8D89E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D89F: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8D8A5: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8D8A8: mov esi, dword ptr [esi + 0xaec] */
    esi = U32((esi + 0xAECu), 0);
    /* 8D8AE: lea eax, [edi + 0x24] */
    eax = (edi + 0x24u);
    /* 8D8B1: lea ecx, [edi + 0x28] */
    ecx = (edi + 0x28u);
    /* 8D8B4: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 8D8B6: lea esi, [edi + 0x518] */
    esi = (edi + 0x518u);
    /* 8D8BC: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 8D8BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D8C0: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 8D8C5: mov byte ptr [ecx + 0xc], dl */
    U8((ecx + 0xCu), 0) = (uint8_t)(LO8(edx));
    /* 8D8C8: mov byte ptr [ecx + 0xd], 4 */
    U8((ecx + 0xDu), 0) = (uint8_t)(0x4u);
    /* 8D8CC: mov byte ptr [ecx + 0xe], 0 */
    U8((ecx + 0xEu), 0) = (uint8_t)(0x0u);
    /* 8D8D0: mov dword ptr [ecx + 0x10], 0 */
    U32((ecx + 0x10u), 0) = (uint32_t)(0x0u);
    /* 8D8D7: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
    /* 8D8DE: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 8D8E3: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 8D8E9: mov al, byte ptr [edx + 0xd] */
    SET_LO8(eax, U8((edx + 0xDu), 0));
    /* 8D8EC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8D8EE: je 0x8d90f */
    if (CC_E(fl)) goto L_8D90F;
    /* 8D8F0: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8D8F2: je 0x8d90f */
    if (CC_E(fl)) goto L_8D90F;
    /* 8D8F4: mov ecx, dword ptr [edi + 0x6bc] */
    ecx = U32((edi + 0x6BCu), 0);
    /* 8D8FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D8FB: movzx eax, al */
    eax = LO8(eax);
    /* 8D8FE: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8D907: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8D909: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D90A: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8D90F: ;
    /* 8D90F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8D910: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8D911: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
