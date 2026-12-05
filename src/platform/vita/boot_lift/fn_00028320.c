/* 0x00028320 — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00029D10(void);
extern void fn_000FE920(void);
extern void fn_001006F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00028320(uint32_t ecx)
{
    XB_COV(1372);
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
L_28320: ;
    /* 28320: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28321: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28322: mov ebx, ecx */
    ebx = ecx;
    /* 28324: call 0x29d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00029D10)(ecx);
    /* 28329: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2832E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 28330: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28332: jle 0x28350 */
    if (CC_LE(fl)) goto L_28350;
    /* 28334: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_28335: ;
    /* 28335: mov esi, dword ptr [edi*4 + 0x572d38] */
    esi = U32((edi * 4 + 0x572D38u), 0);
    /* 2833C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2833E: je 0x28345 */
    if (CC_E(fl)) goto L_28345;
    /* 28340: call 0x1006f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001006F0)(esi);
L_28345: ;
    /* 28345: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2834A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2834B: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2834D: jl 0x28335 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_28335; }
    /* 2834F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_28350: ;
    /* 28350: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* 28355: call 0xfe920 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FE920)(edi);
    /* 2835A: mov eax, dword ptr [ebx + 0x64] */
    eax = U32((ebx + 0x64u), 0);
    /* 2835D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2835E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2835F: mov dword ptr [ebx + 0x60], 6 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x6u);
    /* 28366: mov dword ptr [ebx + 0x64], eax */
    U32((ebx + 0x64u), 0) = (uint32_t)(eax);
    /* 28369: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2836A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
