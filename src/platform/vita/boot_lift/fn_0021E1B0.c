/* 0x0021E1B0 — elevado automáticamente de 131 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002139A0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0021E1B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5891);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_21E1B0: ;
    /* 21E1B0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21E1B4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E1B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E1B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E1B7: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 21E1BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E1BC: lea ecx, [edi + 0x4e4] */
    ecx = (edi + 0x4E4u);
    /* 21E1C2: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21E1C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E1C5: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21E1CA: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 21E1CE: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 21E1D2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21E1D5: mov dword ptr [edi + 0x1b0], edx */
    U32((edi + 0x1B0u), 0) = (uint32_t)(edx);
    /* 21E1DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21E1DD: lea edx, [edi + 0x528] */
    edx = (edi + 0x528u);
L_21E1E3: ;
    /* 21E1E3: cmp byte ptr [esi + eax*2], 0x61 */
    (void)lf_sub(&fl, U8((esi + eax * 2), 0), 0x61u, 0xFFu, 0x80u);
    /* 21E1E7: jl 0x21e216 */
    if (CC_L(fl)) goto L_21E216;
    /* 21E1E9: cmp byte ptr [esi + eax*2 + 1], 0x61 */
    (void)lf_sub(&fl, U8((esi + eax * 2 + 0x1u), 0), 0x61u, 0xFFu, 0x80u);
    /* 21E1EE: jl 0x21e216 */
    if (CC_L(fl)) goto L_21E216;
    /* 21E1F0: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
    /* 21E1F5: movsx cx, byte ptr [esi + eax*2] */
    SET_LO16(ecx, SX8(U8((esi + eax * 2), 0)));
    /* 21E1FA: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E1FD: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E200: mov word ptr [edx - 2], cx */
    U16((edx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ecx));
    /* 21E204: movsx bp, byte ptr [esi + eax*2 + 1] */
    SET_LO16(ebp, SX8(U8((esi + eax * 2 + 0x1u), 0)));
    /* 21E20A: or ebp, ecx */
    ebp = lf_logic(&fl, ebp | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21E20C: mov word ptr [edx - 2], bp */
    U16((edx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ebp));
    /* 21E210: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21E211: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E214: jl 0x21e1e3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21E1E3; }
L_21E216: ;
    /* 21E216: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 21E21A: mov dword ptr [edi + 0x524], eax */
    U32((edi + 0x524u), 0) = (uint32_t)(eax);
    /* 21E220: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 21E224: mov dword ptr [edi + 0x1a8], eax */
    U32((edi + 0x1A8u), 0) = (uint32_t)(eax);
    /* 21E22A: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* 21E22D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21E22E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21E22F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21E231: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21E232: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
