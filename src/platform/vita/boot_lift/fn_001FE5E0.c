/* 0x001FE5E0 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001FE5E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5217);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FE5E0: ;
    /* 1FE5E0: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1FE5E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FE5E5: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FE5E9: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1FE5EC: mov eax, ecx */
    eax = ecx;
    /* 1FE5EE: cmp edx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, edx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FE5F1: je 0x1fe5ff */
    if (CC_E(fl)) goto L_1FE5FF;
L_1FE5F3: ;
    /* 1FE5F3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE5F5: je 0x1fe62a */
    if (CC_E(fl)) goto L_1FE62A;
    /* 1FE5F7: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1FE5FA: cmp edx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, edx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FE5FD: jne 0x1fe5f3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FE5F3; }
L_1FE5FF: ;
    /* 1FE5FF: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE601: je 0x1fe60e */
    if (CC_E(fl)) goto L_1FE60E;
L_1FE603: ;
    /* 1FE603: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE605: je 0x1fe60e */
    if (CC_E(fl)) goto L_1FE60E;
    /* 1FE607: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 1FE60A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE60C: jne 0x1fe603 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FE603; }
L_1FE60E: ;
    /* 1FE60E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1FE610: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1FE613: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1FE616: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1FE619: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1FE61B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FE61C: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1FE61E: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FE623: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE626: mov eax, esi */
    eax = esi;
    /* 1FE628: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FE629: ret  */
    goto Lret;
L_1FE62A: ;
    /* 1FE62A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE62C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FE62D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
