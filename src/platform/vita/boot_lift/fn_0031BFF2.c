/* 0x0031BFF2 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032CFFB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0031BFF2(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7629);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31BFF2: ;
    /* 31BFF2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BFF3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BFF4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BFF5: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 31BFF9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BFFB: cmp dword ptr [esi + 0x3cc], ebx */
    (void)lf_sub(&fl, U32((esi + 0x3CCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C001: mov ebp, ecx */
    ebp = ecx;
    /* 31C003: jbe 0x31c022 */
    if (CC_BE(fl)) goto L_31C022;
    /* 31C005: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C006: lea edi, [esi + 0x3d0] */
    edi = (esi + 0x3D0u);
L_31C00C: ;
    /* 31C00C: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C00E: mov ecx, ebp */
    ecx = ebp;
    /* 31C010: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31C015: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31C016: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C019: cmp ebx, dword ptr [esi + 0x3cc] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x3CCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31C01F: jb 0x31c00c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31C00C; }
    /* 31C021: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_31C022: ;
    /* 31C022: and dword ptr [esi + 0x3cc], 0 */
    U32((esi + 0x3CCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x3CCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C029: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31C02B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31C02C: lea eax, [esi + 0x298] */
    eax = (esi + 0x298u);
    /* 31C032: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31C033: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31C034: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_31C035: ;
    /* 31C035: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
    /* 31C03B: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C03E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31C03F: jne 0x31c035 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31C035; }
    /* 31C041: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
