/* 0x001ED500 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001ED500(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4762);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1ED500: ;
    /* 1ED500: sub esp, 0x100 */
    esp = lf_sub(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED506: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED507: mov ebx, dword ptr [esp + 0x10c] */
    ebx = P_U32((esp + 0x10Cu), 0);
    /* 1ED50E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED50F: mov ebp, dword ptr [esp + 0x10c] */
    ebp = P_U32((esp + 0x10Cu), 0);
    /* 1ED516: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 1ED519: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED51A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED51B: mov edi, dword ptr [esp + 0x11c] */
    edi = P_U32((esp + 0x11Cu), 0);
    /* 1ED522: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1ED524: ;
    /* 1ED524: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED527: jge 0x1ed53b */
    if (CC_GE(fl)) goto L_1ED53B;
    /* 1ED529: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED52A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED52B: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ebx)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1ED52D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED530: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED532: je 0x1ed54c */
    if (CC_E(fl)) goto L_1ED54C;
    /* 1ED534: mov eax, dword ptr [esp + esi*4 + 0x10] */
    eax = U32((esp + esi * 4 + 0x10u), 0);
    /* 1ED538: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED539: jmp 0x1ed548 */
    goto L_1ED548;
L_1ED53B: ;
    /* 1ED53B: mov ecx, eax */
    ecx = eax;
    /* 1ED53D: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 1ED540: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1ED543: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED544: mov dword ptr [esp + esi*4 + 0x10], ecx */
    U32((esp + esi * 4 + 0x10u), 0) = (uint32_t)(ecx);
L_1ED548: ;
    /* 1ED548: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED54A: jge 0x1ed524 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1ED524; }
L_1ED54C: ;
    /* 1ED54C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ED54D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ED54E: mov eax, ebp */
    eax = ebp;
    /* 1ED550: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ED551: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ED552: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED558: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
