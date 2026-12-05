/* 0x001BFAA0 — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B0BC0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001BFAA0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4022);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1BFAA0: ;
    /* 1BFAA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFAA1: mov ebp, esp */
    ebp = esp;
    /* 1BFAA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFAA6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFAA9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFAAA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFAAB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFAAC: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1BFAAF: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFAB2: mov ebx, ecx */
    ebx = ecx;
    /* 1BFAB4: jne 0x1bfacf */
    if (CC_NE(fl)) goto L_1BFACF;
    /* 1BFAB6: mov esi, dword ptr [ebx + 0x4c] */
    esi = U32((ebx + 0x4Cu), 0);
    /* 1BFAB9: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1BFABD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFABE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1BFAC1: call 0x1b0bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B0BC0)(eax, esi, P_U32(esp, 0));
    /* 1BFAC6: mov edi, eax */
    edi = eax;
    /* 1BFAC8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFACB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFACD: je 0x1bfb15 */
    if (CC_E(fl)) goto L_1BFB15;
L_1BFACF: ;
    /* 1BFACF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1BFAD2: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 1BFAD5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFAD7: jne 0x1bfaf3 */
    if (CC_NE(fl)) goto L_1BFAF3;
    /* 1BFAD9: mov ecx, dword ptr [ebx + 0x58] */
    ecx = U32((ebx + 0x58u), 0);
    /* 1BFADC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFADD: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1BFAE1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFAE2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFAE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFAE4: call dword ptr [ebx + 0x54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((ebx + 0x54u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BFAE7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFAEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BFAEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BFAEC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BFAED: mov esp, ebp */
    esp = ebp;
    /* 1BFAEF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BFAF0: ret 8 */
    goto Lret;
L_1BFAF3: ;
    /* 1BFAF3: mov esi, dword ptr [eax + 0x28] */
    esi = U32((eax + 0x28u), 0);
    /* 1BFAF6: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFAF9: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BFAFB: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1BFAFF: je 0x1bfb15 */
    if (CC_E(fl)) goto L_1BFB15;
L_1BFB01: ;
    /* 1BFB01: lea eax, [esi - 0x14] */
    eax = (esi + 0xFFFFFFECu);
    /* 1BFB04: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1BFB06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFB07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BFB08: mov ecx, ebx */
    ecx = ebx;
    /* 1BFB0A: call 0x1bfaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BFAA0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1BFB0F: cmp esi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BFB13: jne 0x1bfb01 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1BFB01; }
L_1BFB15: ;
    /* 1BFB15: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BFB16: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BFB17: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BFB18: mov esp, ebp */
    esp = ebp;
    /* 1BFB1A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BFB1B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
