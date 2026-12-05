/* 0x0004EF50 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017AA60(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0004EF50(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1617);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_4EF50: ;
    /* 4EF50: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4EF52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EF53: mov esi, ecx */
    esi = ecx;
    /* 4EF55: je 0x4ef79 */
    if (CC_E(fl)) goto L_4EF79;
    /* 4EF57: mov ecx, 0x388a3c */
    ecx = 0x388A3Cu;
    /* 4EF5C: mov eax, esi */
    eax = esi;
    /* 4EF5E: mov word ptr [esi], 0x2b */
    U16((esi), 0) = (uint16_t)(0x2Bu);
    /* 4EF63: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
L_4EF65: ;
    /* 4EF65: mov dx, word ptr [ecx + eax + 2] */
    SET_LO16(edx, U16((ecx + eax + 0x2u), 0));
    /* 4EF6A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EF6D: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 4EF70: cmp word ptr [ecx + eax], 0 */
    (void)lf_sub(&fl, U16((ecx + eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 4EF75: jne 0x4ef65 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4EF65; }
    /* 4EF77: mov esi, eax */
    esi = eax;
L_4EF79: ;
    /* 4EF79: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 4EF7D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4EF7E: call 0x17aa60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017AA60)(eax, P_U32(esp, 0));
    /* 4EF83: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EF86: cmp word ptr [esi], 0 */
    (void)lf_sub(&fl, U16((esi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 4EF8A: mov eax, esi */
    eax = esi;
    /* 4EF8C: mov ecx, 0x388a38 */
    ecx = 0x388A38u;
    /* 4EF91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4EF92: je 0x4ef9d */
    if (CC_E(fl)) goto L_4EF9D;
L_4EF94: ;
    /* 4EF94: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EF97: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 4EF9B: jne 0x4ef94 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4EF94; }
L_4EF9D: ;
    /* 4EF9D: mov word ptr [eax], 0x20 */
    U16((eax), 0) = (uint16_t)(0x20u);
L_4EFA2: ;
    /* 4EFA2: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 4EFA6: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EFA9: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 4EFAC: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 4EFAF: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 4EFB3: jne 0x4efa2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4EFA2; }
    /* 4EFB5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
