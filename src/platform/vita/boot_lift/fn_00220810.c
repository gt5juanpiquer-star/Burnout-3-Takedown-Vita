/* 0x00220810 — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002260D0(void);
extern void fn_00226360(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00220810(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5922);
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_220810: ;
    /* 220810: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 220813: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220814: mov ebx, dword ptr [esp + 0x60] */
    ebx = P_U32((esp + 0x60u), 0);
    /* 220818: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22081B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22081C: mov eax, 0xfffffffd */
    eax = 0xFFFFFFFDu;
    /* 220821: ja 0x2208db */
    if (CC_A(fl)) goto L_2208DB;
    /* 220827: jmp dword ptr [ebx*4 + 0x2208e8] */
    switch (ebx) {
    case 0: goto L_220834;
    case 1: goto L_22082E;
    case 2: goto L_220843;
    case 3: goto L_2208DB;
    case 4: goto L_22082E;
    default: goto Lret;
    }
L_22082E: ;
    /* 22082E: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 220832: jmp 0x22084f */
    goto L_22084F;
L_220834: ;
    /* 220834: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 220838: mov eax, dword ptr [esi + 0xf8] */
    eax = U32((esi + 0xF8u), 0);
    /* 22083E: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220841: jmp 0x22085a */
    goto L_22085A;
L_220843: ;
    /* 220843: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 220847: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 220849: je 0x2208e0 */
    if (CC_E(fl)) goto L_2208E0;
L_22084F: ;
    /* 22084F: mov eax, dword ptr [esi + 0xf8] */
    eax = U32((esi + 0xF8u), 0);
    /* 220855: and eax, 0xfbbd73f7 */
    eax = lf_logic(&fl, eax & 0xFBBD73F7u, 0xFFFFFFFFu, 0x80000000u);
L_22085A: ;
    /* 22085A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22085B: push 0x3708cc */
    esp -= 4;
    P_U32(esp, 0) = 0x3708CCu;
    /* 220860: mov dword ptr [esi + 0xf8], eax */
    U32((esi + 0xF8u), 0) = (uint32_t)(eax);
    /* 220866: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 22086A: push 0x3708a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3708A8u;
    /* 22086F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220870: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 220875: mov eax, dword ptr [ebx*4 + 0x3c625c] */
    eax = U32((ebx * 4 + 0x3C625Cu), 0);
    /* 22087C: mov edi, dword ptr [esp + 0x6c] */
    edi = P_U32((esp + 0x6Cu), 0);
    /* 220880: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 220883: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 220886: jne 0x22089d */
    if (CC_NE(fl)) goto L_22089D;
    /* 220888: mov ecx, dword ptr [edi + 0xd64] */
    ecx = U32((edi + 0xD64u), 0);
    /* 22088E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22088F: push 0x21e940 */
    esp -= 4;
    P_U32(esp, 0) = 0x21E940u;
    /* 220894: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220895: call 0x226360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226360)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22089A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_22089D: ;
    /* 22089D: cmp dword ptr [ebx*4 + 0x3c625c], 0x56 */
    (void)lf_sub(&fl, U32((ebx * 4 + 0x3C625Cu), 0), 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 2208A5: jne 0x2208ba */
    if (CC_NE(fl)) goto L_2208BA;
    /* 2208A7: mov edx, dword ptr [edi + 0xd64] */
    edx = U32((edi + 0xD64u), 0);
    /* 2208AD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2208AF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2208B1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2208B2: call 0x226360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226360)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2208B7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2208BA: ;
    /* 2208BA: mov eax, dword ptr [ebx*4 + 0x3c625c] */
    eax = U32((ebx * 4 + 0x3C625Cu), 0);
    /* 2208C1: mov ecx, dword ptr [edi + 0xd64] */
    ecx = U32((edi + 0xD64u), 0);
    /* 2208C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2208C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2208C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2208CA: call 0x2260d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002260D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2208CF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2208D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2208D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2208D4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2208D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2208D7: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2208DA: ret  */
    goto Lret;
L_2208DB: ;
    /* 2208DB: mov eax, 0xfffffffd */
    eax = 0xFFFFFFFDu;
L_2208E0: ;
    /* 2208E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2208E1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2208E2: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2208E5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
