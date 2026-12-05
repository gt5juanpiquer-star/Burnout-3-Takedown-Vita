/* 0x00074E60 — elevado automáticamente de 2364 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017AA0(void);
extern void fn_000183F0(void);
extern void fn_00074950(void);
extern void fn_000B98C0(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000BAC30(void);
extern void fn_000C5EC0(void);
extern void fn_000C7E90(void);
extern void fn_000C7FC0(void);
extern void fn_000D61A0(void);
extern void fn_000D8930(void);
extern void fn_000D9C60(void);
extern void fn_000E10A0(void);
extern void fn_000E1280(void);
extern void fn_000E1530(void);
extern void fn_000E15F0(void);
extern void fn_000E25D0(void);
extern void fn_000E2880(void);
extern void fn_000E2C40(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_000F23C0(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
extern void fn_001417C0(void);
extern void fn_00141800(void);
extern void fn_00141830(void);
extern void fn_001418C0(void);
extern void fn_001418F0(void);
extern void fn_00158C60(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00074E60(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1927);
    { extern void boot_log(const char *, ...); static unsigned nq; static unsigned ult; unsigned cur = U32(ecx, 4) * 256 + U32(0x5560A4u, 0) * 16 + U32(0x557E24u, 0); nq++; if (cur != ult) { ult = cur; boot_log("PAGFN 74E60 n=%u this=%X sub=%X modo5560A4=%X pg=%X hsm=%X [this+12]=%X", nq, ecx, U32(ecx, 4), U32(0x5560A4u, 0), U32(0x557E24u, 0), U32(0x567534u, 0), U32(ecx, 0x12)); } } { extern void boot_log(const char *, ...); static unsigned nz; if (U32(ecx, 4) == 1 && (nz++ % 200) == 0) boot_log("SUB1 n=%u 550C44=%X 550C46=%X this+C=%X 4A2106=%X 502F8=%X", nz, U8(0x550C44u,0), U8(0x550C46u,0), U32(ecx,0xC), U8(0x4A2106u,0), U16(0x5502F8u,0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_00074E60 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 25 || (nl % 3000) == 0) boot_log("FNLOG fn_00074E60 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_74E60: ;
    /* 74E60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74E61: mov ebp, esp */
    ebp = esp;
    /* 74E63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 74E66: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74E67: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 74E6C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74E6D: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 74E71: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 74E78: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74E79: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74E7A: mov edi, ecx */
    edi = ecx;
    /* 74E7C: jne 0x75795 */
    if (CC_NE(fl)) goto L_75795;
    /* 74E82: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 74E85: mov ecx, dword ptr [0x5560a8] */
    ecx = U32(0x005560A8u, 0);
    /* 74E8B: mov esi, 4 */
    esi = 0x4u;
    /* 74E90: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 74E92: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 74E95: ja 0x75795 */
    if (CC_A(fl)) goto L_75795;
    /* 74E9B: jmp dword ptr [eax*4 + 0x7579c] */
    switch (eax) {
    case 0: goto L_74EA2;
    case 1: goto L_7513B;
    case 2: goto L_75511;
    case 3: goto L_75795;
    case 4: goto L_75511;
    case 5: goto L_74EF3;
    case 6: goto L_74F52;
    case 7: goto L_75795;
    case 8: goto L_75795;
    case 9: goto L_75795;
    case 10: goto L_750F5;
    case 11: goto L_7511D;
    default: goto Lret;
    }
L_74EA2: ;
    /* 74EA2: mov al, byte ptr [0x4a2106] */
    SET_LO8(eax, U8(0x004A2106u, 0));
    /* 74EA7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74EA9: je 0x74ec2 */
    if (CC_E(fl)) goto L_74EC2;
    /* 74EAB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 74EAD: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 74EB2: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 74EB7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74EB9: je 0x74ec2 */
    if (CC_E(fl)) goto L_74EC2;
    /* 74EBB: mov byte ptr [0x4a2106], 0 */
    U8(0x004A2106u, 0) = (uint8_t)(0x0u);
L_74EC2: ;
    /* 74EC2: mov eax, dword ptr [0x411fb4] */
    eax = U32(0x00411FB4u, 0);
    /* 74EC7: mov ebx, 1 */
    ebx = 0x1u;
    /* 74ECC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 74ECE: je 0x74edd */
    if (CC_E(fl)) goto L_74EDD;
    /* 74ED0: mov byte ptr [0x411fe5], 0 */
    U8(0x00411FE5u, 0) = (uint8_t)(0x0u);
    /* 74ED7: mov dword ptr [0x411fb4], ebx */
    U32(0x00411FB4u, 0) = (uint32_t)(ebx);
L_74EDD: ;
    /* 74EDD: mov eax, dword ptr [0x5560a4] */
    eax = U32(0x005560A4u, 0);
    /* 74EE2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 74EE3: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 74EE6: ja 0x75795 */
    if (CC_A(fl)) goto L_75795;
    /* 74EEC: jmp dword ptr [eax*4 + 0x757b0] */
    switch (eax) {
    case 0: goto L_74EF3;
    case 1: goto L_74F52;
    case 2: goto L_75795;
    case 3: goto L_75795;
    case 4: goto L_75795;
    case 5: goto L_750F5;
    case 6: goto L_7511D;
    default: goto Lret;
    }
L_74EF3: ;
    /* 74EF3: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 74EF8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74EFA: je 0x74f06 */
    if (CC_E(fl)) goto L_74F06;
    /* 74EFC: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 74F01: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_74F06: ;
    /* 74F06: push 0x43080000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43080000u;
    /* 74F0B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 74F0D: lea edx, [edi + 0x18] */
    edx = (edi + 0x18u);
    /* 74F10: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74F11: lea eax, [edi + 0x14] */
    eax = (edi + 0x14u);
    /* 74F14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74F15: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 74F1A: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 74F1F: push 0x43160000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43160000u;
    /* 74F24: push 0x43dc0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43DC0000u;
    /* 74F29: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 74F2B: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 74F30: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 74F35: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 74F37: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 74F39: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 74F3E: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 74F43: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 74F48: mov byte ptr [edi + 0x11], bl */
    U8((edi + 0x11u), 0) = (uint8_t)(LO8(ebx));
    /* 74F4B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74F4C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 74F4D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 74F4E: mov esp, ebp */
    esp = ebp;
    /* 74F50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 74F51: ret  */
    goto Lret;
L_74F52: ;
    /* 74F52: mov al, byte ptr [edi + 0x12] */
    SET_LO8(eax, U8((edi + 0x12u), 0));
    /* 74F55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74F57: je 0x74f63 */
    if (CC_E(fl)) goto L_74F63;
    /* 74F59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74F5A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 74F5C: mov eax, edi */
    eax = edi;
    /* 74F5E: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_74F63: ;
    /* 74F63: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 74F65: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 74F6A: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx); { extern void boot_log(const char *, ...); static int n_17920; if (eax && n_17920++ < 6) boot_log("BTN 17920 ret=%X", eax); }
    /* 74F6F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74F71: je 0x74f92 */
    if (CC_E(fl)) goto L_74F92;
    /* 74F73: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 74F78: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 74F7D: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 74F87: mov dword ptr [0x557e24], esi */
    U32(0x00557E24u, 0) = (uint32_t)(esi);
    /* 74F8D: jmp 0x7573c */
    goto L_7573C;
L_74F92: ;
    /* 74F92: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 74F94: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 74F99: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx); { extern void boot_log(const char *, ...); static int n_17AA0; if (eax && n_17AA0++ < 6) boot_log("BTN 17AA0 ret=%X", eax); }
    /* 74F9E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74FA0: je 0x74fb7 */
    if (CC_E(fl)) goto L_74FB7;
    /* 74FA2: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 74FA7: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 74FAC: mov dword ptr [0x557e24], esi */
    U32(0x00557E24u, 0) = (uint32_t)(esi);
    /* 74FB2: jmp 0x75732 */
    goto L_75732;
L_74FB7: ;
    /* 74FB7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 74FB9: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 74FBE: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi); { extern void boot_log(const char *, ...); static int n_178A0; if (eax && n_178A0++ < 6) boot_log("BTN 178A0 ret=%X", eax); }
    /* 74FC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74FC5: je 0x7504c */
    if (CC_E(fl)) goto L_7504C;
    /* 74FCB: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 74FD0: call 0x141830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141830)(eax);
    /* 74FD5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 74FDA: call 0x141780 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00141780)(eax); xm0.f[0] = xb_xm0_ret; }
    /* 74FDF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 74FE2: comiss xmm0, dword ptr [0x550e78] */
    lf_comiss(&fl, xm0.f[0], F32(0x00550E78u, 0));
    /* 74FE9: movss dword ptr [0x5560b0], xmm0 */
    U32(0x005560B0u, 0) = xm0.u[0];
    /* 74FF1: mov dword ptr [0x5560a4], 5 */
    U32(0x005560A4u, 0) = (uint32_t)(0x5u);
    /* 74FFB: jbe 0x75005 */
    if (CC_BE(fl)) goto L_75005;
    /* 74FFD: movss dword ptr [0x550e78], xmm0 */
    U32(0x00550E78u, 0) = xm0.u[0];
L_75005: ;
    /* 75005: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 75007: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 75009: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7500E: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 75013: mov byte ptr [0x550e86], bl */
    U8(0x00550E86u, 0) = (uint8_t)(LO8(ebx));
    /* 75019: mov byte ptr [0x550e87], bl */
    U8(0x00550E87u, 0) = (uint8_t)(LO8(ebx));
    /* 7501F: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 75024: mov eax, 0x5502f0 */
    eax = 0x5502F0u;
    /* 75029: mov byte ptr [0x5502fa], 0 */
    U8(0x005502FAu, 0) = (uint8_t)(0x0u);
    /* 75030: call 0xbac30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BAC30)(eax);
    /* 75035: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75036: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 75038: mov eax, edi */
    eax = edi;
    /* 7503A: mov byte ptr [0x4a2106], bl */
    U8(0x004A2106u, 0) = (uint8_t)(LO8(ebx));
    /* 75040: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 75045: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75046: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75047: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 75048: mov esp, ebp */
    esp = ebp;
    /* 7504A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7504B: ret  */
    goto Lret;
L_7504C: ;
    /* 7504C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7504E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 75053: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx); { extern void boot_log(const char *, ...); static int n_179E0; if (eax && n_179E0++ < 6) boot_log("BTN 179E0 ret=%X", eax); }
    /* 75058: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7505A: jne 0x750af */
    if (CC_NE(fl)) goto L_750AF;
    /* 7505C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 75061: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 75066: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75068: jne 0x750af */
    if (CC_NE(fl)) goto L_750AF;
    /* 7506A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7506F: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 75074: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75076: jne 0x7508a */
    if (CC_NE(fl)) goto L_7508A;
    /* 75078: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7507D: call 0x179a0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 75082: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75084: je 0x75795 */
    if (CC_E(fl)) goto L_75795;
L_7508A: ;
    /* 7508A: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 7508D: lea ecx, [ecx] */
    ecx = (ecx);
L_75090: ;
    /* 75090: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 75093: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 75095: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 75098: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 7509B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7509C: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7509E: mov esi, ecx */
    esi = ecx;
    /* 750A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 750A1: call 0x158c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158C60)(P_U32(esp, 0));
    /* 750A6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 750A9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 750AB: je 0x75090 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_75090; }
    /* 750AD: jmp 0x750c7 */
    goto L_750C7;
L_750AF: ;
    /* 750AF: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
L_750B2: ;
    /* 750B2: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 750B3: jns 0x750ba */
    if (CC_NS(fl)) goto L_750BA;
    /* 750B5: mov esi, 2 */
    esi = 0x2u;
L_750BA: ;
    /* 750BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 750BB: call 0x158c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158C60)(P_U32(esp, 0));
    /* 750C0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 750C3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 750C5: je 0x750b2 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_750B2; }
L_750C7: ;
    /* 750C7: cmp esi, dword ptr [edi + 8] */
    (void)lf_sub(&fl, esi, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 750CA: je 0x75795 */
    if (CC_E(fl)) goto L_75795;
    /* 750D0: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 750D5: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 750D8: mov word ptr [edi + 0x14], si */
    U16((edi + 0x14u), 0) = (uint16_t)(LO16(esi));
    /* 750DC: call 0x141800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141800)(eax);
    /* 750E1: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 750E4: mov ecx, 0x556050 */
    ecx = 0x556050u;
    /* 750E9: call 0xc7fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C7FC0)(ecx, edx);
    /* 750EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 750EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 750F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 750F1: mov esp, ebp */
    esp = ebp;
    /* 750F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 750F4: ret  */
    goto Lret;
L_750F5: ;
    /* 750F5: mov al, byte ptr [edi + 0x10] */
    SET_LO8(eax, U8((edi + 0x10u), 0));
    /* 750F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 750FA: jne 0x75795 */
    if (CC_NE(fl)) goto L_75795;
    /* 75100: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 75103: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 75105: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75106: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 75108: mov ebx, 0x550360 */
    ebx = 0x550360u;
    /* 7510D: call 0xd8930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D8930)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 75112: mov byte ptr [edi + 0x10], 1 */
    U8((edi + 0x10u), 0) = (uint8_t)(0x1u);
    /* 75116: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75117: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75118: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 75119: mov esp, ebp */
    esp = ebp;
    /* 7511B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7511C: ret  */
    goto Lret;
L_7511D: ;
    /* 7511D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7511E: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 75120: mov eax, edi */
    eax = edi;
    /* 75122: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 75125: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 7512A: mov ecx, 0x556050 */
    ecx = 0x556050u;
    /* 7512F: call 0xc7e90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_000C7E90)(ecx);
    /* 75134: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75135: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75136: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 75137: mov esp, ebp */
    esp = ebp;
    /* 75139: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7513A: ret  */
    goto Lret;
L_7513B: ;
    /* 7513B: mov al, byte ptr [0x4a2106] */
    SET_LO8(eax, U8(0x004A2106u, 0));
    /* 75140: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75142: je 0x751cd */
    if (CC_E(fl)) goto L_751CD;
    /* 75148: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 7514F: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 75155: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7515D: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 75160: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 75163: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 75169: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 7516F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 75172: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 75179: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 75180: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 75187: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 7518F: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 75197: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 7519E: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 751A5: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 751AB: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 751AE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 751B0: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 751B5: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 751BC: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 751C1: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 751C6: mov byte ptr [0x4a2106], 0 */
    U8(0x004A2106u, 0) = (uint8_t)(0x0u);
L_751CD: ;
    /* 751CD: mov ecx, dword ptr [0x411fb4] */
    ecx = U32(0x00411FB4u, 0);
    /* 751D3: mov eax, 2 */
    eax = 0x2u;
    /* 751D8: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 751DA: je 0x751e8 */
    if (CC_E(fl)) goto L_751E8;
    /* 751DC: mov byte ptr [0x411fe5], 0 */
    U8(0x00411FE5u, 0) = (uint8_t)(0x0u);
    /* 751E3: mov dword ptr [0x411fb4], eax */
    U32(0x00411FB4u, 0) = (uint32_t)(eax);
L_751E8: ;
    /* 751E8: movsx ebx, byte ptr [0x550c44] */
    ebx = SX8(U8(0x00550C44u, 0));
    /* 751EF: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 751F2: jne 0x75213 */
    if (CC_NE(fl)) goto L_75213;
    /* 751F4: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 751F7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 751F9: je 0x75213 */
    if (CC_E(fl)) goto L_75213;
    /* 751FB: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 751FE: je 0x75213 */
    if (CC_E(fl)) goto L_75213;
    /* 75200: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 75202: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 75204: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 75209: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 7520E: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_75213: ;
    /* 75213: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 75216: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
    /* 75219: jne 0x75795 */
    if (CC_NE(fl)) goto L_75795;
    /* 7521F: mov al, byte ptr [edi + 0x12] */
    SET_LO8(eax, U8((edi + 0x12u), 0));
    /* 75222: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75224: je 0x75231 */
    if (CC_E(fl)) goto L_75231;
    /* 75226: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 75228: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7522A: mov eax, edi */
    eax = edi;
    /* 7522C: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_75231: ;
    /* 75231: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 75233: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 75238: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi); { extern void boot_log(const char *, ...); static int n_178A0; if (eax && n_178A0++ < 6) boot_log("BTN 178A0 ret=%X", eax); }
    /* 7523D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7523F: je 0x75364 */
    if (CC_E(fl)) goto L_75364;
    /* 75245: mov eax, 0x567530 */
    eax = 0x567530u;
    /* 7524A: call 0x183f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_000183F0)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 7524F: cmp eax, 0x5f5a6380 */
    (void)lf_sub(&fl, eax, 0x5F5A6380u, 0xFFFFFFFFu, 0x80000000u);
    /* 75254: jne 0x7525e */
    if (CC_NE(fl)) goto L_7525E;
    /* 75256: cmp edx, 0x94413fc1 */
    (void)lf_sub(&fl, edx, 0x94413FC1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7525C: je 0x7527f */
    if (CC_E(fl)) goto L_7527F;
L_7525E: ;
    /* 7525E: mov eax, 0x567530 */
    eax = 0x567530u;
    /* 75263: call 0x183f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_000183F0)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 75268: cmp eax, 0xfdc9797 */
    (void)lf_sub(&fl, eax, 0xFDC9797u, 0xFFFFFFFFu, 0x80000000u);
    /* 7526D: jne 0x75312 */
    if (CC_NE(fl)) goto L_75312;
    /* 75273: cmp edx, 0x9441407f */
    (void)lf_sub(&fl, edx, 0x9441407Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 75279: jne 0x75312 */
    if (CC_NE(fl)) goto L_75312;
L_7527F: ;
    /* 7527F: mov al, byte ptr [0x550c46] */
    SET_LO8(eax, U8(0x00550C46u, 0));
    /* 75284: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75286: jne 0x75312 */
    if (CC_NE(fl)) goto L_75312;
    /* 7528C: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 75293: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 75298: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7529A: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 752A2: mov byte ptr [0x4d45fa], 0 */
    U8(0x004D45FAu, 0) = (uint8_t)(0x0u);
    /* 752A9: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 752B3: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 752BA: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 752C2: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 752CC: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 752D2: jne 0x75795 */
    if (CC_NE(fl)) goto L_75795;
    /* 752D8: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 752DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 752DF: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 752E6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 752E8: je 0x7561f */
    if (CC_E(fl)) goto L_7561F;
    /* 752EE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 752F0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 752F5: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 752FA: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 752FF: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 75304: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75306: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7530B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7530C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7530D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7530E: mov esp, ebp */
    esp = ebp;
    /* 75310: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 75311: ret  */
    goto Lret;
L_75312: ;
    /* 75312: mov eax, 0x550360 */
    eax = 0x550360u;
    /* 75317: call 0xe10a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E10A0)(eax);
    /* 7531C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7531E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 75320: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 75325: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 7532A: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7532F: mov al, byte ptr [0x550c46] */
    SET_LO8(eax, U8(0x00550C46u, 0));
    /* 75334: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75336: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 75338: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7533A: mov eax, edi */
    eax = edi;
    /* 7533C: je 0x75351 */
    if (CC_E(fl)) goto L_75351;
    /* 7533E: mov dword ptr [edi + 4], 2 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x2u);
    /* 75345: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 7534A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7534B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7534C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7534D: mov esp, ebp */
    esp = ebp;
    /* 7534F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 75350: ret  */
    goto Lret;
L_75351: ;
    /* 75351: mov dword ptr [edi + 4], 4 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x4u);
    /* 75358: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 7535D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7535E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7535F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 75360: mov esp, ebp */
    esp = ebp;
    /* 75362: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 75363: ret  */
    goto Lret;
L_75364: ;
    /* 75364: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 75366: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7536B: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx); { extern void boot_log(const char *, ...); static int n_17920; if (eax && n_17920++ < 6) boot_log("BTN 17920 ret=%X", eax); }
    /* 75370: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75372: je 0x7544a */
    if (CC_E(fl)) goto L_7544A;
    /* 75378: mov al, byte ptr [edi + 0x10] */
    SET_LO8(eax, U8((edi + 0x10u), 0));
    /* 7537B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7537D: je 0x75389 */
    if (CC_E(fl)) goto L_75389;
    /* 7537F: mov ecx, 0x550360 */
    ecx = 0x550360u;
    /* 75384: call 0xd9c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D9C60)(ecx);
L_75389: ;
    /* 75389: mov al, byte ptr [edi + 0x11] */
    SET_LO8(eax, U8((edi + 0x11u), 0));
    /* 7538C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7538E: jne 0x753d8 */
    if (CC_NE(fl)) goto L_753D8;
    /* 75390: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 75395: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75397: je 0x753a3 */
    if (CC_E(fl)) goto L_753A3;
    /* 75399: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 7539E: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_753A3: ;
    /* 753A3: push 0x43080000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43080000u;
    /* 753A8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 753AA: lea eax, [edi + 0x18] */
    eax = (edi + 0x18u);
    /* 753AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 753AE: lea ecx, [edi + 0x14] */
    ecx = (edi + 0x14u);
    /* 753B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 753B2: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 753B7: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 753BC: push 0x43160000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43160000u;
    /* 753C1: push 0x43dc0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43DC0000u;
    /* 753C6: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 753C8: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 753CD: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 753D2: mov byte ptr [edi + 0x11], 1 */
    U8((edi + 0x11u), 0) = (uint8_t)(0x1u);
    /* 753D6: jmp 0x753e6 */
    goto L_753E6;
L_753D8: ;
    /* 753D8: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 753DA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 753DC: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 753E1: call 0xf23c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F23C0)(eax, ecx, esi);
L_753E6: ;
    /* 753E6: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 753E9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 753EA: mov ebx, 0x556050 */
    ebx = 0x556050u;
    /* 753EF: mov byte ptr [edi + 0x10], 0 */
    U8((edi + 0x10u), 0) = (uint8_t)(0x0u);
    /* 753F3: call 0xc5ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C5EC0)(ebx, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 753F8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 753FA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 753FC: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 753FE: mov eax, edi */
    eax = edi;
    /* 75400: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 75403: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 75408: mov eax, 0x5502f0 */
    eax = 0x5502F0u;
    /* 7540D: mov byte ptr [0x5502fa], bl */
    U8(0x005502FAu, 0) = (uint8_t)(LO8(ebx));
    /* 75413: call 0xbac30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BAC30)(eax);
    /* 75418: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 7541D: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 75422: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75423: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 75428: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7542D: mov byte ptr [0x4a2106], 1 */
    U8(0x004A2106u, 0) = (uint8_t)(0x1u);
    /* 75434: call 0x1418f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001418F0)(eax);
    /* 75439: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7543E: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 75443: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75444: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75445: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 75446: mov esp, ebp */
    esp = ebp;
    /* 75448: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 75449: ret  */
    goto Lret;
L_7544A: ;
    /* 7544A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7544C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 75451: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx); { extern void boot_log(const char *, ...); static int n_179E0; if (eax && n_179E0++ < 6) boot_log("BTN 179E0 ret=%X", eax); }
    /* 75456: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75458: je 0x7547d */
    if (CC_E(fl)) goto L_7547D;
    /* 7545A: push 0x550360 */
    esp -= 4;
    P_U32(esp, 0) = 0x550360u;
    /* 7545F: call 0xe25d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E25D0)(P_U32(esp, 0));
    esp += 4;
L_75464: ;
    /* 75464: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75466: je 0x75795 */
    if (CC_E(fl)) goto L_75795;
    /* 7546C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 75471: call 0x1418c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001418C0)(eax);
    /* 75476: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75477: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75478: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 75479: mov esp, ebp */
    esp = ebp;
    /* 7547B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7547C: ret  */
    goto Lret;
L_7547D: ;
    /* 7547D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7547F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 75484: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 75489: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7548B: je 0x75499 */
    if (CC_E(fl)) goto L_75499;
    /* 7548D: push 0x550360 */
    esp -= 4;
    P_U32(esp, 0) = 0x550360u;
    /* 75492: call 0xe2880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E2880)(P_U32(esp, 0));
    esp += 4;
    /* 75497: jmp 0x75464 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_75464; }
L_75499: ;
    /* 75499: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7549B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 754A0: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx); { extern void boot_log(const char *, ...); static int n_17AA0; if (eax && n_17AA0++ < 6) boot_log("BTN 17AA0 ret=%X", eax); }
    /* 754A5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 754A7: je 0x75795 */
    if (CC_E(fl)) goto L_75795;
    /* 754AD: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 754B2: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 754B7: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 754BC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 754BE: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 754C6: mov dword ptr [0x557e28], 0x49 */
    U32(0x00557E28u, 0) = (uint32_t)(0x49u);
    /* 754D0: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 754D7: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 754DF: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 754E9: jne 0x75795 */
    if (CC_NE(fl)) goto L_75795;
    /* 754EF: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 754F4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 754F6: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 754FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 754FF: je 0x75775 */
    if (CC_E(fl)) goto L_75775;
    /* 75505: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 7550A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7550C: jmp 0x7577c */
    goto L_7577C;
L_75511: ;
    /* 75511: movsx ebx, byte ptr [0x550c44] */
    ebx = SX8(U8(0x00550C44u, 0));
    /* 75518: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 7551B: jne 0x75549 */
    if (CC_NE(fl)) goto L_75549;
    /* 7551D: cmp dword ptr [edi + 0xc], ebx */
    (void)lf_sub(&fl, U32((edi + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 75520: je 0x75549 */
    if (CC_E(fl)) goto L_75549;
    /* 75522: mov ecx, 0x550360 */
    ecx = 0x550360u;
    /* 75527: call 0xe2c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E2C40)(ecx);
    /* 7552C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7552E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7552F: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 75534: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 75536: je 0x7553f */
    if (CC_E(fl)) goto L_7553F;
    /* 75538: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 7553D: jmp 0x75544 */
    goto L_75544;
L_7553F: ;
    /* 7553F: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
L_75544: ;
    /* 75544: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_75549: ;
    /* 75549: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
    /* 7554C: mov ecx, dword ptr [0x411fb4] */
    ecx = U32(0x00411FB4u, 0);
    /* 75552: mov eax, 3 */
    eax = 0x3u;
    /* 75557: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75559: je 0x75560 */
    if (CC_E(fl)) goto L_75560;
    /* 7555B: mov dword ptr [0x411fb4], eax */
    U32(0x00411FB4u, 0) = (uint32_t)(eax);
L_75560: ;
    /* 75560: cmp byte ptr [0x550c44], 3 */
    (void)lf_sub(&fl, U8(0x00550C44u, 0), 0x3u, 0xFFu, 0x80u);
    /* 75567: jne 0x75795 */
    if (CC_NE(fl)) goto L_75795;
    /* 7556D: mov al, byte ptr [edi + 0x12] */
    SET_LO8(eax, U8((edi + 0x12u), 0));
    /* 75570: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75572: mov ebx, 1 */
    ebx = 0x1u;
    /* 75577: je 0x75583 */
    if (CC_E(fl)) goto L_75583;
    /* 75579: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7557A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7557C: mov eax, edi */
    eax = edi;
    /* 7557E: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_75583: ;
    /* 75583: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 75585: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 7558A: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi); { extern void boot_log(const char *, ...); static int n_178A0; if (eax && n_178A0++ < 6) boot_log("BTN 178A0 ret=%X", eax); }
    /* 7558F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75591: je 0x75643 */
    if (CC_E(fl)) goto L_75643;
    /* 75597: mov ecx, 0x550360 */
    ecx = 0x550360u;
    /* 7559C: call 0xe2c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E2C40)(ecx);
    /* 755A1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 755A3: jne 0x75643 */
    if (CC_NE(fl)) goto L_75643;
    /* 755A9: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 755B1: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* 755B6: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 755BD: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 755C2: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 755C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 755C9: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 755D3: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 755DB: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 755E5: jne 0x75795 */
    if (CC_NE(fl)) goto L_75795;
    /* 755EB: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 755F0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 755F2: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 755F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 755FA: je 0x7561f */
    if (CC_E(fl)) goto L_7561F;
    /* 755FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 755FD: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 75602: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 75607: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7560C: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 75611: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75613: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 75618: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75619: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7561A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7561B: mov esp, ebp */
    esp = ebp;
    /* 7561D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7561E: ret  */
    goto Lret;
L_7561F: ;
    /* 7561F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 75621: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 75626: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7562B: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 75630: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 75635: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75637: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7563C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7563D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7563E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7563F: mov esp, ebp */
    esp = ebp;
    /* 75641: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 75642: ret  */
    goto Lret;
L_75643: ;
    /* 75643: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 75645: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7564A: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx); { extern void boot_log(const char *, ...); static int n_17920; if (eax && n_17920++ < 6) boot_log("BTN 17920 ret=%X", eax); }
    /* 7564F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75651: je 0x7568e */
    if (CC_E(fl)) goto L_7568E;
    /* 75653: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 75658: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 7565D: push 0x550360 */
    esp -= 4;
    P_U32(esp, 0) = 0x550360u;
    /* 75662: call 0xe1280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E1280)(P_U32(esp, 0));
    esp += 4;
    /* 75667: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75668: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 7566A: mov eax, edi */
    eax = edi;
    /* 7566C: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 7566F: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 75674: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 75676: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 75678: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7567D: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 75682: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 75687: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75688: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75689: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7568A: mov esp, ebp */
    esp = ebp;
    /* 7568C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7568D: ret  */
    goto Lret;
L_7568E: ;
    /* 7568E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 75690: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 75695: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 7569A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7569C: je 0x756ac */
    if (CC_E(fl)) goto L_756AC;
    /* 7569E: mov eax, 0x550360 */
    eax = 0x550360u;
    /* 756A3: call 0xe1530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E1530)(eax);
    /* 756A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 756AA: jne 0x756ca */
    if (CC_NE(fl)) goto L_756CA;
L_756AC: ;
    /* 756AC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 756AE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 756B3: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 756B8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 756BA: je 0x7570e */
    if (CC_E(fl)) goto L_7570E;
    /* 756BC: mov eax, 0x550360 */
    eax = 0x550360u;
    /* 756C1: call 0xe15f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E15F0)(eax);
    /* 756C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 756C8: je 0x7570e */
    if (CC_E(fl)) goto L_7570E;
L_756CA: ;
    /* 756CA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 756CC: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 756CE: mov eax, edi */
    eax = edi;
    /* 756D0: call 0x74950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00074950)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 756D5: mov ecx, 0x550360 */
    ecx = 0x550360u;
    /* 756DA: call 0xe2c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E2C40)(ecx);
    /* 756DF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 756E1: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 756E3: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 756E8: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 756EA: je 0x756fd */
    if (CC_E(fl)) goto L_756FD;
    /* 756EC: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 756F1: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 756F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 756F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 756F8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 756F9: mov esp, ebp */
    esp = ebp;
    /* 756FB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 756FC: ret  */
    goto Lret;
L_756FD: ;
    /* 756FD: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 75702: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 75707: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75708: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75709: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7570A: mov esp, ebp */
    esp = ebp;
    /* 7570C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7570D: ret  */
    goto Lret;
L_7570E: ;
    /* 7570E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 75710: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 75715: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx); { extern void boot_log(const char *, ...); static int n_17AA0; if (eax && n_17AA0++ < 6) boot_log("BTN 17AA0 ret=%X", eax); }
    /* 7571A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7571C: je 0x75795 */
    if (CC_E(fl)) goto L_75795;
    /* 7571E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 75723: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 75728: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
L_75732: ;
    /* 75732: mov dword ptr [0x557e28], 0x49 */
    U32(0x00557E28u, 0) = (uint32_t)(0x49u);
L_7573C: ;
    /* 7573C: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 75741: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75743: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7574B: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 75752: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7575A: jne 0x75795 */
    if (CC_NE(fl)) goto L_75795;
    /* 7575C: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 75761: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75763: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 75769: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7576B: je 0x75775 */
    if (CC_E(fl)) goto L_75775;
    /* 7576D: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 75772: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75773: jmp 0x7577c */
    goto L_7577C;
L_75775: ;
    /* 75775: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7577A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_7577C: ;
    /* 7577C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 75781: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 75786: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7578B: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 75790: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_75795: ;
    /* 75795: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75796: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75797: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 75798: mov esp, ebp */
    esp = ebp;
    /* 7579A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7579B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
