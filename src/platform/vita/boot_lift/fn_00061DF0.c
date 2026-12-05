/* 0x00061DF0 — elevado automáticamente de 248 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00061DF0(uint32_t eax)
{
    XB_COV(1711);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_61DF0: ;
    /* 61DF0: mov dl, byte ptr [eax + 0x39d] */
    SET_LO8(edx, U8((eax + 0x39Du), 0));
    /* 61DF6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 61DF8: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 61DFA: je 0x61ee7 */
    if (CC_E(fl)) goto L_61EE7;
    /* 61E00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61E01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61E02: mov edi, dword ptr [0x44d37c] */
    edi = U32(0x0044D37Cu, 0);
    /* 61E08: lea edx, [eax + 0x44] */
    edx = (eax + 0x44u);
    /* 61E0B: mov esi, 4 */
    esi = 0x4u;
L_61E10: ;
    /* 61E10: mov dword ptr [edx - 0x1c], ecx */
    U32((edx + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 61E13: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 61E15: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 61E18: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61E19: jne 0x61e10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_61E10; }
    /* 61E1B: lea edx, [eax + 0x54] */
    edx = (eax + 0x54u);
    /* 61E1E: mov esi, 3 */
    esi = 0x3u;
L_61E23: ;
    /* 61E23: mov dword ptr [edx - 0x1c], ecx */
    U32((edx + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 61E26: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 61E28: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 61E2B: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61E2C: jne 0x61e23 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_61E23; }
    /* 61E2E: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 61E30: mov dword ptr [eax + 0x60], ecx */
    U32((eax + 0x60u), 0) = (uint32_t)(ecx);
    /* 61E33: mov dword ptr [eax + 0x64], ecx */
    U32((eax + 0x64u), 0) = (uint32_t)(ecx);
    /* 61E36: jne 0x61e46 */
    if (CC_NE(fl)) goto L_61E46;
    /* 61E38: mov dword ptr [eax + 0x78], ecx */
    U32((eax + 0x78u), 0) = (uint32_t)(ecx);
    /* 61E3B: mov dword ptr [eax + 0x7c], ecx */
    U32((eax + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 61E3E: mov dword ptr [eax + 0x80], ecx */
    U32((eax + 0x80u), 0) = (uint32_t)(ecx);
    /* 61E44: jmp 0x61e64 */
    goto L_61E64;
L_61E46: ;
    /* 61E46: mov edx, dword ptr [edi + 0x40] */
    edx = U32((edi + 0x40u), 0);
    /* 61E49: mov dword ptr [eax + 0x78], edx */
    U32((eax + 0x78u), 0) = (uint32_t)(edx);
    /* 61E4C: mov edx, dword ptr [edi + 0x200] */
    edx = U32((edi + 0x200u), 0);
    /* 61E52: add edx, dword ptr [0x44d50c] */
    edx = lf_add(&fl, edx, U32(0x0044D50Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 61E58: mov dword ptr [eax + 0x7c], edx */
    U32((eax + 0x7Cu), 0) = (uint32_t)(edx);
    /* 61E5B: mov edx, dword ptr [edi + 0x44] */
    edx = U32((edi + 0x44u), 0);
    /* 61E5E: mov dword ptr [eax + 0x80], edx */
    U32((eax + 0x80u), 0) = (uint32_t)(edx);
L_61E64: ;
    /* 61E64: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 61E67: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 61E68: mov dword ptr [eax + 0xe4], edx */
    U32((eax + 0xE4u), 0) = (uint32_t)(edx);
    /* 61E6E: mov dword ptr [eax + 0x138], edx */
    U32((eax + 0x138u), 0) = (uint32_t)(edx);
    /* 61E74: mov dword ptr [eax + 0x14c], edx */
    U32((eax + 0x14Cu), 0) = (uint32_t)(edx);
    /* 61E7A: mov dword ptr [eax + 0x1a0], edx */
    U32((eax + 0x1A0u), 0) = (uint32_t)(edx);
    /* 61E80: mov dword ptr [eax + 0x1cc], edx */
    U32((eax + 0x1CCu), 0) = (uint32_t)(edx);
    /* 61E86: mov dword ptr [eax + 0x1f8], edx */
    U32((eax + 0x1F8u), 0) = (uint32_t)(edx);
    /* 61E8C: mov dword ptr [eax + 0x308], edx */
    U32((eax + 0x308u), 0) = (uint32_t)(edx);
    /* 61E92: mov dword ptr [eax + 0x334], edx */
    U32((eax + 0x334u), 0) = (uint32_t)(edx);
    /* 61E98: mov dword ptr [eax + 0x34c], edx */
    U32((eax + 0x34Cu), 0) = (uint32_t)(edx);
    /* 61E9E: mov dword ptr [eax + 0x68], 9 */
    U32((eax + 0x68u), 0) = (uint32_t)(0x9u);
    /* 61EA5: mov byte ptr [eax + 0x6c], 1 */
    U8((eax + 0x6Cu), 0) = (uint8_t)(0x1u);
    /* 61EA9: mov byte ptr [eax + 0x6d], cl */
    U8((eax + 0x6Du), 0) = (uint8_t)(LO8(ecx));
    /* 61EAC: mov byte ptr [eax + 0x6e], cl */
    U8((eax + 0x6Eu), 0) = (uint8_t)(LO8(ecx));
    /* 61EAF: mov byte ptr [eax + 0x70], cl */
    U8((eax + 0x70u), 0) = (uint8_t)(LO8(ecx));
    /* 61EB2: mov byte ptr [eax + 0x71], cl */
    U8((eax + 0x71u), 0) = (uint8_t)(LO8(ecx));
    /* 61EB5: mov byte ptr [eax + 0x39d], cl */
    U8((eax + 0x39Du), 0) = (uint8_t)(LO8(ecx));
    /* 61EBB: lea edx, [eax + 0x368] */
    edx = (eax + 0x368u);
    /* 61EC1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 61EC2: jmp 0x61ed0 */
    goto L_61ED0;
L_61ED0: ;
    /* 61ED0: mov byte ptr [eax + ecx + 0x35c], 1 */
    U8((eax + ecx + 0x35Cu), 0) = (uint8_t)(0x1u);
    /* 61ED8: mov dword ptr [edx], 1 */
    U32((edx), 0) = (uint32_t)(0x1u);
    /* 61EDE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61EDF: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 61EE2: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 61EE5: jl 0x61ed0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_61ED0; }
L_61EE7: ;
    /* 61EE7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
