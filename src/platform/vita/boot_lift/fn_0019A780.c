/* 0x0019A780 — elevado automáticamente de 408 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00043560(void);
extern void fn_00043780(void);
extern void fn_00043A60(void);
extern void fn_0011AB20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0019A780(uint32_t eax, uint32_t ecx, uint32_t ebx)
{
    XB_COV(3727);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_19A780: ;
    /* 19A780: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A781: mov ebp, esp */
    ebp = esp;
    /* 19A783: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A786: sub esp, 0xb8 */
    esp = lf_sub(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A78C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A78D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A78E: mov edi, dword ptr [ecx*4 + 0x73a558] */
    edi = U32((ecx * 4 + 0x73A558u), 0);
    /* 19A795: mov ecx, dword ptr [0x4d6b90] */
    ecx = U32(0x004D6B90u, 0);
    /* 19A79B: mov edx, eax */
    edx = eax;
    /* 19A79D: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 19A79F: mov ecx, dword ptr [0x4d6b94] */
    ecx = U32(0x004D6B94u, 0);
    /* 19A7A5: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 19A7A8: mov ecx, dword ptr [0x4d6b98] */
    ecx = U32(0x004D6B98u, 0);
    /* 19A7AE: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 19A7B1: mov ecx, dword ptr [0x4d6b9c] */
    ecx = U32(0x004D6B9Cu, 0);
    /* 19A7B7: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 19A7BA: mov edx, dword ptr [0x60e520] */
    edx = U32(0x0060E520u, 0);
    /* 19A7C0: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A7C3: add edx, 0x60e4a0 */
    edx = lf_add(&fl, edx, 0x60E4A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A7C9: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 19A7CB: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 19A7CF: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 19A7D2: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 19A7D6: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 19A7D9: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 19A7DC: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 19A7E0: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 19A7E4: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 19A7E8: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 19A7EC: mov dword ptr [esp + 0x38], 0x80000000 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x80000000u);
    /* 19A7F4: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 19A7F8: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19A7FE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 19A802: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 19A805: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 19A80A: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 19A80F: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 19A813: call 0x43560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043560)();
    /* 19A818: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19A81B: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19A823: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 19A827: lea ecx, [edi + 0x30] */
    ecx = (edi + 0x30u);
    /* 19A82A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A82B: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 19A82F: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 19A835: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 19A83B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 19A841: call 0x11ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0011AB20)(eax, ecx, P_U32(esp, 0));
    /* 19A846: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 19A849: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 19A851: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 19A855: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 19A85D: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 19A861: mov eax, dword ptr [edi + 0x50] */
    eax = U32((edi + 0x50u), 0);
    /* 19A864: movaps xmm1, xmmword ptr [eax + 0xe80] */
    lf_load_ps(&xm1, (eax + 0xE80u));
    /* 19A86B: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 19A873: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19A876: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 19A87E: movss xmm0, dword ptr [0x3b1d0c] */
    xm0.u[0] = U32(0x003B1D0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19A886: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 19A88F: movaps xmm0, xmmword ptr [eax + 0xe90] */
    lf_load_ps(&xm0, (eax + 0xE90u));
    /* 19A896: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 19A89B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19A89E: mov edi, eax */
    edi = eax;
    /* 19A8A0: movsx ecx, byte ptr [edi + 0xd] */
    ecx = SX8(U8((edi + 0xDu), 0));
    /* 19A8A4: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 19A8AA: movaps xmmword ptr [esp + 0x44], xmm1 */
    lf_store_ps_p((esp + 0x44u), &xm1);
    /* 19A8AF: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 19A8B5: movaps xmm0, xmmword ptr [esp + 0x54] */
    lf_load_ps_p(&xm0, (esp + 0x54u));
    /* 19A8BA: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 19A8BF: movaps xmm0, xmmword ptr [esp + 0x44] */
    lf_load_ps_p(&xm0, (esp + 0x44u));
    /* 19A8C4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 19A8C6: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps_p((esp + 0x18u), &xm0);
    /* 19A8CB: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A8CE: movss xmm0, dword ptr [ecx + edi + 0xb38] */
    xm0.u[0] = U32((ecx + edi + 0xB38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19A8D7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 19A8DC: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 19A8E2: movss xmm0, dword ptr [eax + 0xbf8] */
    xm0.u[0] = U32((eax + 0xBF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19A8EA: lea edx, [esp + 0x8c] */
    edx = (esp + 0x8Cu);
    /* 19A8F1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 19A8F6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A8F7: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 19A8FB: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 19A8FF: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 19A905: call 0x43780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00043780)(eax, ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 19A90A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A90D: call 0x43a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043A60)();
    /* 19A912: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19A913: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19A914: mov esp, ebp */
    esp = ebp;
    /* 19A916: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19A917: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
