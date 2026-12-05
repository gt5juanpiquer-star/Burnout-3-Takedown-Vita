/* 0x001E8F40 — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: rwIm3DDestroyPlatformTransformPipeline [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001E2370(void);
extern void fn_001E8A00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E8F40(uint32_t a_s0)
{
    XB_COV(4705);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E8F40: ;
    /* 1E8F40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8F41: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E8F43: call 0x1e2370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E2370)(P_U32(esp, 0));
    /* 1E8F48: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1E8F4C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E8F4E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8F51: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8F53: je 0x1e8f64 */
    if (CC_E(fl)) goto L_1E8F64;
    /* 1E8F55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8F56: call 0x1e8a00 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001E8A00)(edx, P_U32(esp, 0));
    /* 1E8F5B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8F5E: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_1E8F64: ;
    /* 1E8F64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E8F65: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
