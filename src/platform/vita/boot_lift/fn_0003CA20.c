/* 0x0003CA20 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 1c. **`FUN_0003C810`** saves the current render target and re-points it at */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0034CC00(void);
extern void fn_0034CF90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0003CA20(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1534);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_3CA20: ;
    /* 3CA20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3CA21: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3CA27: mov ecx, dword ptr [esi + 0x1a04] */
    ecx = U32((esi + 0x1A04u), 0);
    /* 3CA2D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA2F: je 0x3ca55 */
    if (CC_E(fl)) goto L_3CA55;
    /* 3CA31: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3CA33: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA38: jne 0x3ca53 */
    if (CC_NE(fl)) goto L_3CA53;
    /* 3CA3A: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA3F: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA44: jne 0x3ca53 */
    if (CC_NE(fl)) goto L_3CA53;
    /* 3CA46: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 3CA49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA4B: je 0x3ca53 */
    if (CC_E(fl)) goto L_3CA53;
    /* 3CA4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3CA4E: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_3CA53: ;
    /* 3CA53: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_3CA55: ;
    /* 3CA55: mov dword ptr [edi + 0x860], ecx */
    U32((edi + 0x860u), 0) = (uint32_t)(ecx);
    /* 3CA5B: mov ecx, dword ptr [esi + 0x1a08] */
    ecx = U32((esi + 0x1A08u), 0);
    /* 3CA61: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA63: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3CA64: je 0x3ca8a */
    if (CC_E(fl)) goto L_3CA8A;
    /* 3CA66: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3CA68: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA6D: jne 0x3ca88 */
    if (CC_NE(fl)) goto L_3CA88;
    /* 3CA6F: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA74: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA79: jne 0x3ca88 */
    if (CC_NE(fl)) goto L_3CA88;
    /* 3CA7B: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 3CA7E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3CA80: je 0x3ca88 */
    if (CC_E(fl)) goto L_3CA88;
    /* 3CA82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3CA83: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_3CA88: ;
    /* 3CA88: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_3CA8A: ;
    /* 3CA8A: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 3CA8E: mov dword ptr [edi + 0x864], ecx */
    U32((edi + 0x864u), 0) = (uint32_t)(ecx);
    /* 3CA94: mov ecx, dword ptr [edi + eax*4 + 0x87c] */
    ecx = U32((edi + eax * 4 + 0x87Cu), 0);
    /* 3CA9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3CA9D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3CA9E: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3CAA3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
