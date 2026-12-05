/* 0x00023EE0 — elevado automáticamente de 917 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * **FUN_00023DE0** [C] — per-frame health-driven distributor over all cars */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00125E50(void);
extern void fn_0012B160(void);
extern void fn_0012B680(void);

static const uint8_t lf_code[1941] = {131,236,36,161,76,165,115,0,133,192,199,68,36,12,0,0,0,0,15,142,132,3,0,0,83,85,86,199,68,36,16,60,183,100,0,87,139,68,36,20,139,56,138,135,16,2,0,0,51,219,132,192,15,133,60,3,0,0,139,135,244,19,0,0,243,15,16,5,152,27,59,0,15,47,128,196,22,0,0,118,15,139,143,196,12,0,0,198,129,20,16,0,0,2,235,30,243,15,16,5,120,109,58,0,15,47,128,196,22,0,0,118,13,139,151,196,12,0,0,198,130,20,16,0,0,1,139,135,192,12,0,0,139,72,64,15,190,105,12,133,237,137,108,36,44,126,60,139,135,196,12,0,0,5,178,4,0,0,141,145,196,10,0,0,139,245,138,8,128,249,3,116,27,128,249,4,116,22,139,10,131,249,6,119,14,15,182,137,136,66,2,0,255,36,141,128,66,2,0,67,131,194,4,64,78,117,215,243,15,16,5,76,26,59,0,139,151,244,19,0,0,243,15,17,68,36,32,243,15,16,130,196,22,0,0,243,15,88,5,132,109,58,0,243,15,17,68,36,36,243,15,16,68,36,36,243,15,93,68,36,32,243,15,17,68,36,40,243,15,42,197,243,15,89,68,36,40,243,15,44,192,43,216,133,219,137,68,36,48,137,92,36,16,15,142,56,1,0,0,235,3,141,73,0,190,196,85,56,0,137,116,36,24,141,164,36,0,0,0,0,139,135,192,12,0,0,139,72,64,15,190,65,12,139,22,51,237,133,192,15,142,217,0,0,0,129,193,196,10,0,0,144,59,17,116,13,69,131,193,4,59,232,124,244,233,193,0,0,0,133,237,15,140,185,0,0,0,139,135,196,12,0,0,138,140,40,178,4,0,0,132,201,117,113,128,191,21,2,0,0,1,117,24,104,0,0,0,63,104,0,0,128,63,141,176,0,3,0,0,85,139,199,232,245,117,16,0,139,143,244,19,0,0,139,145,116,25,0,0,139,129,112,25,0,0,139,159,196,12,0,0,104,0,0,0,63,104,0,0,128,63,82,80,129,195,0,3,0,0,139,199,232,164,112,16,0,139,143,196,12,0,0,138,132,41,178,4,0,0,132,192,141,140,41,178,4,0,0,116,4,60,1,117,3,198,1,2,139,151,196,12,0,0,128,188,42,178,4,0,0,2,117,35,139,135,192,12,0,0,139,72,64,139,132,169,196,10,0,0,131,248,6,119,39,15,182,144,152,66,2,0,255,36,149,144,66,2,0,139,116,36,24,131,198,4,129,254,224,85,56,0,137,116,36,24,15,140,251,254,255,255,235,12,87,139,245,232,33,29,16,0,255,76,36,16,139,68,36,16,133,192,15,143,209,254,255,255,139,108,36,44,51,210,133,237,126,29,139,135,196,12,0,0,5,178,4,0,0,139,245,138,8,132,201,116,5,128,249,1,117,1,66,64,78,117,240,43,84,36,48,133,210,137,84,36,16,15,142,224,0,0,0,235,8,141,164,36,0,0,0,0,144,139,135,192,12,0,0,139,88,64,15,190,75,12,190,196,85,56,0,139,22,51,237,133,201,126,45,141,131,196,10,0,0,59,16,116,10,69,131,192,4,59,233,124,244,235,25,133,237,124,21,139,151,196,12,0,0,138,132,42,178,4,0,0,132,192,116,17,60,1,116,13,131,198,4,129,254,224,85,56,0,124,192,235,118,128,191,21,2,0,0,1,117,30,139,183,196,12,0,0,104,0,0,0,63,104,0,0,128,63,85,129,198,0,3,0,0,139,199,232,133,116,16,0,139,135,244,19,0,0,139,136,116,25,0,0,139,144,112,25,0,0,139,159,196,12,0,0,104,0,0,0,63,104,0,0,128,63,81,82,129,195,0,3,0,0,139,199,232,52,111,16,0,139,135,196,12,0,0,141,140,40,178,4,0,0,138,1,132,192,116,4,60,1,117,3,198,1,2,255,76,36,16,139,68,36,16,133,192,15,143,42,255,255,255,139,68,36,28,139,84,36,20,139,13,76,165,115,0,64,131,194,48,59,193,137,68,36,28,137,84,36,20,15,140,140,252,255,255,95,94,93,91,131,196,36,195,168,63,2,0,167,63,2,0,0,0,1,0,1,0,0,144,14,65,2,0,39,65,2,0,0,0,1,0,1,0,0,204,15,190,130,188,25,0,0,243,15,16,5,76,26,59,0,141,4,64,193,224,4,139,136,60,183,100,0,243,15,17,130,196,22,0,0,139,17,255,98,12,204,204,204,204,204,204,204,204,139,68,36,8,139,72,76,139,84,36,12,137,10,194,12,0,161,112,165,115,0,86,51,246,51,210,59,198,126,62,15,87,192,243,15,16,13,244,130,58,0,243,15,16,21,80,26,59,0,141,65,16,235,10,141,164,36,0,0,0,0,141,73,0,243,15,17,64,248,243,15,17,8,243,15,17,80,8,139,13,112,165,115,0,66,131,192,4,59,209,124,228,57,53,124,211,68,0,15,132,140,0,0,0,161,203,211,68,0,139,13,207,211,68,0,139,21,211,211,68,0,163,224,217,68,0,161,215,211,68,0,137,13,228,217,68,0,139,13,219,211,68,0,137,21,232,217,68,0,163,236,217,68,0,137,13,240,217,68,0,137,53,244,217,68,0,137,53,248,217,68,0,137,53,252,217,68,0,137,53,0,218,68,0,137,53,4,218,68,0,137,53,8,218,68,0,137,53,12,218,68,0,137,53,16,218,68,0,137,53,20,218,68,0,137,53,24,218,68,0,137,53,28,218,68,0,137,53,32,218,68,0,137,53,36,218,68,0,137,53,40,218,68,0,94,195,204,204,204,204,204,204,204,204,204,204,139,68,36,4,194,4,0,204,204,204,204,204,204,204,204,204,86,139,53,124,211,68,0,133,246,15,132,166,0,0,0,139,1,83,255,144,176,0,0,0,139,84,36,12,138,216,184,224,217,68,0,232,168,113,255,255,161,48,87,77,0,61,88,75,77,0,139,136,184,1,0,0,116,122,129,249,180,80,77,0,116,114,129,249,12,81,77,0,116,106,129,249,188,81,77,0,116,98,85,139,108,36,20,139,133,32,25,0,0,133,192,117,82,139,133,208,39,0,0,133,192,117,72,87,50,219,51,255,138,135,224,217,68,0,132,192,117,20,139,214,232,111,143,255,255,132,192,116,9,198,135,224,217,68,0,1,179,1,71,131,255,20,124,220,132,219,95,116,26,243,15,16,5,76,26,59,0,199,133,52,19,0,0,145,0,0,0,243,15,17,133,56,19,0,0,93,91,94,194,8,0,204,204,204,204,204,204,204,139,68,36,4,139,136,32,25,0,0,133,201,117,22,139,76,36,8,139,129,32,25,0,0,133,192,117,8,184,1,0,0,0,194,8,0,51,192,194,8,0,204,204,204,204,204,204,204,86,139,241,198,70,76,1,198,70,77,1,232,208,44,0,0,132,192,117,2,94,195,198,70,76,1,198,70,77,0,176,1,94,195,204,204,204,204,204,204,204,204,204,204,204,204,204,204,131,236,24,83,85,86,50,219,87,136,92,36,19,199,68,36,28,0,0,0,0,232,230,19,0,0,15,182,5,32,64,70,0,139,13,184,182,115,0,59,200,15,157,193,132,201,199,68,36,32,128,165,115,0,136,76,36,24,116,2,179,1,139,53,72,188,115,0,133,246,15,148,193,132,201,136,76,36,20,116,12,177,1,199,68,36,28,1,0,0,0,235,4,138,76,36,19,57,5,152,222,115,0,15,157,192,132,192,199,68,36,36,96,205,115,0,136,68,36,25,116,2,179,1,139,53,40,228,115,0,133,246,15,148,192,132,192,136,68,36,21,116,6,255,68,36,28,235,8,132,201,15,132,51,1,0,0,51,219,144,138,68,28,20,132,192,15,133,18,1,0,0,139,124,156,32,139,135,216,16,0,0,133,192,15,133,0,1,0,0,161,112,165,115,0,139,76,36,28,72,59,200,15,133,238,0,0,0,139,13,48,87,77,0,139,137,184,1,0,0,139,17,106,5,87,255,82,124,139,135,208,24,0,0,137,135,240,24,0,0,15,190,135,188,25,0,0,141,12,64,193,225,4,139,145,60,183,100,0,15,190,130,22,2,0,0,137,135,244,24,0,0,141,183,208,16,0,0,184,96,117,74,0,199,70,8,5,0,0,0,199,134,124,2,0,0,3,0,0,0,232,159,45,255,255,132,192,116,16,160,188,182,100,0,132,192,117,7,139,198,232,235,64,23,0,184,96,117,74,0,232,129,45,255,255,132,192,116,85,160,188,182,100,0,132,192,117,98,139,13,212,88,115,0,139,134,152,0,0,0,243,15,44,145,168,3,0,0,243,15,44,169,164};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x00023EE0u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x00023EE0u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x00023EE0u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00023EE0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1294);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_23EE0: ;
    /* 23EE0: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EE3: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 23EE8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23EEA: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 23EF2: jle 0x2427c */
    if (CC_LE(fl)) goto L_2427C;
    /* 23EF8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EF9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EFB: mov dword ptr [esp + 0x10], 0x64b73c */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x64B73Cu);
    /* 23F03: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_23F04: ;
    /* 23F04: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 23F08: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 23F0A: mov al, byte ptr [edi + 0x210] */
    SET_LO8(eax, U8((edi + 0x210u), 0));
    /* 23F10: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F12: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 23F14: jne 0x24256 */
    if (CC_NE(fl)) goto L_24256;
    /* 23F1A: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 23F20: movss xmm0, dword ptr [0x3b1b98] */
    xm0.u[0] = U32(0x003B1B98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23F28: comiss xmm0, dword ptr [eax + 0x16c4] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x16C4u), 0));
    /* 23F2F: jbe 0x23f40 */
    if (CC_BE(fl)) goto L_23F40;
    /* 23F31: mov ecx, dword ptr [edi + 0xcc4] */
    ecx = U32((edi + 0xCC4u), 0);
    /* 23F37: mov byte ptr [ecx + 0x1014], 2 */
    U8((ecx + 0x1014u), 0) = (uint8_t)(0x2u);
    /* 23F3E: jmp 0x23f5e */
    goto L_23F5E;
L_23F40: ;
    /* 23F40: movss xmm0, dword ptr [0x3a6d78] */
    xm0.u[0] = U32(0x003A6D78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23F48: comiss xmm0, dword ptr [eax + 0x16c4] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x16C4u), 0));
    /* 23F4F: jbe 0x23f5e */
    if (CC_BE(fl)) goto L_23F5E;
    /* 23F51: mov edx, dword ptr [edi + 0xcc4] */
    edx = U32((edi + 0xCC4u), 0);
    /* 23F57: mov byte ptr [edx + 0x1014], 1 */
    U8((edx + 0x1014u), 0) = (uint8_t)(0x1u);
L_23F5E: ;
    /* 23F5E: mov eax, dword ptr [edi + 0xcc0] */
    eax = U32((edi + 0xCC0u), 0);
    /* 23F64: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 23F67: movsx ebp, byte ptr [ecx + 0xc] */
    ebp = SX8(U8((ecx + 0xCu), 0));
    /* 23F6B: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F6D: mov dword ptr [esp + 0x2c], ebp */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 23F71: jle 0x23faf */
    if (CC_LE(fl)) goto L_23FAF;
    /* 23F73: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 23F79: add eax, 0x4b2 */
    eax = lf_add(&fl, eax, 0x4B2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F7E: lea edx, [ecx + 0xac4] */
    edx = (ecx + 0xAC4u);
    /* 23F84: mov esi, ebp */
    esi = ebp;
L_23F86: ;
    /* 23F86: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 23F88: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 23F8B: je 0x23fa8 */
    if (CC_E(fl)) goto L_23FA8;
    /* 23F8D: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 23F90: je 0x23fa8 */
    if (CC_E(fl)) goto L_23FA8;
    /* 23F92: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 23F94: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F97: ja 0x23fa7 */
    if (CC_A(fl)) goto L_23FA7;
    /* 23F99: movzx ecx, byte ptr [ecx + 0x24288] */
    ecx = LFC8((ecx + 0x24288u));
    /* 23FA0: jmp dword ptr [ecx*4 + 0x24280] */
    switch (ecx) {
    case 0: goto L_23FA8;
    case 1: goto L_23FA7;
    default: goto Lret;
    }
L_23FA7: ;
    /* 23FA7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_23FA8: ;
    /* 23FA8: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FAC: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FAD: jne 0x23f86 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F86; }
L_23FAF: ;
    /* 23FAF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23FB7: mov edx, dword ptr [edi + 0x13f4] */
    edx = U32((edi + 0x13F4u), 0);
    /* 23FBD: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 23FC3: movss xmm0, dword ptr [edx + 0x16c4] */
    xm0.u[0] = U32((edx + 0x16C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23FCB: addss xmm0, dword ptr [0x3a6d84] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D84u, 0);
    /* 23FD3: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 23FD9: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23FDF: minss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* 23FE5: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 23FEB: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 23FEF: mulss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x28u), 0);
    /* 23FF5: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 23FF9: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23FFB: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FFD: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 24001: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 24005: jle 0x24143 */
    if (CC_LE(fl)) goto L_24143;
    /* 2400B: jmp 0x24010 */
    goto L_24010;
L_24010: ;
    /* 24010: mov esi, 0x3855c4 */
    esi = 0x3855C4u;
    /* 24015: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 24019: lea esp, [esp] */
    esp = (esp);
L_24020: ;
    /* 24020: mov eax, dword ptr [edi + 0xcc0] */
    eax = U32((edi + 0xCC0u), 0);
    /* 24026: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 24029: movsx eax, byte ptr [ecx + 0xc] */
    eax = SX8(U8((ecx + 0xCu), 0));
    /* 2402D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2402F: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24031: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24033: jle 0x24112 */
    if (CC_LE(fl)) goto L_24112;
    /* 24039: add ecx, 0xac4 */
    ecx = lf_add(&fl, ecx, 0xAC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2403F: nop  */
L_24040: ;
    /* 24040: cmp edx, dword ptr [ecx] */
    (void)lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24042: je 0x24051 */
    if (CC_E(fl)) goto L_24051;
    /* 24044: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24045: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24048: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2404A: jl 0x24040 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24040; }
    /* 2404C: jmp 0x24112 */
    goto L_24112;
L_24051: ;
    /* 24051: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24053: jl 0x24112 */
    if (CC_L(fl)) goto L_24112;
    /* 24059: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 2405F: mov cl, byte ptr [eax + ebp + 0x4b2] */
    SET_LO8(ecx, U8((eax + ebp + 0x4B2u), 0));
    /* 24066: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 24068: jne 0x240db */
    if (CC_NE(fl)) goto L_240DB;
    /* 2406A: cmp byte ptr [edi + 0x215], 1 */
    (void)lf_sub(&fl, U8((edi + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 24071: jne 0x2408b */
    if (CC_NE(fl)) goto L_2408B;
    /* 24073: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 24078: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 2407D: lea esi, [eax + 0x300] */
    esi = (eax + 0x300u);
    /* 24083: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24084: mov eax, edi */
    eax = edi;
    /* 24086: call 0x12b680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0012B680)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
L_2408B: ;
    /* 2408B: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 24091: mov edx, dword ptr [ecx + 0x1974] */
    edx = U32((ecx + 0x1974u), 0);
    /* 24097: mov eax, dword ptr [ecx + 0x1970] */
    eax = U32((ecx + 0x1970u), 0);
    /* 2409D: mov ebx, dword ptr [edi + 0xcc4] */
    ebx = U32((edi + 0xCC4u), 0);
    /* 240A3: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 240A8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 240AD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240AF: add ebx, 0x300 */
    ebx = lf_add(&fl, ebx, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 240B5: mov eax, edi */
    eax = edi;
    /* 240B7: call 0x12b160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0012B160)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 240BC: mov ecx, dword ptr [edi + 0xcc4] */
    ecx = U32((edi + 0xCC4u), 0);
    /* 240C2: mov al, byte ptr [ecx + ebp + 0x4b2] */
    SET_LO8(eax, U8((ecx + ebp + 0x4B2u), 0));
    /* 240C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 240CB: lea ecx, [ecx + ebp + 0x4b2] */
    ecx = (ecx + ebp + 0x4B2u);
    /* 240D2: je 0x240d8 */
    if (CC_E(fl)) goto L_240D8;
    /* 240D4: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 240D6: jne 0x240db */
    if (CC_NE(fl)) goto L_240DB;
L_240D8: ;
    /* 240D8: mov byte ptr [ecx], 2 */
    U8((ecx), 0) = (uint8_t)(0x2u);
L_240DB: ;
    /* 240DB: mov edx, dword ptr [edi + 0xcc4] */
    edx = U32((edi + 0xCC4u), 0);
    /* 240E1: cmp byte ptr [edx + ebp + 0x4b2], 2 */
    (void)lf_sub(&fl, U8((edx + ebp + 0x4B2u), 0), 0x2u, 0xFFu, 0x80u);
    /* 240E9: jne 0x2410e */
    if (CC_NE(fl)) goto L_2410E;
    /* 240EB: mov eax, dword ptr [edi + 0xcc0] */
    eax = U32((edi + 0xCC0u), 0);
    /* 240F1: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 240F4: mov eax, dword ptr [ecx + ebp*4 + 0xac4] */
    eax = U32((ecx + ebp * 4 + 0xAC4u), 0);
    /* 240FB: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 240FE: ja 0x24127 */
    if (CC_A(fl)) goto L_24127;
    /* 24100: movzx edx, byte ptr [eax + 0x24298] */
    edx = U8((eax + 0x24298u), 0);
    /* 24107: jmp dword ptr [edx*4 + 0x24290] */
    switch (edx) {
    case 0: goto L_2410E;
    case 1: goto L_24127;
    default: goto Lret;
    }
L_2410E: ;
    /* 2410E: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_24112: ;
    /* 24112: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24115: cmp esi, 0x3855e0 */
    (void)lf_sub(&fl, esi, 0x3855E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2411B: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 2411F: jl 0x24020 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24020; }
    /* 24125: jmp 0x24133 */
    goto L_24133;
L_24127: ;
    /* 24127: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24128: mov esi, ebp */
    esi = ebp;
    /* 2412A: call 0x125e50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00125E50)(esi, P_U32(esp, 0));
    esp += 4;
    /* 2412F: dec dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24133: ;
    /* 24133: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 24137: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24139: jg 0x24010 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_24010; }
    /* 2413F: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
L_24143: ;
    /* 24143: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24145: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24147: jle 0x24166 */
    if (CC_LE(fl)) goto L_24166;
    /* 24149: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 2414F: add eax, 0x4b2 */
    eax = lf_add(&fl, eax, 0x4B2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24154: mov esi, ebp */
    esi = ebp;
L_24156: ;
    /* 24156: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 24158: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2415A: je 0x24161 */
    if (CC_E(fl)) goto L_24161;
    /* 2415C: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 2415F: jne 0x24162 */
    if (CC_NE(fl)) goto L_24162;
L_24161: ;
    /* 24161: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24162: ;
    /* 24162: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24163: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24164: jne 0x24156 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24156; }
L_24166: ;
    /* 24166: sub edx, dword ptr [esp + 0x30] */
    edx = lf_sub(&fl, edx, P_U32((esp + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2416A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2416C: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 24170: jle 0x24256 */
    if (CC_LE(fl)) goto L_24256;
    /* 24176: jmp 0x24180 */
    goto L_24180;
L_24180: ;
    /* 24180: mov eax, dword ptr [edi + 0xcc0] */
    eax = U32((edi + 0xCC0u), 0);
    /* 24186: mov ebx, dword ptr [eax + 0x40] */
    ebx = U32((eax + 0x40u), 0);
    /* 24189: movsx ecx, byte ptr [ebx + 0xc] */
    ecx = SX8(U8((ebx + 0xCu), 0));
    /* 2418D: mov esi, 0x3855c4 */
    esi = 0x3855C4u;
L_24192: ;
    /* 24192: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 24194: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24196: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24198: jle 0x241c7 */
    if (CC_LE(fl)) goto L_241C7;
    /* 2419A: lea eax, [ebx + 0xac4] */
    eax = (ebx + 0xAC4u);
L_241A0: ;
    /* 241A0: cmp edx, dword ptr [eax] */
    (void)lf_sub(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 241A2: je 0x241ae */
    if (CC_E(fl)) goto L_241AE;
    /* 241A4: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 241A5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 241A8: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 241AA: jl 0x241a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_241A0; }
    /* 241AC: jmp 0x241c7 */
    goto L_241C7;
L_241AE: ;
    /* 241AE: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 241B0: jl 0x241c7 */
    if (CC_L(fl)) goto L_241C7;
    /* 241B2: mov edx, dword ptr [edi + 0xcc4] */
    edx = U32((edi + 0xCC4u), 0);
    /* 241B8: mov al, byte ptr [edx + ebp + 0x4b2] */
    SET_LO8(eax, U8((edx + ebp + 0x4B2u), 0));
    /* 241BF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 241C1: je 0x241d4 */
    if (CC_E(fl)) goto L_241D4;
    /* 241C3: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 241C5: je 0x241d4 */
    if (CC_E(fl)) goto L_241D4;
L_241C7: ;
    /* 241C7: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 241CA: cmp esi, 0x3855e0 */
    (void)lf_sub(&fl, esi, 0x3855E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 241D0: jl 0x24192 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24192; }
    /* 241D2: jmp 0x2424a */
    goto L_2424A;
L_241D4: ;
    /* 241D4: cmp byte ptr [edi + 0x215], 1 */
    (void)lf_sub(&fl, U8((edi + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 241DB: jne 0x241fb */
    if (CC_NE(fl)) goto L_241FB;
    /* 241DD: mov esi, dword ptr [edi + 0xcc4] */
    esi = U32((edi + 0xCC4u), 0);
    /* 241E3: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 241E8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 241ED: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 241EE: add esi, 0x300 */
    esi = lf_add(&fl, esi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 241F4: mov eax, edi */
    eax = edi;
    /* 241F6: call 0x12b680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0012B680)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
L_241FB: ;
    /* 241FB: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 24201: mov ecx, dword ptr [eax + 0x1974] */
    ecx = U32((eax + 0x1974u), 0);
    /* 24207: mov edx, dword ptr [eax + 0x1970] */
    edx = U32((eax + 0x1970u), 0);
    /* 2420D: mov ebx, dword ptr [edi + 0xcc4] */
    ebx = U32((edi + 0xCC4u), 0);
    /* 24213: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 24218: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 2421D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2421E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2421F: add ebx, 0x300 */
    ebx = lf_add(&fl, ebx, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 24225: mov eax, edi */
    eax = edi;
    /* 24227: call 0x12b160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0012B160)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2422C: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 24232: lea ecx, [eax + ebp + 0x4b2] */
    ecx = (eax + ebp + 0x4B2u);
    /* 24239: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 2423B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2423D: je 0x24243 */
    if (CC_E(fl)) goto L_24243;
    /* 2423F: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 24241: jne 0x24246 */
    if (CC_NE(fl)) goto L_24246;
L_24243: ;
    /* 24243: mov byte ptr [ecx], 2 */
    U8((ecx), 0) = (uint8_t)(0x2u);
L_24246: ;
    /* 24246: dec dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_2424A: ;
    /* 2424A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2424E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24250: jg 0x24180 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_24180; }
L_24256: ;
    /* 24256: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2425A: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 2425E: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 24264: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24265: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 24268: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2426A: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2426E: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 24272: jl 0x23f04 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23F04; }
    /* 24278: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24279: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2427A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2427B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2427C: ;
    /* 2427C: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2427F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
