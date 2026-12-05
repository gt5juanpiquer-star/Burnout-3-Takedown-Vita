/* 0x00195D40 — elevado automáticamente de 817 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — escape), FUN_001959A0 (tailgating), FUN_00195CE0 (denied), FUN_00197260 || * **Tailgating** (FUN_001959A0) [S logic, C params]: behind a car within 18 m */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_0002C1D0(void);
extern void fn_00048970(void);
extern void fn_000FF560(void);
extern void fn_0017A870(void);
extern void fn_001930C0(void);
extern void fn_00199800(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_00195D40(uint32_t edi)
{
    XB_COV(3691);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_195D40: ;
    /* 195D40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195D41: mov ebp, esp */
    ebp = esp;
    /* 195D43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 195D46: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 195D49: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 195D4E: movss xmm0, dword ptr [0x3f7984] */
    xm0.u[0] = U32(0x003F7984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195D56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195D57: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195D58: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 195D5B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 195D5D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195D5F: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 195D63: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 195D69: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 195D6E: jle 0x195e36 */
    if (CC_LE(fl)) goto L_195E36;
    /* 195D74: mov dword ptr [esp + 0x10], 0x64b73c */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x64B73Cu);
    /* 195D7C: lea esp, [esp] */
    esp = (esp);
L_195D80: ;
    /* 195D80: mov ebx, dword ptr [esi*4 + 0x73a558] */
    ebx = U32((esi * 4 + 0x73A558u), 0);
    /* 195D87: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 195D8D: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195D8F: je 0x195e19 */
    if (CC_E(fl)) goto L_195E19;
    /* 195D95: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 195D99: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 195D9B: movss xmm0, dword ptr [edx + 0xbc] */
    xm0.u[0] = U32((edx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195DA3: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 195DAB: movss xmm1, dword ptr [0x3b1ba8] */
    xm1.u[0] = U32(0x003B1BA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195DB3: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 195DB6: ja 0x195e19 */
    if (CC_A(fl)) goto L_195E19;
    /* 195DB8: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 195DBC: movaps xmm1, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm1, (ebx + 0x40u));
    /* 195DC0: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 195DC3: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 195DC7: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 195DCC: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 195DD1: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195DD7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 195DDA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 195DE0: jb 0x195e19 */
    if (CC_B(fl)) goto L_195E19;
    /* 195DE2: comiss xmm0, dword ptr [0x3b1c30] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1C30u, 0));
    /* 195DE9: jbe 0x195e19 */
    if (CC_BE(fl)) goto L_195E19;
    /* 195DEB: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 195DEE: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 195DF2: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 195DF7: movss xmm1, dword ptr [0x3f798c] */
    xm1.u[0] = U32(0x003F798Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195DFF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 195E02: jb 0x195e19 */
    if (CC_B(fl)) goto L_195E19;
    /* 195E04: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195E0A: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 195E0E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 195E14: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_195E19: ;
    /* 195E19: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 195E1D: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 195E22: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 195E23: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 195E26: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195E28: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 195E2C: jl 0x195d80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_195D80; }
    /* 195E32: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_195E36: ;
    /* 195E36: mov eax, dword ptr [edi + 0x5b4] */
    eax = U32((edi + 0x5B4u), 0);
    /* 195E3C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 195E3E: je 0x195ee7 */
    if (CC_E(fl)) goto L_195EE7;
    /* 195E44: movss xmm0, dword ptr [edi + 0x59c] */
    xm0.u[0] = U32((edi + 0x59Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195E4C: addss xmm0, dword ptr [0x3b1b10] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B10u, 0);
    /* 195E54: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195E59: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 195E5C: jbe 0x195ffb */
    if (CC_BE(fl)) goto L_195FFB;
    /* 195E62: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 195E65: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 195E6D: je 0x195e7d */
    if (CC_E(fl)) goto L_195E7D;
    /* 195E6F: mov eax, dword ptr [eax*4 + 0x73a558] */
    eax = U32((eax * 4 + 0x73A558u), 0);
    /* 195E76: mov byte ptr [eax + 0x1688], 0 */
    U8((eax + 0x1688u), 0) = (uint8_t)(0x0u);
L_195E7D: ;
    /* 195E7D: mov al, byte ptr [edi + 0x5a8] */
    SET_LO8(eax, U8((edi + 0x5A8u), 0));
    /* 195E83: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 195E85: je 0x195e98 */
    if (CC_E(fl)) goto L_195E98;
    /* 195E87: lea eax, [edi + 0x598] */
    eax = (edi + 0x598u);
    /* 195E8D: lea ecx, [edi + 0x124] */
    ecx = (edi + 0x124u);
    /* 195E93: call 0x199800 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_00199800)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
L_195E98: ;
    /* 195E98: mov eax, dword ptr [edi + 0x598] */
    eax = U32((edi + 0x598u), 0);
    /* 195E9E: mov cl, byte ptr [edi + 0x5a9] */
    SET_LO8(ecx, U8((edi + 0x5A9u), 0));
    /* 195EA4: mov edx, dword ptr [edi + 0x5b0] */
    edx = U32((edi + 0x5B0u), 0);
    /* 195EAA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 195EAD: mov byte ptr [edi + 0x5aa], cl */
    U8((edi + 0x5AAu), 0) = (uint8_t)(LO8(ecx));
    /* 195EB3: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 195EB7: mov dword ptr [edi + 0x5a0], eax */
    U32((edi + 0x5A0u), 0) = (uint32_t)(eax);
    /* 195EBD: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 195EC0: mov dword ptr [edi + 0x59c], eax */
    U32((edi + 0x59Cu), 0) = (uint32_t)(eax);
    /* 195EC6: movss dword ptr [edi + 0x598], xmm0 */
    U32((edi + 0x598u), 0) = xm0.u[0];
    /* 195ECE: mov byte ptr [edi + 0x5a8], 0 */
    U8((edi + 0x5A8u), 0) = (uint8_t)(0x0u);
    /* 195ED5: mov byte ptr [edi + 0x5a9], 0xff */
    U8((edi + 0x5A9u), 0) = (uint8_t)(0xFFu);
    /* 195EDC: mov dword ptr [edi + 0x5b4], ecx */
    U32((edi + 0x5B4u), 0) = (uint32_t)(ecx);
    /* 195EE2: jmp 0x195ffb */
    goto L_195FFB;
L_195EE7: ;
    /* 195EE7: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 195EEA: je 0x195ffb */
    if (CC_E(fl)) goto L_195FFB;
    /* 195EF0: movss xmm0, dword ptr [edi + 0x598] */
    xm0.u[0] = U32((edi + 0x598u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195EF8: addss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] + F32(0x0060EDCCu, 0);
    /* 195F00: lea eax, [edi + 0x598] */
    eax = (edi + 0x598u);
    /* 195F06: call 0x1930c0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    (void)((lfs_uint32_t_u_f)fn_001930C0)(eax, xm0.f[0]);      /* EAXT: fn_001930C0 no escribe EAX en x86 (17-nov) */
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 195F0B: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195F0F: comiss xmm0, dword ptr [0x3f7994] */
    lf_comiss(&fl, xm0.f[0], F32(0x003F7994u, 0));
    /* 195F16: jb 0x195ffb */
    if (CC_B(fl)) goto L_195FFB;
    /* 195F1C: mov al, byte ptr [edi + 0x5a8] */
    SET_LO8(eax, U8((edi + 0x5A8u), 0));
    /* 195F22: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 195F24: je 0x195ff4 */
    if (CC_E(fl)) goto L_195FF4;
    /* 195F2A: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195F32: mulss xmm0, dword ptr [0x3f7990] */
    xm0.f[0] = xm0.f[0] * F32(0x003F7990u, 0);
    /* 195F3A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195F3B: lea esi, [edi + 0xcc] */
    esi = (edi + 0xCCu);
    /* 195F41: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 195F46: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 195F4B: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 195F4F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 195F51: je 0x195ffb */
    if (CC_E(fl)) goto L_195FFB;
    /* 195F57: mov edx, dword ptr [edi + 0x5b4] */
    edx = U32((edi + 0x5B4u), 0);
    /* 195F5D: mov eax, dword ptr [edx*4 + 0x73a558] */
    eax = U32((edx * 4 + 0x73A558u), 0);
    /* 195F64: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 195F6A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 195F6C: je 0x195f7a */
    if (CC_E(fl)) goto L_195F7A;
    /* 195F6E: mov byte ptr [eax + 0x1688], 1 */
    U8((eax + 0x1688u), 0) = (uint8_t)(0x1u);
    /* 195F75: jmp 0x195ffb */
    goto L_195FFB;
L_195F7A: ;
    /* 195F7A: mov esi, dword ptr [edi + 0xc8] */
    esi = U32((edi + 0xC8u), 0);
    /* 195F80: cmp dword ptr [esi + 0x1920], 1 */
    (void)lf_sub(&fl, U32((esi + 0x1920u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 195F87: jne 0x195ffb */
    if (CC_NE(fl)) goto L_195FFB;
    /* 195F89: mov al, byte ptr [esi + 0x1bc8] */
    SET_LO8(eax, U8((esi + 0x1BC8u), 0));
    /* 195F8F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 195F91: jne 0x195ffb */
    if (CC_NE(fl)) goto L_195FFB;
    /* 195F93: movss xmm0, dword ptr [esi + 0x1bbc] */
    xm0.u[0] = U32((esi + 0x1BBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195F9B: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 195FA2: ja 0x195ffb */
    if (CC_A(fl)) goto L_195FFB;
    /* 195FA4: mov eax, dword ptr [0x4a21e4] */
    eax = U32(0x004A21E4u, 0);
    /* 195FA9: mov ebx, dword ptr [eax*4 + 0x3a29f8] */
    ebx = U32((eax * 4 + 0x3A29F8u), 0);
    /* 195FB0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 195FB1: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 195FB4: mov dword ptr [0x4a21e4], eax */
    U32(0x004A21E4u, 0) = (uint32_t)(eax);
    /* 195FB9: mov eax, 0x47a4f8 */
    eax = 0x47A4F8u;
    /* 195FBE: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 195FC3: fmul dword ptr [0x3a3110] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A3110u, 0))));
    /* 195FC9: movss xmm0, dword ptr [0x3a6d7c] */
    xm0.u[0] = U32(0x003A6D7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195FD1: movss dword ptr [esi + 0x1bc0], xmm0 */
    U32((esi + 0x1BC0u), 0) = xm0.u[0];
    /* 195FD9: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 195FDF: mov dword ptr [esi + 0x1bc4], ebx */
    U32((esi + 0x1BC4u), 0) = (uint32_t)(ebx);
    /* 195FE5: mov byte ptr [esi + 0x1bc8], 1 */
    U8((esi + 0x1BC8u), 0) = (uint8_t)(0x1u);
    /* 195FEC: fstp dword ptr [esi + 0x1bbc] */
    U32((esi + 0x1BBCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 195FF2: jmp 0x195ffb */
    goto L_195FFB;
L_195FF4: ;
    /* 195FF4: mov byte ptr [edi + 0x5a8], 1 */
    U8((edi + 0x5A8u), 0) = (uint8_t)(0x1u);
L_195FFB: ;
    /* 195FFB: mov al, byte ptr [edi + 0x5a8] */
    SET_LO8(eax, U8((edi + 0x5A8u), 0));
    /* 196001: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 196003: je 0x19606b */
    if (CC_E(fl)) goto L_19606B;
    /* 196005: mov eax, dword ptr [edi + 0x5b4] */
    eax = U32((edi + 0x5B4u), 0);
    /* 19600B: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 19600E: je 0x19606b */
    if (CC_E(fl)) goto L_19606B;
    /* 196010: mov eax, dword ptr [eax*4 + 0x73a558] */
    eax = U32((eax * 4 + 0x73A558u), 0);
    /* 196017: mov cl, byte ptr [eax + 0x18fa] */
    SET_LO8(ecx, U8((eax + 0x18FAu), 0));
    /* 19601D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 19601F: je 0x19606b */
    if (CC_E(fl)) goto L_19606B;
    /* 196021: mov ecx, dword ptr [edi + 0x598] */
    ecx = U32((edi + 0x598u), 0);
    /* 196027: mov dl, byte ptr [edi + 0x5a9] */
    SET_LO8(edx, U8((edi + 0x5A9u), 0));
    /* 19602D: mov eax, dword ptr [edi + 0x5b0] */
    eax = U32((edi + 0x5B0u), 0);
    /* 196033: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 196036: mov dword ptr [edi + 0x5a0], ecx */
    U32((edi + 0x5A0u), 0) = (uint32_t)(ecx);
    /* 19603C: mov byte ptr [edi + 0x5aa], dl */
    U8((edi + 0x5AAu), 0) = (uint8_t)(LO8(edx));
    /* 196042: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 196045: mov dword ptr [edi + 0x59c], ecx */
    U32((edi + 0x59Cu), 0) = (uint32_t)(ecx);
    /* 19604B: movss dword ptr [edi + 0x598], xmm0 */
    U32((edi + 0x598u), 0) = xm0.u[0];
    /* 196053: mov byte ptr [edi + 0x5a8], 0 */
    U8((edi + 0x5A8u), 0) = (uint8_t)(0x0u);
    /* 19605A: mov byte ptr [edi + 0x5a9], 0xff */
    U8((edi + 0x5A9u), 0) = (uint8_t)(0xFFu);
    /* 196061: mov dword ptr [edi + 0x5b4], 0xffffffff */
    U32((edi + 0x5B4u), 0) = (uint32_t)(0xFFFFFFFFu);
L_19606B: ;
    /* 19606B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19606C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19606D: mov esp, ebp */
    esp = ebp;
    /* 19606F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 196070: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
