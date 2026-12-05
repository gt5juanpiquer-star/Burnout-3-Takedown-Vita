/* 0x00209E40 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00209E40(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5449);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_209E40: ;
    /* 209E40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209E41: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 209E45: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 209E48: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 209E4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209E4B: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 209E50: mov ax, word ptr [esi + 6] */
    SET_LO16(eax, U16((esi + 0x6u), 0));
    /* 209E54: cmp ax, word ptr [esi + 8] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0x8u), 0), 0xFFFFu, 0x8000u);
    /* 209E58: jne 0x209e72 */
    if (CC_NE(fl)) goto L_209E72;
    /* 209E5A: cmp word ptr [esi + 0xa], 0 */
    (void)lf_sub(&fl, U16((esi + 0xAu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 209E5F: je 0x209e72 */
    if (CC_E(fl)) goto L_209E72;
    /* 209E61: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 209E64: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 209E66: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 209E68: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209E69: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 209E6E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209E70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 209E71: ret  */
    goto Lret;
L_209E72: ;
    /* 209E72: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 209E76: movzx eax, ax */
    eax = LO16(eax);
    /* 209E79: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 209E7C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 209E7E: lea eax, [eax + edx*4] */
    eax = (eax + edx * 4);
    /* 209E81: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 209E85: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 209E88: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 209E8C: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 209E8F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 209E93: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 209E96: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 209E9A: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 209E9D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 209E9F: movzx eax, word ptr [esi + 6] */
    eax = U16((esi + 0x6u), 0);
    /* 209EA3: movzx edx, word ptr [esi + 4] */
    edx = U16((esi + 0x4u), 0);
    /* 209EA7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 209EA8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 209EAA: jne 0x209eae */
    if (CC_NE(fl)) goto L_209EAE;
    /* 209EAC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_209EAE: ;
    /* 209EAE: movzx ecx, word ptr [esi + 8] */
    ecx = U16((esi + 0x8u), 0);
    /* 209EB2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 209EB4: jne 0x209ebc */
    if (CC_NE(fl)) goto L_209EBC;
    /* 209EB6: mov word ptr [esi + 0xa], 1 */
    U16((esi + 0xAu), 0) = (uint16_t)(0x1u);
L_209EBC: ;
    /* 209EBC: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 209EBF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 209EC1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 209EC3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209EC4: mov word ptr [esi + 6], ax */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* 209EC8: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 209ECD: mov eax, 1 */
    eax = 0x1u;
    /* 209ED2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 209ED3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
