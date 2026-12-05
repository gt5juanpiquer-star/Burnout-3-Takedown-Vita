// @difftest args=ebx:u32,s0:ptr,s1:ptr ret=u32 virtuales=s0 campos=a1+0x18:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x003694E7 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_003694E7(uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8779);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_3694E7: ;
    /* 3694E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3694E8: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 3694EE: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 3694F2: mov bl, byte ptr [edx + 0xb] */
    SET_LO8(ebx, U8((edx + 0xBu), 0));
    /* 3694F5: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* 3694F8: je 0x369515 */
    if (CC_E(fl)) goto L_369515;
    /* 3694FA: mov ecx, dword ptr [edx + 0x18] */
    ecx = U32((edx + 0x18u), 0);
    /* 3694FD: cmp dword ptr [ecx + 0xc], 0 */
    (void)lf_sub(&fl, U32((ecx + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 369501: je 0x369515 */
    if (CC_E(fl)) goto L_369515;
    /* 369503: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 369507: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 369509: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 36950C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 36950D: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 369510: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 369511: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 369513: jmp 0x36951c */
    goto L_36951C;
L_369515: ;
    /* 369515: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 369519: and dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_36951C: ;
    /* 36951C: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 36951E: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 369524: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369526: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 369527: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
