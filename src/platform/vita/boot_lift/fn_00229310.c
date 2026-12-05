/* 0x00229310 — elevado automáticamente de 268 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00229870(void);
extern void fn_0022A460(void);
extern void fn_0022A820(void);
extern void fn_0022CBE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00229310(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6091);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_229310: ;
    /* 229310: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229311: push 0x8005 */
    esp -= 4;
    P_U32(esp, 0) = 0x8005u;
    /* 229316: push 0x94 */
    esp -= 4;
    P_U32(esp, 0) = 0x94u;
    /* 22931B: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 229320: mov esi, eax */
    esi = eax;
    /* 229322: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 229326: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229329: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22932B: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 22932D: jne 0x229335 */
    if (CC_NE(fl)) goto L_229335;
    /* 22932F: mov ax, 1 */
    SET_LO16(eax, 0x1u);
    /* 229333: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229334: ret  */
    goto Lret;
L_229335: ;
    /* 229335: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 229339: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22933B: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 22933F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229340: mov dword ptr [esi + 0x50], ecx */
    U32((esi + 0x50u), 0) = (uint32_t)(ecx);
    /* 229343: mov edi, 1 */
    edi = 0x1u;
    /* 229348: je 0x229350 */
    if (CC_E(fl)) goto L_229350;
    /* 22934A: mov dword ptr [esi + 0x80], edi */
    U32((esi + 0x80u), 0) = (uint32_t)(edi);
L_229350: ;
    /* 229350: push 0x8002 */
    esp -= 4;
    P_U32(esp, 0) = 0x8002u;
    /* 229355: push 0x140 */
    esp -= 4;
    P_U32(esp, 0) = 0x140u;
    /* 22935A: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22935F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229362: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229364: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 229367: jne 0x22936f */
    if (CC_NE(fl)) goto L_22936F;
L_229369: ;
    /* 229369: mov ax, di */
    SET_LO16(eax, LO16(edi));
    /* 22936C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22936D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22936E: ret  */
    goto Lret;
L_22936F: ;
    /* 22936F: push 0x8003 */
    esp -= 4;
    P_U32(esp, 0) = 0x8003u;
    /* 229374: push 0x280 */
    esp -= 4;
    P_U32(esp, 0) = 0x280u;
    /* 229379: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22937E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229381: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229383: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 229386: je 0x229369 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_229369; }
    /* 229388: lea edx, [esi + 8] */
    edx = (esi + 0x8u);
    /* 22938B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22938C: call 0x22cbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0022CBE0)(P_U32(esp, 0));
    /* 229391: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229394: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 229397: jne 0x229369 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_229369; }
    /* 229399: mov eax, 0x3f800000 */
    eax = 0x3F800000u;
    /* 22939E: push 0x8004 */
    esp -= 4;
    P_U32(esp, 0) = 0x8004u;
    /* 2293A3: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 2293A8: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 2293AB: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 2293AE: mov dword ptr [esi + 0x60], edi */
    U32((esi + 0x60u), 0) = (uint32_t)(edi);
    /* 2293B1: mov dword ptr [esi + 0x64], 0x42a00000 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x42A00000u);
    /* 2293B8: mov dword ptr [esi + 0x84], edi */
    U32((esi + 0x84u), 0) = (uint32_t)(edi);
    /* 2293BE: mov dword ptr [esi + 0x88], edi */
    U32((esi + 0x88u), 0) = (uint32_t)(edi);
    /* 2293C4: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 2293C7: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2293CC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2293CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2293D1: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2293D4: je 0x229369 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_229369; }
    /* 2293D6: push 0x8004 */
    esp -= 4;
    P_U32(esp, 0) = 0x8004u;
    /* 2293DB: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 2293E0: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2293E5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2293E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2293EA: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 2293ED: je 0x229369 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_229369; }
    /* 2293F3: mov eax, 0x42c80000 */
    eax = 0x42C80000u;
    /* 2293F8: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 2293FB: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 2293FE: call 0x22a820 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0022A820)(edx);
    /* 229403: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229405: je 0x22940e */
    if (CC_E(fl)) goto L_22940E;
    /* 229407: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229408: mov ax, 0x1775 */
    SET_LO16(eax, 0x1775u);
    /* 22940C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22940D: ret  */
    goto Lret;
L_22940E: ;
    /* 22940E: call 0x22a460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0022A460)();
    /* 229413: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229415: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229417: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229418: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22941A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22941B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
