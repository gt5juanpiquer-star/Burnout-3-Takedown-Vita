/* 0x000315B0 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000315B0(uint32_t ecx, uint32_t esi, uint32_t edi)
{
    XB_COV(1486);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_315B0: ;
    /* 315B0: lea eax, [ecx + esi*4] */
    eax = (ecx + esi * 4);
    /* 315B3: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 315B6: mov edx, dword ptr [eax + 0x75dd20] */
    edx = U32((eax + 0x75DD20u), 0);
    /* 315BC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 315BE: mov dword ptr [eax + 0x75db00], edi */
    U32((eax + 0x75DB00u), 0) = (uint32_t)(edi);
    /* 315C4: jne 0x315eb */
    if (CC_NE(fl)) goto L_315EB;
    /* 315C6: mov edx, dword ptr [ecx*4 + 0x75dd00] */
    edx = U32((ecx * 4 + 0x75DD00u), 0);
    /* 315CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 315CE: lea ebx, [ecx + edx*4] */
    ebx = (ecx + edx * 4);
    /* 315D1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 315D2: mov dword ptr [ebx*4 + 0x75d660], esi */
    U32((ebx * 4 + 0x75D660u), 0) = (uint32_t)(esi);
    /* 315D9: mov dword ptr [eax + 0x75dd20], 1 */
    U32((eax + 0x75DD20u), 0) = (uint32_t)(0x1u);
    /* 315E3: mov dword ptr [ecx*4 + 0x75dd00], edx */
    U32((ecx * 4 + 0x75DD00u), 0) = (uint32_t)(edx);
    /* 315EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_315EB: ;
    /* 315EB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
