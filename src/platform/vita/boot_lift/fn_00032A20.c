/* 0x00032A20 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CC00(void);
extern void fn_0034CF90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00032A20(void)
{
    XB_COV(1500);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_32A20: ;
    /* 32A20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A21: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 32A27: mov ecx, dword ptr [esi + 0x1a04] */
    ecx = U32((esi + 0x1A04u), 0);
    /* 32A2D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A2F: je 0x32a55 */
    if (CC_E(fl)) goto L_32A55;
    /* 32A31: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 32A33: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32A38: jne 0x32a53 */
    if (CC_NE(fl)) goto L_32A53;
    /* 32A3A: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A3F: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A44: jne 0x32a53 */
    if (CC_NE(fl)) goto L_32A53;
    /* 32A46: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 32A49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A4B: je 0x32a53 */
    if (CC_E(fl)) goto L_32A53;
    /* 32A4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A4E: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_32A53: ;
    /* 32A53: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_32A55: ;
    /* 32A55: mov dword ptr [0x4a20c8], ecx */
    U32(0x004A20C8u, 0) = (uint32_t)(ecx);
    /* 32A5B: mov ecx, dword ptr [esi + 0x1a08] */
    ecx = U32((esi + 0x1A08u), 0);
    /* 32A61: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A63: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A64: jne 0x32a79 */
    if (CC_NE(fl)) goto L_32A79;
    /* 32A66: mov eax, dword ptr [0x4a20c4] */
    eax = U32(0x004A20C4u, 0);
    /* 32A6B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A6D: mov dword ptr [0x4a20cc], ecx */
    U32(0x004A20CCu, 0) = (uint32_t)(ecx);
    /* 32A73: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32A78: ret  */
    goto Lret;
L_32A79: ;
    /* 32A79: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 32A7B: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32A80: jne 0x32a9b */
    if (CC_NE(fl)) goto L_32A9B;
    /* 32A82: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A87: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A8C: jne 0x32a9b */
    if (CC_NE(fl)) goto L_32A9B;
    /* 32A8E: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 32A91: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A93: je 0x32a9b */
    if (CC_E(fl)) goto L_32A9B;
    /* 32A95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A96: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_32A9B: ;
    /* 32A9B: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32A9D: mov eax, dword ptr [0x4a20c4] */
    eax = U32(0x004A20C4u, 0);
    /* 32AA2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32AA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AA5: mov dword ptr [0x4a20cc], ecx */
    U32(0x004A20CCu, 0) = (uint32_t)(ecx);
    /* 32AAB: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32AB0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
