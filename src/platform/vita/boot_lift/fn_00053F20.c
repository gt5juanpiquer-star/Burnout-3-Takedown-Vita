/* 0x00053F20 — elevado automáticamente de 178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — broadcast at t=2.5 via `FUN_00053D20` (0.3 s before the wheel at 2.8); || FUN_00053D20(state = 3) ; EDI = 0x54F900 + i*0x70 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00053F20(uint32_t eax, uint32_t edi)
{
    XB_COV(1640);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_53F20: ;
    /* 53F20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53F21: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 53F24: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 53F26: je 0x53fd0 */
    if (CC_E(fl)) goto L_53FD0;
    /* 53F2C: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 53F30: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 53F33: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 53F36: jbe 0x53f3d */
    if (CC_BE(fl)) goto L_53F3D;
    /* 53F38: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* 53F3B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 53F3C: ret  */
    goto Lret;
L_53F3D: ;
    /* 53F3D: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 53F40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53F41: je 0x53f5f */
    if (CC_E(fl)) goto L_53F5F;
    /* 53F43: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 53F46: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 53F4C: lea esi, [ecx + 0x73a580] */
    esi = (ecx + 0x73A580u);
    /* 53F52: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 53F54: je 0x53f5f */
    if (CC_E(fl)) goto L_53F5F;
    /* 53F56: cmp dword ptr [ecx + 0x73b8cc], 3 */
    (void)lf_sub(&fl, U32((ecx + 0x73B8CCu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 53F5D: je 0x53fcf */
    if (CC_E(fl)) goto L_53FCF;
L_53F5F: ;
    /* 53F5F: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 53F62: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 53F65: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 53F68: mov dword ptr [edi + 0xc], 6 */
    U32((edi + 0xCu), 0) = (uint32_t)(0x6u);
    /* 53F6F: je 0x53f80 */
    if (CC_E(fl)) goto L_53F80;
    /* 53F71: mov ecx, edx */
    ecx = edx;
    /* 53F73: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 53F76: je 0x53f80 */
    if (CC_E(fl)) goto L_53F80;
    /* 53F78: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_53F80: ;
    /* 53F80: mov esi, dword ptr [edi + 0x68] */
    esi = U32((edi + 0x68u), 0);
    /* 53F83: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 53F85: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 53F89: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53F8A: mov ebp, dword ptr [eax*4 + 0x389338] */
    ebp = U32((eax * 4 + 0x389338u), 0);
    /* 53F91: je 0x53fce */
    if (CC_E(fl)) goto L_53FCE;
    /* 53F93: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_53F94: ;
    /* 53F94: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 53F97: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 53F9A: test ebp, edx */
    (void)lf_logic(&fl, ebp & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 53F9C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 53F9E: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 53FA1: mov byte ptr [esp + 0xc], al */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 53FA5: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 53FA8: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 53FAC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53FAD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53FAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53FAF: mov ecx, esi */
    ecx = esi;
    /* 53FB1: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 53FB4: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 53FB7: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 53FBA: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 53FBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53FBD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53FBE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53FBF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 53FC1: mov ecx, esi */
    ecx = esi;
    /* 53FC3: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 53FC6: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 53FC9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 53FCB: jne 0x53f94 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_53F94; }
    /* 53FCD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_53FCE: ;
    /* 53FCE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_53FCF: ;
    /* 53FCF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_53FD0: ;
    /* 53FD0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 53FD1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
