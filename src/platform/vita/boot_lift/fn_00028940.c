/* 0x00028940 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00029D10(void);
extern void fn_000FE920(void);
extern void fn_001006F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00028940(uint32_t ecx)
{
    XB_COV(1384);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_28940: ;
    /* 28940: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28941: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28942: mov ebx, ecx */
    ebx = ecx;
    /* 28944: call 0x29d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00029D10)(ecx);
    /* 28949: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2894E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 28950: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28952: jle 0x28970 */
    if (CC_LE(fl)) goto L_28970;
    /* 28954: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_28955: ;
    /* 28955: mov esi, dword ptr [edi*4 + 0x572d38] */
    esi = U32((edi * 4 + 0x572D38u), 0);
    /* 2895C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2895E: je 0x28965 */
    if (CC_E(fl)) goto L_28965;
    /* 28960: call 0x1006f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001006F0)(esi);
L_28965: ;
    /* 28965: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2896A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2896B: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2896D: jl 0x28955 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_28955; }
    /* 2896F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_28970: ;
    /* 28970: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* 28975: call 0xfe920 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FE920)(edi);
    /* 2897A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2897B: mov dword ptr [ebx + 0x60], 6 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x6u);
    /* 28982: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28983: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
