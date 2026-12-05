/* 0x001D4C98 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlDestroyHeap [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D48AB(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D4C98(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4377);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1D4C98: ;
    /* 1D4C98: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4C99: mov ebp, esp */
    ebp = esp;
    /* 1D4C9B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4C9C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4C9D: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1D4CA0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4CA2: je 0x1d4d20 */
    if (CC_E(fl)) goto L_1D4D20;
    /* 1D4CA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4CA5: lea ebx, [edi + 0x58] */
    ebx = (edi + 0x58u);
    /* 1D4CA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4CA9: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 1D4CAB: jmp 0x1d4cc9 */
    goto L_1D4CC9;
L_1D4CAD: ;
    /* 1D4CAD: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 1D4CB2: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D4CB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4CB6: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D4CB9: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 1D4CBC: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1D4CBE: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4CC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4CC3: call dword ptr [0x36bca4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCA4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D4CC9: ;
    /* 1D4CC9: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4CCB: jne 0x1d4cad */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D4CAD; }
    /* 1D4CCD: test byte ptr [edi + 0x14], 1 */
    (void)lf_logic(&fl, U8((edi + 0x14u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1D4CD1: jne 0x1d4cda */
    if (CC_NE(fl)) goto L_1D4CDA;
    /* 1D4CD3: and dword ptr [edi + 0x580], 0 */
    U32((edi + 0x580u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x580u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_1D4CDA: ;
    /* 1D4CDA: mov esi, dword ptr [edi + 0x48] */
    esi = U32((edi + 0x48u), 0);
    /* 1D4CDD: and dword ptr [edi + 0x48], 0 */
    U32((edi + 0x48u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x48u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4CE1: jmp 0x1d4cff */
    goto L_1D4CFF;
L_1D4CE3: ;
    /* 1D4CE3: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 1D4CE8: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D4CEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4CEC: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D4CEF: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 1D4CF2: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1D4CF4: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4CF8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4CF9: call dword ptr [0x36bca4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCA4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D4CFF: ;
    /* 1D4CFF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D01: jne 0x1d4ce3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D4CE3; }
    /* 1D4D03: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 1D4D05: add edi, 0x160 */
    edi = lf_add(&fl, edi, 0x160u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1D4D0C: ;
    /* 1D4D0C: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D0F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1D4D11: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D13: je 0x1d4d1b */
    if (CC_E(fl)) goto L_1D4D1B;
    /* 1D4D15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4D16: call 0x1d48ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D48AB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_1D4D1B: ;
    /* 1D4D1B: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D4D1C: jne 0x1d4d0c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D4D0C; }
    /* 1D4D1E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D4D1F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D4D20: ;
    /* 1D4D20: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D22: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D4D23: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D4D24: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
