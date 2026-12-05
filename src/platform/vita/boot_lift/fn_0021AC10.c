/* 0x0021AC10 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021A6E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0021AC10(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5806);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1952), esp;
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
    esp = lf_base + 1952 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21AC10: ;
    /* 21AC10: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC11: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 21AC15: test byte ptr [edi + 0x18], 2 */
    (void)lf_logic(&fl, U8((edi + 0x18u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 21AC19: je 0x21ac43 */
    if (CC_E(fl)) goto L_21AC43;
    /* 21AC1B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 21AC1F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC21: je 0x21ac45 */
    if (CC_E(fl)) goto L_21AC45;
    /* 21AC23: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 21AC26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC27: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC29: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC2B: je 0x21ac42 */
    if (CC_E(fl)) goto L_21AC42;
    /* 21AC2D: lea ecx, [ecx] */
    ecx = (ecx);
L_21AC30: ;
    /* 21AC30: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC31: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC32: call 0x21a6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021A6E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21AC37: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 21AC3A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC3D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21AC3E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC40: jne 0x21ac30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21AC30; }
L_21AC42: ;
    /* 21AC42: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_21AC43: ;
    /* 21AC43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21AC44: ret  */
    goto Lret;
L_21AC45: ;
    /* 21AC45: mov eax, dword ptr [edi + 0x3c] */
    eax = U32((edi + 0x3Cu), 0);
    /* 21AC48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC49: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC4A: call 0x21a6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021A6E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21AC4F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC52: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21AC53: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
