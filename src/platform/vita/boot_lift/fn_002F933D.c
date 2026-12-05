/* 0x002F933D — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F933D(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7222);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2F933D: ;
    /* 2F933D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F933E: mov ebp, esp */
    ebp = esp;
    /* 2F9340: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2F9343: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2F9346: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9348: je 0x2f934f */
    if (CC_E(fl)) goto L_2F934F;
    /* 2F934A: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2F934D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_2F934F: ;
    /* 2F934F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 2F9352: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9354: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 2F9357: je 0x2f935b */
    if (CC_E(fl)) goto L_2F935B;
    /* 2F9359: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_2F935B: ;
    /* 2F935B: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F935F: je 0x2f936d */
    if (CC_E(fl)) goto L_2F936D;
    /* 2F9361: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9362: push dword ptr [eax + 0x10] */
    { uint32_t lf_v = U32((eax + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9365: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9368: call dword ptr [ebp + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ebp + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F936B: jmp 0x2f937d */
    goto L_2F937D;
L_2F936D: ;
    /* 2F936D: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 2F9370: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9372: je 0x2f937d */
    if (CC_E(fl)) goto L_2F937D;
    /* 2F9374: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F9376: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9377: call dword ptr [0x36bc08] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC08u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2F937D: ;
    /* 2F937D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F937E: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
