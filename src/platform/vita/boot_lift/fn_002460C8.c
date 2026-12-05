/* 0x002460C8 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CFD1C(void);
extern void fn_00245050(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002460C8(uint32_t a_s0)
{
    XB_COV(6427);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2460C8: ;
    /* 2460C8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2460C9: mov ebp, esp */
    ebp = esp;
    /* 2460CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2460CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2460CD: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2460D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2460D1: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 2460D6: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2460D9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2460DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2460DE: add eax, 0x2ac18000 */
    eax = lf_add(&fl, eax, 0x2AC18000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2460E3: push 0x989680 */
    esp -= 4;
    P_U32(esp, 0) = 0x989680u;
    /* 2460E8: adc ecx, 0xfe624e21 */
    ecx = lf_adc(&fl, ecx, 0xFE624E21u, 0xFFFFFFFFu, 0x80000000u);
    /* 2460EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2460EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2460F0: call 0x245050 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((uint64_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00245050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 2460F5: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2460F8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2460FA: je 0x2460fe */
    if (CC_E(fl)) goto L_2460FE;
    /* 2460FC: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2460FE: ;
    /* 2460FE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2460FF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
