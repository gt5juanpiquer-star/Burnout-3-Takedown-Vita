/* 0x003035BB — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302166(void);
extern void fn_00303367(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003035BB(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7488);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_3035BB: ;
    /* 3035BB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3035BC: mov ebp, esp */
    ebp = esp;
    /* 3035BE: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3035C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3035C2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3035C5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3035C7: jne 0x3035cd */
    if (CC_NE(fl)) goto L_3035CD;
    /* 3035C9: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3035CB: jmp 0x3035f2 */
    goto L_3035F2;
L_3035CD: ;
    /* 3035CD: sub dword ptr [ebp + 0xc], 0x18 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u));
    /* 3035D1: cmp dword ptr [ebp + 0xc], 0x50 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 3035D5: jb 0x3035f0 */
    if (CC_B(fl)) goto L_3035F0;
    /* 3035D7: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3035DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3035DB: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 3035DD: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3035DF: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3035E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3035E6: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3035EB: cmp eax, 0x50 */
    (void)lf_sub(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 3035EE: je 0x3035f5 */
    if (CC_E(fl)) goto L_3035F5;
L_3035F0: ;
    /* 3035F0: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_3035F2: ;
    /* 3035F2: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3035F3: jmp 0x30366f */
    goto L_30366F;
L_3035F5: ;
    /* 3035F5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3035F8: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3035FB: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3035FE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 303601: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 303603: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 303606: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303609: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 30360C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 30360E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 303611: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 303614: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* 303617: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30361A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30361B: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 30361E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 303621: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303622: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 303624: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 303627: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30362A: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 30362C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30362F: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303632: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 303635: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 303637: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 30363A: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30363C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30363F: jne 0x30366a */
    if (CC_NE(fl)) goto L_30366A;
    /* 303641: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 303643: jne 0x30364a */
    if (CC_NE(fl)) goto L_30364A;
    /* 303645: cmp dword ptr [ebp - 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 303648: je 0x30366a */
    if (CC_E(fl)) goto L_30366A;
L_30364A: ;
    /* 30364A: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30364D: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 303650: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303653: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* 303656: call 0x303367 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00303367)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30365B: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 30365E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 303661: add dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303663: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
    /* 303666: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303668: jmp 0x30366d */
    goto L_30366D;
L_30366A: ;
    /* 30366A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30366C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_30366D: ;
    /* 30366D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30366E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_30366F: ;
    /* 30366F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 303670: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 303671: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
