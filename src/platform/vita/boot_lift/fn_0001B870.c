/* 0x0001B870 — elevado automáticamente de 179 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158980(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001B870(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1215);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1B870: ;
    /* 1B870: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B873: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 1B876: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B878: mov eax, ecx */
    eax = ecx;
    /* 1B87A: mov dword ptr [esi + 0x44], ecx */
    U32((esi + 0x44u), 0) = (uint32_t)(ecx);
    /* 1B87D: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1B881: mov dword ptr [esp], 0 */
    U32((esp), 0) = (uint32_t)(0x0u);
    /* 1B888: movd mm0, dword ptr [esp] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esp), 0));
    /* 1B88C: movd mm1, dword ptr [esp] */
    mmx[1] = (uint64_t)(uint32_t)(U32((esp), 0));
    /* 1B890: pcmpgtd mm0, qword ptr [esp + 8] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32)));
    /* 1B895: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1B898: pandn mm0, qword ptr [esp + 8] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32));
    /* 1B89D: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1B8A0: movd dword ptr [esp + 4], mm0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1B8A5: emms  */
    /* 1B8A7: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1B8AB: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1B8AF: mov dword ptr [esp + 4], 0x773593ff */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x773593FFu);
    /* 1B8B7: movd mm0, dword ptr [esp + 8] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x8u), 0));
    /* 1B8BC: movd mm1, dword ptr [esp + 4] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x4u), 0));
    /* 1B8C1: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 1B8C4: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1B8C7: pandn mm0, qword ptr [esp + 8] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32));
    /* 1B8CC: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1B8CF: movd dword ptr [esp], mm0 */
    U32((esp), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1B8D3: emms  */
    /* 1B8D5: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1B8D9: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1B8DD: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 1B8E0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8E2: mov dword ptr [esi + 0x44], ecx */
    U32((esi + 0x44u), 0) = (uint32_t)(ecx);
    /* 1B8E5: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B8EA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8ED: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8EF: nop  */
L_1B8F0: ;
    /* 1B8F0: movsx edx, byte ptr [ecx + 0x39e200] */
    edx = SX8(U8((ecx + 0x39E200u), 0));
    /* 1B8F7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8F9: je 0x1b900 */
    if (CC_E(fl)) goto L_1B900;
    /* 1B8FB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8FC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8FE: jne 0x1b909 */
    if (CC_NE(fl)) goto L_1B909;
L_1B900: ;
    /* 1B900: cmp edi, dword ptr [ecx*4 + 0x39e20c] */
    (void)lf_sub(&fl, edi, U32((ecx * 4 + 0x39E20Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B907: jae 0x1b915 */
    if (CC_AE(fl)) goto L_1B915;
L_1B909: ;
    /* 1B909: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B90A: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90D: jl 0x1b8f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8F0; }
    /* 1B90F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B912: ret 8 */
    goto Lret;
L_1B915: ;
    /* 1B915: mov byte ptr [ecx + esi + 0x447], 1 */
    U8((ecx + esi + 0x447u), 0) = (uint8_t)(0x1u);
    /* 1B91D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B920: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
