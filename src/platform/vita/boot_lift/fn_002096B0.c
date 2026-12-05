/* 0x002096B0 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002037C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002096B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5431);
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
L_2096B0: ;
    /* 2096B0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2096B4: mov ecx, dword ptr [eax + 0x1c0] */
    ecx = U32((eax + 0x1C0u), 0);
    /* 2096BA: mov edx, dword ptr [eax + 0x1b8] */
    edx = U32((eax + 0x1B8u), 0);
    /* 2096C0: add eax, 0x5c */
    eax = lf_add(&fl, eax, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2096C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2096C4: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2096C8: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 2096CB: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 2096CE: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 2096D1: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2096D2: je 0x2096fc */
    if (CC_E(fl)) goto L_2096FC;
    /* 2096D4: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2096D5: je 0x2096f6 */
    if (CC_E(fl)) goto L_2096F6;
    /* 2096D7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2096D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2096D9: mov dword ptr [esi + 4], 3 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x3u);
    /* 2096E0: mov edx, dword ptr [eax + 0x12c] */
    edx = U32((eax + 0x12Cu), 0);
    /* 2096E6: mov ebx, dword ptr [edx + 0x10] */
    ebx = U32((edx + 0x10u), 0);
    /* 2096E9: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 2096EB: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2096ED: shr edi, 5 */
    edi = lf_shr(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2096F0: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 2096F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2096F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2096F4: jmp 0x209703 */
    goto L_209703;
L_2096F6: ;
    /* 2096F6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2096F8: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 2096FA: jmp 0x209701 */
    goto L_209701;
L_2096FC: ;
    /* 2096FC: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2096FE: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
L_209701: ;
    /* 209701: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
L_209703: ;
    /* 209703: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 209705: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209706: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209707: mov dword ptr [esi + 0xc], 2 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x2u);
    /* 20970E: call 0x2037c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002037C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 209713: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 209716: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 209719: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20971A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
