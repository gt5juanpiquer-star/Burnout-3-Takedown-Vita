/* 0x00178E10 — elevado automáticamente de 173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00174C10(void);
extern void fn_00178EC0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00178E10(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_178E10: ;
    /* 178E10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178E11: mov ebp, esp */
    ebp = esp;
    /* 178E13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 178E16: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 178E19: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178E1A: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 178E1D: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 178E20: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 178E22: movzx ecx, di */
    ecx = LO16(edi);
    /* 178E25: mov ax, word ptr [edx + ecx*4] */
    SET_LO16(eax, U16((edx + ecx * 4), 0));
    /* 178E29: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 178E2C: mov cx, word ptr [ecx + 2] */
    SET_LO16(ecx, U16((ecx + 0x2u), 0));
    /* 178E30: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 178E33: je 0x178e93 */
    if (CC_E(fl)) goto L_178E93;
    /* 178E35: movzx edx, ax */
    edx = LO16(eax);
    /* 178E38: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 178E3D: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 178E40: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 178E43: movaps xmm0, xmmword ptr [edx + eax] */
    lf_load_ps(&xm0, (edx + eax));
    /* 178E47: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 178E4A: movaps xmm1, xmmword ptr [ecx + eax] */
    lf_load_ps(&xm1, (ecx + eax));
    /* 178E4E: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 178E51: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 178E55: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 178E5A: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 178E5F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 178E64: mov eax, edi */
    eax = edi;
    /* 178E66: mov ecx, ebx */
    ecx = ebx;
    /* 178E68: call 0x174c10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00174C10)(eax, ecx);
    /* 178E6D: mulss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x10u), 0);
    /* 178E72: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 178E78: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 178E7D: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 178E81: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 178E85: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 178E89: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 178E8C: addps xmm0, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x20u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 178E91: jmp 0x178ea3 */
    goto L_178EA3;
L_178E93: ;
    /* 178E93: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 178E99: movzx eax, ax */
    eax = LO16(eax);
    /* 178E9C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 178E9F: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
L_178EA3: ;
    /* 178EA3: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 178EA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178EA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178EA8: mov eax, edi */
    eax = edi;
    /* 178EAA: mov ecx, ebx */
    ecx = ebx;
    /* 178EAC: mov edx, esi */
    edx = esi;
    /* 178EAE: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 178EB1: call 0x178ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00178EC0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 178EB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 178EB7: mov esp, ebp */
    esp = ebp;
    /* 178EB9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 178EBA: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
