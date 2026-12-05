/* 0x001F19F0 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034F930(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001F19F0(void)
{
    XB_COV(4861);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1F19F0: ;
    /* 1F19F0: mov eax, dword ptr [0x41b768] */
    eax = U32(0x0041B768u, 0);
    /* 1F19F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F19F6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F19F8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F19FA: je 0x1f1a55 */
    if (CC_E(fl)) goto L_1F1A55;
    /* 1F19FC: mov eax, dword ptr [0x41b764] */
    eax = U32(0x0041B764u, 0);
    /* 1F1A01: mov ecx, dword ptr [0x41b75c] */
    ecx = U32(0x0041B75Cu, 0);
    /* 1F1A07: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1A08: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1A0A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1A0C: jle 0x1f1a32 */
    if (CC_LE(fl)) goto L_1F1A32;
    /* 1F1A0E: mov edi, edi */
    edi = edi;
L_1F1A10: ;
    /* 1F1A10: mov eax, dword ptr [ecx + esi*8 + 4] */
    eax = U32((ecx + esi * 8 + 0x4u), 0);
    /* 1F1A14: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1A16: je 0x1f1a28 */
    if (CC_E(fl)) goto L_1F1A28;
    /* 1F1A18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1A19: call 0x34f930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F930)(P_U32(esp, 0));
    esp += 4;
    /* 1F1A1E: mov ecx, dword ptr [0x41b75c] */
    ecx = U32(0x0041B75Cu, 0);
    /* 1F1A24: mov dword ptr [ecx + esi*8 + 4], edi */
    U32((ecx + esi * 8 + 0x4u), 0) = (uint32_t)(edi);
L_1F1A28: ;
    /* 1F1A28: mov eax, dword ptr [0x41b764] */
    eax = U32(0x0041B764u, 0);
    /* 1F1A2D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1A2E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1A30: jl 0x1f1a10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1F1A10; }
L_1F1A32: ;
    /* 1F1A32: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1A33: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1F1A39: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1A3C: mov dword ptr [0x41b75c], edi */
    U32(0x0041B75Cu, 0) = (uint32_t)(edi);
    /* 1F1A42: mov dword ptr [0x41b760], edi */
    U32(0x0041B760u, 0) = (uint32_t)(edi);
    /* 1F1A48: mov dword ptr [0x41b764], edi */
    U32(0x0041B764u, 0) = (uint32_t)(edi);
    /* 1F1A4E: mov dword ptr [0x41b768], edi */
    U32(0x0041B768u, 0) = (uint32_t)(edi);
    /* 1F1A54: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1F1A55: ;
    /* 1F1A55: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F1A56: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
