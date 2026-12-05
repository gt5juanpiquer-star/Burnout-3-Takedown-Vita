/* 0x001F1370 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1F10(void);
extern void fn_001EE100(void);
extern void fn_001F0B60(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001F1370(uint32_t esi)
{
    XB_COV(4844);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1F1370: ;
    /* 1F1370: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 1F1373: inc word ptr [esi + 0xe] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0xEu), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0xEu), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1F1377: or word ptr [esi + 0xc], 0xfff */
    U16((esi + 0xCu), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0xCu), 0) | 0xFFFu, 0xFFFFu, 0x8000u));
    /* 1F137D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F137F: je 0x1f1391 */
    if (CC_E(fl)) goto L_1F1391;
    /* 1F1381: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1382: call 0x1ee100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EE100)(P_U32(esp, 0));
    /* 1F1387: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F138A: mov dword ptr [esi + 0x54], 0 */
    U32((esi + 0x54u), 0) = (uint32_t)(0x0u);
L_1F1391: ;
    /* 1F1391: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1392: push 0x3c123c */
    esp -= 4;
    P_U32(esp, 0) = 0x3C123Cu;
    /* 1F1397: call 0x1e1f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1F10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F139C: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 1F139F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F13A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F13A4: je 0x1f13b7 */
    if (CC_E(fl)) goto L_1F13B7;
    /* 1F13A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F13A7: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1F13AD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F13B0: mov dword ptr [esi + 0x5c], 0 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x0u);
L_1F13B7: ;
    /* 1F13B7: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 1F13BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F13BB: call 0x1f0b60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F0B60)(P_U32(esp, 0));
    /* 1F13C0: dec word ptr [esi + 0xe] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0xEu), 0) = (uint16_t)(lf_dec(&fl, U16((esi + 0xEu), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1F13C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F13C5: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1F13CB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F13CE: mov eax, 1 */
    eax = 0x1u;
    /* 1F13D3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
