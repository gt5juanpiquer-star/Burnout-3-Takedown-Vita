/* 0x003020B8 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00301F2A(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003020B8(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7465);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_3020B8: ;
    /* 3020B8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3020B9: mov ebp, esp */
    ebp = esp;
    /* 3020BB: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3020BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3020BF: mov esi, ecx */
    esi = ecx;
    /* 3020C1: and dword ptr [esi + 0xc4], 0 */
    U32((esi + 0xC4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xC4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3020C8: and dword ptr [esi + 0xa4], 0 */
    U32((esi + 0xA4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xA4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3020CF: mov dword ptr [esi + 0xc8], eax */
    U32((esi + 0xC8u), 0) = (uint32_t)(eax);
    /* 3020D5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3020D8: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 3020DB: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3020DE: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 3020E1: lea eax, [esi + 0xac] */
    eax = (esi + 0xACu);
    /* 3020E7: mov dword ptr [esi + 0xb0], eax */
    U32((esi + 0xB0u), 0) = (uint32_t)(eax);
    /* 3020ED: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 3020EF: lea eax, [esi + 0xb4] */
    eax = (esi + 0xB4u);
    /* 3020F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3020F6: mov dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(eax);
    /* 3020FC: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 3020FE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 302100: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302101: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 302103: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 302105: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302106: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x18u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 302109: mov edi, eax */
    edi = eax;
    /* 30210B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30210D: jl 0x30211e */
    if (CC_L(fl)) goto L_30211E;
    /* 30210F: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 302113: je 0x30211e */
    if (CC_E(fl)) goto L_30211E;
    /* 302115: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302118: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302119: call 0x301f2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00301F2A)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_30211E: ;
    /* 30211E: mov eax, edi */
    eax = edi;
    /* 302120: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 302121: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 302122: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 302123: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
