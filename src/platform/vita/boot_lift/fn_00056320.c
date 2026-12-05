/* 0x00056320 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — -> FUN_00056120 (3-phase animation, per frame) || accumulator at `[el+0x150]`; `FUN_00056120` walks them. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000563A0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00056320(uint32_t eax, float xmm0)
{
    XB_COV(1654);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_56320: ;
    /* 56320: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56321: mov esi, eax */
    esi = eax;
    /* 56323: mov eax, dword ptr [esi + 0x14c] */
    eax = U32((esi + 0x14Cu), 0);
    /* 56329: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5632C: je 0x56398 */
    if (CC_E(fl)) goto L_56398;
    /* 5632E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 56331: addss xmm0, dword ptr [esi + 0x150] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x150u), 0);
    /* 56339: movss dword ptr [esi + 0x150], xmm0 */
    U32((esi + 0x150u), 0) = xm0.u[0];
    /* 56341: je 0x5634b */
    if (CC_E(fl)) goto L_5634B;
    /* 56343: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 56344: je 0x56363 */
    if (CC_E(fl)) goto L_56363;
    /* 56346: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 56347: je 0x5637b */
    if (CC_E(fl)) goto L_5637B;
    /* 56349: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5634A: ret  */
    goto Lret;
L_5634B: ;
    /* 5634B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5634C: call dword ptr [esi + 0x158] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + 0x158u), 0))(P_U32(esp, 0));
    /* 56352: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 56355: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 56357: jne 0x56398 */
    if (CC_NE(fl)) goto L_56398;
    /* 56359: mov dword ptr [esi + 0x14c], 1 */
    U32((esi + 0x14Cu), 0) = (uint32_t)(0x1u);
L_56363: ;
    /* 56363: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56364: call dword ptr [esi + 0x15c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + 0x15Cu), 0))(P_U32(esp, 0));
    /* 5636A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5636D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5636F: jne 0x56398 */
    if (CC_NE(fl)) goto L_56398;
    /* 56371: mov dword ptr [esi + 0x14c], 2 */
    U32((esi + 0x14Cu), 0) = (uint32_t)(0x2u);
L_5637B: ;
    /* 5637B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5637C: call dword ptr [esi + 0x160] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + 0x160u), 0))(P_U32(esp, 0));
    /* 56382: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 56385: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 56387: jne 0x56398 */
    if (CC_NE(fl)) goto L_56398;
    /* 56389: mov dword ptr [esi + 0x14c], 3 */
    U32((esi + 0x14Cu), 0) = (uint32_t)(0x3u);
    /* 56393: call 0x563a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000563A0)(esi);
L_56398: ;
    /* 56398: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56399: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
