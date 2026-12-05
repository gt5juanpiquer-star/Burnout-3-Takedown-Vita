/* 0x0017A310 — elevado automáticamente de 273 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — the camera/blur ramps `FUN_00179C90` / `FUN_00179FD0` consume (`+0x08` becomes */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00036430(void);
extern void fn_00179FD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

float fn_0017A310(uint32_t eax, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3574);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_17A310: ;
    /* 17A310: movss xmm0, dword ptr [0x739b70] */
    xm0.u[0] = U32(0x00739B70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A318: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17A31B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17A31C: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 17A320: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17A321: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17A322: mov edi, eax */
    edi = eax;
    /* 17A324: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17A326: movss dword ptr [ebp + 0x50], xmm0 */
    U32((ebp + 0x50u), 0) = xm0.u[0];
    /* 17A32B: movss xmm0, dword ptr [0x739b74] */
    xm0.u[0] = U32(0x00739B74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A333: movss dword ptr [ebp + 0x54], xmm0 */
    U32((ebp + 0x54u), 0) = xm0.u[0];
    /* 17A338: je 0x17a3ca */
    if (CC_E(fl)) goto L_17A3CA;
    /* 17A33E: mov esi, dword ptr [edi + 0x27d0] */
    esi = U32((edi + 0x27D0u), 0);
    /* 17A344: imul esi, esi, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17A34A: add esi, 0x4cfee0 */
    esi = lf_add(&fl, esi, 0x4CFEE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A350: mov eax, dword ptr [esi + 0xc24] */
    eax = U32((esi + 0xC24u), 0);
    /* 17A356: mov ecx, dword ptr [esi + 0xc20] */
    ecx = U32((esi + 0xC20u), 0);
    /* 17A35C: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 17A360: mov eax, ecx */
    eax = ecx;
    /* 17A362: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A365: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17A367: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17A369: jne 0x17a38b */
    if (CC_NE(fl)) goto L_17A38B;
    /* 17A36B: mov eax, ecx */
    eax = ecx;
    /* 17A36D: and eax, 8 */
    eax = lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A370: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17A372: jne 0x17a38b */
    if (CC_NE(fl)) goto L_17A38B;
    /* 17A374: and ecx, 0x10 */
    ecx = lf_logic(&fl, ecx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A377: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17A379: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17A37B: jne 0x17a38b */
    if (CC_NE(fl)) goto L_17A38B;
    /* 17A37D: mov ecx, 5 */
    ecx = 0x5u;
    /* 17A382: call 0x36430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00036430)(ecx, esi);
    /* 17A387: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17A389: je 0x17a3ca */
    if (CC_E(fl)) goto L_17A3CA;
L_17A38B: ;
    /* 17A38B: movss xmm0, dword ptr [edi + 0x11a4] */
    xm0.u[0] = U32((edi + 0x11A4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A393: mulss xmm0, dword ptr [0x3b1c04] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C04u, 0);
    /* 17A39B: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 17A3A3: lea ecx, [edi + 0x119c] */
    ecx = (edi + 0x119Cu);
    /* 17A3A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17A3AA: mov ecx, esi */
    ecx = esi;
    /* 17A3AC: mov esi, ebp */
    esi = ebp;
    /* 17A3AE: movss dword ptr [ebp + 0x58], xmm0 */
    U32((ebp + 0x58u), 0) = xm0.u[0];
    /* 17A3B3: call 0x179fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00179FD0)(ecx, ebx, esi, edi, P_U32(esp, 0));
    esp += 4;
    /* 17A3B8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17A3BB: movss dword ptr [ebp + 0x94], xmm0 */
    U32((ebp + 0x94u), 0) = xm0.u[0];
    /* 17A3C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17A3C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17A3C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17A3C6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17A3C9: ret  */
    goto Lret;
L_17A3CA: ;
    /* 17A3CA: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A3D2: movss xmm1, dword ptr [0x3a30e8] */
    xm1.u[0] = U32(0x003A30E8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A3DA: movss dword ptr [ebp + 0x58], xmm0 */
    U32((ebp + 0x58u), 0) = xm0.u[0];
    /* 17A3DF: movss dword ptr [ebp], xmm0 */
    U32((ebp), 0) = xm0.u[0];
    /* 17A3E4: movss dword ptr [ebp + 4], xmm0 */
    U32((ebp + 0x4u), 0) = xm0.u[0];
    /* 17A3E9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A3F1: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 17A3F6: movss dword ptr [ebp + 0xc], xmm0 */
    U32((ebp + 0xCu), 0) = xm0.u[0];
    /* 17A3FB: movss dword ptr [ebp + 0x10], xmm1 */
    U32((ebp + 0x10u), 0) = xm1.u[0];
    /* 17A400: movss dword ptr [ebp + 0x14], xmm1 */
    U32((ebp + 0x14u), 0) = xm1.u[0];
    /* 17A405: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17A406: movss dword ptr [ebp + 0x18], xmm0 */
    U32((ebp + 0x18u), 0) = xm0.u[0];
    /* 17A40B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17A40E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17A40F: movss dword ptr [ebp + 0x1c], xmm0 */
    U32((ebp + 0x1Cu), 0) = xm0.u[0];
    /* 17A414: movss dword ptr [ebp + 0x94], xmm0 */
    U32((ebp + 0x94u), 0) = xm0.u[0];
    /* 17A41C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17A41D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17A420: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
