/* 0x000D5580 — elevado automáticamente de 2356 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D5070(void);
extern void fn_00141350(void);
extern void fn_001BE8A0(void);
extern void fn_001BE8F0(void);
extern void fn_001BE940(void);
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000D5580(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2723);
    { extern void boot_log(const char *, ...); static unsigned nw; static unsigned ul; unsigned c = U32(0x551070u + 0x10, 0); nw++; if (nw < 3 || c != ul) { ul = c; boot_log("MSGPUMP #%u this=%X [+10]=%X hsm=%X", nw, ecx, c, U32(0x567534u, 0)); } }
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000D5580 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_D5580: ;
    /* D5580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5581: mov ebp, esp */
    ebp = esp;
    /* D5583: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D5586: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* D5589: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* D558E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D558F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5590: mov esi, ecx */
    esi = ecx;
    /* D5592: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* D5595: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* D5599: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* D559C: and eax, 0x40 */
    eax = lf_logic(&fl, eax & 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* D559F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D55A1: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* D55A3: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D55A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D55A6: jne 0xd55b5 */
    if (CC_NE(fl)) goto L_D55B5;
    /* D55A8: and ecx, 0x10 */
    ecx = lf_logic(&fl, ecx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D55AB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D55AD: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D55AF: je 0xd578e */
    if (CC_E(fl)) goto L_D578E;
L_D55B5: ;
    /* D55B5: mov edi, 0x57c57c */
    edi = 0x57C57Cu;
    /* D55BA: call 0x1be940 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000D5580 -> fn_001BE940"); }
    eax = ((lfs_uint32_t_u)fn_001BE940)(edi);
    /* D55BF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D55C1: je 0xd5600 */
    if (CC_E(fl)) goto L_D5600;
    /* D55C3: mov al, byte ptr [esi + 0xb1] */
    SET_LO8(eax, U8((esi + 0xB1u), 0));
    /* D55C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D55CB: jne 0xd55f6 */
    if (CC_NE(fl)) goto L_D55F6;
    /* D55CD: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* D55D2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D55D4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D55D6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* D55DB: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* D55E0: push 0x937d5199 */
    esp -= 4;
    P_U32(esp, 0) = 0x937D5199u;
    /* D55E5: push 0xedfc0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xEDFC0000u;
    /* D55EA: call 0x141350 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000D5580 -> fn_00141350"); }
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* D55EF: mov byte ptr [esi + 0xb1], 1 */
    U8((esi + 0xB1u), 0) = (uint8_t)(0x1u);
L_D55F6: ;
    /* D55F6: mov dword ptr [esp + 0x18], 0x83 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x83u);
    /* D55FE: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_D5600: ;
    /* D5600: mov edi, 0x57c57c */
    edi = 0x57C57Cu;
    /* D5605: call 0x1be8f0 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000D5580 -> fn_001BE8F0"); }
    eax = ((lfs_uint32_t_u)fn_001BE8F0)(edi);
    /* D560A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D560C: je 0xd564f */
    if (CC_E(fl)) goto L_D564F;
    /* D560E: mov al, byte ptr [esi + 0xb2] */
    SET_LO8(eax, U8((esi + 0xB2u), 0));
    /* D5614: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D5616: jne 0xd5641 */
    if (CC_NE(fl)) goto L_D5641;
    /* D5618: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* D561D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D561F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D5621: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* D5626: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* D562B: push 0x937d5199 */
    esp -= 4;
    P_U32(esp, 0) = 0x937D5199u;
    /* D5630: push 0xedfc0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xEDFC0000u;
    /* D5635: call 0x141350 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000D5580 -> fn_00141350"); }
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* D563A: mov byte ptr [esi + 0xb2], 1 */
    U8((esi + 0xB2u), 0) = (uint8_t)(0x1u);
L_D5641: ;
    /* D5641: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D5643: jne 0xd564f */
    if (CC_NE(fl)) goto L_D564F;
    /* D5645: mov dword ptr [esp + 0x18], 0x7d */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x7Du);
    /* D564D: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_D564F: ;
    /* D564F: mov edi, 0x57c57c */
    edi = 0x57C57Cu;
    /* D5654: call 0x1be8a0 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000D5580 -> fn_001BE8A0"); }
    eax = ((lfs_uint32_t_u)fn_001BE8A0)(edi);
    /* D5659: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D565B: je 0xd569b */
    if (CC_E(fl)) goto L_D569B;
    /* D565D: mov al, byte ptr [esi + 0xb0] */
    SET_LO8(eax, U8((esi + 0xB0u), 0));
    /* D5663: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D5665: jne 0xd5690 */
    if (CC_NE(fl)) goto L_D5690;
    /* D5667: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* D566C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D566E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D5670: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* D5675: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* D567A: push 0x937d5199 */
    esp -= 4;
    P_U32(esp, 0) = 0x937D5199u;
    /* D567F: push 0xedfc0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xEDFC0000u;
    /* D5684: call 0x141350 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000D5580 -> fn_00141350"); }
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* D5689: mov byte ptr [esi + 0xb0], 1 */
    U8((esi + 0xB0u), 0) = (uint8_t)(0x1u);
L_D5690: ;
    /* D5690: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D5692: jne 0xd56a2 */
    if (CC_NE(fl)) goto L_D56A2;
    /* D5694: mov edi, 0x7f */
    edi = 0x7Fu;
    /* D5699: jmp 0xd56af */
    goto L_D56AF;
L_D569B: ;
    /* D569B: mov byte ptr [esi + 0xb0], 0 */
    U8((esi + 0xB0u), 0) = (uint8_t)(0x0u);
L_D56A2: ;
    /* D56A2: cmp bl, 1 */
    (void)lf_sub(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u);
    /* D56A5: jne 0xd578e */
    if (CC_NE(fl)) goto L_D578E;
    /* D56AB: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_D56AF: ;
    /* D56AF: mov eax, dword ptr [esi + 0xa4] */
    eax = U32((esi + 0xA4u), 0);
    /* D56B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D56B7: jne 0xd577d */
    if (CC_NE(fl)) goto L_D577D;
    /* D56BD: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D56C1: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* D56C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D56C6: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D56CB: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000D5580 -> fn_001C6C10"); }
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D56D0: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* D56D3: mov edx, dword ptr [esi + 0x58] */
    edx = U32((esi + 0x58u), 0);
    /* D56D6: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D56DE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D56E0: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* D56E6: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D56EE: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* D56F3: mov dword ptr [esi + 0xa4], eax */
    U32((esi + 0xA4u), 0) = (uint32_t)(eax);
    /* D56F9: mov ecx, dword ptr [edi*4 + 0x4647d8] */
    ecx = U32((edi * 4 + 0x4647D8u), 0);
    /* D5700: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* D5706: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D570A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D570B: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* D570F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5710: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D5716: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D571C: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* D5722: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* D5728: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D5730: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* D5734: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5735: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* D5739: subss xmm1, dword ptr [0x3b1a58] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1A58u, 0);
    /* D5741: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* D5747: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* D574D: movss xmm0, dword ptr [0x57171c] */
    xm0.u[0] = U32(0x0057171Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D5755: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5756: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* D575B: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* D575F: lea edi, [esp + 0x40] */
    edi = (esp + 0x40u);
    /* D5763: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* D5769: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* D576F: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000D5580 -> fn_001C1D60"); }
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* D5774: mov ecx, esi */
    ecx = esi;
    /* D5776: call 0xd5070 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000D5580 -> fn_000D5070"); }
    ((lfs_void_u)fn_000D5070)(ecx);
    /* D577B: jmp 0xd578e */
    goto L_D578E;
L_D577D: ;
    /* D577D: mov edx, dword ptr [edi*4 + 0x4647d8] */
    edx = U32((edi * 4 + 0x4647D8u), 0);
    /* D5784: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* D5787: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
L_D578E: ;
    /* D578E: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* D5793: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* D5796: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D5799: ja 0xd5eab */
    if (CC_A(fl)) goto L_D5EAB;
    /* D579F: jmp dword ptr [eax*4 + 0xd5eb4] */
    switch (eax) {
    case 0: goto L_D57A6;
    case 1: goto L_D57B0;
    case 2: goto L_D57B0;
    case 3: goto L_D57A6;
    default: goto Lret;
    }
L_D57A6: ;
    /* D57A6: mov al, byte ptr [esi + 0xac] */
    SET_LO8(eax, U8((esi + 0xACu), 0));
    /* D57AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D57AE: je 0xd57d7 */
    if (CC_E(fl)) goto L_D57D7;
L_D57B0: ;
    /* D57B0: movss xmm0, dword ptr [esi + 0xa8] */
    xm0.u[0] = U32((esi + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D57B8: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* D57BD: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* D57C0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* D57C3: movss dword ptr [esi + 0xa8], xmm0 */
    U32((esi + 0xA8u), 0) = xm0.u[0];
    /* D57CB: jb 0xd580b */
    if (CC_B(fl)) goto L_D580B;
    /* D57CD: movss dword ptr [esi + 0xa8], xmm1 */
    U32((esi + 0xA8u), 0) = xm1.u[0];
    /* D57D5: jmp 0xd5816 */
    goto L_D5816;
L_D57D7: ;
    /* D57D7: movss xmm0, dword ptr [esi + 0xa8] */
    xm0.u[0] = U32((esi + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D57DF: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* D57E4: movss xmm2, dword ptr [0x3b1aa8] */
    xm2.u[0] = U32(0x003B1AA8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D57EC: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* D57EF: movss dword ptr [esi + 0xa8], xmm0 */
    U32((esi + 0xA8u), 0) = xm0.u[0];
    /* D57F7: jb 0xd580b */
    if (CC_B(fl)) goto L_D580B;
    /* D57F9: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D5801: movss dword ptr [esi + 0xa8], xmm2 */
    U32((esi + 0xA8u), 0) = xm2.u[0];
    /* D5809: jmp 0xd5816 */
    goto L_D5816;
L_D580B: ;
    /* D580B: mulss xmm0, dword ptr [0x5716ac] */
    xm0.f[0] = xm0.f[0] * F32(0x005716ACu, 0);
    /* D5813: movaps xmm1, xmm0 */
    xm1 = xm0;
L_D5816: ;
    /* D5816: movss xmm0, dword ptr [0x57174c] */
    xm0.u[0] = U32(0x0057174Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D581E: movss xmm2, dword ptr [0x3b1e58] */
    xm2.u[0] = U32(0x003B1E58u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D5826: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* D582A: addss xmm0, dword ptr [0x5716d4] */
    xm0.f[0] = xm0.f[0] + F32(0x005716D4u, 0);
    /* D5832: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D5834: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_D5836: ;
    /* D5836: mov ecx, dword ptr [esi + eax*4 + 0x1c] */
    ecx = U32((esi + eax * 4 + 0x1Cu), 0);
    /* D583A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D583C: je 0xd58a6 */
    if (CC_E(fl)) goto L_D58A6;
    /* D583E: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D5843: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* D5846: jb 0xd58a6 */
    if (CC_B(fl)) goto L_D58A6;
    /* D5848: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D584B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D584D: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5852: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D585A: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D585C: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5860: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* D5864: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5867: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D586B: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5871: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D5875: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D5878: mov ecx, dword ptr [esi + eax*4 + 0x48] */
    ecx = U32((esi + eax * 4 + 0x48u), 0);
    /* D587C: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D587F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5881: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5886: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D588A: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D588D: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D5891: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5895: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D589B: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D589D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D58A1: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D58A4: jmp 0xd58ae */
    goto L_D58AE;
L_D58A6: ;
    /* D58A6: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_D58AE: ;
    /* D58AE: mov ecx, dword ptr [esi + eax*4 + 0x20] */
    ecx = U32((esi + eax * 4 + 0x20u), 0);
    /* D58B2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D58B4: je 0xd5914 */
    if (CC_E(fl)) goto L_D5914;
    /* D58B6: movss xmm3, dword ptr [ecx + 4] */
    xm3.u[0] = U32((ecx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D58BB: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D58BE: jb 0xd5914 */
    if (CC_B(fl)) goto L_D5914;
    /* D58C0: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D58C3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D58C5: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D58CA: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D58CC: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D58D0: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* D58D4: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D58D7: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D58DB: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D58E1: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D58E5: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D58E8: mov ecx, dword ptr [esi + eax*4 + 0x4c] */
    ecx = U32((esi + eax * 4 + 0x4Cu), 0);
    /* D58EC: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D58EF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D58F1: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D58F6: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D58FA: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D58FD: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D5901: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5905: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D590B: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D590D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D5911: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D5914: ;
    /* D5914: mov ecx, dword ptr [esi + eax*4 + 0x24] */
    ecx = U32((esi + eax * 4 + 0x24u), 0);
    /* D5918: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D591A: je 0xd597a */
    if (CC_E(fl)) goto L_D597A;
    /* D591C: movss xmm3, dword ptr [ecx + 4] */
    xm3.u[0] = U32((ecx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5921: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5924: jb 0xd597a */
    if (CC_B(fl)) goto L_D597A;
    /* D5926: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5929: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D592B: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5930: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5932: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5936: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* D593A: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D593D: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5941: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5947: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D594B: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D594E: mov ecx, dword ptr [esi + eax*4 + 0x50] */
    ecx = U32((esi + eax * 4 + 0x50u), 0);
    /* D5952: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5955: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5957: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D595C: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5960: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5963: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D5967: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D596B: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5971: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5973: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D5977: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D597A: ;
    /* D597A: mov ecx, dword ptr [esi + eax*4 + 0x28] */
    ecx = U32((esi + eax * 4 + 0x28u), 0);
    /* D597E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D5980: je 0xd59e0 */
    if (CC_E(fl)) goto L_D59E0;
    /* D5982: movss xmm3, dword ptr [ecx + 4] */
    xm3.u[0] = U32((ecx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5987: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D598A: jb 0xd59e0 */
    if (CC_B(fl)) goto L_D59E0;
    /* D598C: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D598F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5991: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5996: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5998: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D599C: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* D59A0: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D59A3: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D59A7: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D59AD: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D59B1: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D59B4: mov ecx, dword ptr [esi + eax*4 + 0x54] */
    ecx = U32((esi + eax * 4 + 0x54u), 0);
    /* D59B8: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D59BB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D59BD: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D59C2: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D59C6: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D59C9: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D59CD: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D59D1: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D59D7: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D59D9: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D59DD: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D59E0: ;
    /* D59E0: mov ecx, dword ptr [esi + eax*4 + 0x2c] */
    ecx = U32((esi + eax * 4 + 0x2Cu), 0);
    /* D59E4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D59E6: je 0xd5a46 */
    if (CC_E(fl)) goto L_D5A46;
    /* D59E8: movss xmm3, dword ptr [ecx + 4] */
    xm3.u[0] = U32((ecx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D59ED: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D59F0: jb 0xd5a46 */
    if (CC_B(fl)) goto L_D5A46;
    /* D59F2: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D59F5: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D59F7: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D59FC: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D59FE: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5A02: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* D5A06: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5A09: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5A0D: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5A13: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D5A17: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D5A1A: mov ecx, dword ptr [esi + eax*4 + 0x58] */
    ecx = U32((esi + eax * 4 + 0x58u), 0);
    /* D5A1E: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5A21: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5A23: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5A28: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5A2C: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5A2F: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D5A33: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5A37: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5A3D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5A3F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D5A43: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D5A46: ;
    /* D5A46: mov ecx, dword ptr [esi + eax*4 + 0x30] */
    ecx = U32((esi + eax * 4 + 0x30u), 0);
    /* D5A4A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D5A4C: je 0xd5aac */
    if (CC_E(fl)) goto L_D5AAC;
    /* D5A4E: movss xmm3, dword ptr [ecx + 4] */
    xm3.u[0] = U32((ecx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5A53: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5A56: jb 0xd5aac */
    if (CC_B(fl)) goto L_D5AAC;
    /* D5A58: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5A5B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5A5D: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5A62: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5A64: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5A68: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* D5A6C: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5A6F: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5A73: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5A79: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D5A7D: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D5A80: mov ecx, dword ptr [esi + eax*4 + 0x5c] */
    ecx = U32((esi + eax * 4 + 0x5Cu), 0);
    /* D5A84: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5A87: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5A89: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5A8E: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5A92: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5A95: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D5A99: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5A9D: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5AA3: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5AA5: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D5AA9: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D5AAC: ;
    /* D5AAC: mov ecx, dword ptr [esi + eax*4 + 0x34] */
    ecx = U32((esi + eax * 4 + 0x34u), 0);
    /* D5AB0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D5AB2: je 0xd5b12 */
    if (CC_E(fl)) goto L_D5B12;
    /* D5AB4: movss xmm3, dword ptr [ecx + 4] */
    xm3.u[0] = U32((ecx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5AB9: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5ABC: jb 0xd5b12 */
    if (CC_B(fl)) goto L_D5B12;
    /* D5ABE: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5AC1: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5AC3: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5AC8: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5ACA: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5ACE: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* D5AD2: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5AD5: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5AD9: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5ADF: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D5AE3: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D5AE6: mov ecx, dword ptr [esi + eax*4 + 0x60] */
    ecx = U32((esi + eax * 4 + 0x60u), 0);
    /* D5AEA: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5AED: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5AEF: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5AF4: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5AF8: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5AFB: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D5AFF: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5B03: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5B09: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5B0B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D5B0F: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D5B12: ;
    /* D5B12: mov ecx, dword ptr [esi + eax*4 + 0x38] */
    ecx = U32((esi + eax * 4 + 0x38u), 0);
    /* D5B16: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D5B18: je 0xd5b78 */
    if (CC_E(fl)) goto L_D5B78;
    /* D5B1A: movss xmm3, dword ptr [ecx + 4] */
    xm3.u[0] = U32((ecx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5B1F: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5B22: jb 0xd5b78 */
    if (CC_B(fl)) goto L_D5B78;
    /* D5B24: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5B27: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5B29: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5B2E: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5B30: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5B34: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* D5B38: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5B3B: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5B3F: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5B45: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D5B49: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D5B4C: mov ecx, dword ptr [esi + eax*4 + 0x64] */
    ecx = U32((esi + eax * 4 + 0x64u), 0);
    /* D5B50: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5B53: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5B55: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5B5A: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5B5E: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5B61: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D5B65: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5B69: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5B6F: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5B71: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D5B75: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D5B78: ;
    /* D5B78: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D5B7B: adc edi, 0 */
    edi = lf_adc(&fl, edi, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D5B7E: jne 0xd5b91 */
    if (CC_NE(fl)) goto L_D5B91;
    /* D5B80: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D5B83: jb 0xd5836 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_D5836; }
    /* D5B89: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_D5B91: ;
    /* D5B91: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D5B93: ja 0xd5c13 */
    if (CC_A(fl)) goto L_D5C13;
    /* D5B95: jb 0xd5ba0 */
    if (CC_B(fl)) goto L_D5BA0;
    /* D5B97: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* D5B9A: jae 0xd5c13 */
    if (CC_AE(fl)) goto L_D5C13;
    /* D5B9C: lea esp, [esp] */
    esp = (esp);
L_D5BA0: ;
    /* D5BA0: mov ecx, dword ptr [esi + eax*4 + 0x1c] */
    ecx = U32((esi + eax * 4 + 0x1Cu), 0);
    /* D5BA4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D5BA6: je 0xd5c06 */
    if (CC_E(fl)) goto L_D5C06;
    /* D5BA8: movss xmm3, dword ptr [ecx + 4] */
    xm3.u[0] = U32((ecx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5BAD: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5BB0: jb 0xd5c06 */
    if (CC_B(fl)) goto L_D5C06;
    /* D5BB2: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5BB5: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5BB7: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5BBC: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5BBE: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5BC2: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* D5BC6: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5BC9: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5BCD: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5BD3: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D5BD7: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D5BDA: mov ecx, dword ptr [esi + eax*4 + 0x48] */
    ecx = U32((esi + eax * 4 + 0x48u), 0);
    /* D5BDE: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* D5BE1: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D5BE3: movss xmm3, dword ptr [ecx + 0xc] */
    xm3.u[0] = U32((ecx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5BE8: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5BEC: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5BEF: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D5BF3: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5BF7: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5BFD: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D5BFF: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D5C03: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D5C06: ;
    /* D5C06: add eax, 1 */
    eax = lf_add(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D5C09: adc edi, 0 */
    edi = lf_adc(&fl, edi, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D5C0C: jne 0xd5c13 */
    if (CC_NE(fl)) goto L_D5C13;
    /* D5C0E: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* D5C11: jb 0xd5ba0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_D5BA0; }
L_D5C13: ;
    /* D5C13: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* D5C16: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D5C18: je 0xd5c7a */
    if (CC_E(fl)) goto L_D5C7A;
    /* D5C1A: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5C1F: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5C22: jb 0xd5c7a */
    if (CC_B(fl)) goto L_D5C7A;
    /* D5C24: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5C27: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5C29: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5C2E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5C30: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5C34: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* D5C38: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5C3B: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5C3F: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5C45: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D5C49: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D5C4C: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* D5C52: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5C55: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5C57: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5C5C: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5C60: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5C63: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D5C67: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5C6B: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5C71: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5C73: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D5C77: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_D5C7A: ;
    /* D5C7A: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* D5C7D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D5C7F: je 0xd5ce1 */
    if (CC_E(fl)) goto L_D5CE1;
    /* D5C81: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5C86: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5C89: jb 0xd5ce1 */
    if (CC_B(fl)) goto L_D5CE1;
    /* D5C8B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5C8E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5C90: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5C95: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5C97: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5C9B: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* D5C9F: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5CA2: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5CA6: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5CAC: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D5CB0: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D5CB3: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* D5CB9: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5CBC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5CBE: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5CC3: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5CC7: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5CCA: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D5CCE: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5CD2: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5CD8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5CDA: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D5CDE: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_D5CE1: ;
    /* D5CE1: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* D5CE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D5CE6: je 0xd5d48 */
    if (CC_E(fl)) goto L_D5D48;
    /* D5CE8: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5CED: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5CF0: jb 0xd5d48 */
    if (CC_B(fl)) goto L_D5D48;
    /* D5CF2: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5CF5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5CF7: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5CFC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5CFE: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5D02: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* D5D06: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5D09: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5D0D: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5D13: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D5D17: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D5D1A: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* D5D20: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5D23: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5D25: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5D2A: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5D2E: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5D31: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D5D35: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5D39: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5D3F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5D41: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D5D45: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_D5D48: ;
    /* D5D48: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* D5D4E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D5D50: je 0xd5db2 */
    if (CC_E(fl)) goto L_D5DB2;
    /* D5D52: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5D57: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5D5A: jb 0xd5db2 */
    if (CC_B(fl)) goto L_D5DB2;
    /* D5D5C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5D5F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5D61: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5D66: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5D68: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5D6C: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* D5D70: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5D73: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5D77: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D5D7D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D5D81: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D5D84: mov eax, dword ptr [esi + 0x94] */
    eax = U32((esi + 0x94u), 0);
    /* D5D8A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5D8D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5D8F: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5D94: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D5D98: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D5D9B: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D5D9F: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* D5DA3: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D5DA9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5DAB: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D5DAF: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_D5DB2: ;
    /* D5DB2: mov eax, dword ptr [esi + 0x84] */
    eax = U32((esi + 0x84u), 0);
    /* D5DB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D5DBA: je 0xd5e1c */
    if (CC_E(fl)) goto L_D5E1C;
    /* D5DBC: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5DC1: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* D5DC4: jb 0xd5e1c */
    if (CC_B(fl)) goto L_D5E1C;
    /* D5DC6: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5DC9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5DCB: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D5DD0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5DD2: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D5DD6: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* D5DDA: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D5DDD: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D5DE1: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* D5DE7: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D5DEB: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D5DEE: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* D5DF4: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5DF7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5DF9: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D5DFE: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D5E02: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D5E05: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D5E09: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D5E0D: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* D5E13: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5E15: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D5E19: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_D5E1C: ;
    /* D5E1C: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* D5E22: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D5E24: je 0xd5e7c */
    if (CC_E(fl)) goto L_D5E7C;
    /* D5E26: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5E29: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5E2B: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D5E30: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5E32: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D5E36: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* D5E3A: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D5E3D: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D5E41: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* D5E47: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* D5E4B: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D5E4E: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* D5E54: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5E57: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D5E59: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D5E5E: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D5E62: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D5E65: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* D5E69: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D5E6D: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* D5E73: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D5E75: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* D5E79: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_D5E7C: ;
    /* D5E7C: mov esi, dword ptr [esi + 0xa4] */
    esi = U32((esi + 0xA4u), 0);
    /* D5E82: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D5E84: je 0xd5eab */
    if (CC_E(fl)) goto L_D5EAB;
    /* D5E86: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* D5E89: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* D5E8B: movss xmm2, dword ptr [esi + 0xc] */
    xm2.u[0] = U32((esi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D5E90: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D5E94: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* D5E98: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* D5E9C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* D5EA2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* D5EA4: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* D5EA8: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_D5EAB: ;
    /* D5EAB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D5EAC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D5EAD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D5EAE: mov esp, ebp */
    esp = ebp;
    /* D5EB0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D5EB1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
