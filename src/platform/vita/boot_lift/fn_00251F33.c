/* 0x00251F33 — elevado automáticamente de 79 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251A44(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00251F33(uint32_t a_s0)
{
    XB_COV(6836);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_251F33: ;
    /* 251F33: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F34: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 251F38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F39: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251F3B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 251F3D: jne 0x251f46 */
    if (CC_NE(fl)) goto L_251F46;
    /* 251F3F: mov eax, 0x80070057 */
    eax = 0x80070057u;
    /* 251F44: jmp 0x251f7d */
    goto L_251F7D;
L_251F46: ;
    /* 251F46: mov eax, dword ptr [esi + 0xfb4] */
    eax = U32((esi + 0xFB4u), 0);
    /* 251F4C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251F4E: je 0x251f5f */
    if (CC_E(fl)) goto L_251F5F;
    /* 251F50: push dword ptr [esi + 0xf5c] */
    { uint32_t lf_v = U32((esi + 0xF5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F56: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    esp += 4;
    /* 251F58: mov edi, eax */
    edi = eax;
    /* 251F5A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251F5C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 251F5D: jl 0x251f7b */
    if (CC_L(fl)) goto L_251F7B;
L_251F5F: ;
    /* 251F5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F60: call 0x251a44 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251A44)(P_U32(esp, 0));
    /* 251F65: mov eax, dword ptr [esi + 0xfb8] */
    eax = U32((esi + 0xFB8u), 0);
    /* 251F6B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251F6D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 251F6E: je 0x251f7b */
    if (CC_E(fl)) goto L_251F7B;
    /* 251F70: push dword ptr [esi + 0xf5c] */
    { uint32_t lf_v = U32((esi + 0xF5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F76: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    esp += 4;
    /* 251F78: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 251F79: mov edi, eax */
    edi = eax;
L_251F7B: ;
    /* 251F7B: mov eax, edi */
    eax = edi;
L_251F7D: ;
    /* 251F7D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 251F7E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251F7F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
