/* 0x0024C97A — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024C8C1(void);
extern void fn_0024C91F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024C97A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6602);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24C97A: ;
    /* 24C97A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C97B: mov ebp, esp */
    ebp = esp;
    /* 24C97D: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C980: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24C983: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C984: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 24C987: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C989: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C98B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C98C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C98D: mov dword ptr [ebp - 4], 0x404e */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x404Eu);
    /* 24C994: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 24C996: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* 24C999: mov dword ptr [ebx + 8], edx */
    U32((ebx + 0x8u), 0) = (uint32_t)(edx);
    /* 24C99C: jbe 0x24c9ed */
    if (CC_BE(fl)) goto L_24C9ED;
    /* 24C99E: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_24C9A1: ;
    /* 24C9A1: mov esi, ebx */
    esi = ebx;
    /* 24C9A3: lea edi, [ebp - 0x10] */
    edi = (ebp + 0xFFFFFFF0u);
    /* 24C9A6: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24C9A7: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24C9A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C9A9: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24C9AA: call 0x24c91f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C91F)(P_U32(esp, 0));
    /* 24C9AF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C9B0: call 0x24c91f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C91F)(P_U32(esp, 0));
    /* 24C9B5: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 24C9B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C9B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C9BA: call 0x24c8c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024C8C1)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24C9BF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C9C0: call 0x24c91f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C91F)(P_U32(esp, 0));
    /* 24C9C5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24C9C8: movsx eax, byte ptr [eax] */
    eax = SX8(U8((eax), 0));
    /* 24C9CB: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24C9CF: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24C9D3: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 24C9D6: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 24C9D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C9DA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C9DB: call 0x24c8c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024C8C1)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24C9E0: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C9E3: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24C9E6: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24C9E9: jne 0x24c9a1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24C9A1; }
    /* 24C9EB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_24C9ED: ;
    /* 24C9ED: cmp dword ptr [ebx + 8], edx */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C9F0: jne 0x24ca21 */
    if (CC_NE(fl)) goto L_24CA21;
    /* 24C9F2: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
L_24C9F5: ;
    /* 24C9F5: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 24C9F8: add dword ptr [ebp - 4], 0xfff0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFF0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24C9FF: mov eax, ecx */
    eax = ecx;
    /* 24CA01: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA04: mov edi, eax */
    edi = eax;
    /* 24CA06: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 24CA08: mov esi, eax */
    esi = eax;
    /* 24CA0A: shr esi, 0x10 */
    esi = lf_shr(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA0D: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA10: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA12: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA15: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA17: mov dword ptr [ebx + 4], esi */
    U32((ebx + 0x4u), 0) = (uint32_t)(esi);
    /* 24CA1A: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 24CA1C: je 0x24c9f5 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24C9F5; }
    /* 24CA1E: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
L_24CA21: ;
    /* 24CA21: mov esi, 0x8000 */
    esi = 0x8000u;
    /* 24CA26: jmp 0x24ca36 */
    goto L_24CA36;
L_24CA28: ;
    /* 24CA28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CA29: call 0x24c91f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C91F)(P_U32(esp, 0));
    /* 24CA2E: add dword ptr [ebp - 4], 0xffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24CA35: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24CA36: ;
    /* 24CA36: test dword ptr [ebx + 8], esi */
    (void)lf_logic(&fl, U32((ebx + 0x8u), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA39: je 0x24ca28 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24CA28; }
    /* 24CA3B: mov ax, word ptr [ebp - 4] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFFCu), 0));
    /* 24CA3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24CA40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24CA41: mov word ptr [ebx + 0xa], ax */
    U16((ebx + 0xAu), 0) = (uint16_t)(LO16(eax));
    /* 24CA45: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24CA46: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24CA47: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
