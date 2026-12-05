/* 0x00168F30 — elevado automáticamente de 208 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00168020(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00168F30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(3431);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_168F30: ;
    /* 168F30: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 168F34: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 168F37: je 0x168fda */
    if (CC_E(fl)) goto L_168FDA;
    /* 168F3D: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 168F40: jne 0x168f6d */
    if (CC_NE(fl)) goto L_168F6D;
    /* 168F42: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 168F46: add eax, -0xe */
    eax = lf_add(&fl, eax, 0xFFFFFFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 168F49: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 168F4C: ja 0x168f6d */
    if (CC_A(fl)) goto L_168F6D;
    /* 168F4E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168F4F: jmp dword ptr [eax*4 + 0x169000] */
    switch (eax) {
    case 0: goto L_168F70;
    case 1: goto L_168F56;
    case 2: goto L_168F6C;
    case 3: goto L_168FA4;
    case 4: goto L_168F6C;
    case 5: goto L_168F6C;
    case 6: goto L_168F8A;
    case 7: goto L_168F6C;
    case 8: goto L_168FBE;
    default: goto Lret;
    }
L_168F56: ;
    /* 168F56: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 168F5A: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 168F5F: push 0xf8c737ff */
    esp -= 4;
    P_U32(esp, 0) = 0xF8C737FFu;
    /* 168F64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168F65: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168F67: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_168F6C: ;
    /* 168F6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_168F6D: ;
    /* 168F6D: ret 0x10 */
    goto Lret;
L_168F70: ;
    /* 168F70: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 168F74: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 168F79: push 0x828a38a1 */
    esp -= 4;
    P_U32(esp, 0) = 0x828A38A1u;
    /* 168F7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168F7F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168F81: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168F86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168F87: ret 0x10 */
    goto Lret;
L_168F8A: ;
    /* 168F8A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 168F8E: push 0xba38e82b */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E82Bu;
    /* 168F93: push 0x9cc11f7f */
    esp -= 4;
    P_U32(esp, 0) = 0x9CC11F7Fu;
    /* 168F98: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168F99: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168F9B: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168FA0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168FA1: ret 0x10 */
    goto Lret;
L_168FA4: ;
    /* 168FA4: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 168FA8: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 168FAD: push 0xa6d42a7f */
    esp -= 4;
    P_U32(esp, 0) = 0xA6D42A7Fu;
    /* 168FB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168FB3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168FB5: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168FBA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168FBB: ret 0x10 */
    goto Lret;
L_168FBE: ;
    /* 168FBE: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 168FC2: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 168FC6: push 0xba38e63a */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E63Au;
    /* 168FCB: push 0x96099fbf */
    esp -= 4;
    P_U32(esp, 0) = 0x96099FBFu;
    /* 168FD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168FD1: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168FD6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168FD7: ret 0x10 */
    goto Lret;
L_168FDA: ;
    /* 168FDA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168FDB: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 168FDF: mov eax, dword ptr [esi + 0xc34] */
    eax = U32((esi + 0xC34u), 0);
    /* 168FE5: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 168FE7: mov dword ptr [esi + 0xb80], 1 */
    U32((esi + 0xB80u), 0) = (uint32_t)(0x1u);
    /* 168FF1: mov dword ptr [esi + 0xb70], eax */
    U32((esi + 0xB70u), 0) = (uint32_t)(eax);
    /* 168FF7: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 168FFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 168FFD: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
