/* 0x00076380 — elevado automáticamente de 351 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000C4510(void);
extern void fn_000C92B0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000E5790(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00076380(uint32_t eax)
{
    XB_COV(1936);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_76380: ;
    /* 76380: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76381: mov ebp, esp */
    ebp = esp;
    /* 76383: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 76386: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 76389: mov cl, byte ptr [0x46410d] */
    SET_LO8(ecx, U8(0x0046410Du, 0));
    /* 7638F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 76391: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76392: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76393: jne 0x764c4 */
    if (CC_NE(fl)) goto L_764C4;
    /* 76399: mov cl, byte ptr [0x464111] */
    SET_LO8(ecx, U8(0x00464111u, 0));
    /* 7639F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 763A1: jne 0x764c4 */
    if (CC_NE(fl)) goto L_764C4;
    /* 763A7: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* 763AD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 763AF: je 0x763c3 */
    if (CC_E(fl)) goto L_763C3;
    /* 763B1: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 763B9: addss xmm0, dword ptr [0x3b1a58] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A58u, 0);
    /* 763C1: jmp 0x763cb */
    goto L_763CB;
L_763C3: ;
    /* 763C3: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_763CB: ;
    /* 763CB: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 763D0: mov eax, dword ptr [0x4640fc] */
    eax = U32(0x004640FCu, 0);
    /* 763D5: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 763D8: je 0x763f5 */
    if (CC_E(fl)) goto L_763F5;
    /* 763DA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 763DB: je 0x763ee */
    if (CC_E(fl)) goto L_763EE;
    /* 763DD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 763DE: je 0x763e7 */
    if (CC_E(fl)) goto L_763E7;
    /* 763E0: mov eax, 5 */
    eax = 0x5u;
    /* 763E5: jmp 0x763f7 */
    goto L_763F7;
L_763E7: ;
    /* 763E7: mov eax, 2 */
    eax = 0x2u;
    /* 763EC: jmp 0x763f7 */
    goto L_763F7;
L_763EE: ;
    /* 763EE: mov eax, 1 */
    eax = 0x1u;
    /* 763F3: jmp 0x763f7 */
    goto L_763F7;
L_763F5: ;
    /* 763F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_763F7: ;
    /* 763F7: mov ecx, dword ptr [0x464038] */
    ecx = U32(0x00464038u, 0);
    /* 763FD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 763FF: je 0x7640e */
    if (CC_E(fl)) goto L_7640E;
    /* 76401: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76402: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 76407: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7640C: jmp 0x76419 */
    goto L_76419;
L_7640E: ;
    /* 7640E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7640F: push 0x550d88 */
    esp -= 4;
    P_U32(esp, 0) = 0x550D88u;
    /* 76414: call 0xc92b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000C92B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
L_76419: ;
    /* 76419: mov eax, 0x556910 */
    eax = 0x556910u;
    /* 7641E: call 0xe5790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E5790)(eax);
    /* 76423: mov esi, 0x550d50 */
    esi = 0x550D50u;
    /* 76428: call 0xc4510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C4510)(esi);
    /* 7642D: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 76434: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 7643A: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 76442: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 76445: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 76448: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 7644E: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 76454: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 76457: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 7645E: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 76465: mov byte ptr [0x550359], 8 */
    U8(0x00550359u, 0) = (uint8_t)(0x8u);
    /* 7646C: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 76474: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 7647C: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 76483: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 7648A: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 76490: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 76493: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 7649A: mov al, byte ptr [0x550354] */
    SET_LO8(eax, U8(0x00550354u, 0));
    /* 7649F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 764A1: je 0x764b4 */
    if (CC_E(fl)) goto L_764B4;
    /* 764A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 764A5: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 764AA: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 764AF: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
L_764B4: ;
    /* 764B4: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 764B9: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 764BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 764BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 764C0: mov esp, ebp */
    esp = ebp;
    /* 764C2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 764C3: ret  */
    goto Lret;
L_764C4: ;
    /* 764C4: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 764CC: addss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A54u, 0);
    /* 764D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 764D5: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 764DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 764DB: mov esp, ebp */
    esp = ebp;
    /* 764DD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 764DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
