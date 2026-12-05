/* 0x000A2960 — elevado automáticamente de 278 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116A0(void);
extern void fn_001B3000(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A2960(uint32_t eax, uint32_t edx, uint32_t ebx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(2305);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = 0;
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
L_A2960: ;
    /* A2960: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2961: mov ebp, esp */
    ebp = esp;
    /* A2963: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A2966: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A2969: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A296A: mov esi, eax */
    esi = eax;
    /* A296C: mov eax, dword ptr [edi + 0x1390] */
    eax = U32((edi + 0x1390u), 0);
    /* A2972: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A2974: jl 0xa2a6f */
    if (CC_L(fl)) goto L_A2A6F;
    /* A297A: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A297C: cmp esi, 6 */
    (void)lf_sub(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A297F: jge 0xa2a6f */
    if (CC_GE(fl)) goto L_A2A6F;
    /* A2985: mov eax, dword ptr [edi + esi*4 + 0x1344] */
    eax = U32((edi + esi * 4 + 0x1344u), 0);
    /* A298C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A298E: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A2993: movzx eax, word ptr [edi + 4] */
    eax = U16((edi + 0x4u), 0);
    /* A2997: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A299A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A299C: jne 0xa29eb */
    if (CC_NE(fl)) goto L_A29EB;
    /* A299E: cmp byte ptr [edi + 0x13ac], 1 */
    (void)lf_sub(&fl, U8((edi + 0x13ACu), 0), 0x1u, 0xFFu, 0x80u);
    /* A29A5: jne 0xa29eb */
    if (CC_NE(fl)) goto L_A29EB;
    /* A29A7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* A29A9: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* A29AD: je 0xa29cd */
    if (CC_E(fl)) goto L_A29CD;
    /* A29AF: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* A29B2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A29B5: push 0x405890 */
    esp -= 4;
    P_U32(esp, 0) = 0x405890u;
    /* A29BA: lea ecx, [ecx + edi + 0x390] */
    ecx = (ecx + edi + 0x390u);
    /* A29C1: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* A29C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A29C7: mov esp, ebp */
    esp = ebp;
    /* A29C9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A29CA: ret 4 */
    goto Lret;
L_A29CD: ;
    /* A29CD: lea edx, [esi + esi*4] */
    edx = (esi + esi * 4);
    /* A29D0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A29D3: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* A29D8: lea ecx, [edx + edi + 0x390] */
    ecx = (edx + edi + 0x390u);
    /* A29DF: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* A29E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A29E5: mov esp, ebp */
    esp = ebp;
    /* A29E7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A29E8: ret 4 */
    goto Lret;
L_A29EB: ;
    /* A29EB: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* A29EE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A29F0: je 0xa2a34 */
    if (CC_E(fl)) goto L_A2A34;
    /* A29F2: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* A29F4: je 0xa2a12 */
    if (CC_E(fl)) goto L_A2A12;
    /* A29F6: movaps xmm0, xmmword ptr [0x4058a0] */
    lf_load_ps(&xm0, 0x004058A0u);
    /* A29FD: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* A2A00: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2A03: movaps xmmword ptr [eax + edi + 0x390], xmm0 */
    lf_store_ps((eax + edi + 0x390u), &xm0);
    /* A2A0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2A0C: mov esp, ebp */
    esp = ebp;
    /* A2A0E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2A0F: ret 4 */
    goto Lret;
L_A2A12: ;
    /* A2A12: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* A2A15: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2A18: push 0x557c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C60u;
    /* A2A1D: lea ecx, [ecx + edi + 0x390] */
    ecx = (ecx + edi + 0x390u);
    /* A2A24: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A2A28: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* A2A2D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2A2E: mov esp, ebp */
    esp = ebp;
    /* A2A30: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2A31: ret 4 */
    goto Lret;
L_A2A34: ;
    /* A2A34: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* A2A36: je 0xa2a54 */
    if (CC_E(fl)) goto L_A2A54;
    /* A2A38: movaps xmm0, xmmword ptr [0x405880] */
    lf_load_ps(&xm0, 0x00405880u);
    /* A2A3F: lea edx, [esi + esi*4] */
    edx = (esi + esi * 4);
    /* A2A42: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2A45: movaps xmmword ptr [edx + edi + 0x390], xmm0 */
    lf_store_ps((edx + edi + 0x390u), &xm0);
    /* A2A4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2A4E: mov esp, ebp */
    esp = ebp;
    /* A2A50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2A51: ret 4 */
    goto Lret;
L_A2A54: ;
    /* A2A54: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* A2A57: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2A5A: lea ecx, [eax + edi + 0x390] */
    ecx = (eax + edi + 0x390u);
    /* A2A61: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* A2A66: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A2A6A: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
L_A2A6F: ;
    /* A2A6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2A70: mov esp, ebp */
    esp = ebp;
    /* A2A72: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2A73: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
