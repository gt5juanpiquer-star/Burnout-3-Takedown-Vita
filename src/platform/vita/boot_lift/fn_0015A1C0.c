/* 0x0015A1C0 — elevado automáticamente de 424 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00013D60(void);
extern void fn_00159FD0(void);
extern void fn_0015A370(void);
extern void fn_00163410(void);
extern void fn_00163730(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015A1C0(uint32_t ecx, uint32_t edx, float xmm0, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12)
{
    {   /* DIAG cámara del choque (18-nov): inicialización de una cámara con su registro objetivo (edx) */
        extern void boot_log(const char *, ...); static unsigned n_, m_; extern const uint32_t xb_cov_dir[]; if (m_++ < 6u) boot_log("ENTRA15A1C0 ecx=%X edx=%X xmm0=%g pila=%X %X %X %X %X %X %X %X %X %X %X %X %X", ecx, edx, (double)xmm0, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5, a_s6, a_s7, a_s8, a_s9, a_s10, a_s11, a_s12); if (a_s0 >= 0x4CFEE0u && a_s0 < 0x4D1800u && n_++ < 60u) { boot_log("CAMINIT-DIR llamador=%X", xb_fn_actual < 8800u ? xb_cov_dir[xb_fn_actual] : xb_fn_actual); uint32_t r1_ = edx >= 0x10000u && edx < 0x4000000u ? U32(edx, 4) : 0, c_ = r1_ >= 0x10000u && r1_ < 0x4000000u ? U32(r1_, 0x40) : 0;
            boot_log("CAMINIT this=%X ecx=%X edx=%X rec=(%X %X %X) rec1+40=%X xmm0=%g a1=%X a3=%X", a_s0, ecx, edx, edx >= 0x10000u && edx < 0x4000000u ? U32(edx, 0) : 0, r1_, edx >= 0x10000u && edx < 0x4000000u ? U32(edx, 8) : 0, c_, (double)xmm0, a_s1, a_s3); } }

    XB_COV(3321);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
    uint32_t eax = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 544 - 56;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
L_15A1C0: ;
    /* 15A1C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A1C1: mov ebp, esp */
    ebp = esp;
    /* 15A1C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A1C6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A1C9: movss xmm1, dword ptr [ebp + 0x1c] */
    xm1.u[0] = U32((ebp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15A1CE: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 15A1D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A1D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A1D3: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 15A1D6: movss dword ptr [edi + 0xb8], xmm1 */
    U32((edi + 0xB8u), 0) = xm1.u[0];
    /* 15A1DE: movss xmm1, dword ptr [ebp + 0x14] */
    xm1.u[0] = U32((ebp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15A1E3: mov dword ptr [edi + 0xcc], ecx */
    U32((edi + 0xCCu), 0) = (uint32_t)(ecx);
    /* 15A1E9: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 15A1EC: movss dword ptr [edi + 0xb0], xmm0 */
    U32((edi + 0xB0u), 0) = xm0.u[0];
    /* 15A1F4: addss xmm0, dword ptr [0x3b1dc4] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1DC4u, 0);
    /* 15A1FC: movss dword ptr [edi + 0xb4], xmm1 */
    U32((edi + 0xB4u), 0) = xm1.u[0];
    /* 15A204: movss xmm1, dword ptr [ebp + 0x20] */
    xm1.u[0] = U32((ebp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15A209: mov dword ptr [edi + 0x84], ecx */
    U32((edi + 0x84u), 0) = (uint32_t)(ecx);
    /* 15A20F: movss dword ptr [edi + 0xbc], xmm1 */
    U32((edi + 0xBCu), 0) = xm1.u[0];
    /* 15A217: movss dword ptr [edi + 0xc0], xmm0 */
    U32((edi + 0xC0u), 0) = xm0.u[0];
    /* 15A21F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A222: mov ecx, dword ptr [ebp + 0x30] */
    ecx = U32((ebp + 0x30u), 0);
    /* 15A225: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 15A228: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15A22C: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 15A230: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15A234: movaps xmmword ptr [edi + 0x20], xmm0 */
    lf_store_ps((edi + 0x20u), &xm0);
    /* 15A238: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15A23C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 15A23F: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
    /* 15A243: movss xmm0, dword ptr [ebp + 0x18] */
    xm0.u[0] = U32((ebp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A248: mov dword ptr [edi + 0xc8], eax */
    U32((edi + 0xC8u), 0) = (uint32_t)(eax);
    /* 15A24E: mov al, byte ptr [ebp + 0x34] */
    SET_LO8(eax, U8((ebp + 0x34u), 0));
    /* 15A251: mov byte ptr [edi + 0xd0], al */
    U8((edi + 0xD0u), 0) = (uint8_t)(LO8(eax));
    /* 15A257: mov dword ptr [edi + 0xc4], ecx */
    U32((edi + 0xC4u), 0) = (uint32_t)(ecx);
    /* 15A25D: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 15A25F: mov dword ptr [edi + 0x90], eax */
    U32((edi + 0x90u), 0) = (uint32_t)(eax);
    /* 15A265: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 15A268: mov dword ptr [edi + 0x94], eax */
    U32((edi + 0x94u), 0) = (uint32_t)(eax);
    /* 15A26E: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 15A271: lea ecx, [edi + 0x90] */
    ecx = (edi + 0x90u);
    /* 15A277: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 15A27A: movss dword ptr [edi + 0x9c], xmm0 */
    U32((edi + 0x9Cu), 0) = xm0.u[0];
    /* 15A282: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 15A289: movaps xmmword ptr [edi + 0x40], xmm0 */
    lf_store_ps((edi + 0x40u), &xm0);
    /* 15A28D: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 15A294: movaps xmmword ptr [edi + 0x50], xmm0 */
    lf_store_ps((edi + 0x50u), &xm0);
    /* 15A298: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 15A29F: movaps xmmword ptr [edi + 0x60], xmm0 */
    lf_store_ps((edi + 0x60u), &xm0);
    /* 15A2A3: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 15A2AA: movaps xmmword ptr [edi + 0x70], xmm0 */
    lf_store_ps((edi + 0x70u), &xm0);
    /* 15A2AE: mov eax, dword ptr [edi + 0xb4] */
    eax = U32((edi + 0xB4u), 0);
    /* 15A2B4: movss xmm1, dword ptr [edi + 0xb0] */
    xm1.u[0] = U32((edi + 0xB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15A2BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A2BD: lea esi, [edi + 0x70] */
    esi = (edi + 0x70u);
    /* 15A2C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A2C1: mov eax, edi */
    eax = edi;
    /* 15A2C3: call 0x159fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_00159FD0)(eax, ecx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    /* 15A2C8: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* 15A2CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A2CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A2CD: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15A2D1: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15A2D6: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A2D9: mov al, byte ptr [ebp + 0x38] */
    SET_LO8(eax, U8((ebp + 0x38u), 0));
    /* 15A2DC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A2DF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15A2E1: movaps xmmword ptr [edi + 0xa0], xmm0 */
    lf_store_ps((edi + 0xA0u), &xm0);
    /* 15A2E8: jne 0x15a357 */
    if (CC_NE(fl)) goto L_15A357;
    /* 15A2EA: mov al, byte ptr [edi + 0xd0] */
    SET_LO8(eax, U8((edi + 0xD0u), 0));
    /* 15A2F0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15A2F2: je 0x15a327 */
    if (CC_E(fl)) goto L_15A327;
    /* 15A2F4: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 15A2FA: imul eax, eax, 0x1050 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1050u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 15A300: add eax, 0x737ac0 */
    eax = lf_add(&fl, eax, 0x737AC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A305: mov edx, dword ptr [eax + 0x1004] */
    edx = U32((eax + 0x1004u), 0);
    /* 15A30B: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 15A30E: mov eax, dword ptr [edx + eax + 0x320] */
    eax = U32((edx + eax + 0x320u), 0);
    /* 15A315: mov eax, dword ptr [eax + 0x13f4] */
    eax = U32((eax + 0x13F4u), 0);
    /* 15A31B: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 15A31F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A320: call 0x163730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00163730)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 15A325: jmp 0x15a339 */
    goto L_15A339;
L_15A327: ;
    /* 15A327: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 15A32D: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 15A331: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A332: mov eax, esi */
    eax = esi;
    /* 15A334: call 0x163410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00163410)(eax, ecx, P_U32(esp, 0));
L_15A339: ;
    /* 15A339: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A33C: movaps xmmword ptr [esp + 0x14], xmm0 */
    lf_store_ps((esp + 0x14u), &xm0);
    /* 15A341: movss xmm0, dword ptr [edi + 0xa4] */
    xm0.u[0] = U32((edi + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A349: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 15A34F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A352: movss dword ptr [edi + 0x74], xmm0 */
    U32((edi + 0x74u), 0) = xm0.u[0];
L_15A357: ;
    /* 15A357: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 15A35A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A35B: call 0x15a370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0015A370)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 15A360: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15A361: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15A362: mov esp, ebp */
    esp = ebp;
    /* 15A364: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15A365: ret 0x34 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
