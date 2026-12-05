/* 0x0024E351 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0024DE82(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024E351(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6650);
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_24E351: ;
    /* 24E351: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E355: call 0x24de82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024DE82)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E35A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E35C: jne 0x24e365 */
    if (CC_NE(fl)) goto L_24E365;
    /* 24E35E: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 24E363: jmp 0x24e393 */
    goto L_24E393;
L_24E365: ;
    /* 24E365: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 24E369: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E36B: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 24E36E: je 0x24e377 */
    if (CC_E(fl)) goto L_24E377;
    /* 24E370: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E371: mov esi, dword ptr [eax + 0x1c] */
    esi = U32((eax + 0x1Cu), 0);
    /* 24E374: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 24E376: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_24E377: ;
    /* 24E377: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 24E37B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E37D: je 0x24e384 */
    if (CC_E(fl)) goto L_24E384;
    /* 24E37F: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 24E382: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
L_24E384: ;
    /* 24E384: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 24E388: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E38A: je 0x24e391 */
    if (CC_E(fl)) goto L_24E391;
    /* 24E38C: mov ecx, dword ptr [ecx + 0x34] */
    ecx = U32((ecx + 0x34u), 0);
    /* 24E38F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_24E391: ;
    /* 24E391: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24E393: ;
    /* 24E393: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
