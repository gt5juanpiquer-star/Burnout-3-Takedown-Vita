/* 0x00226830 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00225900(void);
extern void fn_00225930(void);
extern void fn_00225990(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00226830(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6030);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_226830: ;
    /* 226830: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 226834: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 226836: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 226839: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22683A: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 22683E: add esi, -8 */
    esi = lf_add(&fl, esi, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 226841: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 226843: je 0x22687f */
    if (CC_E(fl)) goto L_22687F;
    /* 226845: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226847: jge 0x226851 */
    if (CC_GE(fl)) goto L_226851;
    /* 226849: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22684C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22684D: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 226850: ret  */
    goto Lret;
L_226851: ;
    /* 226851: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 226855: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226856: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226857: call 0x225900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225900)(P_U32(esp, 0));
    /* 22685C: mov edi, dword ptr [esp + 0x68] */
    edi = P_U32((esp + 0x68u), 0);
    /* 226860: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226861: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 226865: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226866: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226867: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22686C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 22686E: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 226870: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 226874: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226875: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226876: call 0x225990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22687B: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22687E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_22687F: ;
    /* 22687F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226881: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226882: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 226885: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
