/* 0x0010F2C0 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FFFF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0010F2C0(uint32_t eax, uint32_t esi)
{
    XB_COV(3048);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_10F2C0: ;
    /* 10F2C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F2C1: mov ebp, esp */
    ebp = esp;
    /* 10F2C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F2C6: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F2C9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10F2CC: movaps xmmword ptr [esp], xmm0 */
    lf_store_ps((esp), &xm0);
    /* 10F2D0: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 10F2D4: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 10F2D9: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 10F2DD: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 10F2E2: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 10F2E6: lea ecx, [esp] */
    ecx = (esp);
    /* 10F2E9: mov edx, esi */
    edx = esi;
    /* 10F2EB: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 10F2F0: call 0xffff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FFFF0)(ecx, edx);
    /* 10F2F5: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 10F2FB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10F2FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10F2FF: jle 0x10f326 */
    if (CC_LE(fl)) goto L_10F326;
    /* 10F301: lea eax, [esi + 0x880] */
    eax = (esi + 0x880u);
    /* 10F307: jmp 0x10f310 */
    goto L_10F310;
L_10F310: ;
    /* 10F310: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 10F313: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 10F315: movsx edx, byte ptr [esi + 0x1169] */
    edx = SX8(U8((esi + 0x1169u), 0));
    /* 10F31C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10F31D: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F322: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10F324: jl 0x10f310 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10F310; }
L_10F326: ;
    /* 10F326: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10F329: movaps xmmword ptr [esi + 0xf0], xmm0 */
    lf_store_ps((esi + 0xF0u), &xm0);
    /* 10F330: movaps xmmword ptr [esi + 0x100], xmm0 */
    lf_store_ps((esi + 0x100u), &xm0);
    /* 10F337: movaps xmmword ptr [esi + 0x110], xmm0 */
    lf_store_ps((esi + 0x110u), &xm0);
    /* 10F33E: movaps xmmword ptr [esi + 0x120], xmm0 */
    lf_store_ps((esi + 0x120u), &xm0);
    /* 10F345: movaps xmmword ptr [esi + 0x130], xmm0 */
    lf_store_ps((esi + 0x130u), &xm0);
    /* 10F34C: mov esp, ebp */
    esp = ebp;
    /* 10F34E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F34F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
