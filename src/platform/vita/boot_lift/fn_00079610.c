/* 0x00079610 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00079650(void);
extern void fn_00079880(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00079610(uint32_t ecx)
{
    XB_COV(1976);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_79610: ;
    /* 79610: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79611: mov ebp, esp */
    ebp = esp;
    /* 79613: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 79616: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79617: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7961E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7961F: jne 0x79641 */
    if (CC_NE(fl)) goto L_79641;
    /* 79621: mov eax, dword ptr [ecx + 0x6c4] */
    eax = U32((ecx + 0x6C4u), 0);
    /* 79627: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7962A: je 0x7963a */
    if (CC_E(fl)) goto L_7963A;
    /* 7962C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7962D: jne 0x79641 */
    if (CC_NE(fl)) goto L_79641;
    /* 7962F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79630: call 0x79880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00079880)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 79635: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 79636: mov esp, ebp */
    esp = ebp;
    /* 79638: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 79639: ret  */
    goto Lret;
L_7963A: ;
    /* 7963A: mov edi, ecx */
    edi = ecx;
    /* 7963C: call 0x79650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00079650)(edi);
L_79641: ;
    /* 79641: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 79642: mov esp, ebp */
    esp = ebp;
    /* 79644: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 79645: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
