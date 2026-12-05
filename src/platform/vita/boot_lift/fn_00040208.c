/* 0x00040208 — elevado automáticamente de 712 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000325E0(void);
extern void fn_000326B0(void);
extern void fn_00032790(void);
extern void fn_00040020(void);
extern void fn_00040520(void);
extern void fn_00040F00(void);
extern void fn_00189320(void);
extern void fn_001AD6F0(void);
extern void fn_001AF620(void);
extern void fn_001CF513(void);
extern void fn_0034C680(void);
extern void fn_0034CF90(void);
extern void fn_0034D7B0(void);
extern void fn_0034F950(void);
extern void fn_0034FBE0(void);
extern void fn_00351C80(void);
extern void fn_00355C40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00040208(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t ebp, float xmm0, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29)
{
    XB_COV(1545);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 304 - 124;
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
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
    P_U32(esp, 96) = a_s23;
    P_U32(esp, 100) = a_s24;
    P_U32(esp, 104) = a_s25;
    P_U32(esp, 108) = a_s26;
    P_U32(esp, 112) = a_s27;
    P_U32(esp, 116) = a_s28;
    P_U32(esp, 120) = a_s29;
L_40208: ;
    /* 40208: or dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 4020A: add byte ptr [ecx + 0x9948b], cl */
    U8((ecx + 0x9948Bu), 0) = (uint8_t)(lf_add(&fl, U8((ecx + 0x9948Bu), 0), LO8(ecx), 0xFFu, 0x80u));
    /* 40210: add byte ptr [ecx - 0x76e7dbb4], cl */
    U8((ecx + 0x8918244Cu), 0) = (uint8_t)(lf_add(&fl, U8((ecx + 0x8918244Cu), 0), LO8(ecx), 0xFFu, 0x80u));
    /* 40216: push esp */
    { uint32_t lf_v = esp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40217: and al, 0x24 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x24u, 0xFFu, 0x80u));
    /* 40219: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 4021D: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 40221: movss dword ptr [ebx + 0x9a0], xmm0 */
    U32((ebx + 0x9A0u), 0) = xm0.u[0];
    /* 40229: movss dword ptr [ebx + 0x9a4], xmm0 */
    U32((ebx + 0x9A4u), 0) = xm0.u[0];
    /* 40231: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 40237: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 4023D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 40240: lea ecx, [ebx + 0x5c0] */
    ecx = (ebx + 0x5C0u);
    /* 40246: lea edx, [ebx + 0x620] */
    edx = (ebx + 0x620u);
    /* 4024C: lea eax, [ebx + 0xa50] */
    eax = (ebx + 0xA50u);
    /* 40252: mov dword ptr [ebx + 0x9c4], 0x901 */
    U32((ebx + 0x9C4u), 0) = (uint32_t)(0x901u);
    /* 4025C: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 40262: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 40268: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 4026C: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 40270: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
L_40274: ;
    /* 40274: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 40278: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 4027C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 40280: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40281: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40282: call 0x40f00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00040F00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 40287: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 4028B: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 4028F: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 40294: mov edi, edx */
    edi = edx;
    /* 40296: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 4029B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 4029D: lea edi, [eax + 0xc60] */
    edi = (eax + 0xC60u);
    /* 402A3: mov esi, edx */
    esi = edx;
    /* 402A5: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 402AA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 402AC: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 402B2: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 402B6: or ecx, 0xff0200 */
    ecx = lf_logic(&fl, ecx | 0xFF0200u, 0xFFFFFFFFu, 0x80000000u);
    /* 402BC: push 0x43480000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43480000u;
    /* 402C1: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 402C7: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 402CB: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 402D0: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 402D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 402D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 402D6: lea edx, [esp + 0x68] */
    edx = (esp + 0x68u);
    /* 402DA: mov ecx, esi */
    ecx = esi;
    /* 402DC: call 0x1af620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001AF620)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 402E1: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 402E5: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 402E9: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 402ED: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 402F0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 402F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 402F2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 402F3: call 0x1cf513 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF513)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 402F8: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 402FC: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 40300: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 40303: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 40307: movaps xmm3, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm3, (ecx + 0x20u));
    /* 4030B: movaps xmm5, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm5, (ecx + 0x30u));
    /* 4030F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 40312: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 40315: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 40318: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 4031B: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 4031E: unpckhps xmm4, xmm5 */
    lf_unpckhps(&xm4, &xm5);
    /* 40321: movlps qword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0]; U32((eax), 4) = xm0.u[1];
    /* 40324: movlps qword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0]; U32((eax + 0x8u), 4) = xm3.u[1];
    /* 40328: movhps qword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[2]; U32((eax + 0x10u), 4) = xm0.u[3];
    /* 4032C: movhps qword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[2]; U32((eax + 0x18u), 4) = xm3.u[3];
    /* 40330: movlps qword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0]; U32((eax + 0x20u), 4) = xm1.u[1];
    /* 40334: movlps qword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0]; U32((eax + 0x28u), 4) = xm4.u[1];
    /* 40338: movhps qword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[2]; U32((eax + 0x30u), 4) = xm1.u[3];
    /* 4033C: movhps qword ptr [eax + 0x38], xmm4 */
    U32((eax + 0x38u), 0) = xm4.u[2]; U32((eax + 0x38u), 4) = xm4.u[3];
    /* 40340: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 40344: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40345: mov eax, esi */
    eax = esi;
    /* 40347: call 0x40520 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00040520)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 4034C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4034E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 40353: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 40355: push 0x83 */
    esp -= 4;
    P_U32(esp, 0) = 0x83u;
    /* 4035A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4035C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4035E: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 40363: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 40365: push 0x739b60 */
    esp -= 4;
    P_U32(esp, 0) = 0x739B60u;
    /* 4036A: call 0x1ad6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD6F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 4036F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 40371: push 0x739b60 */
    esp -= 4;
    P_U32(esp, 0) = 0x739B60u;
    /* 40376: call 0x1ad6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD6F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 4037B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 4037D: push 0x739b60 */
    esp -= 4;
    P_U32(esp, 0) = 0x739B60u;
    /* 40382: call 0x1ad6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD6F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 40387: mov al, byte ptr [0x60e53c] */
    SET_LO8(eax, U8(0x0060E53Cu, 0));
    /* 4038C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4038E: je 0x403f7 */
    if (CC_E(fl)) goto L_403F7;
    /* 40390: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 40398: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 4039E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 403A6: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 403AC: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 403B2: movss xmm0, dword ptr [0x60e524] */
    xm0.u[0] = U32(0x0060E524u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 403BA: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 403C2: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 403C6: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 403CB: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 403D1: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 403D6: call 0x325e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000325E0)();
    /* 403DB: mov ebx, 4 */
    ebx = 0x4u;
    /* 403E0: call 0x32790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00032790)(ebx);
    /* 403E5: mov ebx, 5 */
    ebx = 0x5u;
    /* 403EA: call 0x32790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00032790)(ebx);
    /* 403EF: call 0x326b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000326B0)();
    /* 403F4: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_403F7: ;
    /* 403F7: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 403FC: call 0x189320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00189320)(eax);
    /* 40401: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 40405: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 40406: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 40409: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4040D: jl 0x40274 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_40274; }
    /* 40413: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 40417: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 4041B: mov dword ptr [ebx + 0x9c4], 0x900 */
    U32((ebx + 0x9C4u), 0) = (uint32_t)(0x900u);
    /* 40425: call 0x40020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00040020)(eax, edx);
    /* 4042A: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 4042F: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 40433: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 40437: lea edi, [eax + 0xc60] */
    edi = (eax + 0xC60u);
    /* 4043D: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 40442: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 40444: mov edi, dword ptr [0x35fef0] */
    edi = U32(0x0035FEF0u, 0);
    /* 4044A: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 4044D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4044E: or edi, 0xff0200 */
    edi = lf_logic(&fl, edi | 0xFF0200u, 0xFFFFFFFFu, 0x80000000u);
    /* 40454: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 40456: mov dword ptr [0x35fef0], edi */
    U32(0x0035FEF0u, 0) = (uint32_t)(edi);
    /* 4045C: call 0x34d7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034D7B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 40461: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 40467: movss xmm1, dword ptr [0x35c280] */
    xm1.u[0] = U32(0x0035C280u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4046F: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 40475: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 40479: movss dword ptr [esi + 0xef8], xmm0 */
    U32((esi + 0xEF8u), 0) = xm0.u[0];
    /* 40481: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 40487: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 4048B: movss dword ptr [esi + 0xefc], xmm0 */
    U32((esi + 0xEFCu), 0) = xm0.u[0];
    /* 40493: call 0x34f950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F950)(esi);
    /* 40498: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 4049A: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 4049D: jb 0x404ad */
    if (CC_B(fl)) goto L_404AD;
    /* 4049F: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 404A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 404A5: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 404A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 404A8: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_404AD: ;
    /* 404AD: call 0x355c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355C40)(eax, esi);
    /* 404B2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 404B4: mov eax, dword ptr [ebx + 0x868] */
    eax = U32((ebx + 0x868u), 0);
    /* 404BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 404BB: add ebx, 0x890 */
    ebx = lf_add(&fl, ebx, 0x890u, 0xFFFFFFFFu, 0x80000000u);
    /* 404C1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 404C2: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 404C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 404C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 404C9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 404CA: mov esp, ebp */
    esp = ebp;
    /* 404CC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 404CD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
