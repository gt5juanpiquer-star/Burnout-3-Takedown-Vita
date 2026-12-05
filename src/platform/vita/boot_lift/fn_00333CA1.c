/* 0x00333CA1 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0031C059(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00333CA1(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7969);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_333CA1: ;
    /* 333CA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333CA2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 333CA4: call 0x31c059 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C059)(ecx);
    /* 333CA9: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 333CAB: jne 0x333cb4 */
    if (CC_NE(fl)) goto L_333CB4;
    /* 333CAD: mov esi, 0x80150002 */
    esi = 0x80150002u;
    /* 333CB2: jmp 0x333cd8 */
    goto L_333CD8;
L_333CB4: ;
    /* 333CB4: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 333CB8: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 333CBB: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 333CBD: cmp dword ptr [eax], esi */
    (void)lf_sub(&fl, U32((eax), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 333CBF: jne 0x333ccd */
    if (CC_NE(fl)) goto L_333CCD;
    /* 333CC1: cmp dword ptr [eax + 4], esi */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 333CC4: jne 0x333ccd */
    if (CC_NE(fl)) goto L_333CCD;
    /* 333CC6: mov esi, 0x80150003 */
    esi = 0x80150003u;
    /* 333CCB: jmp 0x333cd8 */
    goto L_333CD8;
L_333CCD: ;
    /* 333CCD: test byte ptr [eax + 8], 3 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 333CD1: je 0x333cd8 */
    if (CC_E(fl)) goto L_333CD8;
    /* 333CD3: mov esi, 0x80150004 */
    esi = 0x80150004u;
L_333CD8: ;
    /* 333CD8: mov eax, esi */
    eax = esi;
    /* 333CDA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 333CDB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
