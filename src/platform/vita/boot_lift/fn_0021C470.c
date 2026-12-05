/* 0x0021C470 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C270(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0021C470(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5841);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21C470: ;
    /* 21C470: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C471: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 21C475: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* 21C478: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21C47A: jne 0x21c48a */
    if (CC_NE(fl)) goto L_21C48A;
    /* 21C47C: call 0x21c270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C270)(ebx);
    /* 21C481: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21C484: jge 0x21c48a */
    if (CC_GE(fl)) goto L_21C48A;
    /* 21C486: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21C488: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21C489: ret  */
    goto Lret;
L_21C48A: ;
    /* 21C48A: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 21C48E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C48F: mov esi, dword ptr [ebx + 0x38] */
    esi = U32((ebx + 0x38u), 0);
    /* 21C492: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 21C494: mov dword ptr [ebx + 0x38], eax */
    U32((ebx + 0x38u), 0) = (uint32_t)(eax);
    /* 21C497: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 21C499: mov edx, dword ptr [ebx + 0x18] */
    edx = U32((ebx + 0x18u), 0);
    /* 21C49C: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 21C49F: mov dword ptr [eax + edx*4], esi */
    U32((eax + edx * 4), 0) = (uint32_t)(esi);
    /* 21C4A2: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 21C4A5: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 21C4A8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21C4A9: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 21C4AC: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 21C4AF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21C4B0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21C4B2: mov dword ptr [ebx + 0x10], edx */
    U32((ebx + 0x10u), 0) = (uint32_t)(edx);
    /* 21C4B5: je 0x21c4cb */
    if (CC_E(fl)) goto L_21C4CB;
    /* 21C4B7: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 21C4B9: mov edx, dword ptr [ebx + 0x1c] */
    edx = U32((ebx + 0x1Cu), 0);
    /* 21C4BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C4BD: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* 21C4C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C4C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C4C2: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21C4C4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21C4C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21C4C9: jle 0x21c4ce */
    if (CC_LE(fl)) goto L_21C4CE;
L_21C4CB: ;
    /* 21C4CB: inc dword ptr [ebx + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_21C4CE: ;
    /* 21C4CE: mov eax, esi */
    eax = esi;
    /* 21C4D0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21C4D1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21C4D2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
