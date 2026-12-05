/* 0x001F15B0 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1F10(void);
extern void fn_001E3150(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001F15B0(uint32_t a_s0)
{
    XB_COV(4851);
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
L_1F15B0: ;
    /* 1F15B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F15B1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F15B5: mov ax, word ptr [esi + 0x18] */
    SET_LO16(eax, U16((esi + 0x18u), 0));
    /* 1F15B9: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* 1F15BD: jne 0x1f15ff */
    if (CC_NE(fl)) goto L_1F15FF;
    /* 1F15BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F15C0: push 0x3c1254 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C1254u;
    /* 1F15C5: call 0x1e1f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1F10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F15CA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F15CC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F15CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F15D1: je 0x1f15dc */
    if (CC_E(fl)) goto L_1F15DC;
    /* 1F15D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F15D4: call 0x1e3150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E3150)(P_U32(esp, 0));
    /* 1F15D9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F15DC: ;
    /* 1F15DC: mov eax, dword ptr [0x41b740] */
    eax = U32(0x0041B740u, 0);
    /* 1F15E1: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 1F15E7: mov ecx, dword ptr [eax + 0x759660] */
    ecx = U32((eax + 0x759660u), 0);
    /* 1F15ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F15EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F15EF: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F15F5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F15F8: mov eax, 1 */
    eax = 0x1u;
    /* 1F15FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F15FE: ret  */
    goto Lret;
L_1F15FF: ;
    /* 1F15FF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1600: mov word ptr [esi + 0x18], ax */
    U16((esi + 0x18u), 0) = (uint16_t)(LO16(eax));
    /* 1F1604: mov eax, 1 */
    eax = 0x1u;
    /* 1F1609: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F160A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
