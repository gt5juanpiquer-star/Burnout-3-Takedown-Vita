/* 0x0019A1B0 — elevado automáticamente de 151 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001996F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0019A1B0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3724);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_19A1B0: ;
    /* 19A1B0: cmp eax, 0x1f */
    (void)lf_sub(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 19A1B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A1B4: mov esi, ecx */
    esi = ecx;
    /* 19A1B6: je 0x19a245 */
    if (CC_E(fl)) goto L_19A245;
    /* 19A1BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A1BD: movzx ebx, byte ptr [eax*4 + 0x3a4f02] */
    ebx = U8((eax * 4 + 0x3A4F02u), 0);
    /* 19A1C5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 19A1C7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A1C8: movzx ebp, byte ptr [eax*4 + 0x3a4f01] */
    ebp = U8((eax * 4 + 0x3A4F01u), 0);
    /* 19A1D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A1D1: movzx edi, byte ptr [eax*4 + 0x3a4f00] */
    edi = U8((eax * 4 + 0x3A4F00u), 0);
    /* 19A1D9: je 0x19a202 */
    if (CC_E(fl)) goto L_19A202;
    /* 19A1DB: mov ecx, dword ptr [esi + 0x150] */
    ecx = U32((esi + 0x150u), 0);
    /* 19A1E1: mov eax, ecx */
    eax = ecx;
    /* 19A1E3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19A1E4: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19A1E6: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 19A1E9: mov dword ptr [esi + 0x150], eax */
    U32((esi + 0x150u), 0) = (uint32_t)(eax);
    /* 19A1EF: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19A1F1: cmp eax, 0x3e8 */
    (void)lf_sub(&fl, eax, 0x3E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A1F6: jle 0x19a202 */
    if (CC_LE(fl)) goto L_19A202;
    /* 19A1F8: mov dword ptr [esi + 0x150], 0 */
    U32((esi + 0x150u), 0) = (uint32_t)(0x0u);
L_19A202: ;
    /* 19A202: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 19A204: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 19A206: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A207: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 19A20C: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 19A211: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 19A217: mov esi, dword ptr [esi + 0x148] */
    esi = U32((esi + 0x148u), 0);
    /* 19A21D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19A21F: add esi, 0x10d0 */
    esi = lf_add(&fl, esi, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A225: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 19A228: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 19A22A: je 0x19a242 */
    if (CC_E(fl)) goto L_19A242;
    /* 19A22C: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 19A22F: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 19A233: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 19A237: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19A239: mov dword ptr [esi + 0x4c], edx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 19A23C: add dword ptr [esi + 0xb4], eax */
    U32((esi + 0xB4u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xB4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_19A242: ;
    /* 19A242: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19A243: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19A244: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_19A245: ;
    /* 19A245: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19A246: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
