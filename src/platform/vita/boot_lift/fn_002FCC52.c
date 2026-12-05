/* 0x002FCC52 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FBE29(void);
extern void fn_002FC662(void);
extern void fn_002FCB59(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FCC52(uint32_t ecx)
{
    XB_COV(7336);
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
L_2FCC52: ;
    /* 2FCC52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCC53: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCC54: mov edi, ecx */
    edi = ecx;
    /* 2FCC56: mov dword ptr [edi], 0x36c620 */
    U32((edi), 0) = (uint32_t)(0x36C620u);
    /* 2FCC5C: call 0x2fcb59 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCB59)(ecx);
    /* 2FCC61: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_2FCC63: ;
    /* 2FCC63: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCC64: mov ecx, edi */
    ecx = edi;
    /* 2FCC66: call 0x2fc662 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC662)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FCC6B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCC6C: cmp esi, 6 */
    (void)lf_sub(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCC6F: jb 0x2fcc63 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FCC63; }
    /* 2FCC71: lea esi, [edi + 0x80] */
    esi = (edi + 0x80u);
    /* 2FCC77: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FCC79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCC7B: je 0x2fcc86 */
    if (CC_E(fl)) goto L_2FCC86;
    /* 2FCC7D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FCC7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCC80: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FCC83: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FCC86: ;
    /* 2FCC86: mov ecx, edi */
    ecx = edi;
    /* 2FCC88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FCC89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCC8A: jmp 0x2fbe29 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FBE29)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
