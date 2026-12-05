/* 0x003457E9 — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D211F(void);
extern void fn_00246100(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003457E9(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8314);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_3457E9: ;
    /* 3457E9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3457EA: mov ebp, esp */
    ebp = esp;
    /* 3457EC: sub esp, 0x100 */
    esp = lf_sub(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 3457F2: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3457F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3457F7: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 3457FA: je 0x345860 */
    if (CC_E(fl)) goto L_345860;
    /* 3457FC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3457FE: je 0x345860 */
    if (CC_E(fl)) goto L_345860;
    /* 345800: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345801: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345802: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 345804: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 34580A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34580B: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34580E: mov edi, 0xfde9 */
    edi = 0xFDE9u;
    /* 345813: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345816: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 345818: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345819: call 0x1d211f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D211F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 34581E: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 345820: mov esi, eax */
    esi = eax;
    /* 345822: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 345825: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345826: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345827: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34582A: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34582C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34582E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34582F: call 0x1d211f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D211F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 345834: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 345836: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345838: jne 0x34585a */
    if (CC_NE(fl)) goto L_34585A;
    /* 34583A: cmp esi, 0x40 */
    (void)lf_sub(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 34583D: ja 0x34585a */
    if (CC_A(fl)) goto L_34585A;
    /* 34583F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345840: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 345843: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345844: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 34584A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34584B: call 0x246100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00246100)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 345850: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 345853: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345855: jne 0x34585a */
    if (CC_NE(fl)) goto L_34585A;
    /* 345857: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345858: jmp 0x34585c */
    goto L_34585C;
L_34585A: ;
    /* 34585A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34585C: ;
    /* 34585C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34585D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34585E: jmp 0x345868 */
    goto L_345868;
L_345860: ;
    /* 345860: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345862: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 345865: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_345868: ;
    /* 345868: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 345869: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34586A: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
