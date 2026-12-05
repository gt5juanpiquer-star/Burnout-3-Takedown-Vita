/* 0x0004FBE0 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0004FC10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0004FBE0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1622);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4FBE0: ;
    /* 4FBE0: cmp dword ptr [ecx + 0x2c], -1 */
    (void)lf_sub(&fl, U32((ecx + 0x2Cu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 4FBE4: jne 0x4fbf9 */
    if (CC_NE(fl)) goto L_4FBF9;
    /* 4FBE6: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 4FBE9: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 4FBEF: movsx edx, byte ptr [eax + 0x73bf3c] */
    edx = SX8(U8((eax + 0x73BF3Cu), 0));
    /* 4FBF6: mov dword ptr [ecx + 0x2c], edx */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(edx);
L_4FBF9: ;
    /* 4FBF9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4FBFA: mov ebx, ecx */
    ebx = ecx;
    /* 4FBFC: call 0x4fc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0004FC10)(ebx);
    /* 4FC01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4FC02: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
