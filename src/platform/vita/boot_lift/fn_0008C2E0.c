/* 0x0008C2E0 — elevado automáticamente de 1649 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000114E0(void);
extern void fn_000641D0(void);
extern void fn_000EDAC0(void);
extern void fn_001B3000(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_f_u)(float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008C2E0(void)
{
    XB_COV(2160);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_8C2E0: ;
    /* 8C2E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C2E1: mov ebp, esp */
    ebp = esp;
    /* 8C2E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C2E6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C2E9: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 8C2EF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C2F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C2F1: mov esi, ecx */
    esi = ecx;
    /* 8C2F3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8C2F5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C2F7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C2F8: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 8C2FC: jle 0x8c31b */
    if (CC_LE(fl)) goto L_8C31B;
    /* 8C2FE: mov edi, edi */
    edi = edi;
L_8C300: ;
    /* 8C300: mov edx, dword ptr [eax*4 + 0x73a558] */
    edx = U32((eax * 4 + 0x73A558u), 0);
    /* 8C307: mov bl, byte ptr [edx + 0x1170] */
    SET_LO8(ebx, U8((edx + 0x1170u), 0));
    /* 8C30D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 8C30F: je 0x8c312 */
    if (CC_E(fl)) goto L_8C312;
    /* 8C311: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_8C312: ;
    /* 8C312: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8C313: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C315: jl 0x8c300 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8C300; }
    /* 8C317: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
L_8C31B: ;
    /* 8C31B: mov edx, dword ptr [0x56dbd8] */
    edx = U32(0x0056DBD8u, 0);
    /* 8C321: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C323: jle 0x8c347 */
    if (CC_LE(fl)) goto L_8C347;
    /* 8C325: mov eax, 0x468a81 */
    eax = 0x468A81u;
    /* 8C32A: mov ecx, edx */
    ecx = edx;
    /* 8C32C: lea esp, [esp] */
    esp = (esp);
L_8C330: ;
    /* 8C330: mov bl, byte ptr [eax - 1] */
    SET_LO8(ebx, U8((eax + 0xFFFFFFFFu), 0));
    /* 8C333: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 8C335: je 0x8c33d */
    if (CC_E(fl)) goto L_8C33D;
    /* 8C337: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 8C33A: jne 0x8c33d */
    if (CC_NE(fl)) goto L_8C33D;
    /* 8C33C: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_8C33D: ;
    /* 8C33D: add eax, 0x38 */
    eax = lf_add(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C340: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8C341: jne 0x8c330 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8C330; }
    /* 8C343: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
L_8C347: ;
    /* 8C347: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C34A: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 8C352: jle 0x8c50d */
    if (CC_LE(fl)) goto L_8C50D;
    /* 8C358: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8C35B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 8C361: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C369: mov ecx, 0x468ab4 */
    ecx = 0x468AB4u;
    /* 8C36E: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 8C374: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* 8C37B: mov ebx, 0x467b7c */
    ebx = 0x467B7Cu;
    /* 8C380: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 8C384: mov edi, 0x467e2e */
    edi = 0x467E2Eu;
    /* 8C389: mov esi, 0x56ce58 */
    esi = 0x56CE58u;
    /* 8C38E: jmp 0x8c394 */
    goto L_8C394;
L_8C390: ;
    /* 8C390: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
L_8C394: ;
    /* 8C394: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 8C398: cmp eax, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8C39C: jg 0x8c3dc */
    if (CC_G(fl)) goto L_8C3DC;
    /* 8C39E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8C3A4: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 8C3A7: mov eax, dword ptr [edx + 0x958] */
    eax = U32((edx + 0x958u), 0);
    /* 8C3AD: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 8C3B0: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 8C3B3: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 8C3B6: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C3B8: mov ecx, edi */
    ecx = edi;
    /* 8C3BA: jae 0x8c43a */
    if (CC_AE(fl)) goto L_8C43A;
    /* 8C3BC: lea esp, [esp] */
    esp = (esp);
L_8C3C0: ;
    /* 8C3C0: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8C3C4: je 0x8c43f */
    if (CC_E(fl)) goto L_8C43F;
    /* 8C3C6: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 8C3CA: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C3CD: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C3D0: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 8C3D3: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 8C3D6: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C3D8: jb 0x8c3c0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_8C3C0; }
    /* 8C3DA: jmp 0x8c43a */
    goto L_8C43A;
L_8C3DC: ;
    /* 8C3DC: mov al, byte ptr [ecx - 0x34] */
    SET_LO8(eax, U8((ecx + 0xFFFFFFCCu), 0));
    /* 8C3DF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8C3E1: je 0x8c3fe */
    if (CC_E(fl)) goto L_8C3FE;
    /* 8C3E3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 8C3E5: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 8C3E7: mov eax, edi */
    eax = edi;
    /* 8C3E9: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 8C3EE: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 8C3F2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C3F5: add eax, 0x38 */
    eax = lf_add(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C3F8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 8C3FC: jmp 0x8c43f */
    goto L_8C43F;
L_8C3FE: ;
    /* 8C3FE: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8C403: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8C406: mov eax, dword ptr [ecx + 0x958] */
    eax = U32((ecx + 0x958u), 0);
    /* 8C40C: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 8C40F: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 8C412: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 8C415: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C417: mov ecx, edi */
    ecx = edi;
    /* 8C419: jae 0x8c43a */
    if (CC_AE(fl)) goto L_8C43A;
    /* 8C41B: jmp 0x8c420 */
    goto L_8C420;
L_8C420: ;
    /* 8C420: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8C424: je 0x8c43f */
    if (CC_E(fl)) goto L_8C43F;
    /* 8C426: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 8C42A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C42D: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C430: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 8C433: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 8C436: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C438: jb 0x8c420 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_8C420; }
L_8C43A: ;
    /* 8C43A: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_8C43F: ;
    /* 8C43F: mov ecx, dword ptr [0x56dc20] */
    ecx = U32(0x0056DC20u, 0);
    /* 8C445: mov edx, dword ptr [0x56dc24] */
    edx = U32(0x0056DC24u, 0);
    /* 8C44B: movaps xmm1, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm1, 0x0056DC10u);
    /* 8C452: mov dword ptr [esi - 8], ecx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 8C455: mov ecx, dword ptr [0x56dc28] */
    ecx = U32(0x0056DC28u, 0);
    /* 8C45B: mov dword ptr [esi - 4], edx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 8C45E: mov edx, dword ptr [0x56dc2c] */
    edx = U32(0x0056DC2Cu, 0);
    /* 8C464: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 8C466: mov ecx, dword ptr [0x56dc40] */
    ecx = U32(0x0056DC40u, 0);
    /* 8C46C: movaps xmmword ptr [esi - 0x18], xmm1 */
    lf_store_ps((esi + 0xFFFFFFE8u), &xm1);
    /* 8C470: movaps xmm1, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm1, 0x0056DC30u);
    /* 8C477: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 8C47A: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 8C480: movaps xmmword ptr [esi + 8], xmm1 */
    lf_store_ps((esi + 0x8u), &xm1);
    /* 8C484: movss xmm1, dword ptr [0x56dc50] */
    xm1.u[0] = U32(0x0056DC50u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8C48C: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 8C48F: mov ecx, dword ptr [0x56dc48] */
    ecx = U32(0x0056DC48u, 0);
    /* 8C495: lea eax, [esi - 0x18] */
    eax = (esi + 0xFFFFFFE8u);
    /* 8C498: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 8C49B: mov ecx, dword ptr [0x56dc54] */
    ecx = U32(0x0056DC54u, 0);
    /* 8C4A1: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 8C4A4: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 8C4AA: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 8C4AD: mov ecx, dword ptr [0x56dc5c] */
    ecx = U32(0x0056DC5Cu, 0);
    /* 8C4B3: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 8C4B6: mov edx, dword ptr [0x56dc58] */
    edx = U32(0x0056DC58u, 0);
    /* 8C4BC: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* 8C4BF: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 8C4C3: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* 8C4C6: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 8C4CA: movss dword ptr [esi + 0x28], xmm1 */
    U32((esi + 0x28u), 0) = xm1.u[0];
    /* 8C4CF: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 8C4D2: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 8C4D4: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 8C4D8: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 8C4DC: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 8C4DF: mov ecx, dword ptr [0x56dbd8] */
    ecx = U32(0x0056DBD8u, 0);
    /* 8C4E5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8C4E6: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 8C4E9: mov dword ptr [ebx - 8], 0x1c3e40 */
    U32((ebx + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3E40u);
    /* 8C4F0: add edi, 0x15e */
    edi = lf_add(&fl, edi, 0x15Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 8C4F6: add esi, 0x190 */
    esi = lf_add(&fl, esi, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C4FC: add ebx, 0x3c */
    ebx = lf_add(&fl, ebx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8C4FF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C501: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8C505: jl 0x8c390 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8C390; }
    /* 8C50B: mov edx, ecx */
    edx = ecx;
L_8C50D: ;
    /* 8C50D: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C510: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 8C518: jle 0x8c807 */
    if (CC_LE(fl)) goto L_8C807;
    /* 8C51E: mov ecx, 0x468a81 */
    ecx = 0x468A81u;
    /* 8C523: mov eax, 0x467e74 */
    eax = 0x467E74u;
    /* 8C528: mov ebx, 0x467b80 */
    ebx = 0x467B80u;
    /* 8C52D: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 8C531: mov edi, 0x56df50 */
    edi = 0x56DF50u;
    /* 8C536: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 8C53A: mov esi, 0x56cea8 */
    esi = 0x56CEA8u;
    /* 8C53F: nop  */
L_8C540: ;
    /* 8C540: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 8C544: cmp dword ptr [esp + 0x10], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C548: jle 0x8c7de */
    if (CC_LE(fl)) goto L_8C7DE;
    /* 8C54E: mov dl, byte ptr [ecx - 1] */
    SET_LO8(edx, U8((ecx + 0xFFFFFFFFu), 0));
    /* 8C551: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8C553: je 0x8c7de */
    if (CC_E(fl)) goto L_8C7DE;
    /* 8C559: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 8C55C: jne 0x8c71d */
    if (CC_NE(fl)) goto L_8C71D;
    /* 8C562: mov edx, dword ptr [0x56dc20] */
    edx = U32(0x0056DC20u, 0);
    /* 8C568: movaps xmm0, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm0, 0x0056DC10u);
    /* 8C56F: mov dword ptr [esi - 8], edx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 8C572: mov edx, dword ptr [0x56dc24] */
    edx = U32(0x0056DC24u, 0);
    /* 8C578: mov dword ptr [esi - 4], edx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 8C57B: mov edx, dword ptr [0x56dc28] */
    edx = U32(0x0056DC28u, 0);
    /* 8C581: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 8C583: mov edx, dword ptr [0x56dc2c] */
    edx = U32(0x0056DC2Cu, 0);
    /* 8C589: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 8C58C: mov edx, dword ptr [0x56dc40] */
    edx = U32(0x0056DC40u, 0);
    /* 8C592: movaps xmmword ptr [esi - 0x18], xmm0 */
    lf_store_ps((esi + 0xFFFFFFE8u), &xm0);
    /* 8C596: movaps xmm0, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm0, 0x0056DC30u);
    /* 8C59D: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 8C5A1: movss xmm0, dword ptr [0x56dc50] */
    xm0.u[0] = U32(0x0056DC50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C5A9: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 8C5AC: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 8C5B2: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 8C5B5: mov edx, dword ptr [0x56dc48] */
    edx = U32(0x0056DC48u, 0);
    /* 8C5BB: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 8C5BE: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 8C5C4: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 8C5C7: mov edx, dword ptr [0x56dc54] */
    edx = U32(0x0056DC54u, 0);
    /* 8C5CD: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 8C5D0: mov edx, dword ptr [0x56dc58] */
    edx = U32(0x0056DC58u, 0);
    /* 8C5D6: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* 8C5D9: mov edx, dword ptr [0x56dc5c] */
    edx = U32(0x0056DC5Cu, 0);
    /* 8C5DF: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 8C5E4: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C5EC: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 8C5EF: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 8C5F5: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 8C5F9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8C5FC: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 8C5FF: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 8C605: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 8C609: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 8C60C: mov dl, byte ptr [ecx + 2] */
    SET_LO8(edx, U8((ecx + 0x2u), 0));
    /* 8C60F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8C611: je 0x8c644 */
    if (CC_E(fl)) goto L_8C644;
    /* 8C613: movss xmm0, dword ptr [ecx + 7] */
    xm0.u[0] = U32((ecx + 0x7u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C618: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C619: call 0x641d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u)fn_000641D0)(xm0.f[0], P_U32(esp, 0));
    /* 8C61E: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* 8C625: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 8C629: lea ecx, [esi - 0x18] */
    ecx = (esi + 0xFFFFFFE8u);
    /* 8C62C: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 8C630: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C633: mov dword ptr [ebx], 0x1c3b10 */
    U32((ebx), 0) = (uint32_t)(0x1C3B10u);
    /* 8C639: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 8C63C: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 8C63F: jmp 0x8c7d3 */
    goto L_8C7D3;
L_8C644: ;
    /* 8C644: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 8C647: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8C649: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 8C64D: je 0x8c6a8 */
    if (CC_E(fl)) goto L_8C6A8;
    /* 8C64F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8C655: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 8C658: mov ecx, dword ptr [edx + 0x2c60] */
    ecx = U32((edx + 0x2C60u), 0);
    /* 8C65E: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 8C661: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 8C664: lea edx, [eax + 0x44] */
    edx = (eax + 0x44u);
    /* 8C667: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C669: jae 0x8c69a */
    if (CC_AE(fl)) goto L_8C69A;
    /* 8C66B: jmp 0x8c671 */
    goto L_8C671;
L_8C66D: ;
    /* 8C66D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
L_8C671: ;
    /* 8C671: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8C675: je 0x8c69f */
    if (CC_E(fl)) goto L_8C69F;
    /* 8C677: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 8C67B: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C67E: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C681: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 8C685: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 8C688: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 8C68C: mov word ptr [edx], cx */
    U16((edx), 0) = (uint16_t)(LO16(ecx));
    /* 8C68F: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 8C693: lea edx, [eax + 0x44] */
    edx = (eax + 0x44u);
    /* 8C696: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C698: jb 0x8c66d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_8C66D; }
L_8C69A: ;
    /* 8C69A: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_8C69F: ;
    /* 8C69F: movaps xmm0, xmmword ptr [0x557dd0] */
    lf_load_ps(&xm0, 0x00557DD0u);
    /* 8C6A6: jmp 0x8c705 */
    goto L_8C705;
L_8C6A8: ;
    /* 8C6A8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8C6AE: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 8C6B1: mov ecx, dword ptr [ecx + 0xba8] */
    ecx = U32((ecx + 0xBA8u), 0);
    /* 8C6B7: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 8C6BA: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 8C6BD: lea edx, [eax + 0x44] */
    edx = (eax + 0x44u);
    /* 8C6C0: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C6C2: jae 0x8c6f9 */
    if (CC_AE(fl)) goto L_8C6F9;
    /* 8C6C4: jmp 0x8c6d0 */
    goto L_8C6D0;
L_8C6C6: ;
    /* 8C6C6: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 8C6CA: lea ebx, [ebx] */
    ebx = (ebx);
L_8C6D0: ;
    /* 8C6D0: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8C6D4: je 0x8c6fe */
    if (CC_E(fl)) goto L_8C6FE;
    /* 8C6D6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 8C6DA: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C6DD: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C6E0: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 8C6E4: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 8C6E7: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 8C6EB: mov word ptr [edx], cx */
    U16((edx), 0) = (uint16_t)(LO16(ecx));
    /* 8C6EE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 8C6F2: lea edx, [eax + 0x44] */
    edx = (eax + 0x44u);
    /* 8C6F5: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C6F7: jb 0x8c6c6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_8C6C6; }
L_8C6F9: ;
    /* 8C6F9: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_8C6FE: ;
    /* 8C6FE: movaps xmm0, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm0, 0x00557DC0u);
L_8C705: ;
    /* 8C705: lea ecx, [esi - 0x18] */
    ecx = (esi + 0xFFFFFFE8u);
    /* 8C708: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 8C70C: mov dword ptr [ebx], 0x1c3e40 */
    U32((ebx), 0) = (uint32_t)(0x1C3E40u);
    /* 8C712: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 8C715: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 8C718: jmp 0x8c7d3 */
    goto L_8C7D3;
L_8C71D: ;
    /* 8C71D: mov edx, dword ptr [ecx + 0xf] */
    edx = U32((ecx + 0xFu), 0);
    /* 8C720: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C721: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 8C723: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8C728: movss xmm0, dword ptr [0x396e54] */
    xm0.u[0] = U32(0x00396E54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C730: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8C738: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 8C73B: mov eax, dword ptr [0x460cb4] */
    eax = U32(0x00460CB4u, 0);
    /* 8C740: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 8C746: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 8C74A: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 8C750: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 8C754: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* 8C75B: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 8C75D: mov dword ptr [edi - 0x20], ecx */
    U32((edi + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 8C760: mov dword ptr [edi - 0x1c], edx */
    U32((edi + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 8C763: movaps xmmword ptr [edi - 0x30], xmm0 */
    lf_store_ps((edi + 0xFFFFFFD0u), &xm0);
    /* 8C767: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8C76A: lea eax, [edi - 0x30] */
    eax = (edi + 0xFFFFFFD0u);
    /* 8C76D: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 8C773: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 8C777: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 8C77D: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 8C781: mov dword ptr [edi - 0x10], ecx */
    U32((edi + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 8C784: mov dword ptr [edi - 0xc], edx */
    U32((edi + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 8C787: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 8C78D: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 8C791: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 8C797: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 8C79B: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 8C7A1: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C7A9: mov dword ptr [edi - 8], ecx */
    U32((edi + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 8C7AC: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 8C7B0: mov dword ptr [edi - 4], edx */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 8C7B3: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 8C7B9: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 8C7BD: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 8C7C0: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 8C7C4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C7C7: mov dword ptr [ebx], 0x8c960 */
    U32((ebx), 0) = (uint32_t)(0x8C960u);
    /* 8C7CD: mov dword ptr [edi - 0x18], ecx */
    U32((edi + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 8C7D0: mov dword ptr [edi - 0x14], edx */
    U32((edi + 0xFFFFFFECu), 0) = (uint32_t)(edx);
L_8C7D3: ;
    /* 8C7D3: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 8C7D7: add ecx, 0x38 */
    ecx = lf_add(&fl, ecx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C7DA: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
L_8C7DE: ;
    /* 8C7DE: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 8C7E2: mov edx, dword ptr [0x56dbd8] */
    edx = U32(0x0056DBD8u, 0);
    /* 8C7E8: add eax, 0x15e */
    eax = lf_add(&fl, eax, 0x15Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 8C7ED: add esi, 0x190 */
    esi = lf_add(&fl, esi, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C7F3: add edi, 0x50 */
    edi = lf_add(&fl, edi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C7F6: add ebx, 0x3c */
    ebx = lf_add(&fl, ebx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8C7F9: cmp dword ptr [esp + 0x10], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C7FD: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 8C801: jl 0x8c540 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8C540; }
L_8C807: ;
    /* 8C807: mov eax, 1 */
    eax = 0x1u;
    /* 8C80C: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8C80E: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8C812: jle 0x8c93a */
    if (CC_LE(fl)) goto L_8C93A;
    /* 8C818: mov edi, 0x467b94 */
    edi = 0x467B94u;
    /* 8C81D: mov dword ptr [esp + 0x1c], 0x468aac */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x468AACu);
    /* 8C825: mov ebx, 0x467eba */
    ebx = 0x467EBAu;
    /* 8C82A: mov esi, 0x56cef8 */
    esi = 0x56CEF8u;
    /* 8C82F: nop  */
L_8C830: ;
    /* 8C830: cmp eax, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8C834: jle 0x8c91e */
    if (CC_LE(fl)) goto L_8C91E;
    /* 8C83A: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 8C83E: cmp byte ptr [ecx - 0x2c], 0 */
    (void)lf_sub(&fl, U8((ecx + 0xFFFFFFD4u), 0), 0x0u, 0xFFu, 0x80u);
    /* 8C842: je 0x8c91e */
    if (CC_E(fl)) goto L_8C91E;
    /* 8C848: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 8C84A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C84C: mov eax, ebx */
    eax = ebx;
    /* 8C84E: jge 0x8c85e */
    if (CC_GE(fl)) goto L_8C85E;
    /* 8C850: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* 8C856: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 8C859: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C85B: lea eax, [ebx + 2] */
    eax = (ebx + 0x2u);
L_8C85E: ;
    /* 8C85E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8C860: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8C862: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 8C867: mov ecx, dword ptr [0x56dc20] */
    ecx = U32(0x0056DC20u, 0);
    /* 8C86D: mov edx, dword ptr [0x56dc24] */
    edx = U32(0x0056DC24u, 0);
    /* 8C873: movaps xmm0, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm0, 0x0056DC10u);
    /* 8C87A: mov dword ptr [esi - 8], ecx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 8C87D: mov ecx, dword ptr [0x56dc28] */
    ecx = U32(0x0056DC28u, 0);
    /* 8C883: mov dword ptr [esi - 4], edx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 8C886: mov edx, dword ptr [0x56dc2c] */
    edx = U32(0x0056DC2Cu, 0);
    /* 8C88C: movaps xmmword ptr [esi - 0x18], xmm0 */
    lf_store_ps((esi + 0xFFFFFFE8u), &xm0);
    /* 8C890: movaps xmm0, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm0, 0x0056DC30u);
    /* 8C897: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 8C899: mov ecx, dword ptr [0x56dc40] */
    ecx = U32(0x0056DC40u, 0);
    /* 8C89F: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 8C8A2: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 8C8A8: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 8C8AC: movss xmm0, dword ptr [0x56dc50] */
    xm0.u[0] = U32(0x0056DC50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C8B4: lea eax, [esi - 0x18] */
    eax = (esi + 0xFFFFFFE8u);
    /* 8C8B7: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 8C8BA: mov ecx, dword ptr [0x56dc48] */
    ecx = U32(0x0056DC48u, 0);
    /* 8C8C0: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 8C8C3: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 8C8C9: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 8C8CC: mov ecx, dword ptr [0x56dc54] */
    ecx = U32(0x0056DC54u, 0);
    /* 8C8D2: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 8C8D5: mov edx, dword ptr [0x56dc58] */
    edx = U32(0x0056DC58u, 0);
    /* 8C8DB: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 8C8DD: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 8C8E1: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 8C8E4: mov ecx, dword ptr [0x56dc5c] */
    ecx = U32(0x0056DC5Cu, 0);
    /* 8C8EA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C8ED: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 8C8F2: movaps xmm0, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm0, 0x00557DC0u);
    /* 8C8F9: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* 8C8FC: mov edx, dword ptr [0x56dbd8] */
    edx = U32(0x0056DBD8u, 0);
    /* 8C902: add eax, 0x38 */
    eax = lf_add(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C905: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* 8C908: mov dword ptr [esi + 0x30], ebx */
    U32((esi + 0x30u), 0) = (uint32_t)(ebx);
    /* 8C90B: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 8C90F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 8C913: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 8C917: mov dword ptr [edi - 8], 0x1c3b10 */
    U32((edi + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3B10u);
L_8C91E: ;
    /* 8C91E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8C91F: add ebx, 0x15e */
    ebx = lf_add(&fl, ebx, 0x15Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 8C925: add esi, 0x190 */
    esi = lf_add(&fl, esi, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C92B: add edi, 0x3c */
    edi = lf_add(&fl, edi, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8C92E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C930: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8C934: jl 0x8c830 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8C830; }
L_8C93A: ;
    /* 8C93A: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 8C93D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8C93F: je 0x8c94b */
    if (CC_E(fl)) goto L_8C94B;
    /* 8C941: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 8C946: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
L_8C94B: ;
    /* 8C94B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8C94C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8C94D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8C94E: mov esp, ebp */
    esp = ebp;
    /* 8C950: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8C951: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
