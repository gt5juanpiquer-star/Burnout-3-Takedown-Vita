/* 0x002FE097 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FE097(uint32_t a_s0)
{
    XB_COV(7371);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FE097: ;
    /* 2FE097: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE098: mov ebp, esp */
    ebp = esp;
    /* 2FE09A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE09B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE09C: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FE0A0: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE0A3: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FE0A8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FE0AB: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE0AE: mov ecx, dword ptr [0xfe801100] */
    ecx = U32(0xFE801100u, 0);
    /* 2FE0B4: je 0x2fe0d7 */
    if (CC_E(fl)) goto L_2FE0D7;
    /* 2FE0B6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE0B7: je 0x2fe0cf */
    if (CC_E(fl)) goto L_2FE0CF;
    /* 2FE0B9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE0BA: je 0x2fe0c7 */
    if (CC_E(fl)) goto L_2FE0C7;
    /* 2FE0BC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE0BD: jne 0x2fe0e0 */
    if (CC_NE(fl)) goto L_2FE0E0;
    /* 2FE0BF: and ecx, 0xffffeff8 */
    ecx = lf_logic(&fl, ecx & 0xFFFFEFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE0C5: jmp 0x2fe0e0 */
    goto L_2FE0E0;
L_2FE0C7: ;
    /* 2FE0C7: or ecx, 0x1007 */
    ecx = lf_logic(&fl, ecx | 0x1007u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE0CD: jmp 0x2fe0e0 */
    goto L_2FE0E0;
L_2FE0CF: ;
    /* 2FE0CF: and ecx, 0xffffff1f */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE0D5: jmp 0x2fe0e0 */
    goto L_2FE0E0;
L_2FE0D7: ;
    /* 2FE0D7: and ecx, 0xffffff9f */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF9Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE0DA: or ecx, 0x80 */
    ecx = lf_logic(&fl, ecx | 0x80u, 0xFFFFFFFFu, 0x80000000u);
L_2FE0E0: ;
    /* 2FE0E0: mov dword ptr [0xfe801100], ecx */
    U32(0xFE801100u, 0) = (uint32_t)(ecx);
    /* 2FE0E6: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE0E9: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FE0EE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FE0EF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
