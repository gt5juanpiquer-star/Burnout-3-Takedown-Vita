/* 0x00027AA0 — elevado automáticamente de 151 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `0x000279FD` | 1 | `FUN_000279C0` | cinematic exit [C] | || if (me+0x134C == 3 || me+0x18FA) -> FUN_000279C0 (abort) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00027AA0(uint32_t edx)
{
    XB_COV(1363);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
L_27AA0: ;
    /* 27AA0: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 27AA3: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 27AA9: add eax, 0x73a580 */
    eax = lf_add(&fl, eax, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 27AAE: mov cl, byte ptr [eax + 0x27d8] */
    SET_LO8(ecx, U8((eax + 0x27D8u), 0));
    /* 27AB4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27AB5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 27AB7: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 27AB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27ABA: mov byte ptr [eax + 0x245d], bl */
    U8((eax + 0x245Du), 0) = (uint8_t)(LO8(ebx));
    /* 27AC0: je 0x27af3 */
    if (CC_E(fl)) goto L_27AF3;
    /* 27AC2: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 27AC8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27AD0: mov byte ptr [eax + 0x27d8], bl */
    U8((eax + 0x27D8u), 0) = (uint8_t)(LO8(ebx));
    /* 27AD6: movss dword ptr [ecx + 0x1534], xmm0 */
    U32((ecx + 0x1534u), 0) = xm0.u[0];
    /* 27ADE: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 27AE4: cmp dword ptr [ecx + 0x1524], 4 */
    (void)lf_sub(&fl, U32((ecx + 0x1524u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 27AEB: jne 0x27af3 */
    if (CC_NE(fl)) goto L_27AF3;
    /* 27AED: mov dword ptr [ecx + 0x1524], ebx */
    U32((ecx + 0x1524u), 0) = (uint32_t)(ebx);
L_27AF3: ;
    /* 27AF3: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 27AFA: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 27AFD: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 27B00: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 27B06: cmp dword ptr [eax + 0x1524], 4 */
    (void)lf_sub(&fl, U32((eax + 0x1524u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 27B0D: jne 0x27b15 */
    if (CC_NE(fl)) goto L_27B15;
    /* 27B0F: mov dword ptr [eax + 0x1524], ebx */
    U32((eax + 0x1524u), 0) = (uint32_t)(ebx);
L_27B15: ;
    /* 27B15: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27B1D: mov dword ptr [0x60edd4], 1 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x1u);
    /* 27B27: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27B28: mov byte ptr [edx + 0xc], bl */
    U8((edx + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* 27B2B: mov byte ptr [edx + 0xe], bl */
    U8((edx + 0xEu), 0) = (uint8_t)(LO8(ebx));
    /* 27B2E: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 27B30: movss dword ptr [edx + 4], xmm0 */
    U32((edx + 0x4u), 0) = xm0.u[0];
    /* 27B35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27B36: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
