/* 0x00199800 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001996F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00199800(uint32_t eax, uint32_t ecx)
{
    XB_COV(3719);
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
L_199800: ;
    /* 199800: movsx eax, byte ptr [eax + 0x11] */
    eax = SX8(U8((eax + 0x11u), 0));
    /* 199804: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 199807: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199808: mov esi, ecx */
    esi = ecx;
    /* 19980A: je 0x19985f */
    if (CC_E(fl)) goto L_19985F;
    /* 19980C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19980D: mov ebx, dword ptr [eax*4 + 0x3f7890] */
    ebx = U32((eax * 4 + 0x3F7890u), 0);
    /* 199814: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199815: movzx edi, byte ptr [eax + 0x3a4eca] */
    edi = U8((eax + 0x3A4ECAu), 0);
    /* 19981C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 19981E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 199820: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199821: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 199826: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 19982C: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 199832: mov esi, dword ptr [esi + 0x148] */
    esi = U32((esi + 0x148u), 0);
    /* 199838: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19983A: add esi, 0x10d0 */
    esi = lf_add(&fl, esi, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 199840: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 199843: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 199845: je 0x19985d */
    if (CC_E(fl)) goto L_19985D;
    /* 199847: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 19984A: cvtsi2ss xmm0, ebx */
    xm0.f[0] = (float)(int32_t)ebx;
    /* 19984E: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 199852: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 199854: mov dword ptr [esi + 0x4c], edx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 199857: add dword ptr [esi + 0xb0], eax */
    U32((esi + 0xB0u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xB0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_19985D: ;
    /* 19985D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19985E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_19985F: ;
    /* 19985F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 199860: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
