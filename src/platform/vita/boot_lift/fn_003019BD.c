// @difftest args=s0:ptr,s1:ptr ret=u32 calls=fn_003010A0:ecx,s0:pop virtuales=s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x003019BD — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_003010A0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_003019BD(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7445);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3019BD: ;
    /* 3019BD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3019BE: mov ebp, esp */
    ebp = esp;
    /* 3019C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3019C1: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3019C4: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 3019C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3019C8: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 3019CB: call 0x3010a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003010A0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3019D0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3019D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3019D5: je 0x3019e2 */
    if (CC_E(fl)) goto L_3019E2;
    /* 3019D7: movzx ecx, byte ptr [esi + 0x40] */
    ecx = U8((esi + 0x40u), 0);
    /* 3019DB: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3019DD: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3019E0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_3019E2: ;
    /* 3019E2: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3019E5: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3019EB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3019ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3019EE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3019EF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
