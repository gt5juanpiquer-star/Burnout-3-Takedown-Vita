/* 0x00321CEA — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00321CEA(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7703);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_321CEA: ;
    /* 321CEA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321CEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321CEC: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 321CF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321CF1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 321CF3: cmp word ptr [esi + 0xc], di */
    (void)lf_sub(&fl, U16((esi + 0xCu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 321CF7: jbe 0x321d18 */
    if (CC_BE(fl)) goto L_321D18;
    /* 321CF9: lea ebx, [esi + 0x3c] */
    ebx = (esi + 0x3Cu);
L_321CFC: ;
    /* 321CFC: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D00: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D01: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 321D06: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321D08: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 321D09: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 321D0A: je 0x321d20 */
    if (CC_E(fl)) goto L_321D20;
    /* 321D0C: movzx eax, word ptr [esi + 0xc] */
    eax = U16((esi + 0xCu), 0);
    /* 321D10: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321D11: add ebx, 0x74 */
    ebx = lf_add(&fl, ebx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 321D14: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321D16: jb 0x321cfc */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321CFC; }
L_321D18: ;
    /* 321D18: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_321D1A: ;
    /* 321D1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 321D1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321D1C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 321D1D: ret 8 */
    goto Lret;
L_321D20: ;
    /* 321D20: imul edi, edi, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 321D23: lea eax, [edi + esi + 0x30] */
    eax = (edi + esi + 0x30u);
    /* 321D27: jmp 0x321d1a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_321D1A; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
