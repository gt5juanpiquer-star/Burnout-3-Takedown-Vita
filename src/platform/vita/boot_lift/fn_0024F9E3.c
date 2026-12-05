/* 0x0024F9E3 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F99D(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024F9E3(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6746);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24F9E3: ;
    /* 24F9E3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F9E4: mov ebp, esp */
    ebp = esp;
    /* 24F9E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F9E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F9E8: mov esi, ecx */
    esi = ecx;
    /* 24F9EA: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 24F9ED: cmp dword ptr [esi + 0x40], eax */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F9F0: jae 0x24f9f5 */
    if (CC_AE(fl)) goto L_24F9F5;
    /* 24F9F2: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
L_24F9F5: ;
    /* 24F9F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F9F7: jbe 0x24fa1c */
    if (CC_BE(fl)) goto L_24FA1C;
    /* 24F9F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F9FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F9FB: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 24F9FE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FA00: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_24FA03: ;
    /* 24FA03: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 24FA06: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24FA08: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FA0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA0B: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 24FA0D: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA10: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24FA12: add ebx, 0xa */
    ebx = lf_add(&fl, ebx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 24FA15: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24FA18: jne 0x24fa03 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24FA03; }
    /* 24FA1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24FA1B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24FA1C: ;
    /* 24FA1C: mov ecx, esi */
    ecx = esi;
    /* 24FA1E: call 0x24f99d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F99D)(ecx);
    /* 24FA23: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FA24: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24FA25: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
