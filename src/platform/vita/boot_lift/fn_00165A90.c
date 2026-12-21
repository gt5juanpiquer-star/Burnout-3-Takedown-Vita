/* 0x00165A90 — elevado automáticamente de 235 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00040CF0(void);
extern void fn_0015A1C0(void);
extern void fn_00163230(void);
extern void fn_001669E0(void);
extern void fn_00166FD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00165A90(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3401);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_165A90: ;
    /* 165A90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165A91: mov ebp, esp */
    ebp = esp;
    /* 165A93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 165A96: sub esp, 0x98 */
    esp = lf_sub(&fl, esp, 0x98u, 0xFFFFFFFFu, 0x80000000u);
    /* 165A9C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 165A9F: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 165AA2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165AA3: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 165AA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165AA7: lea esi, [esp + 0x60] */
    esi = (esp + 0x60u);
    /* 165AAB: call 0x163230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00163230)(eax, esi); /* ESI = salida (oculto) */
    /* 165AB0: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 165AB5: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 165ABA: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 165ABF: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 165AC4: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 165ACC: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 165AD0: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 165AD5: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 165ADD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165ADE: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 165AE3: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 165AE8: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 165AEB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 165AED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 165AEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165AF0: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 165AF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165AF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165AF6: mov eax, ebx */
    eax = ebx;
    /* 165AF8: call 0x1669e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001669E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 165AFD: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 165B00: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 165B06: lea esi, [eax + 0x30] */
    esi = (eax + 0x30u);
    /* 165B09: mov eax, ebx */
    eax = ebx;
    /* 165B0B: call 0x166fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00166FD0)(eax, esi);
    /* 165B10: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 165B13: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 165B15: movaps xmm0, xmmword ptr [edi + 0x90] */
    lf_load_ps(&xm0, (edi + 0x90u));
    /* 165B1C: mov byte ptr [esp + 0x10], al */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 165B20: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 165B24: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 165B27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165B28: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 165B2B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165B2C: mov edx, dword ptr [ecx + 0x74] */
    edx = U32((ecx + 0x74u), 0);
    /* 165B2F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165B30: mov edx, dword ptr [edi + 0x84] */
    edx = U32((edi + 0x84u), 0);
    /* 165B36: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 165B3A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165B3B: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 165B3F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165B40: push 0x40c00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40C00000u;
    /* 165B45: push 0x42960000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42960000u;
    /* 165B4A: push 0x41600000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41600000u;
    /* 165B4F: push 0x40b00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40B00000u;
    /* 165B54: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165B55: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 165B57: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 165B5C: movss xmm0, dword ptr [edi + 0xb0] */
    xm0.u[0] = U32((edi + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165B64: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165B65: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 165B69: mov ecx, 2 */
    ecx = 0x2u;
    /* 165B6E: call 0x15a1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0015A1C0)(ecx, edx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 165B73: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 165B74: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 165B75: mov esp, ebp */
    esp = ebp;
    /* 165B77: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 165B78: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
