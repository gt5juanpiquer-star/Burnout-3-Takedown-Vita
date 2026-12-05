/* 0x002CC614 — elevado automáticamente de 153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1387(void);
extern void fn_001D1CEB(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002CC614(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6987);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2CC614: ;
    /* 2CC614: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC615: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 2CC619: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC61B: je 0x2cc6a6 */
    if (CC_E(fl)) goto L_2CC6A6;
    /* 2CC621: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2CC625: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 2CC629: mov dword ptr [eax + 0x94], ecx */
    U32((eax + 0x94u), 0) = (uint32_t)(ecx);
    /* 2CC62F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2CC633: mov edx, ecx */
    edx = ecx;
    /* 2CC635: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC638: cmp esi, dword ptr [eax + 0x80] */
    (void)lf_sub(&fl, esi, U32((eax + 0x80u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CC63E: mov dword ptr [eax + 0x98], ecx */
    U32((eax + 0x98u), 0) = (uint32_t)(ecx);
    /* 2CC644: jbe 0x2cc64d */
    if (CC_BE(fl)) goto L_2CC64D;
    /* 2CC646: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2CC64B: jmp 0x2cc6a9 */
    goto L_2CC6A9;
L_2CC64D: ;
    /* 2CC64D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC64E: lea ecx, [eax + 0x88] */
    ecx = (eax + 0x88u);
    /* 2CC654: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 2CC656: and dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CC659: lea ecx, [eax + 0x8c] */
    ecx = (eax + 0x8Cu);
    /* 2CC65F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC660: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2CC662: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC663: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC664: push dword ptr [eax + 0x7c] */
    { uint32_t lf_v = U32((eax + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC667: lea edx, [eax + 0x84] */
    edx = (eax + 0x84u);
    /* 2CC66D: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 2CC66F: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 2CC674: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC676: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CC677: jne 0x2cc6a6 */
    if (CC_NE(fl)) goto L_2CC6A6;
    /* 2CC679: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 2CC67E: cmp eax, 0x3e5 */
    (void)lf_sub(&fl, eax, 0x3E5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC683: je 0x2cc6a6 */
    if (CC_E(fl)) goto L_2CC6A6;
    /* 2CC685: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 2CC68A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC68C: jg 0x2cc695 */
    if (CC_G(fl)) goto L_2CC695;
    /* 2CC68E: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 2CC693: jmp 0x2cc6a9 */
    goto L_2CC6A9;
L_2CC695: ;
    /* 2CC695: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 2CC69A: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC69F: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC6A4: jmp 0x2cc6a9 */
    goto L_2CC6A9;
L_2CC6A6: ;
    /* 2CC6A6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC6A8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CC6A9: ;
    /* 2CC6A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CC6AA: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
