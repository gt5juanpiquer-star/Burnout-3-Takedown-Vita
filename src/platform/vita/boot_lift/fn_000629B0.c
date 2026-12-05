/* 0x000629B0 — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000629B0(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1717);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_629B0: ;
    /* 629B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 629B2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 629B3: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 629B7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 629B8: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 629BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 629BD: je 0x629e4 */
    if (CC_E(fl)) goto L_629E4;
    /* 629BF: lea eax, [ebp + 1] */
    eax = (ebp + 0x1u);
    /* 629C2: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 629C5: jge 0x629db */
    if (CC_GE(fl)) goto L_629DB;
L_629C7: ;
    /* 629C7: cmp dword ptr [eax*4 + 0x39fec0], edi */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FEC0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 629CE: je 0x629de */
    if (CC_E(fl)) goto L_629DE;
    /* 629D0: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 629D3: je 0x629de */
    if (CC_E(fl)) goto L_629DE;
    /* 629D5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 629D6: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 629D9: jl 0x629c7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_629C7; }
L_629DB: ;
    /* 629DB: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_629DE: ;
    /* 629DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 629DF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 629E0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 629E1: ret 8 */
    goto Lret;
L_629E4: ;
    /* 629E4: movsx esi, byte ptr [ebx + 0x35c] */
    esi = SX8(U8((ebx + 0x35Cu), 0));
    /* 629EB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 629ED: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 629EF: jle 0x629db */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_629DB; }
    /* 629F1: lea edx, [ebx + 0xe4] */
    edx = (ebx + 0xE4u);
L_629F7: ;
    /* 629F7: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 629F9: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 629FC: je 0x62a10 */
    if (CC_E(fl)) goto L_62A10;
    /* 629FE: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 62A00: jle 0x62a10 */
    if (CC_LE(fl)) goto L_62A10;
    /* 62A02: cmp dword ptr [eax*4 + 0x39fec0], edi */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FEC0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62A09: je 0x62a21 */
    if (CC_E(fl)) goto L_62A21;
    /* 62A0B: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62A0E: je 0x62a21 */
    if (CC_E(fl)) goto L_62A21;
L_62A10: ;
    /* 62A10: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62A11: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62A14: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 62A16: jl 0x629f7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_629F7; }
    /* 62A18: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62A19: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 62A1A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62A1D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 62A1E: ret 8 */
    goto Lret;
L_62A21: ;
    /* 62A21: mov eax, dword ptr [ebx + ecx*4 + 0xe4] */
    eax = U32((ebx + ecx * 4 + 0xE4u), 0);
    /* 62A28: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62A29: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 62A2A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 62A2B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
