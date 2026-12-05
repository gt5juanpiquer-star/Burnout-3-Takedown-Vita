/* 0x00336DBA — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244B00(void);
extern void fn_003369FB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00336DBA(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7989);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_336DBA: ;
    /* 336DBA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336DBB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336DBC: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 336DC0: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 336DC3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 336DC4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336DC5: mov edi, dword ptr [esi + 0x24] */
    edi = U32((esi + 0x24u), 0);
    /* 336DC8: mov ecx, eax */
    ecx = eax;
    /* 336DCA: mov ebx, edx */
    ebx = edx;
    /* 336DCC: mov eax, edi */
    eax = edi;
    /* 336DCE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 336DCF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 336DD1: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336DD3: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 336DD5: sbb edx, ebx */
    edx = lf_sbb(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 336DD7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336DD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336DD9: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 336DDE: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 336DE1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 336DE3: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336DE5: adc edx, ebx */
    edx = lf_adc(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 336DE7: add eax, dword ptr [esp + 0x14] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336DEB: adc edx, ebx */
    edx = lf_adc(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 336DED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336DEF: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 336DF1: je 0x336dfa */
    if (CC_E(fl)) goto L_336DFA;
    /* 336DF3: push 0xfffffc14 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC14u;
    /* 336DF8: jmp 0x336e18 */
    goto L_336E18;
L_336DFA: ;
    /* 336DFA: sub edi, dword ptr [esi + 0x10] */
    edi = lf_sub(&fl, edi, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336DFD: lea eax, [ecx + edi*8] */
    eax = (ecx + edi * 8);
    /* 336E00: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 336E03: add eax, dword ptr [esp + 0x14] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336E07: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 336E0A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 336E0C: ja 0x336e13 */
    if (CC_A(fl)) goto L_336E13;
    /* 336E0E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336E10: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 336E11: jmp 0x336e20 */
    goto L_336E20;
L_336E13: ;
    /* 336E13: push 0xfffffc16 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC16u;
L_336E18: ;
    /* 336E18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E19: call 0x3369fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369FB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 336E1E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_336E20: ;
    /* 336E20: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 336E21: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 336E22: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 336E23: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
