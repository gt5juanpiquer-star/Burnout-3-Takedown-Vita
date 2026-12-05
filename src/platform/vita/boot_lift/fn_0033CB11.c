/* 0x0033CB11 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C393(void);
extern void fn_0033C991(void);
extern void fn_0033CA17(void);
extern void fn_00341F38(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033CB11(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(8148);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 48;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_33CB11: ;
    /* 33CB11: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB12: mov ebp, esp */
    ebp = esp;
    /* 33CB14: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB15: mov esi, ecx */
    esi = ecx;
    /* 33CB17: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 33CB1A: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 33CB1F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CB21: je 0x33cb7d */
    if (CC_E(fl)) goto L_33CB7D;
    /* 33CB23: lea ecx, [ebp + 0x10] */
    ecx = (ebp + 0x10u);
    /* 33CB26: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 33CB2B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CB2D: je 0x33cb7d */
    if (CC_E(fl)) goto L_33CB7D;
    /* 33CB2F: mov eax, dword ptr [esi + 0x26c] */
    eax = U32((esi + 0x26Cu), 0);
    /* 33CB35: mov ecx, dword ptr [esi + 0x268] */
    ecx = U32((esi + 0x268u), 0);
    /* 33CB3B: mov edx, eax */
    edx = eax;
    /* 33CB3D: and eax, dword ptr [ebp + 0x10] */
    eax = lf_logic(&fl, eax & U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33CB40: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CB42: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CB44: jne 0x33cb7d */
    if (CC_NE(fl)) goto L_33CB7D;
    /* 33CB46: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB49: mov ecx, esi */
    ecx = esi;
    /* 33CB4B: call 0x33c991 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C991)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33CB50: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CB52: je 0x33cb7d */
    if (CC_E(fl)) goto L_33CB7D;
    /* 33CB54: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 33CB57: cmp ecx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33CB5A: je 0x33cb66 */
    if (CC_E(fl)) goto L_33CB66;
    /* 33CB5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB5D: mov ecx, esi */
    ecx = esi;
    /* 33CB5F: call 0x33c393 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C393)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33CB64: jmp 0x33cb7d */
    goto L_33CB7D;
L_33CB66: ;
    /* 33CB66: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33CB68: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33CB6A: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB6D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB6E: mov eax, esp */
    eax = esp;
    /* 33CB70: or dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 33CB73: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB76: mov ecx, esi */
    ecx = esi;
    /* 33CB78: call 0x33ca17 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0033CA17)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 20;
L_33CB7D: ;
    /* 33CB7D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33CB7E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33CB7F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
