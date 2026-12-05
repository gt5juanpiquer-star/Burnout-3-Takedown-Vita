/* 0x00075850 — elevado automáticamente de 862 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00075C60(void);
extern void fn_0008A5A0(void);
extern void fn_000ED540(void);
extern void fn_000EDAC0(void);
extern void fn_001B3000(void);
extern void fn_001B3290(void);
extern void fn_00243870(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00075850(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1930);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_75850: ;
    /* 75850: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75851: mov ebp, esp */
    ebp = esp;
    /* 75853: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 75856: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 75859: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 7585C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7585D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7585E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7585F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75860: mov esi, ecx */
    esi = ecx;
    /* 75862: call 0x8a5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008A5A0)(P_U32(esp, 0));
    esp += 4;
    /* 75867: push 0x75c20 */
    esp -= 4;
    P_U32(esp, 0) = 0x75C20u;
    /* 7586C: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 7586E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 75870: push 0x468a80 */
    esp -= 4;
    P_U32(esp, 0) = 0x468A80u;
    /* 75875: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 7587A: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 7587F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 75882: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 75884: je 0x75896 */
    if (CC_E(fl)) goto L_75896;
    /* 75886: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 7588B: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
    /* 75890: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75891: call 0x75c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00075C60)(P_U32(esp, 0));
    esp += 4;
L_75896: ;
    /* 75896: mov ecx, dword ptr [0x56dbd8] */
    ecx = U32(0x0056DBD8u, 0);
    /* 7589C: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7589F: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 758A7: jle 0x75ba1 */
    if (CC_LE(fl)) goto L_75BA1;
    /* 758AD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 758B0: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 758B6: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 758BE: mov eax, 0x468ab4 */
    eax = 0x468AB4u;
    /* 758C3: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 758C9: mov edi, 0x467b60 */
    edi = 0x467B60u;
    /* 758CE: mov ebx, 0x467f46 */
    ebx = 0x467F46u;
    /* 758D3: mov esi, 0x56cdb8 */
    esi = 0x56CDB8u;
    /* 758D8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 758DC: jmp 0x758e2 */
    goto L_758E2;
L_758DE: ;
    /* 758DE: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_758E2: ;
    /* 758E2: mov cl, byte ptr [eax - 0x34] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFCCu), 0));
    /* 758E5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 758E7: je 0x758fa */
    if (CC_E(fl)) goto L_758FA;
    /* 758E9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 758EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 758EC: push 0x3ab7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7D0u;
    /* 758F1: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 758F3: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 758F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 758F8: jmp 0x7590b */
    goto L_7590B;
L_758FA: ;
    /* 758FA: push 0x3ac624 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC624u;
    /* 758FF: push 0x3ab7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7D0u;
    /* 75904: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 75906: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 7590A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_7590B: ;
    /* 7590B: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 75910: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 75914: mov eax, ebx */
    eax = ebx;
    /* 75916: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 75918: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7591D: mov edx, dword ptr [0x56dc24] */
    edx = U32(0x0056DC24u, 0);
    /* 75923: mov ecx, dword ptr [0x56dc20] */
    ecx = U32(0x0056DC20u, 0);
    /* 75929: movaps xmm0, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm0, 0x0056DC10u);
    /* 75930: mov dword ptr [esi - 4], edx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 75933: mov edx, dword ptr [0x56dc2c] */
    edx = U32(0x0056DC2Cu, 0);
    /* 75939: mov dword ptr [esi - 8], ecx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 7593C: mov ecx, dword ptr [0x56dc28] */
    ecx = U32(0x0056DC28u, 0);
    /* 75942: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 75945: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 7594B: movaps xmmword ptr [esi - 0x18], xmm0 */
    lf_store_ps((esi + 0xFFFFFFE8u), &xm0);
    /* 7594F: movaps xmm0, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm0, 0x0056DC30u);
    /* 75956: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 75958: mov ecx, dword ptr [0x56dc40] */
    ecx = U32(0x0056DC40u, 0);
    /* 7595E: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 75962: movss xmm0, dword ptr [0x56dc50] */
    xm0.u[0] = U32(0x0056DC50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7596A: lea eax, [esi - 0x18] */
    eax = (esi + 0xFFFFFFE8u);
    /* 7596D: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 75970: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 75976: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 75979: mov ecx, dword ptr [0x56dc48] */
    ecx = U32(0x0056DC48u, 0);
    /* 7597F: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 75982: mov edx, dword ptr [0x56dc5c] */
    edx = U32(0x0056DC5Cu, 0);
    /* 75988: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 7598B: mov ecx, dword ptr [0x56dc54] */
    ecx = U32(0x0056DC54u, 0);
    /* 75991: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 75994: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 75998: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 7599D: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* 759A4: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 759A7: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 759AB: mov dword ptr [esi + 0x30], ebx */
    U32((esi + 0x30u), 0) = (uint32_t)(ebx);
    /* 759AE: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 759B2: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 759B5: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 759B9: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 759BC: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 759C0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 759C3: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 759C6: mov ecx, dword ptr [0x56dbd8] */
    ecx = U32(0x0056DBD8u, 0);
    /* 759CC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 759CD: mov dword ptr [0x56dc58], ebx */
    U32(0x0056DC58u, 0) = (uint32_t)(ebx);
    /* 759D3: mov dword ptr [edi - 4], 0x1c3b10 */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C3B10u);
    /* 759DA: mov dword ptr [edi], 0x1c4b10 */
    U32((edi), 0) = (uint32_t)(0x1C4B10u);
    /* 759E0: add edx, 0x38 */
    edx = lf_add(&fl, edx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 759E3: add ebx, 0x15e */
    ebx = lf_add(&fl, ebx, 0x15Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 759E9: add esi, 0x190 */
    esi = lf_add(&fl, esi, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 759EF: add edi, 0x3c */
    edi = lf_add(&fl, edi, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 759F2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 759F4: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 759F8: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 759FC: jl 0x758de */
    if (CC_L(fl)) { XB_PUNTO(); goto L_758DE; }
    /* 75A02: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 75A05: jle 0x75ba1 */
    if (CC_LE(fl)) goto L_75BA1;
    /* 75A0B: mov eax, 0x468ab0 */
    eax = 0x468AB0u;
    /* 75A10: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 75A11: mov ebx, 0x467b78 */
    ebx = 0x467B78u;
    /* 75A16: mov edi, 0x467fd2 */
    edi = 0x467FD2u;
    /* 75A1B: mov esi, 0x56ce58 */
    esi = 0x56CE58u;
    /* 75A20: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 75A24: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 75A28: jmp 0x75a30 */
    goto L_75A30;
L_75A30: ;
    /* 75A30: mov cl, byte ptr [eax - 0x30] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFD0u), 0));
    /* 75A33: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 75A35: je 0x75b72 */
    if (CC_E(fl)) goto L_75B72;
    /* 75A3B: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 75A3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75A3F: jl 0x75a5b */
    if (CC_L(fl)) goto L_75A5B;
    /* 75A41: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 75A43: mov cx, word ptr [0x3f7ed0] */
    SET_LO16(ecx, U16(0x003F7ED0u, 0));
    /* 75A4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75A4B: mov ecx, eax */
    ecx = eax;
    /* 75A4D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 75A4F: mov eax, edi */
    eax = edi;
    /* 75A51: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 75A56: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 75A59: jmp 0x75a9f */
    goto L_75A9F;
L_75A5B: ;
    /* 75A5B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 75A61: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 75A64: mov eax, dword ptr [eax + 0xbb0] */
    eax = U32((eax + 0xBB0u), 0);
    /* 75A6A: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 75A6D: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 75A70: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 75A73: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 75A75: mov ecx, edi */
    ecx = edi;
    /* 75A77: jae 0x75a9a */
    if (CC_AE(fl)) goto L_75A9A;
    /* 75A79: lea esp, [esp] */
    esp = (esp);
L_75A80: ;
    /* 75A80: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 75A84: je 0x75a9f */
    if (CC_E(fl)) goto L_75A9F;
    /* 75A86: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 75A8A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 75A8D: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 75A90: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 75A93: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 75A96: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 75A98: jb 0x75a80 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_75A80; }
L_75A9A: ;
    /* 75A9A: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_75A9F: ;
    /* 75A9F: mov ecx, dword ptr [0x56dc20] */
    ecx = U32(0x0056DC20u, 0);
    /* 75AA5: mov edx, dword ptr [0x56dc24] */
    edx = U32(0x0056DC24u, 0);
    /* 75AAB: movaps xmm0, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm0, 0x0056DC10u);
    /* 75AB2: mov dword ptr [esi - 8], ecx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 75AB5: mov ecx, dword ptr [0x56dc28] */
    ecx = U32(0x0056DC28u, 0);
    /* 75ABB: mov dword ptr [esi - 4], edx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 75ABE: mov edx, dword ptr [0x56dc2c] */
    edx = U32(0x0056DC2Cu, 0);
    /* 75AC4: movaps xmmword ptr [esi - 0x18], xmm0 */
    lf_store_ps((esi + 0xFFFFFFE8u), &xm0);
    /* 75AC8: movaps xmm0, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm0, 0x0056DC30u);
    /* 75ACF: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 75AD1: mov ecx, dword ptr [0x56dc40] */
    ecx = U32(0x0056DC40u, 0);
    /* 75AD7: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 75ADA: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 75AE0: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 75AE4: movss xmm0, dword ptr [0x56dc50] */
    xm0.u[0] = U32(0x0056DC50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75AEC: lea eax, [esi - 0x18] */
    eax = (esi + 0xFFFFFFE8u);
    /* 75AEF: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 75AF2: mov ecx, dword ptr [0x56dc48] */
    ecx = U32(0x0056DC48u, 0);
    /* 75AF8: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 75AFB: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 75B01: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 75B04: mov ecx, dword ptr [0x56dc54] */
    ecx = U32(0x0056DC54u, 0);
    /* 75B0A: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 75B0D: mov edx, dword ptr [0x56dc5c] */
    edx = U32(0x0056DC5Cu, 0);
    /* 75B13: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 75B18: movaps xmm0, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm0, 0x00557DC0u);
    /* 75B1F: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 75B22: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 75B25: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 75B28: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 75B2C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75B34: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 75B3A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75B42: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 75B46: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 75B4C: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 75B50: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 75B53: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 75B57: mov dword ptr [0x56dc58], edi */
    U32(0x0056DC58u, 0) = (uint32_t)(edi);
    /* 75B5D: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 75B60: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 75B63: mov dword ptr [ebx - 4], 0x1c3e40 */
    U32((ebx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C3E40u);
    /* 75B6A: mov dword ptr [ebx], 0x1c4c10 */
    U32((ebx), 0) = (uint32_t)(0x1C4C10u);
    /* 75B70: jmp 0x75b7c */
    goto L_75B7C;
L_75B72: ;
    /* 75B72: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 75B74: mov dword ptr [ebx - 4], ecx */
    U32((ebx + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 75B77: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 75B79: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
L_75B7C: ;
    /* 75B7C: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 75B80: add eax, 0x38 */
    eax = lf_add(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 75B83: add edi, 0x15e */
    edi = lf_add(&fl, edi, 0x15Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 75B89: add esi, 0x190 */
    esi = lf_add(&fl, esi, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 75B8F: add ebx, 0x3c */
    ebx = lf_add(&fl, ebx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 75B92: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 75B93: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 75B97: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 75B9B: jne 0x75a30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_75A30; }
L_75BA1: ;
    /* 75BA1: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 75BA6: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 75BAB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75BAC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75BAD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 75BAE: mov esp, ebp */
    esp = ebp;
    /* 75BB0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 75BB1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
