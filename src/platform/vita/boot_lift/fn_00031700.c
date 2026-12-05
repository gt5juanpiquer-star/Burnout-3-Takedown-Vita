/* 0x00031700 — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | +0x1022 | "any part detached" draw gate (FUN_000314F0) | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B0A80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00031700(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1488);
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
L_31700: ;
    /* 31700: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31701: mov ebp, esp */
    ebp = esp;
    /* 31703: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31706: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 31709: movss xmm0, dword ptr [edi + 0x30] */
    xm0.u[0] = U32((edi + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3170E: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 31714: movss xmm0, dword ptr [edi + 0x34] */
    xm0.u[0] = U32((edi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31719: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 3171F: movss xmm0, dword ptr [edi + 0x38] */
    xm0.u[0] = U32((edi + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31724: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31725: mov ebx, dword ptr [edi + 0x40] */
    ebx = U32((edi + 0x40u), 0);
    /* 31728: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31729: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3172F: movss xmm0, dword ptr [ebx + 0x14] */
    xm0.u[0] = U32((ebx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 31734: mov esi, 0x4d6bb0 */
    esi = 0x4D6BB0u;
    /* 31739: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 3173D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 31743: call 0x1b0a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B0A80)(eax, esi);
    /* 31748: movsx edx, byte ptr [ebx + 0xc] */
    edx = SX8(U8((ebx + 0xCu), 0));
    /* 3174C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3174E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31750: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 31755: jle 0x31778 */
    if (CC_LE(fl)) goto L_31778;
    /* 31757: jmp 0x31760 */
    goto L_31760;
L_31760: ;
    /* 31760: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31763: cmp byte ptr [esi + ecx + 0x4b2], 3 */
    (void)lf_sub(&fl, U8((esi + ecx + 0x4B2u), 0), 0x3u, 0xFFu, 0x80u);
    /* 3176B: je 0x31774 */
    if (CC_E(fl)) goto L_31774;
    /* 3176D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3176E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31770: jl 0x31760 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31760; }
    /* 31772: jmp 0x3177b */
    goto L_3177B;
L_31774: ;
    /* 31774: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 31776: jmp 0x3177f */
    goto L_3177F;
L_31778: ;
    /* 31778: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_3177B: ;
    /* 3177B: mov dl, byte ptr [esp + 0xf] */
    SET_LO8(edx, P_U8((esp + 0xFu), 0));
L_3177F: ;
    /* 3177F: movsx ebx, byte ptr [ebx + 0xd] */
    ebx = SX8(U8((ebx + 0xDu), 0));
    /* 31783: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31785: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31787: jle 0x3179f */
    if (CC_LE(fl)) goto L_3179F;
    /* 31789: lea esp, [esp] */
    esp = (esp);
L_31790: ;
    /* 31790: cmp byte ptr [esi + ecx + 0x4ac], 3 */
    (void)lf_sub(&fl, U8((esi + ecx + 0x4ACu), 0), 0x3u, 0xFFu, 0x80u);
    /* 31798: je 0x317b0 */
    if (CC_E(fl)) goto L_317B0;
    /* 3179A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3179B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3179D: jl 0x31790 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31790; }
L_3179F: ;
    /* 3179F: mov byte ptr [edi + 0x5b], al */
    U8((edi + 0x5Bu), 0) = (uint8_t)(LO8(eax));
    /* 317A2: mov byte ptr [esi + 0x1022], dl */
    U8((esi + 0x1022u), 0) = (uint8_t)(LO8(edx));
    /* 317A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 317A9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 317AA: mov esp, ebp */
    esp = ebp;
    /* 317AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 317AD: ret 4 */
    goto Lret;
L_317B0: ;
    /* 317B0: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 317B2: mov byte ptr [edi + 0x5b], al */
    U8((edi + 0x5Bu), 0) = (uint8_t)(LO8(eax));
    /* 317B5: mov byte ptr [esi + 0x1022], cl */
    U8((esi + 0x1022u), 0) = (uint8_t)(LO8(ecx));
    /* 317BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 317BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 317BD: mov esp, ebp */
    esp = ebp;
    /* 317BF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 317C0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
