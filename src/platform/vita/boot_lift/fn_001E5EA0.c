/* 0x001E5EA0 — elevado automáticamente de 296 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbImageFindRasterFormat [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DC780(void);
extern void fn_001E1AD0(void);
extern void fn_001E4B30(void);
extern void fn_001E5DB0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E5EA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4669);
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1E5EA0: ;
    /* 1E5EA0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5EA3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5EA4: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 1E5EA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5EA9: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1E5EAD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5EAE: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1E5EB2: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1E5EB5: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 1E5EB8: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 1E5EBB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5EBC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5EBD: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 1E5EC0: mov dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1E5EC7: call 0x1dc780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DC780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    /* 1E5ECC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5ECF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5ED1: je 0x1e5fbf */
    if (CC_E(fl)) goto L_1E5FBF;
    /* 1E5ED7: movzx eax, byte ptr [esi + 0x20] */
    eax = U8((esi + 0x20u), 0);
    /* 1E5EDB: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5EDE: ja 0x1e5f9c */
    if (CC_A(fl)) goto L_1E5F9C;
    /* 1E5EE4: jmp dword ptr [eax*4 + 0x1e5fc8] */
    switch (eax) {
    case 0: goto L_1E5EEB;
    case 1: goto L_1E5F24;
    case 2: goto L_1E5F24;
    case 3: goto L_1E5F9C;
    case 4: goto L_1E5F30;
    case 5: goto L_1E5F30;
    default: goto Lret;
    }
L_1E5EEB: ;
    /* 1E5EEB: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E5EEE: cmp eax, 0x1000 */
    (void)lf_sub(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5EF3: jle 0x1e5efa */
    if (CC_LE(fl)) goto L_1E5EFA;
    /* 1E5EF5: mov eax, 0x1000 */
    eax = 0x1000u;
L_1E5EFA: ;
    /* 1E5EFA: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 1E5EFD: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E5F00: cmp eax, 0x1000 */
    (void)lf_sub(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F05: jle 0x1e5f0c */
    if (CC_LE(fl)) goto L_1E5F0C;
    /* 1E5F07: mov eax, 0x1000 */
    eax = 0x1000u;
L_1E5F0C: ;
    /* 1E5F0C: mov ecx, edi */
    ecx = edi;
    /* 1E5F0E: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 1E5F11: call 0x1e5db0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E5DB0)(ecx);
    /* 1E5F16: shr ebx, 8 */
    ebx = lf_shr(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F19: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F1C: and bl, 0x6f */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0x6Fu, 0xFFu, 0x80u));
    /* 1E5F1F: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
    /* 1E5F21: mov byte ptr [esi + 0x23], al */
    U8((esi + 0x23u), 0) = (uint8_t)(LO8(eax));
L_1E5F24: ;
    /* 1E5F24: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5F25: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5F26: mov eax, 1 */
    eax = 0x1u;
    /* 1E5F2B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5F2C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F2F: ret  */
    goto Lret;
L_1E5F30: ;
    /* 1E5F30: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E5F33: cmp eax, 0x1000 */
    (void)lf_sub(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F38: jle 0x1e5f3f */
    if (CC_LE(fl)) goto L_1E5F3F;
    /* 1E5F3A: mov eax, 0x1000 */
    eax = 0x1000u;
L_1E5F3F: ;
    /* 1E5F3F: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1E5F42: cmp edx, 0x1000 */
    (void)lf_sub(&fl, edx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F48: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 1E5F4B: jle 0x1e5f52 */
    if (CC_LE(fl)) goto L_1E5F52;
    /* 1E5F4D: mov edx, 0x1000 */
    edx = 0x1000u;
L_1E5F52: ;
    /* 1E5F52: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5F53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5F54: call 0x1e4b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4B30)(P_U32(esp, 0));
    /* 1E5F59: mov ecx, eax */
    ecx = eax;
    /* 1E5F5B: mov ebp, 1 */
    ebp = 0x1u;
    /* 1E5F60: shl ebp, cl */
    ebp = lf_shl(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F62: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5F63: mov dword ptr [esi + 0xc], ebp */
    U32((esi + 0xCu), 0) = (uint32_t)(ebp);
    /* 1E5F66: call 0x1e4b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4B30)(P_U32(esp, 0));
    /* 1E5F6B: mov ecx, eax */
    ecx = eax;
    /* 1E5F6D: mov edx, 1 */
    edx = 0x1u;
    /* 1E5F72: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F74: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F77: mov ecx, edi */
    ecx = edi;
    /* 1E5F79: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 1E5F7C: call 0x1e5db0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E5DB0)(ecx);
    /* 1E5F81: shr ebx, 8 */
    ebx = lf_shr(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F84: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F87: and bl, 0x90 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0x90u, 0xFFu, 0x80u));
    /* 1E5F8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5F8B: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
    /* 1E5F8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5F8E: mov byte ptr [esi + 0x23], al */
    U8((esi + 0x23u), 0) = (uint8_t)(LO8(eax));
    /* 1E5F91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5F92: mov eax, 1 */
    eax = 0x1u;
    /* 1E5F97: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5F98: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5F9B: ret  */
    goto Lret;
L_1E5F9C: ;
    /* 1E5F9C: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1E5FA1: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 1E5FA9: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E5FAE: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1E5FB2: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1E5FB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5FB7: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E5FBC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E5FBF: ;
    /* 1E5FBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5FC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5FC1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5FC3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5FC4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5FC7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
