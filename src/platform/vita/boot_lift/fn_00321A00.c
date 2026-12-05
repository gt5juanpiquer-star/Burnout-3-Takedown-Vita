/* 0x00321A00 — elevado automáticamente de 231 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_003260DB(void);
extern void fn_0032CFC0(void);
extern void fn_0032CFFB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00321A00(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7695);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321A00: ;
    /* 321A00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A01: mov ebp, esp */
    ebp = esp;
    /* 321A03: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 321A06: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 321A09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A0A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321A0C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A0D: mov esi, dword ptr [eax + 0x18] */
    esi = U32((eax + 0x18u), 0);
    /* 321A10: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321A12: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 321A15: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 321A18: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 321A1B: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 321A1E: je 0x321ade */
    if (CC_E(fl)) goto L_321ADE;
    /* 321A24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_321A25: ;
    /* 321A25: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A27: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321A2A: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321A2F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321A31: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 321A34: jne 0x321a41 */
    if (CC_NE(fl)) goto L_321A41;
    /* 321A36: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 321A39: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* 321A3C: jmp 0x321ad5 */
    goto L_321AD5;
L_321A41: ;
    /* 321A41: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 321A46: jne 0x321a72 */
    if (CC_NE(fl)) goto L_321A72;
    /* 321A48: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321A4B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A4C: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 321A4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A51: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A52: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A54: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A56: call 0x3260db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_003260DB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 321A5B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321A5D: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 321A60: jl 0x321a72 */
    if (CC_L(fl)) goto L_321A72;
    /* 321A62: cmp dword ptr [ebp - 0xc], 0xc8 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 321A69: je 0x321a72 */
    if (CC_E(fl)) goto L_321A72;
    /* 321A6B: mov dword ptr [ebp - 8], 0x80004005 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80004005u);
L_321A72: ;
    /* 321A72: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 321A75: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321A77: mov edi, esi */
    edi = esi;
    /* 321A79: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* 321A7C: jne 0x321a86 */
    if (CC_NE(fl)) goto L_321A86;
    /* 321A7E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 321A81: mov dword ptr [eax + 0x18], esi */
    U32((eax + 0x18u), 0) = (uint32_t)(esi);
    /* 321A84: jmp 0x321a89 */
    goto L_321A89;
L_321A86: ;
    /* 321A86: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
L_321A89: ;
    /* 321A89: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321A8B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321A8E: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321A93: cmp dword ptr [edi + 0xc], ebx */
    (void)lf_sub(&fl, U32((edi + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321A96: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 321A99: je 0x321ab3 */
    if (CC_E(fl)) goto L_321AB3;
    /* 321A9B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321A9D: je 0x321aa8 */
    if (CC_E(fl)) goto L_321AA8;
    /* 321A9F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321AA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321AA3: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_321AA8: ;
    /* 321AA8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321AAB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321AAC: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321AB1: jmp 0x321ad0 */
    goto L_321AD0;
L_321AB3: ;
    /* 321AB3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321AB5: je 0x321ac2 */
    if (CC_E(fl)) goto L_321AC2;
    /* 321AB7: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321ABA: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 321ABC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321ABD: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_321AC2: ;
    /* 321AC2: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321AC5: push 0x8021 */
    esp -= 4;
    P_U32(esp, 0) = 0x8021u;
    /* 321ACA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321ACB: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_321AD0: ;
    /* 321AD0: cmp dword ptr [ebp - 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321AD3: jl 0x321add */
    if (CC_L(fl)) goto L_321ADD;
L_321AD5: ;
    /* 321AD5: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321AD7: jne 0x321a25 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_321A25; }
L_321ADD: ;
    /* 321ADD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_321ADE: ;
    /* 321ADE: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 321AE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321AE2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 321AE3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 321AE4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
