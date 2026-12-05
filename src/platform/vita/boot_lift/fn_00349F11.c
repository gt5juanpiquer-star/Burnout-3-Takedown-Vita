/* 0x00349F11 — elevado automáticamente de 201 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033A6AC(void);
extern void fn_00341653(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00349F11(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8385);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_349F11: ;
    /* 349F11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349F12: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 349F16: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349F17: mov edi, ecx */
    edi = ecx;
    /* 349F19: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 349F1D: lea eax, [esi + 0xc4] */
    eax = (esi + 0xC4u);
    /* 349F23: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349F25: jne 0x349fd5 */
    if (CC_NE(fl)) goto L_349FD5;
    /* 349F2B: add dword ptr [esi + 0x88], 0x20000 */
    U32((esi + 0x88u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x88u), 0), 0x20000u, 0xFFFFFFFFu, 0x80000000u));
    /* 349F35: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 349F36: test byte ptr [esi + 0xd], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0xDu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 349F3A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349F3B: mov ebx, dword ptr [0x36bc88] */
    ebx = U32(0x0036BC88u, 0);
    /* 349F41: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 349F43: je 0x349f4f */
    if (CC_E(fl)) goto L_349F4F;
    /* 349F45: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 349F47: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 349F49: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 349F4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349F4D: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_349F4F: ;
    /* 349F4F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 349F51: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349F54: mov ecx, edi */
    ecx = edi;
    /* 349F56: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349F57: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 349F5C: movzx eax, byte ptr [esi + 0x7c] */
    eax = U8((esi + 0x7Cu), 0);
    /* 349F60: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 349F63: jb 0x349fd4 */
    if (CC_B(fl)) goto L_349FD4;
    /* 349F65: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 349F68: jbe 0x349fc0 */
    if (CC_BE(fl)) goto L_349FC0;
    /* 349F6A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 349F6D: je 0x349f7b */
    if (CC_E(fl)) goto L_349F7B;
    /* 349F6F: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 349F72: je 0x349f88 */
    if (CC_E(fl)) goto L_349F88;
    /* 349F74: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 349F77: jne 0x349fd4 */
    if (CC_NE(fl)) goto L_349FD4;
    /* 349F79: jmp 0x349f8c */
    goto L_349F8C;
L_349F7B: ;
    /* 349F7B: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 349F7E: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349F80: jne 0x349f88 */
    if (CC_NE(fl)) goto L_349F88;
    /* 349F82: mov byte ptr [esi + 0x7c], 7 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x7u);
    /* 349F86: jmp 0x349fd4 */
    goto L_349FD4;
L_349F88: ;
    /* 349F88: mov byte ptr [esi + 0x7c], 8 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x8u);
L_349F8C: ;
    /* 349F8C: movzx eax, byte ptr [edi + 0x34] */
    eax = U8((edi + 0x34u), 0);
    /* 349F90: mov edx, dword ptr [esi + 0x94] */
    edx = U32((esi + 0x94u), 0);
    /* 349F96: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349F98: mov ecx, dword ptr [edi + 0x1d8] */
    ecx = U32((edi + 0x1D8u), 0);
    /* 349F9E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 349FA1: lea eax, [ecx + eax*2] */
    eax = (ecx + eax * 2);
    /* 349FA4: je 0x349faa */
    if (CC_E(fl)) goto L_349FAA;
    /* 349FA6: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349FA8: jae 0x349fd4 */
    if (CC_AE(fl)) goto L_349FD4;
L_349FAA: ;
    /* 349FAA: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349FAC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349FAD: lea eax, [esi + 0x6c] */
    eax = (esi + 0x6Cu);
    /* 349FB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349FB1: mov ecx, edi */
    ecx = edi;
    /* 349FB3: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349FB8: mov dword ptr [esi + 0x94], eax */
    U32((esi + 0x94u), 0) = (uint32_t)(eax);
    /* 349FBE: jmp 0x349fd4 */
    goto L_349FD4;
L_349FC0: ;
    /* 349FC0: test byte ptr [esi + 0xd], 8 */
    (void)lf_logic(&fl, U8((esi + 0xDu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 349FC4: je 0x349fd0 */
    if (CC_E(fl)) goto L_349FD0;
    /* 349FC6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 349FC8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 349FCA: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 349FCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349FCE: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_349FD0: ;
    /* 349FD0: mov byte ptr [esi + 0x7c], 9 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x9u);
L_349FD4: ;
    /* 349FD4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_349FD5: ;
    /* 349FD5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349FD6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349FD7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
