/* 0x00135FC0 — elevado automáticamente de 308 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CDC90(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00135FC0(uint32_t a_s0)
{
    XB_COV(3159);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_135FC0: ;
    /* 135FC0: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 135FC3: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 135FCB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 135FCE: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 135FD6: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 135FDB: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 135FE1: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 135FE7: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 135FED: movss xmm1, dword ptr [0x3b1b1c] */
    xm1.u[0] = U32(0x003B1B1Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 135FF5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135FF6: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 135FFA: mov eax, dword ptr [ebp + 0x150] */
    eax = U32((ebp + 0x150u), 0);
    /* 136000: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 136006: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13600E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 136014: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 13601A: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 136020: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 136026: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 13602C: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 136032: mov dword ptr [esp + 0x44], 0xffffffff */
    P_U32((esp + 0x44u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 13603A: mov byte ptr [esp + 0x48], 0 */
    P_U8((esp + 0x48u), 0) = (uint8_t)(0x0u);
    /* 13603F: mov byte ptr [esp + 0x4a], 0 */
    P_U8((esp + 0x4Au), 0) = (uint8_t)(0x0u);
    /* 136044: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 13604A: mov byte ptr [esp + 0x49], 1 */
    P_U8((esp + 0x49u), 0) = (uint8_t)(0x1u);
    /* 13604F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 136055: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 136059: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 13605C: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 13605F: fild dword ptr [eax + 0x10] */
    fp[0] = x87_ild((int32_t)U32((eax + 0x10u), 0));
    /* 136062: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 136064: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136065: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136066: jge 0x13606e */
    if (CC_GE(fl)) goto L_13606E;
    /* 136068: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_13606E: ;
    /* 13606E: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 136072: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 136076: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 13607B: mov byte ptr [esp + 0x50], 0xc */
    P_U8((esp + 0x50u), 0) = (uint8_t)(0xCu);
    /* 136080: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 136085: mov dword ptr [ebp + 0x158], eax */
    U32((ebp + 0x158u), 0) = (uint32_t)(eax);
    /* 13608B: mov eax, dword ptr [ebp + 0x154] */
    eax = U32((ebp + 0x154u), 0);
    /* 136091: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 136095: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 136098: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 13609B: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 13609E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1360A0: jge 0x1360a8 */
    if (CC_GE(fl)) goto L_1360A8;
    /* 1360A2: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1360A8: ;
    /* 1360A8: fmul dword ptr [0x3b1dd4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1DD4u, 0))));
    /* 1360AE: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 1360B2: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 1360B7: mov byte ptr [esp + 0x50], 0xc */
    P_U8((esp + 0x50u), 0) = (uint8_t)(0xCu);
    /* 1360BC: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1360C0: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 1360C5: mov ecx, dword ptr [ebp + 0x158] */
    ecx = U32((ebp + 0x158u), 0);
    /* 1360CB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1360CD: mov dword ptr [ebp + 0x15c], eax */
    U32((ebp + 0x15Cu), 0) = (uint32_t)(eax);
    /* 1360D3: je 0x1360de */
    if (CC_E(fl)) goto L_1360DE;
    /* 1360D5: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 1360D8: mov dword ptr [ebp + 0x160], ecx */
    U32((ebp + 0x160u), 0) = (uint32_t)(ecx);
L_1360DE: ;
    /* 1360DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1360E0: je 0x1360eb */
    if (CC_E(fl)) goto L_1360EB;
    /* 1360E2: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 1360E5: mov dword ptr [ebp + 0x164], edx */
    U32((ebp + 0x164u), 0) = (uint32_t)(edx);
L_1360EB: ;
    /* 1360EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1360EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1360ED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1360EE: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1360F1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
