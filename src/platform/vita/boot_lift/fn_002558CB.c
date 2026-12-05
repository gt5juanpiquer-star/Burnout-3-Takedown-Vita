/* 0x002558CB — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002540AA(void);
extern void fn_002556BB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002558CB(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6877);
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2558CB: ;
    /* 2558CB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2558CC: mov ebp, esp */
    ebp = esp;
    /* 2558CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2558CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2558D0: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2558D3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2558D5: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2558D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2558D8: je 0x25593f */
    if (CC_E(fl)) goto L_25593F;
    /* 2558DA: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2558DD: je 0x25593f */
    if (CC_E(fl)) goto L_25593F;
    /* 2558DF: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2558E2: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2558E4: je 0x25593f */
    if (CC_E(fl)) goto L_25593F;
    /* 2558E6: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 2558E8: cmp dword ptr [esi + 0x26c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x26Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2558EE: jne 0x25591c */
    if (CC_NE(fl)) goto L_25591C;
    /* 2558F0: cmp dword ptr [esi + 0x268], 1 */
    (void)lf_sub(&fl, U32((esi + 0x268u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2558F7: jne 0x255916 */
    if (CC_NE(fl)) goto L_255916;
    /* 2558F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2558FA: mov dword ptr [esi + 0x98], ebx */
    U32((esi + 0x98u), 0) = (uint32_t)(ebx);
    /* 255900: call 0x2556bb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002556BB)(P_U32(esp, 0));
    /* 255905: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255907: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255908: jne 0x25593f */
    if (CC_NE(fl)) goto L_25593F;
    /* 25590A: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 255910: sub dword ptr [esi + 0x94], eax */
    U32((esi + 0x94u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x94u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_255916: ;
    /* 255916: cmp dword ptr [esi + 0x26c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x26Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
L_25591C: ;
    /* 25591C: jbe 0x25593b */
    if (CC_BE(fl)) goto L_25593B;
    /* 25591E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25591F: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255922: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255925: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255926: call 0x2540aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002540AA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 25592B: mov ecx, 0x80004005 */
    ecx = 0x80004005u;
    /* 255930: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 255933: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255935: jne 0x25593b */
    if (CC_NE(fl)) goto L_25593B;
    /* 255937: mov eax, ecx */
    eax = ecx;
    /* 255939: jmp 0x255944 */
    goto L_255944;
L_25593B: ;
    /* 25593B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25593D: jmp 0x255944 */
    goto L_255944;
L_25593F: ;
    /* 25593F: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_255944: ;
    /* 255944: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 255945: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 255946: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 255947: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 255948: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
