/* 0x00114D10 — elevado automáticamente de 1003 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00114D10_elev(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 28;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
L_114D10: ;
    /* 114D10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114D11: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114D12: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114D13: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114D14: mov edi, dword ptr [esp + 0x14] */
    edi = U32((esp + 0x14u), 0);
    /* 114D18: mov ebx, dword ptr [edi + 0xc] */
    ebx = U32((edi + 0xCu), 0);
    /* 114D1B: mov ebp, ecx */
    ebp = ecx;
    /* 114D1D: mov byte ptr [edi], 4 */
    U8((edi), 0) = (uint8_t)(0x4u);
    /* 114D20: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 114D22: lea ecx, [ebp + 0x35dc0] */
    ecx = (ebp + 0x35DC0u);
    /* 114D28: jmp 0x114d30 */
    goto L_114D30;
L_114D30: ;
    /* 114D30: mov dl, byte ptr [ecx - 0x2430] */
    SET_LO8(edx, U8((ecx + 0xFFFFDBD0u), 0));
    /* 114D36: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 114D38: je 0x114d6e */
    if (CC_E(fl)) goto L_114D6E;
    /* 114D3A: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 114D3D: je 0x114d63 */
    if (CC_E(fl)) goto L_114D63;
    /* 114D3F: mov dl, byte ptr [ecx + 0x2430] */
    SET_LO8(edx, U8((ecx + 0x2430u), 0));
    /* 114D45: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 114D47: je 0x114d66 */
    if (CC_E(fl)) goto L_114D66;
    /* 114D49: mov dl, byte ptr [ecx + 0x4860] */
    SET_LO8(edx, U8((ecx + 0x4860u), 0));
    /* 114D4F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 114D51: je 0x114d6b */
    if (CC_E(fl)) goto L_114D6B;
    /* 114D53: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 114D56: add ecx, 0x90c0 */
    ecx = lf_add(&fl, ecx, 0x90C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 114D5C: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 114D5F: jl 0x114d30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_114D30; }
    /* 114D61: jmp 0x114d6e */
    goto L_114D6E;
L_114D63: ;
    /* 114D63: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 114D64: jmp 0x114d6e */
    goto L_114D6E;
L_114D66: ;
    /* 114D66: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 114D69: jmp 0x114d6e */
    goto L_114D6E;
L_114D6B: ;
    /* 114D6B: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_114D6E: ;
    /* 114D6E: mov ecx, dword ptr [ebp + 0xe6c8c] */
    ecx = U32((ebp + 0xE6C8Cu), 0);
    /* 114D74: imul eax, eax, 0x2430 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x2430u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 114D7A: lea eax, [eax + ebp + 0x33780] */
    eax = (eax + ebp + 0x33780u);
    /* 114D81: mov dword ptr [ebp + ecx*4 + 0xe6b80], eax */
    U32((ebp + ecx * 4 + 0xE6B80u), 0) = (uint32_t)(eax);
    /* 114D88: mov edx, dword ptr [ebp + 0xe6c8c] */
    edx = U32((ebp + 0xE6C8Cu), 0);
    /* 114D8E: mov eax, dword ptr [ebp + edx*4 + 0xe6b80] */
    eax = U32((ebp + edx * 4 + 0xE6B80u), 0);
    /* 114D95: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 114D99: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* 114D9C: mov edx, dword ptr [ebp + 0xe6c8c] */
    edx = U32((ebp + 0xE6C8Cu), 0);
    /* 114DA2: mov eax, dword ptr [ebp + edx*4 + 0xe6b80] */
    eax = U32((ebp + edx * 4 + 0xE6B80u), 0);
    /* 114DA9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114DAA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114DAB: call 0x120fa0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00120FA0)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 114DB0: mov ecx, dword ptr [ebp + 0xe6c8c] */
    ecx = U32((ebp + 0xE6C8Cu), 0);
    /* 114DB6: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 114DBA: mov ecx, dword ptr [ebp + ecx*4 + 0xe6b80] */
    ecx = U32((ebp + ecx * 4 + 0xE6B80u), 0);
    /* 114DC1: mov esi, 0x64b098 */
    esi = 0x64B098u;
    /* 114DC6: call 0x10e950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0010E950)(eax, ecx, esi);
    /* 114DCB: mov edx, dword ptr [ebp + 0xe6c8c] */
    edx = U32((ebp + 0xE6C8Cu), 0);
    /* 114DD1: mov eax, dword ptr [ebp + edx*4 + 0xe6b80] */
    eax = U32((ebp + edx * 4 + 0xE6B80u), 0);
    /* 114DD8: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 114DDE: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
    /* 114DE1: mov edx, dword ptr [ebp + 0xe6c8c] */
    edx = U32((ebp + 0xE6C8Cu), 0);
    /* 114DE7: mov eax, dword ptr [ebp + edx*4 + 0xe6b80] */
    eax = U32((ebp + edx * 4 + 0xE6B80u), 0);
    /* 114DEE: add eax, 0x1d0 */
    eax = lf_add(&fl, eax, 0x1D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 114DF3: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 114DF6: inc dword ptr [ebp + 0xe6c8c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xE6C8Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xE6C8Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 114DFC: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 114E01: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 114E03: je 0x114e62 */
    if (CC_E(fl)) goto L_114E62;
    /* 114E05: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 114E0B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 114E0D: je 0x114e62 */
    if (CC_E(fl)) goto L_114E62;
    /* 114E0F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 114E11: mov ecx, esi */
    ecx = esi;
    /* 114E13: call dword ptr [edx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x90u), 0))(ecx);
    /* 114E19: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 114E1C: je 0x114e4b */
    if (CC_E(fl)) goto L_114E4B;
    /* 114E1E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 114E20: mov ecx, esi */
    ecx = esi;
    /* 114E22: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 114E28: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 114E2B: je 0x114e4b */
    if (CC_E(fl)) goto L_114E4B;
    /* 114E2D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 114E2F: mov ecx, esi */
    ecx = esi;
    /* 114E31: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 114E37: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 114E3A: je 0x114e4b */
    if (CC_E(fl)) goto L_114E4B;
    /* 114E3C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 114E3E: mov ecx, esi */
    ecx = esi;
    /* 114E40: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 114E46: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 114E49: jne 0x114e62 */
    if (CC_NE(fl)) goto L_114E62;
L_114E4B: ;
    /* 114E4B: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 114E4F: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 114E52: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114E53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114E54: mov eax, 0x73a010 */
    eax = 0x73A010u;
    /* 114E59: call 0x17dde0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0017DDE0)(eax, edi, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 114E5E: mov edi, dword ptr [esp + 0x14] */
    edi = U32((esp + 0x14u), 0);
L_114E62: ;
    /* 114E62: mov al, byte ptr [esp + 0x28] */
    SET_LO8(eax, U8((esp + 0x28u), 0));
    /* 114E66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 114E68: je 0x114ee2 */
    if (CC_E(fl)) goto L_114EE2;
    /* 114E6A: mov edx, dword ptr [ebx + 0x110] */
    edx = U32((ebx + 0x110u), 0);
    /* 114E70: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 114E72: je 0x114ee2 */
    if (CC_E(fl)) goto L_114EE2;
    /* 114E74: mov ecx, dword ptr [ebp + 0x1cb70] */
    ecx = U32((ebp + 0x1CB70u), 0);
    /* 114E7A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 114E7C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 114E7E: jle 0x114e9b */
    if (CC_LE(fl)) goto L_114E9B;
    /* 114E80: lea ecx, [ebp + 0x7c] */
    ecx = (ebp + 0x7Cu);
L_114E83: ;
    /* 114E83: cmp byte ptr [ecx - 0xc], 3 */
    (void)lf_sub(&fl, U8((ecx + 0xFFFFFFF4u), 0), 0x3u, 0xFFu, 0x80u);
    /* 114E87: jne 0x114e8d */
    if (CC_NE(fl)) goto L_114E8D;
    /* 114E89: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 114E8B: je 0x114e9b */
    if (CC_E(fl)) goto L_114E9B;
L_114E8D: ;
    /* 114E8D: mov esi, dword ptr [ebp + 0x1cb70] */
    esi = U32((ebp + 0x1CB70u), 0);
    /* 114E93: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 114E94: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 114E97: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 114E99: jl 0x114e83 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_114E83; }
L_114E9B: ;
    /* 114E9B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = U32((esp + 0x1Cu), 0);
    /* 114E9F: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 114EA1: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 114EA4: mov eax, dword ptr [esp + 0x24] */
    eax = U32((esp + 0x24u), 0);
    /* 114EA8: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 114EAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114EAB: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 114EAE: lea esi, [edx + ebp] */
    esi = (edx + ebp);
    /* 114EB1: mov edx, dword ptr [esp + 0x24] */
    edx = U32((esp + 0x24u), 0);
    /* 114EB5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114EB6: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114EB7: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 114EBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114EBB: mov ecx, ebp */
    ecx = ebp;
    /* 114EBD: call 0x114d10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00114D10)(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 114EC2: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 114EC5: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 114EC8: mov byte ptr [eax + 0x2428], 1 */
    U8((eax + 0x2428u), 0) = (uint8_t)(0x1u);
    /* 114ECF: mov dword ptr [eax + 0x2424], ecx */
    U32((eax + 0x2424u), 0) = (uint32_t)(ecx);
    /* 114ED5: mov byte ptr [ecx + 0x2428], 0 */
    U8((ecx + 0x2428u), 0) = (uint8_t)(0x0u);
    /* 114EDC: mov dword ptr [ecx + 0x2424], eax */
    U32((ecx + 0x2424u), 0) = (uint32_t)(eax);
L_114EE2: ;
    /* 114EE2: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, U8((esp + 0x24u), 0));
    /* 114EE6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 114EE8: je 0x114f62 */
    if (CC_E(fl)) goto L_114F62;
    /* 114EEA: mov edx, dword ptr [ebx + 0x10c] */
    edx = U32((ebx + 0x10Cu), 0);
    /* 114EF0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 114EF2: je 0x114f62 */
    if (CC_E(fl)) goto L_114F62;
    /* 114EF4: mov ecx, dword ptr [ebp + 0x1cb70] */
    ecx = U32((ebp + 0x1CB70u), 0);
    /* 114EFA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 114EFC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 114EFE: jle 0x114f1b */
    if (CC_LE(fl)) goto L_114F1B;
    /* 114F00: lea ecx, [ebp + 0x7c] */
    ecx = (ebp + 0x7Cu);
L_114F03: ;
    /* 114F03: cmp byte ptr [ecx - 0xc], 3 */
    (void)lf_sub(&fl, U8((ecx + 0xFFFFFFF4u), 0), 0x3u, 0xFFu, 0x80u);
    /* 114F07: jne 0x114f0d */
    if (CC_NE(fl)) goto L_114F0D;
    /* 114F09: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 114F0B: je 0x114f1b */
    if (CC_E(fl)) goto L_114F1B;
L_114F0D: ;
    /* 114F0D: mov esi, dword ptr [ebp + 0x1cb70] */
    esi = U32((ebp + 0x1CB70u), 0);
    /* 114F13: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 114F14: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 114F17: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 114F19: jl 0x114f03 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_114F03; }
L_114F1B: ;
    /* 114F1B: mov edx, dword ptr [esp + 0x20] */
    edx = U32((esp + 0x20u), 0);
    /* 114F1F: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 114F21: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 114F23: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 114F26: mov eax, dword ptr [esp + 0x24] */
    eax = U32((esp + 0x24u), 0);
    /* 114F2A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 114F2D: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114F2E: lea esi, [ecx + ebp] */
    esi = (ecx + ebp);
    /* 114F31: mov ecx, dword ptr [esp + 0x24] */
    ecx = U32((esp + 0x24u), 0);
    /* 114F35: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114F36: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114F37: lea edx, [esi + 0x70] */
    edx = (esi + 0x70u);
    /* 114F3A: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114F3B: mov ecx, ebp */
    ecx = ebp;
    /* 114F3D: call 0x114d10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00114D10)(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 114F42: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 114F45: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 114F48: mov byte ptr [ecx + 0x2428], 1 */
    U8((ecx + 0x2428u), 0) = (uint8_t)(0x1u);
    /* 114F4F: mov dword ptr [ecx + 0x2424], eax */
    U32((ecx + 0x2424u), 0) = (uint32_t)(eax);
    /* 114F55: mov byte ptr [eax + 0x2428], 0 */
    U8((eax + 0x2428u), 0) = (uint8_t)(0x0u);
    /* 114F5C: mov dword ptr [eax + 0x2424], ecx */
    U32((eax + 0x2424u), 0) = (uint32_t)(ecx);
L_114F62: ;
    /* 114F62: or byte ptr [ebx + 0x174], 2 */
    U8((ebx + 0x174u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x174u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 114F69: mov al, byte ptr [0x649f47] */
    SET_LO8(eax, U8(0x00649F47u, 0));
    /* 114F6E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 114F70: jne 0x1150fa */
    if (CC_NE(fl)) goto L_1150FA;
    /* 114F76: mov dl, byte ptr [ebx + 0x17a] */
    SET_LO8(edx, U8((ebx + 0x17Au), 0));
    /* 114F7C: mov eax, dword ptr [ebx + 0x114] */
    eax = U32((ebx + 0x114u), 0);
    /* 114F82: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 114F8A: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 114F8D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 114F8F: mov byte ptr [ebx + 0x17a], dl */
    U8((ebx + 0x17Au), 0) = (uint8_t)(LO8(edx));
    /* 114F95: je 0x1150a2 */
    if (CC_E(fl)) goto L_1150A2;
    /* 114F9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114F9C: call 0x1a0a90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001A0A90)(U32(esp, 0));
    esp += 4;
    /* 114FA1: mov eax, dword ptr [ebx + 0x114] */
    eax = U32((ebx + 0x114u), 0);
    /* 114FA7: call 0x1a09a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001A09A0)(eax);
    /* 114FAC: mov eax, dword ptr [ebx + 0x114] */
    eax = U32((ebx + 0x114u), 0);
    /* 114FB2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 114FB5: mov dl, byte ptr [eax + 0x4b] */
    SET_LO8(edx, U8((eax + 0x4Bu), 0));
    /* 114FB8: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 114FC0: movss xmm3, dword ptr [0x3b1aa4] */
    xm3.u[0] = U32(0x003B1AA4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 114FC8: mov cl, 0xff */
    SET_LO8(ecx, 0xFFu);
    /* 114FCA: mov byte ptr [eax + 0x44], cl */
    U8((eax + 0x44u), 0) = (uint8_t)(LO8(ecx));
    /* 114FCD: mov byte ptr [eax + 0x47], cl */
    U8((eax + 0x47u), 0) = (uint8_t)(LO8(ecx));
    /* 114FD0: mov byte ptr [eax + 0x41], cl */
    U8((eax + 0x41u), 0) = (uint8_t)(LO8(ecx));
    /* 114FD3: mov byte ptr [eax + 0x45], cl */
    U8((eax + 0x45u), 0) = (uint8_t)(LO8(ecx));
    /* 114FD6: mov byte ptr [eax + 0x4a], cl */
    U8((eax + 0x4Au), 0) = (uint8_t)(LO8(ecx));
    /* 114FD9: mov byte ptr [eax + 0x40], cl */
    U8((eax + 0x40u), 0) = (uint8_t)(LO8(ecx));
    /* 114FDC: mov byte ptr [eax + 0x42], cl */
    U8((eax + 0x42u), 0) = (uint8_t)(LO8(ecx));
    /* 114FDF: mov byte ptr [eax + 0x43], cl */
    U8((eax + 0x43u), 0) = (uint8_t)(LO8(ecx));
    /* 114FE2: and dl, 0xe2 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xE2u, 0xFFu, 0x80u));
    /* 114FE5: mov byte ptr [eax + 0x4b], dl */
    U8((eax + 0x4Bu), 0) = (uint8_t)(LO8(edx));
    /* 114FE8: mov ecx, 0xffff */
    ecx = 0xFFFFu;
    /* 114FED: mov word ptr [eax + 0x3c], cx */
    U16((eax + 0x3Cu), 0) = (uint16_t)(LO16(ecx));
    /* 114FF1: mov word ptr [eax + 0x3e], cx */
    U16((eax + 0x3Eu), 0) = (uint16_t)(LO16(ecx));
    /* 114FF5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 114FF7: mov byte ptr [eax + 0x46], 0 */
    U8((eax + 0x46u), 0) = (uint8_t)(0x0u);
    /* 114FFB: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* 114FFE: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* 115003: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 115007: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 11500C: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* 115011: movss dword ptr [eax + 0x34], xmm0 */
    U32((eax + 0x34u), 0) = xm0.u[0];
    /* 115016: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 11501B: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 115020: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* 115025: movss dword ptr [eax + 0xc], xmm3 */
    U32((eax + 0xCu), 0) = xm3.u[0];
    /* 11502A: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 11502F: movss dword ptr [eax + 0x10], xmm2 */
    U32((eax + 0x10u), 0) = xm2.u[0];
    /* 115034: movss dword ptr [eax + 0x14], xmm1 */
    U32((eax + 0x14u), 0) = xm1.u[0];
    /* 115039: mov byte ptr [eax + 0x4d], 0 */
    U8((eax + 0x4Du), 0) = (uint8_t)(0x0u);
    /* 11503D: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 115042: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 115047: mov byte ptr [eax + 0x4c], 0 */
    U8((eax + 0x4Cu), 0) = (uint8_t)(0x0u);
    /* 11504B: mov byte ptr [eax + 0x48], 0 */
    U8((eax + 0x48u), 0) = (uint8_t)(0x0u);
    /* 11504F: mov ecx, dword ptr [0x649efc] */
    ecx = U32(0x00649EFCu, 0);
    /* 115055: mov dl, byte ptr [ecx + 0x49] */
    SET_LO8(edx, U8((ecx + 0x49u), 0));
    /* 115058: mov byte ptr [eax + 0x44], dl */
    U8((eax + 0x44u), 0) = (uint8_t)(LO8(edx));
    /* 11505B: mov dword ptr [0x649efc], eax */
    U32(0x00649EFCu, 0) = (uint32_t)(eax);
    /* 115060: mov cl, byte ptr [eax + 0x49] */
    SET_LO8(ecx, U8((eax + 0x49u), 0));
    /* 115063: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 115065: shr dl, 5 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u));
    /* 115068: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 11506B: and ecx, 0x8000001f */
    ecx = lf_logic(&fl, ecx & 0x8000001Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 115071: movzx dx, dl */
    SET_LO16(edx, LO8(edx));
    /* 115075: movzx edx, dx */
    edx = LO16(edx);
    /* 115078: jns 0x11507f */
    if (CC_NS(fl)) goto L_11507F;
    /* 11507A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11507B: or ecx, 0xffffffe0 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11507E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_11507F: ;
    /* 11507F: mov ebp, dword ptr [edx*4 + 0x649e90] */
    ebp = U32((edx * 4 + 0x649E90u), 0);
    /* 115086: mov edi, 1 */
    edi = 0x1u;
    /* 11508B: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 11508D: not edi */
    edi = ~edi;
    /* 11508F: and ebp, edi */
    ebp = lf_logic(&fl, ebp & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 115091: mov dword ptr [edx*4 + 0x649e90], ebp */
    U32((edx * 4 + 0x649E90u), 0) = (uint32_t)(ebp);
    /* 115098: and byte ptr [eax + 0x4b], 0xf7 */
    U8((eax + 0x4Bu), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x4Bu), 0) & 0xF7u, 0xFFu, 0x80u));
    /* 11509C: mov dword ptr [ebx + 0x114], esi */
    U32((ebx + 0x114u), 0) = (uint32_t)(esi);
L_1150A2: ;
    /* 1150A2: mov eax, dword ptr [ebx + 0x118] */
    eax = U32((ebx + 0x118u), 0);
    /* 1150A8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1150AA: je 0x1150be */
    if (CC_E(fl)) goto L_1150BE;
    /* 1150AC: mov dword ptr [ebx + 0x118], 0 */
    U32((ebx + 0x118u), 0) = (uint32_t)(0x0u);
    /* 1150B6: movss dword ptr [ebx + 0x11c], xmm2 */
    U32((ebx + 0x11Cu), 0) = xm2.u[0];
L_1150BE: ;
    /* 1150BE: mov al, byte ptr [0x649f47] */
    SET_LO8(eax, U8(0x00649F47u, 0));
    /* 1150C3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1150C5: mov ecx, dword ptr [ebx + 0x110] */
    ecx = U32((ebx + 0x110u), 0);
    /* 1150CB: je 0x1150d3 */
    if (CC_E(fl)) goto L_1150D3;
    /* 1150CD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1150CF: je 0x1150e5 */
    if (CC_E(fl)) goto L_1150E5;
    /* 1150D1: jmp 0x1150e0 */
    goto L_1150E0;
L_1150D3: ;
    /* 1150D3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1150D5: je 0x1150e5 */
    if (CC_E(fl)) goto L_1150E5;
    /* 1150D7: test byte ptr [ebx + 0x174], 2 */
    (void)lf_logic(&fl, U8((ebx + 0x174u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1150DE: jne 0x1150e5 */
    if (CC_NE(fl)) goto L_1150E5;
L_1150E0: ;
    /* 1150E0: call 0x1a7940 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001A7940)(ecx);
L_1150E5: ;
    /* 1150E5: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1150E7: mov eax, ebx */
    eax = ebx;
    /* 1150E9: mov esi, 0x613b90 */
    esi = 0x613B90u;
    /* 1150EE: call 0x1a3d10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001A3D10)(eax, esi, U32(esp, 0));
    esp += 4;
    /* 1150F3: mov byte ptr [ebx + 0x174], 0 */
    U8((ebx + 0x174u), 0) = (uint8_t)(0x0u);
L_1150FA: ;
    /* 1150FA: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1150FB: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1150FC: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1150FD: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1150FE: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00114D10_nat(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);
void fn_00114D10(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f) { if (xk_elev_cal(0x00114D10U)) { fn_00114D10_elev((uint32_t)ecx, (uint32_t)a, (uint32_t)b, (uint32_t)c, (uint32_t)d, (uint32_t)e, (uint32_t)f); return; } fn_00114D10_nat(ecx, a, b, c, d, e, f); }
