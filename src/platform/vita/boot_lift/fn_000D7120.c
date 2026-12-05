/* 0x000D7120 — elevado automáticamente de 2272 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157C80(void);
extern void fn_00157CE0(void);
extern void fn_00158280(void);
extern void fn_00158430(void);
extern void fn_00158680(void);
extern void fn_001AEE40(void);
extern void fn_001AF060(void);
extern void fn_001C1D60(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D7120(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2737);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000D7120 #%u HSM=%X 550C44=%X", nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_D7120: ;
    /* D7120: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7121: mov ebp, esp */
    ebp = esp;
    /* D7123: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D7126: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* D7129: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* D712C: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* D7131: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D7134: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D713C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D713D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D713E: mov esi, edx */
    esi = edx;
    /* D7140: sub esi, 0x550404 */
    esi = lf_sub(&fl, esi, 0x550404u, 0xFFFFFFFFu, 0x80000000u);
    /* D7146: shr esi, 4 */
    esi = lf_shr(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D7149: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* D714D: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* D7150: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D7152: cvtsi2ss xmm4, esi */
    xm4.f[0] = (float)(int32_t)esi;
    /* D7156: mulss xmm4, dword ptr [0x571990] */
    xm4.f[0] = xm4.f[0] * F32(0x00571990u, 0);
    /* D715E: addss xmm4, dword ptr [0x3982a0] */
    xm4.f[0] = xm4.f[0] + F32(0x003982A0u, 0);
    /* D7166: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7167: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* D716B: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D7171: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* D7177: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* D717D: je 0xd719f */
    if (CC_E(fl)) goto L_D719F;
    /* D717F: movss xmm1, dword ptr [0x398f54] */
    xm1.u[0] = U32(0x00398F54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D7187: mov dword ptr [esp + 0x40], 1 */
    P_U32((esp + 0x40u), 0) = (uint32_t)(0x1u);
    /* D718F: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* D7195: movss dword ptr [0x550a6c], xmm0 */
    U32(0x00550A6Cu, 0) = xm0.u[0];
    /* D719D: jmp 0xd71b5 */
    goto L_D71B5;
L_D719F: ;
    /* D719F: movss xmm0, dword ptr [0x3a5954] */
    xm0.u[0] = U32(0x003A5954u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D71A7: mov dword ptr [esp + 0x40], 0 */
    P_U32((esp + 0x40u), 0) = (uint32_t)(0x0u);
    /* D71AF: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
L_D71B5: ;
    /* D71B5: movsx eax, word ptr [0x550368] */
    eax = SX16(U16(0x00550368u, 0));
    /* D71BC: mov bl, byte ptr [0x550c46] */
    SET_LO8(ebx, U8(0x00550C46u, 0));
    /* D71C2: lea ecx, [eax + 0x13] */
    ecx = (eax + 0x13u);
    /* D71C5: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D71C8: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* D71CC: mov eax, dword ptr [0x567534] */
    eax = U32(0x00567534u, 0);
    /* D71D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D71D3: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* D71D7: je 0xd7205 */
    if (CC_E(fl)) goto L_D7205;
    /* D71D9: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* D71DC: cmp ecx, 0x5f5a6380 */
    (void)lf_sub(&fl, ecx, 0x5F5A6380u, 0xFFFFFFFFu, 0x80000000u);
    /* D71E2: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* D71E5: jne 0xd71ee */
    if (CC_NE(fl)) goto L_D71EE;
    /* D71E7: cmp eax, 0x94413fc1 */
    (void)lf_sub(&fl, eax, 0x94413FC1u, 0xFFFFFFFFu, 0x80000000u);
    /* D71EC: je 0xd71fd */
    if (CC_E(fl)) goto L_D71FD;
L_D71EE: ;
    /* D71EE: cmp ecx, 0xfdc9797 */
    (void)lf_sub(&fl, ecx, 0xFDC9797u, 0xFFFFFFFFu, 0x80000000u);
    /* D71F4: jne 0xd7205 */
    if (CC_NE(fl)) goto L_D7205;
    /* D71F6: cmp eax, 0x9441407f */
    (void)lf_sub(&fl, eax, 0x9441407Fu, 0xFFFFFFFFu, 0x80000000u);
    /* D71FB: jne 0xd7205 */
    if (CC_NE(fl)) goto L_D7205;
L_D71FD: ;
    /* D71FD: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D71FF: je 0xd79fd */
    if (CC_E(fl)) goto L_D79FD;
L_D7205: ;
    /* D7205: mov al, byte ptr [0x550c47] */
    SET_LO8(eax, U8(0x00550C47u, 0));
    /* D720A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D720C: jne 0xd75e6 */
    if (CC_NE(fl)) goto L_D75E6;
    /* D7212: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D7214: jne 0xd7525 */
    if (CC_NE(fl)) goto L_D7525;
    /* D721A: mov ebx, dword ptr [0x550a60] */
    ebx = U32(0x00550A60u, 0);
    /* D7220: cmp ebx, 0x49 */
    (void)lf_sub(&fl, ebx, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* D7223: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* D7227: jge 0xd7430 */
    if (CC_GE(fl)) goto L_D7430;
    /* D722D: mov edx, dword ptr [0x4d23a8] */
    edx = U32(0x004D23A8u, 0);
    /* D7233: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* D7236: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* D723A: lea ebx, [ebx] */
    ebx = (ebx);
L_D7240: ;
    /* D7240: mov ecx, dword ptr [ebx*8 + 0x39e2fc] */
    ecx = U32((ebx * 8 + 0x39E2FCu), 0);
    /* D7247: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D7249: mov eax, dword ptr [ebx*8 + 0x39e2f8] */
    eax = U32((ebx * 8 + 0x39E2F8u), 0);
    /* D7250: ja 0xd726f */
    if (CC_A(fl)) goto L_D726F;
    /* D7252: jb 0xd7259 */
    if (CC_B(fl)) goto L_D7259;
    /* D7254: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* D7257: jae 0xd726f */
    if (CC_AE(fl)) goto L_D726F;
L_D7259: ;
    /* D7259: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* D7260: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D7262: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* D7265: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* D7269: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* D726D: jmp 0xd7277 */
    goto L_D7277;
L_D726F: ;
    /* D726F: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* D7273: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
L_D7277: ;
    /* D7277: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* D727B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D727D: mov dword ptr [esp + 0x2c], 0 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x0u);
    /* D7285: jle 0xd7422 */
    if (CC_LE(fl)) goto L_D7422;
    /* D728B: mov ecx, dword ptr [0x4d23a8] */
    ecx = U32(0x004D23A8u, 0);
    /* D7291: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* D7294: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* D7298: jmp 0xd72a0 */
    goto L_D72A0;
L_D72A0: ;
    /* D72A0: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* D72A3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D72A5: mov dword ptr [esp + 0x28], 0 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x0u);
    /* D72AD: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* D72B1: jle 0xd72fe */
    if (CC_LE(fl)) goto L_D72FE;
    /* D72B3: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* D72B5: add edi, 0x14 */
    edi = lf_add(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_D72B8: ;
    /* D72B8: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* D72BA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D72BC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D72BE: jle 0xd72ea */
    if (CC_LE(fl)) goto L_D72EA;
    /* D72C0: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* D72C3: add eax, 0x34 */
    eax = lf_add(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
L_D72C6: ;
    /* D72C6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D72C8: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* D72CB: cmp ebx, dword ptr [esp + 0x50] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D72CF: jne 0xd72da */
    if (CC_NE(fl)) goto L_D72DA;
    /* D72D1: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* D72D4: cmp ecx, dword ptr [esp + 0x54] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D72D8: je 0xd731b */
    if (CC_E(fl)) goto L_D731B;
L_D72DA: ;
    /* D72DA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D72DB: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* D72DE: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D72E0: jl 0xd72c6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D72C6; }
    /* D72E2: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* D72E6: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
L_D72EA: ;
    /* D72EA: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* D72EE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D72EF: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* D72F2: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D72F4: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* D72F8: jl 0xd72b8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D72B8; }
    /* D72FA: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
L_D72FE: ;
    /* D72FE: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* D7302: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* D7306: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D7307: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D730A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D730C: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* D7310: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* D7314: jl 0xd72a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D72A0; }
    /* D7316: jmp 0xd7422 */
    goto L_D7422;
L_D731B: ;
    /* D731B: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* D731F: mov ecx, dword ptr [ebx*8 + 0x39e2fc] */
    ecx = U32((ebx * 8 + 0x39E2FCu), 0);
    /* D7326: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D7328: mov eax, dword ptr [ebx*8 + 0x39e2f8] */
    eax = U32((ebx * 8 + 0x39E2F8u), 0);
    /* D732F: ja 0xd7344 */
    if (CC_A(fl)) goto L_D7344;
    /* D7331: jb 0xd7338 */
    if (CC_B(fl)) goto L_D7338;
    /* D7333: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* D7336: jae 0xd7344 */
    if (CC_AE(fl)) goto L_D7344;
L_D7338: ;
    /* D7338: mov edx, dword ptr [eax*4 + 0x3ed4c8] */
    edx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* D733F: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* D7341: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
L_D7344: ;
    /* D7344: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7345: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7346: lea edi, [esp + 0x68] */
    edi = (esp + 0x68u);
    /* D734A: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* D734F: mov al, byte ptr [esp + 0x6e] */
    SET_LO8(eax, P_U8((esp + 0x6Eu), 0));
    /* D7353: mov cl, byte ptr [esp + 0x6f] */
    SET_LO8(ecx, P_U8((esp + 0x6Fu), 0));
    /* D7357: mov dl, byte ptr [esp + 0x70] */
    SET_LO8(edx, P_U8((esp + 0x70u), 0));
    /* D735B: mov byte ptr [esp + 0x68], al */
    P_U8((esp + 0x68u), 0) = (uint8_t)(LO8(eax));
    /* D735F: mov al, 0x5f */
    SET_LO8(eax, 0x5Fu);
    /* D7361: mov byte ptr [esp + 0x6a], al */
    P_U8((esp + 0x6Au), 0) = (uint8_t)(LO8(eax));
    /* D7365: mov byte ptr [esp + 0x6d], al */
    P_U8((esp + 0x6Du), 0) = (uint8_t)(LO8(eax));
    /* D7369: mov al, byte ptr [esp + 0x73] */
    SET_LO8(eax, P_U8((esp + 0x73u), 0));
    /* D736D: mov byte ptr [esp + 0x69], cl */
    P_U8((esp + 0x69u), 0) = (uint8_t)(LO8(ecx));
    /* D7371: mov cl, byte ptr [esp + 0x71] */
    SET_LO8(ecx, P_U8((esp + 0x71u), 0));
    /* D7375: mov byte ptr [esp + 0x6b], dl */
    P_U8((esp + 0x6Bu), 0) = (uint8_t)(LO8(edx));
    /* D7379: mov dl, byte ptr [esp + 0x72] */
    SET_LO8(edx, P_U8((esp + 0x72u), 0));
    /* D737D: mov byte ptr [esp + 0x6f], al */
    P_U8((esp + 0x6Fu), 0) = (uint8_t)(LO8(eax));
    /* D7381: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D7384: mov eax, edi */
    eax = edi;
    /* D7386: mov byte ptr [esp + 0x64], cl */
    P_U8((esp + 0x64u), 0) = (uint8_t)(LO8(ecx));
    /* D738A: mov byte ptr [esp + 0x66], dl */
    P_U8((esp + 0x66u), 0) = (uint8_t)(LO8(edx));
    /* D738E: mov byte ptr [esp + 0x68], 0 */
    P_U8((esp + 0x68u), 0) = (uint8_t)(0x0u);
    /* D7393: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* D7398: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D739A: lea ebx, [ebx] */
    ebx = (ebx);
L_D73A0: ;
    /* D73A0: mov esi, dword ptr [ecx*8 + 0x39ef80] */
    esi = U32((ecx * 8 + 0x39EF80u), 0);
    /* D73A7: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D73A9: jne 0xd73b6 */
    if (CC_NE(fl)) goto L_D73B6;
    /* D73AB: mov esi, dword ptr [ecx*8 + 0x39ef84] */
    esi = U32((ecx * 8 + 0x39EF84u), 0);
    /* D73B2: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D73B4: je 0xd73bf */
    if (CC_E(fl)) goto L_D73BF;
L_D73B6: ;
    /* D73B6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D73B7: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* D73BA: jl 0xd73a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D73A0; }
    /* D73BC: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_D73BF: ;
    /* D73BF: mov edx, dword ptr [ecx*8 + 0x39ef84] */
    edx = U32((ecx * 8 + 0x39EF84u), 0);
    /* D73C6: mov eax, dword ptr [ecx*8 + 0x39ef80] */
    eax = U32((ecx * 8 + 0x39EF80u), 0);
    /* D73CD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D73CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D73CF: lea edi, [esp + 0x78] */
    edi = (esp + 0x78u);
    /* D73D3: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* D73D8: mov al, byte ptr [esp + 0x78] */
    SET_LO8(eax, P_U8((esp + 0x78u), 0));
    /* D73DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D73DF: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* D73E1: je 0xd73fd */
    if (CC_E(fl)) goto L_D73FD;
    /* D73E3: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* D73E5: je 0xd73f6 */
    if (CC_E(fl)) goto L_D73F6;
    /* D73E7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D73E9: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* D73EB: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* D73EE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D73EF: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D73F2: mov eax, ecx */
    eax = ecx;
    /* D73F4: jmp 0xd7402 */
    goto L_D7402;
L_D73F6: ;
    /* D73F6: mov eax, 1 */
    eax = 0x1u;
    /* D73FB: jmp 0xd7402 */
    goto L_D7402;
L_D73FD: ;
    /* D73FD: mov eax, 2 */
    eax = 0x2u;
L_D7402: ;
    /* D7402: mov ecx, dword ptr [0x5505b4] */
    ecx = U32(0x005505B4u, 0);
    /* D7408: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D740A: jne 0xd7422 */
    if (CC_NE(fl)) goto L_D7422;
    /* D740C: mov edx, dword ptr [0x5505c4] */
    edx = U32(0x005505C4u, 0);
    /* D7412: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7413: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7414: mov ecx, ebx */
    ecx = ebx;
    /* D7416: call 0x158430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00158430)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* D741B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D741E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D7420: jne 0xd7478 */
    if (CC_NE(fl)) goto L_D7478;
L_D7422: ;
    /* D7422: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D7423: cmp ebx, 0x49 */
    (void)lf_sub(&fl, ebx, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* D7426: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* D742A: jl 0xd7240 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D7240; }
L_D7430: ;
    /* D7430: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* D7433: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* D7435: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D7437: je 0xd7949 */
    if (CC_E(fl)) goto L_D7949;
    /* D743D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D7441: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D7447: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D744A: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D744D: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* D7451: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D7453: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D7455: je 0xd745d */
    if (CC_E(fl)) goto L_D745D;
    /* D7457: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D745A: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_D745D: ;
    /* D745D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D7460: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D7462: je 0xd7928 */
    if (CC_E(fl)) goto L_D7928;
    /* D7468: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D746A: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* D746C: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* D7473: jmp 0xd792d */
    goto L_D792D;
L_D7478: ;
    /* D7478: mov ecx, ebx */
    ecx = ebx;
    /* D747A: call 0x158680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00158680)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* D747F: mov edx, dword ptr [ebx*8 + 0x39e2fc] */
    edx = U32((ebx * 8 + 0x39E2FCu), 0);
    /* D7486: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D7488: mov ecx, dword ptr [ebx*8 + 0x39e2f8] */
    ecx = U32((ebx * 8 + 0x39E2F8u), 0);
    /* D748F: ja 0xd74a6 */
    if (CC_A(fl)) goto L_D74A6;
    /* D7491: jb 0xd7498 */
    if (CC_B(fl)) goto L_D7498;
    /* D7493: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* D7496: jae 0xd74a6 */
    if (CC_AE(fl)) goto L_D74A6;
L_D7498: ;
    /* D7498: mov ecx, dword ptr [ecx*4 + 0x3ed4c8] */
    ecx = U32((ecx * 4 + 0x3ED4C8u), 0);
    /* D749F: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* D74A1: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* D74A4: jmp 0xd74a8 */
    goto L_D74A8;
L_D74A6: ;
    /* D74A6: mov esi, ecx */
    esi = ecx;
L_D74A8: ;
    /* D74A8: mov ecx, 0x39ec40 */
    ecx = 0x39EC40u;
    /* D74AD: lea ecx, [ecx] */
    ecx = (ecx);
L_D74B0: ;
    /* D74B0: cmp esi, dword ptr [ecx] */
    (void)lf_sub(&fl, esi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D74B2: jne 0xd74b9 */
    if (CC_NE(fl)) goto L_D74B9;
    /* D74B4: cmp edx, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D74B7: je 0xd7514 */
    if (CC_E(fl)) goto L_D7514;
L_D74B9: ;
    /* D74B9: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D74BC: cmp ecx, 0x39ec90 */
    (void)lf_sub(&fl, ecx, 0x39EC90u, 0xFFFFFFFFu, 0x80000000u);
    /* D74C2: jl 0xd74b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D74B0; }
    /* D74C4: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* D74C8: lea edx, [ebx + ebx*2] */
    edx = (ebx + ebx * 2);
    /* D74CB: mov edx, dword ptr [edx*4 + 0x39e710] */
    edx = U32((edx * 4 + 0x39E710u), 0);
    /* D74D2: mov dword ptr [ecx*4 + 0x550a2c], edx */
    U32((ecx * 4 + 0x550A2Cu), 0) = (uint32_t)(edx);
L_D74D9: ;
    /* D74D9: mov ecx, dword ptr [ecx*4 + 0x550a2c] */
    ecx = U32((ecx * 4 + 0x550A2Cu), 0);
    /* D74E0: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* D74E3: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D74E9: mov dword ptr [edx + 0xc], ebx */
    U32((edx + 0xCu), 0) = (uint32_t)(ebx);
    /* D74EC: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* D74F0: mov cl, byte ptr [0x550c44] */
    SET_LO8(ecx, U8(0x00550C44u, 0));
    /* D74F6: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D74F7: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* D74FA: mov dword ptr [0x550a60], ebx */
    U32(0x00550A60u, 0) = (uint32_t)(ebx);
    /* D7500: jne 0xd7509 */
    if (CC_NE(fl)) goto L_D7509;
    /* D7502: inc dword ptr [eax*4 + 0x5508a4] */
    { uint32_t lf_c = fl.cf;
      U32((eax * 4 + 0x5508A4u), 0) = (uint32_t)(lf_inc(&fl, U32((eax * 4 + 0x5508A4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_D7509: ;
    /* D7509: mov bl, byte ptr [0x550c46] */
    SET_LO8(ebx, U8(0x00550C46u, 0));
    /* D750F: jmp 0xd75d4 */
    goto L_D75D4;
L_D7514: ;
    /* D7514: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* D7518: mov dword ptr [ecx*4 + 0x550a2c], 0x9a9 */
    U32((ecx * 4 + 0x550A2Cu), 0) = (uint32_t)(0x9A9u);
    /* D7523: jmp 0xd74d9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D74D9; }
L_D7525: ;
    /* D7525: mov esi, dword ptr [0x550d14] */
    esi = U32(0x00550D14u, 0);
    /* D752B: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* D752E: jge 0xd7430 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_D7430; }
    /* D7534: mov ebx, dword ptr [0x5505c4] */
    ebx = U32(0x005505C4u, 0);
    /* D753A: mov edi, dword ptr [0x5505b4] */
    edi = U32(0x005505B4u, 0);
L_D7540: ;
    /* D7540: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7541: mov eax, esi */
    eax = esi;
    /* D7543: call 0x157c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157C80)(eax, P_U32(esp, 0));
    /* D7548: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D754B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D754D: je 0xd7560 */
    if (CC_E(fl)) goto L_D7560;
    /* D754F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7550: mov ecx, esi */
    ecx = esi;
    /* D7552: mov eax, edi */
    eax = edi;
    /* D7554: call 0x157ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157CE0)(eax, ecx, P_U32(esp, 0));
    /* D7559: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D755C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D755E: jne 0xd756b */
    if (CC_NE(fl)) goto L_D756B;
L_D7560: ;
    /* D7560: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D7561: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* D7564: jl 0xd7540 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D7540; }
    /* D7566: jmp 0xd7430 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D7430; }
L_D756B: ;
    /* D756B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D756D: jl 0xd757b */
    if (CC_L(fl)) goto L_D757B;
    /* D756F: lea eax, [esi + 0x549] */
    eax = (esi + 0x549u);
    /* D7575: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* D7579: jmp 0xd7583 */
    goto L_D7583;
L_D757B: ;
    /* D757B: mov dword ptr [esp + 0x18], 0x47b */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x47Bu);
L_D7583: ;
    /* D7583: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* D7586: mov dword ptr [ecx + 0xc], esi */
    U32((ecx + 0xCu), 0) = (uint32_t)(esi);
    /* D7589: cmp byte ptr [0x550c44], 5 */
    (void)lf_sub(&fl, U8(0x00550C44u, 0), 0x5u, 0xFFu, 0x80u);
    /* D7590: jne 0xd75bb */
    if (CC_NE(fl)) goto L_D75BB;
    /* D7592: mov ecx, dword ptr [0x550c3c] */
    ecx = U32(0x00550C3Cu, 0);
    /* D7598: mov al, byte ptr [0x4a2114] */
    SET_LO8(eax, U8(0x004A2114u, 0));
    /* D759D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D759E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D75A0: mov dword ptr [0x550c3c], ecx */
    U32(0x00550C3Cu, 0) = (uint32_t)(ecx);
    /* D75A6: jne 0xd75bb */
    if (CC_NE(fl)) goto L_D75BB;
    /* D75A8: mov edx, ecx */
    edx = ecx;
    /* D75AA: mov dword ptr [edx*4 + 0x550d1c], esi */
    U32((edx * 4 + 0x550D1Cu), 0) = (uint32_t)(esi);
    /* D75B1: mov eax, dword ptr [0x550c3c] */
    eax = U32(0x00550C3Cu, 0);
    /* D75B6: mov dword ptr [0x550d1c], eax */
    U32(0x00550D1Cu, 0) = (uint32_t)(eax);
L_D75BB: ;
    /* D75BB: mov bl, byte ptr [0x550c46] */
    SET_LO8(ebx, U8(0x00550C46u, 0));
    /* D75C1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D75C2: mov dword ptr [0x550a60], esi */
    U32(0x00550A60u, 0) = (uint32_t)(esi);
    /* D75C8: mov dword ptr [0x550d14], esi */
    U32(0x00550D14u, 0) = (uint32_t)(esi);
L_D75CE: ;
    /* D75CE: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_D75D4: ;
    /* D75D4: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* D75D7: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D75DA: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D75DD: jne 0xd7625 */
    if (CC_NE(fl)) goto L_D7625;
    /* D75DF: mov ecx, 3 */
    ecx = 0x3u;
    /* D75E4: jmp 0xd7643 */
    goto L_D7643;
L_D75E6: ;
    /* D75E6: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D75E8: jne 0xd7609 */
    if (CC_NE(fl)) goto L_D7609;
    /* D75EA: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* D75ED: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* D75F0: call 0x158680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00158680)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* D75F5: mov esi, dword ptr [esi*4 + 0x550a2c] */
    esi = U32((esi * 4 + 0x550A2Cu), 0);
    /* D75FC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D75FE: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* D7602: jne 0xd75ce */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D75CE; }
    /* D7604: jmp 0xd7430 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D7430; }
L_D7609: ;
    /* D7609: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D760C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D760E: jl 0xd761b */
    if (CC_L(fl)) goto L_D761B;
    /* D7610: add eax, 0x549 */
    eax = lf_add(&fl, eax, 0x549u, 0xFFFFFFFFu, 0x80000000u);
    /* D7615: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* D7619: jmp 0xd75d4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D75D4; }
L_D761B: ;
    /* D761B: mov dword ptr [esp + 0x18], 0x47b */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x47Bu);
    /* D7623: jmp 0xd75d4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D75D4; }
L_D7625: ;
    /* D7625: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D7627: jne 0xd7637 */
    if (CC_NE(fl)) goto L_D7637;
    /* D7629: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* D762D: movsx ecx, byte ptr [eax + ecx + 0x386] */
    ecx = SX8(U8((eax + ecx + 0x386u), 0));
    /* D7635: jmp 0xd7643 */
    goto L_D7643;
L_D7637: ;
    /* D7637: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* D763B: movsx ecx, byte ptr [eax + edx + 0x3cf] */
    ecx = SX8(U8((eax + edx + 0x3CFu), 0));
L_D7643: ;
    /* D7643: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D7644: je 0xd7688 */
    if (CC_E(fl)) goto L_D7688;
    /* D7646: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D7647: je 0xd7681 */
    if (CC_E(fl)) goto L_D7681;
    /* D7649: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D764A: je 0xd767a */
    if (CC_E(fl)) goto L_D767A;
    /* D764C: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D764F: je 0xd7673 */
    if (CC_E(fl)) goto L_D7673;
    /* D7651: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D7653: jne 0xd765d */
    if (CC_NE(fl)) goto L_D765D;
    /* D7655: mov cl, byte ptr [eax + 0x44d3df] */
    SET_LO8(ecx, U8((eax + 0x44D3DFu), 0));
    /* D765B: jmp 0xd7663 */
    goto L_D7663;
L_D765D: ;
    /* D765D: mov cl, byte ptr [eax + 0x44d428] */
    SET_LO8(ecx, U8((eax + 0x44D428u), 0));
L_D7663: ;
    /* D7663: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* D7665: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* D7668: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D766A: je 0xd7673 */
    if (CC_E(fl)) goto L_D7673;
    /* D766C: mov ebx, 0x3e */
    ebx = 0x3Eu;
    /* D7671: jmp 0xd768d */
    goto L_D768D;
L_D7673: ;
    /* D7673: mov ebx, 0x38 */
    ebx = 0x38u;
    /* D7678: jmp 0xd768d */
    goto L_D768D;
L_D767A: ;
    /* D767A: mov ebx, 0x3b */
    ebx = 0x3Bu;
    /* D767F: jmp 0xd768d */
    goto L_D768D;
L_D7681: ;
    /* D7681: mov ebx, 0x3a */
    ebx = 0x3Au;
    /* D7686: jmp 0xd768d */
    goto L_D768D;
L_D7688: ;
    /* D7688: mov ebx, 0x39 */
    ebx = 0x39u;
L_D768D: ;
    /* D768D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* D7690: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* D7693: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D7695: jne 0xd76ae */
    if (CC_NE(fl)) goto L_D76AE;
    /* D7697: mov eax, dword ptr [0x5505ac] */
    eax = U32(0x005505ACu, 0);
    /* D769C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D769D: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* D76A1: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D76A6: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D76AB: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_D76AE: ;
    /* D76AE: mov ecx, dword ptr [ebx*4 + 0x4647d8] */
    ecx = U32((ebx * 4 + 0x4647D8u), 0);
    /* D76B5: movss xmm0, dword ptr [0x397900] */
    xm0.u[0] = U32(0x00397900u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D76BD: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* D76C0: movss xmm5, dword ptr [ebp + 0xc] */
    xm5.u[0] = U32((ebp + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D76C5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D76C7: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* D76CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D76CD: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* D76D2: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* D76D6: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* D76DC: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* D76E2: movss xmm0, dword ptr [0x571ac4] */
    xm0.u[0] = U32(0x00571AC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D76EA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D76EB: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* D76EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D76F0: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* D76F5: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* D76F9: lea edi, [esp + 0x70] */
    edi = (esp + 0x70u);
    /* D76FD: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* D7703: movss dword ptr [esp + 0x6c], xmm4 */
    P_U32((esp + 0x6Cu), 0) = xm4.u[0];
    /* D7709: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* D770E: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D7711: jne 0xd772a */
    if (CC_NE(fl)) goto L_D772A;
    /* D7713: mov ecx, dword ptr [0x5505ac] */
    ecx = U32(0x005505ACu, 0);
    /* D7719: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* D771D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D771E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D7723: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D7728: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_D772A: ;
    /* D772A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D7730: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D7733: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* D7737: mov edx, dword ptr [eax + ecx*4] */
    edx = U32((eax + ecx * 4), 0);
    /* D773A: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* D773E: movss xmm0, dword ptr [0x571a5c] */
    xm0.u[0] = U32(0x00571A5Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7746: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* D7749: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* D774B: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = P_U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D7751: push 0xf2db0 */
    esp -= 4;
    P_U32(esp, 0) = 0xF2DB0u;
    /* D7756: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D7759: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D775A: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* D775F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7760: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* D7764: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7765: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D776A: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* D776E: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* D7772: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7773: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* D7779: movss dword ptr [esp + 0x68], xmm4 */
    P_U32((esp + 0x68u), 0) = xm4.u[0];
    /* D777F: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D7784: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D778C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D778F: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* D7794: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* D7799: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* D779F: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* D77A3: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D77AB: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* D77B1: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* D77B5: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* D77B8: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* D77BB: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* D77C0: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* D77C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D77C4: call 0x158280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158280)(P_U32(esp, 0));
    /* D77C9: mov cl, byte ptr [0x550c46] */
    SET_LO8(ecx, U8(0x00550C46u, 0));
    /* D77CF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D77D2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* D77D4: jne 0xd78c7 */
    if (CC_NE(fl)) goto L_D78C7;
    /* D77DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D77DC: je 0xd78c7 */
    if (CC_E(fl)) goto L_D78C7;
    /* D77E2: cmp ebx, 0x3e */
    (void)lf_sub(&fl, ebx, 0x3Eu, 0xFFFFFFFFu, 0x80000000u);
    /* D77E5: je 0xd78c7 */
    if (CC_E(fl)) goto L_D78C7;
    /* D77EB: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* D77EE: or edx, dword ptr [eax + 0x14] */
    edx = lf_logic(&fl, edx | U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D77F1: je 0xd77f8 */
    if (CC_E(fl)) goto L_D77F8;
    /* D77F3: cmp ebx, 0x3b */
    (void)lf_sub(&fl, ebx, 0x3Bu, 0xFFFFFFFFu, 0x80000000u);
    /* D77F6: jne 0xd780b */
    if (CC_NE(fl)) goto L_D780B;
L_D77F8: ;
    /* D77F8: cmp dword ptr [eax + 0x30], 2 */
    (void)lf_sub(&fl, U32((eax + 0x30u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D77FC: jne 0xd78c7 */
    if (CC_NE(fl)) goto L_D78C7;
    /* D7802: cmp ebx, 0x38 */
    (void)lf_sub(&fl, ebx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* D7805: jne 0xd78c7 */
    if (CC_NE(fl)) goto L_D78C7;
L_D780B: ;
    /* D780B: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* D7810: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* D7816: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* D781C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D781F: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* D7823: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* D7828: mov dword ptr [esp + 0x7c], eax */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
    /* D782C: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* D782F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D7831: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* D7835: mov dword ptr [esp + 0x78], edx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edx);
    /* D7839: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* D783F: jne 0xd7859 */
    if (CC_NE(fl)) goto L_D7859;
    /* D7841: mov ecx, dword ptr [0x5505ac] */
    ecx = U32(0x005505ACu, 0);
    /* D7847: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* D784B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D784C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D7851: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D7856: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
L_D7859: ;
    /* D7859: mov edx, dword ptr [0x4648cc] */
    edx = U32(0x004648CCu, 0);
    /* D785F: movss xmm0, dword ptr [0x571a0c] */
    xm0.u[0] = U32(0x00571A0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7867: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D7869: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* D786E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D786F: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* D7872: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* D7878: movss xmm0, dword ptr [0x571b64] */
    xm0.u[0] = U32(0x00571B64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7880: lea eax, [esp + 0x7c] */
    eax = (esp + 0x7Cu);
    /* D7884: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7885: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* D7888: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* D788C: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* D7892: movss xmm0, dword ptr [0x5719c4] */
    xm0.u[0] = U32(0x005719C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D789A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D789B: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* D789F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D78A0: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* D78A5: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* D78A9: lea edi, [esp + 0x70] */
    edi = (esp + 0x70u);
    /* D78AD: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* D78B3: movss dword ptr [esp + 0x6c], xmm4 */
    P_U32((esp + 0x6Cu), 0) = xm4.u[0];
    /* D78B9: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* D78BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D78BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D78C0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D78C1: mov esp, ebp */
    esp = ebp;
    /* D78C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D78C4: ret 0xc */
    goto Lret;
L_D78C7: ;
    /* D78C7: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* D78CA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* D78CC: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D78CE: je 0xd79fd */
    if (CC_E(fl)) goto L_D79FD;
    /* D78D4: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D78D8: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* D78DE: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D78E1: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D78E4: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* D78E8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D78EA: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D78EC: je 0xd78f4 */
    if (CC_E(fl)) goto L_D78F4;
    /* D78EE: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* D78F1: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_D78F4: ;
    /* D78F4: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D78F7: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D78F9: je 0xd7904 */
    if (CC_E(fl)) goto L_D7904;
    /* D78FB: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* D78FD: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* D78FF: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D7902: jmp 0xd7909 */
    goto L_D7909;
L_D7904: ;
    /* D7904: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D7906: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D7909: ;
    /* D7909: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D790B: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D790E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D7910: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D7912: je 0xd7917 */
    if (CC_E(fl)) goto L_D7917;
    /* D7914: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D7917: ;
    /* D7917: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D7919: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D791C: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* D791F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D7920: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D7921: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D7922: mov esp, ebp */
    esp = ebp;
    /* D7924: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D7925: ret 0xc */
    goto Lret;
L_D7928: ;
    /* D7928: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D792A: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D792D: ;
    /* D792D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D792F: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D7932: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D7934: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D7936: je 0xd793b */
    if (CC_E(fl)) goto L_D793B;
    /* D7938: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D793B: ;
    /* D793B: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D793D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D7940: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* D7943: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
L_D7949: ;
    /* D7949: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* D794C: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* D794F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D7951: je 0xd79a3 */
    if (CC_E(fl)) goto L_D79A3;
    /* D7953: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D7957: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* D795D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D7960: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D7963: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* D7967: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D7969: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* D796B: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D796D: je 0xd7975 */
    if (CC_E(fl)) goto L_D7975;
    /* D796F: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D7972: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D7975: ;
    /* D7975: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D7978: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D797A: je 0xd7985 */
    if (CC_E(fl)) goto L_D7985;
    /* D797C: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D797E: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* D7980: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D7983: jmp 0xd798a */
    goto L_D798A;
L_D7985: ;
    /* D7985: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D7987: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D798A: ;
    /* D798A: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D798C: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D798F: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D7991: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D7993: je 0xd7998 */
    if (CC_E(fl)) goto L_D7998;
    /* D7995: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D7998: ;
    /* D7998: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D799A: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D799D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* D79A0: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
L_D79A3: ;
    /* D79A3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* D79A6: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* D79A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D79AB: je 0xd79fd */
    if (CC_E(fl)) goto L_D79FD;
    /* D79AD: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D79B1: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* D79B7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D79BA: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D79BD: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* D79C1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D79C3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* D79C5: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D79C7: je 0xd79cf */
    if (CC_E(fl)) goto L_D79CF;
    /* D79C9: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D79CC: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D79CF: ;
    /* D79CF: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D79D2: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D79D4: je 0xd79df */
    if (CC_E(fl)) goto L_D79DF;
    /* D79D6: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D79D8: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* D79DA: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D79DD: jmp 0xd79e4 */
    goto L_D79E4;
L_D79DF: ;
    /* D79DF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D79E1: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D79E4: ;
    /* D79E4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D79E6: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D79E9: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D79EB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D79ED: je 0xd79f2 */
    if (CC_E(fl)) goto L_D79F2;
    /* D79EF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D79F2: ;
    /* D79F2: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D79F4: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D79F7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* D79FA: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
L_D79FD: ;
    /* D79FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D79FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D79FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D7A00: mov esp, ebp */
    esp = ebp;
    /* D7A02: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D7A03: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
