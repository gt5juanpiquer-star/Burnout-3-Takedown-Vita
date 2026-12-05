/* 0x002FBE29 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FBD22(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FBE29(uint32_t ecx)
{
    XB_COV(7306);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2FBE29: ;
    /* 2FBE29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBE2A: mov esi, ecx */
    esi = ecx;
    /* 2FBE2C: mov dword ptr [esi], 0x36c5f8 */
    U32((esi), 0) = (uint32_t)(0x36C5F8u);
    /* 2FBE32: call 0x2fbd22 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FBD22)(ecx);
    /* 2FBE37: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBE3A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBE3C: je 0x2fbe48 */
    if (CC_E(fl)) goto L_2FBE48;
    /* 2FBE3E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FBE40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBE41: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FBE44: and dword ptr [esi + 0x70], 0 */
    U32((esi + 0x70u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FBE48: ;
    /* 2FBE48: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FBE4B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBE4D: je 0x2fbe59 */
    if (CC_E(fl)) goto L_2FBE59;
    /* 2FBE4F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FBE51: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBE52: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FBE55: and dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FBE59: ;
    /* 2FBE59: mov dword ptr [esi], 0x36c51c */
    U32((esi), 0) = (uint32_t)(0x36C51Cu);
    /* 2FBE5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FBE60: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
