/* 0x00088FE0 — elevado automáticamente de 1527 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000641D0(void);
extern void fn_00089620(void);
extern void fn_0008A5A0(void);
extern void fn_000ED540(void);
extern void fn_000EDAC0(void);
extern void fn_001B3000(void);
extern void fn_001B3290(void);
extern void fn_00243870(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfs_uint32_t_f_u)(float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00088FE0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2132);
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
L_88FE0: ;
    /* 88FE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88FE1: mov ebp, esp */
    ebp = esp;
    /* 88FE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 88FE6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 88FE9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 88FEC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88FED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88FEE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88FEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88FF0: mov esi, ecx */
    esi = ecx;
    /* 88FF2: call 0x8a5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008A5A0)(P_U32(esp, 0));
    esp += 4;
    /* 88FF7: push 0x895e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x895E0u;
    /* 88FFC: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 88FFE: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 89000: push 0x468a80 */
    esp -= 4;
    P_U32(esp, 0) = 0x468A80u;
    /* 89005: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 8900A: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 8900F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 89012: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 89014: je 0x8902d */
    if (CC_E(fl)) goto L_8902D;
    /* 89016: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 8901B: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
    /* 89020: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89021: call 0x89620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00089620)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 89026: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 8902B: jmp 0x89032 */
    goto L_89032;
L_8902D: ;
    /* 8902D: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_89032: ;
    /* 89032: mov eax, dword ptr [0x56dbd8] */
    eax = U32(0x0056DBD8u, 0);
    /* 89037: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8903A: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 89042: jle 0x891c5 */
    if (CC_LE(fl)) goto L_891C5;
    /* 89048: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8904B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 89051: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 89059: mov eax, 0x468ab4 */
    eax = 0x468AB4u;
    /* 8905E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 89064: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* 8906B: mov ebx, 0x467b70 */
    ebx = 0x467B70u;
    /* 89070: mov esi, 0x56ce08 */
    esi = 0x56CE08u;
    /* 89075: mov edi, 0x467de8 */
    edi = 0x467DE8u;
    /* 8907A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 8907E: jmp 0x89084 */
    goto L_89084;
L_89080: ;
    /* 89080: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_89084: ;
    /* 89084: mov cl, byte ptr [eax - 0x34] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFCCu), 0));
    /* 89087: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 89089: je 0x890b8 */
    if (CC_E(fl)) goto L_890B8;
    /* 8908B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 8908D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8908E: push 0x3ab7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7D0u;
    /* 89093: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 89097: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 89099: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8909A: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 8909F: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 890A1: mov eax, edi */
    eax = edi;
    /* 890A3: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 890A7: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 890AC: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* 890B3: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 890B6: jmp 0x890f4 */
    goto L_890F4;
L_890B8: ;
    /* 890B8: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 890BD: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 890C0: mov eax, dword ptr [ecx + 0x958] */
    eax = U32((ecx + 0x958u), 0);
    /* 890C6: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 890C9: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 890CC: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 890CF: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 890D1: mov ecx, edi */
    ecx = edi;
    /* 890D3: jae 0x890ef */
    if (CC_AE(fl)) goto L_890EF;
L_890D5: ;
    /* 890D5: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 890D9: je 0x890f4 */
    if (CC_E(fl)) goto L_890F4;
    /* 890DB: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 890DF: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 890E2: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 890E5: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 890E8: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 890EB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 890ED: jb 0x890d5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_890D5; }
L_890EF: ;
    /* 890EF: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_890F4: ;
    /* 890F4: mov ecx, dword ptr [0x56dc20] */
    ecx = U32(0x0056DC20u, 0);
    /* 890FA: mov edx, dword ptr [0x56dc24] */
    edx = U32(0x0056DC24u, 0);
    /* 89100: movaps xmm1, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm1, 0x0056DC10u);
    /* 89107: mov dword ptr [esi - 8], ecx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 8910A: mov ecx, dword ptr [0x56dc28] */
    ecx = U32(0x0056DC28u, 0);
    /* 89110: mov dword ptr [esi - 4], edx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 89113: mov edx, dword ptr [0x56dc2c] */
    edx = U32(0x0056DC2Cu, 0);
    /* 89119: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 8911B: mov ecx, dword ptr [0x56dc40] */
    ecx = U32(0x0056DC40u, 0);
    /* 89121: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 89124: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 8912A: lea eax, [esi - 0x18] */
    eax = (esi + 0xFFFFFFE8u);
    /* 8912D: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 89130: movss xmm1, dword ptr [0x56dc50] */
    xm1.u[0] = U32(0x0056DC50u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 89138: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 8913C: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 8913F: mov ecx, dword ptr [0x56dc48] */
    ecx = U32(0x0056DC48u, 0);
    /* 89145: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 89148: mov ecx, dword ptr [0x56dc54] */
    ecx = U32(0x0056DC54u, 0);
    /* 8914E: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 89151: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 89157: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 8915A: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 8915E: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 89161: mov edx, dword ptr [0x56dc5c] */
    edx = U32(0x0056DC5Cu, 0);
    /* 89167: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 8916A: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 8916D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 89171: movss dword ptr [esi + 0x28], xmm1 */
    U32((esi + 0x28u), 0) = xm1.u[0];
    /* 89176: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 89179: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 8917D: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 8917F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 89183: add ecx, 0x38 */
    ecx = lf_add(&fl, ecx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 89186: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89187: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 8918B: mov ecx, dword ptr [0x56dbd8] */
    ecx = U32(0x0056DBD8u, 0);
    /* 89191: mov dword ptr [0x56dc58], edi */
    U32(0x0056DC58u, 0) = (uint32_t)(edi);
    /* 89197: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 8919A: mov dword ptr [ebx - 8], 0x1c3e40 */
    U32((ebx + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3E40u);
    /* 891A1: add edi, 0x15e */
    edi = lf_add(&fl, edi, 0x15Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 891A7: add esi, 0x190 */
    esi = lf_add(&fl, esi, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 891AD: add ebx, 0x3c */
    ebx = lf_add(&fl, ebx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 891B0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 891B2: movaps xmmword ptr [0x56dc30], xmm0 */
    lf_store_ps(0x0056DC30u, &xm0);
    /* 891B9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 891BD: jl 0x89080 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_89080; }
    /* 891C3: mov eax, ecx */
    eax = ecx;
L_891C5: ;
    /* 891C5: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 891C8: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 891D0: jle 0x89346 */
    if (CC_LE(fl)) goto L_89346;
    /* 891D6: mov ecx, 0x467b7c */
    ecx = 0x467B7Cu;
    /* 891DB: mov edx, 0x468a8c */
    edx = 0x468A8Cu;
    /* 891E0: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 891E4: mov esi, 0x56ce58 */
    esi = 0x56CE58u;
    /* 891E9: mov edi, 0x467e2e */
    edi = 0x467E2Eu;
    /* 891EE: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_891F2: ;
    /* 891F2: mov bl, byte ptr [edx - 0xc] */
    SET_LO8(ebx, U8((edx + 0xFFFFFFF4u), 0));
    /* 891F5: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 891F7: je 0x8931b */
    if (CC_E(fl)) goto L_8931B;
    /* 891FD: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 89205: ucomiss xmm0, dword ptr [edx] */
    lf_comiss(&fl, xm0.f[0], F32((edx), 0));
    /* 89208: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 89209: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 8920C: jp 0x8924e */
    if (CC_P(fl)) goto L_8924E;
    /* 8920E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 89213: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 89216: mov eax, dword ptr [ecx + 0x95c] */
    eax = U32((ecx + 0x95Cu), 0);
    /* 8921C: mov bx, word ptr [eax] */
    SET_LO16(ebx, U16((eax), 0));
    /* 8921F: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 89222: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 89224: mov ecx, edi */
    ecx = edi;
    /* 89226: mov word ptr [edi], bx */
    U16((edi), 0) = (uint16_t)(LO16(ebx));
    /* 89229: jae 0x89247 */
    if (CC_AE(fl)) goto L_89247;
    /* 8922B: jmp 0x89230 */
    goto L_89230;
L_89230: ;
    /* 89230: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 89234: je 0x8925b */
    if (CC_E(fl)) goto L_8925B;
    /* 89236: mov bx, word ptr [eax + 2] */
    SET_LO16(ebx, U16((eax + 0x2u), 0));
    /* 8923A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8923D: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 89240: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 89242: mov word ptr [ecx], bx */
    U16((ecx), 0) = (uint16_t)(LO16(ebx));
    /* 89245: jb 0x89230 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_89230; }
L_89247: ;
    /* 89247: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
    /* 8924C: jmp 0x8925b */
    goto L_8925B;
L_8924E: ;
    /* 8924E: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 89252: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89253: call 0x641d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u)fn_000641D0)(xm0.f[0], P_U32(esp, 0));
    /* 89258: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_8925B: ;
    /* 8925B: mov ebx, dword ptr [0x56dc20] */
    ebx = U32(0x0056DC20u, 0);
    /* 89261: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 89269: movaps xmm0, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm0, 0x00557DC0u);
    /* 89270: mov dword ptr [esi - 8], ebx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 89273: mov ebx, dword ptr [0x56dc24] */
    ebx = U32(0x0056DC24u, 0);
    /* 89279: mov dword ptr [esi - 4], ebx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 8927C: mov ebx, dword ptr [0x56dc28] */
    ebx = U32(0x0056DC28u, 0);
    /* 89282: lea eax, [esi - 0x18] */
    eax = (esi + 0xFFFFFFE8u);
    /* 89285: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 89287: mov ebx, dword ptr [0x56dc2c] */
    ebx = U32(0x0056DC2Cu, 0);
    /* 8928D: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 89293: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 89297: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 8929D: movaps xmm1, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm1, 0x0056DC10u);
    /* 892A4: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 892A8: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 892AB: mov dword ptr [0x56dc40], ecx */
    U32(0x0056DC40u, 0) = (uint32_t)(ecx);
    /* 892B1: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 892B4: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 892B8: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 892BB: mov ecx, dword ptr [0x56dc4c] */
    ecx = U32(0x0056DC4Cu, 0);
    /* 892C1: mov dword ptr [0x56dc44], edx */
    U32(0x0056DC44u, 0) = (uint32_t)(edx);
    /* 892C7: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 892CA: mov edx, dword ptr [0x56dc48] */
    edx = U32(0x0056DC48u, 0);
    /* 892D0: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 892D3: mov ecx, dword ptr [0x56dc5c] */
    ecx = U32(0x0056DC5Cu, 0);
    /* 892D9: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 892DC: mov edx, dword ptr [0x56dc54] */
    edx = U32(0x0056DC54u, 0);
    /* 892E2: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* 892E5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 892E9: movaps xmmword ptr [0x56dc30], xmm0 */
    lf_store_ps(0x0056DC30u, &xm0);
    /* 892F0: movss xmm0, dword ptr [0x56dc50] */
    xm0.u[0] = U32(0x0056DC50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 892F8: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 892FB: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 892FF: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 89301: mov eax, dword ptr [0x56dbd8] */
    eax = U32(0x0056DBD8u, 0);
    /* 89306: mov dword ptr [0x56dc58], edi */
    U32(0x0056DC58u, 0) = (uint32_t)(edi);
    /* 8930C: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 89311: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 89314: mov dword ptr [ecx - 8], 0x1c3e40 */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3E40u);
L_8931B: ;
    /* 8931B: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 8931F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89320: add edx, 0x38 */
    edx = lf_add(&fl, edx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 89323: add ecx, 0x3c */
    ecx = lf_add(&fl, ecx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 89326: add edi, 0x15e */
    edi = lf_add(&fl, edi, 0x15Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 8932C: add esi, 0x190 */
    esi = lf_add(&fl, esi, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 89332: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 89334: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 89338: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 8933C: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 89340: jl 0x891f2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_891F2; }
L_89346: ;
    /* 89346: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 89349: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 89351: jle 0x895bf */
    if (CC_LE(fl)) goto L_895BF;
    /* 89357: mov ecx, 0x468a88 */
    ecx = 0x468A88u;
    /* 8935C: mov ebx, 0x467b88 */
    ebx = 0x467B88u;
    /* 89361: mov esi, 0x56cea8 */
    esi = 0x56CEA8u;
    /* 89366: mov edi, 0x467e74 */
    edi = 0x467E74u;
    /* 8936B: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 8936F: nop  */
L_89370: ;
    /* 89370: mov dl, byte ptr [ecx - 8] */
    SET_LO8(edx, U8((ecx + 0xFFFFFFF8u), 0));
    /* 89373: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 89375: je 0x8947e */
    if (CC_E(fl)) goto L_8947E;
    /* 8937B: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 89383: ucomiss xmm0, dword ptr [ecx] */
    lf_comiss(&fl, xm0.f[0], F32((ecx), 0));
    /* 89386: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 89387: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 8938A: jp 0x893d1 */
    if (CC_P(fl)) goto L_893D1;
    /* 8938C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 89392: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 89395: mov eax, dword ptr [eax + 0x95c] */
    eax = U32((eax + 0x95Cu), 0);
    /* 8939B: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 8939E: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 893A1: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 893A4: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 893A6: mov ecx, edi */
    ecx = edi;
    /* 893A8: jae 0x893ca */
    if (CC_AE(fl)) goto L_893CA;
    /* 893AA: lea ebx, [ebx] */
    ebx = (ebx);
L_893B0: ;
    /* 893B0: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 893B4: je 0x893de */
    if (CC_E(fl)) goto L_893DE;
    /* 893B6: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 893BA: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 893BD: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 893C0: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 893C3: lea edx, [edi + 0x44] */
    edx = (edi + 0x44u);
    /* 893C6: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 893C8: jb 0x893b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_893B0; }
L_893CA: ;
    /* 893CA: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
    /* 893CF: jmp 0x893de */
    goto L_893DE;
L_893D1: ;
    /* 893D1: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 893D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 893D6: call 0x641d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u)fn_000641D0)(xm0.f[0], P_U32(esp, 0));
    /* 893DB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_893DE: ;
    /* 893DE: mov ecx, dword ptr [0x56dc20] */
    ecx = U32(0x0056DC20u, 0);
    /* 893E4: mov edx, dword ptr [0x56dc24] */
    edx = U32(0x0056DC24u, 0);
    /* 893EA: movaps xmm0, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm0, 0x00557DC0u);
    /* 893F1: movaps xmm1, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm1, 0x0056DC10u);
    /* 893F8: mov dword ptr [esi - 8], ecx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 893FB: mov ecx, dword ptr [0x56dc28] */
    ecx = U32(0x0056DC28u, 0);
    /* 89401: mov dword ptr [esi - 4], edx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 89404: mov edx, dword ptr [0x56dc2c] */
    edx = U32(0x0056DC2Cu, 0);
    /* 8940A: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 8940C: mov ecx, dword ptr [0x56dc40] */
    ecx = U32(0x0056DC40u, 0);
    /* 89412: lea eax, [esi - 0x18] */
    eax = (esi + 0xFFFFFFE8u);
    /* 89415: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 89418: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 8941E: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 89421: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 89425: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 89428: mov ecx, dword ptr [0x56dc48] */
    ecx = U32(0x0056DC48u, 0);
    /* 8942E: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 89431: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 89437: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 8943A: mov ecx, dword ptr [0x56dc54] */
    ecx = U32(0x0056DC54u, 0);
    /* 89440: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 89443: mov edx, dword ptr [0x56dc5c] */
    edx = U32(0x0056DC5Cu, 0);
    /* 89449: movaps xmmword ptr [0x56dc30], xmm0 */
    lf_store_ps(0x0056DC30u, &xm0);
    /* 89450: movss xmm0, dword ptr [0x56dc50] */
    xm0.u[0] = U32(0x0056DC50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 89458: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 8945B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 8945F: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 89461: mov eax, dword ptr [0x56dbd8] */
    eax = U32(0x0056DBD8u, 0);
    /* 89466: mov dword ptr [0x56dc58], edi */
    U32(0x0056DC58u, 0) = (uint32_t)(edi);
    /* 8946C: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 89471: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 89474: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 89477: mov dword ptr [ebx - 8], 0x1c3e40 */
    U32((ebx + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3E40u);
L_8947E: ;
    /* 8947E: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 89482: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 89483: add ecx, 0x38 */
    ecx = lf_add(&fl, ecx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 89486: add edi, 0x15e */
    edi = lf_add(&fl, edi, 0x15Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 8948C: add esi, 0x190 */
    esi = lf_add(&fl, esi, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 89492: add ebx, 0x3c */
    ebx = lf_add(&fl, ebx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 89495: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 89497: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 8949B: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 8949F: jl 0x89370 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_89370; }
    /* 894A5: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 894A8: jle 0x895bf */
    if (CC_LE(fl)) goto L_895BF;
    /* 894AE: mov ecx, dword ptr [0x56dbd8] */
    ecx = U32(0x0056DBD8u, 0);
    /* 894B4: mov eax, 0x468a90 */
    eax = 0x468A90u;
    /* 894B9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 894BA: mov ebx, 0x467b94 */
    ebx = 0x467B94u;
    /* 894BF: mov esi, 0x56cef8 */
    esi = 0x56CEF8u;
    /* 894C4: mov edi, 0x467eba */
    edi = 0x467EBAu;
    /* 894C9: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 894CD: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
L_894D1: ;
    /* 894D1: mov cl, byte ptr [eax - 0x10] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFF0u), 0));
    /* 894D4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 894D6: je 0x8959a */
    if (CC_E(fl)) goto L_8959A;
    /* 894DC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 894DE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 894E0: mov eax, edi */
    eax = edi;
    /* 894E2: jge 0x894f3 */
    if (CC_GE(fl)) goto L_894F3;
    /* 894E4: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 894EB: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 894ED: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 894F0: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
L_894F3: ;
    /* 894F3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 894F5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 894F7: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 894FC: mov ecx, dword ptr [0x56dc20] */
    ecx = U32(0x0056DC20u, 0);
    /* 89502: mov edx, dword ptr [0x56dc24] */
    edx = U32(0x0056DC24u, 0);
    /* 89508: movaps xmm0, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm0, 0x00557DC0u);
    /* 8950F: movaps xmm1, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm1, 0x0056DC10u);
    /* 89516: mov dword ptr [esi - 8], ecx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 89519: mov ecx, dword ptr [0x56dc28] */
    ecx = U32(0x0056DC28u, 0);
    /* 8951F: mov dword ptr [esi - 4], edx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 89522: mov edx, dword ptr [0x56dc2c] */
    edx = U32(0x0056DC2Cu, 0);
    /* 89528: lea eax, [esi - 0x18] */
    eax = (esi + 0xFFFFFFE8u);
    /* 8952B: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 8952D: mov ecx, dword ptr [0x56dc40] */
    ecx = U32(0x0056DC40u, 0);
    /* 89533: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 89536: mov edx, dword ptr [0x56dc44] */
    edx = U32(0x0056DC44u, 0);
    /* 8953C: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 8953F: movaps xmmword ptr [esi + 8], xmm0 */
    lf_store_ps((esi + 0x8u), &xm0);
    /* 89543: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 89546: mov ecx, dword ptr [0x56dc48] */
    ecx = U32(0x0056DC48u, 0);
    /* 8954C: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 8954F: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 89555: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 89558: mov ecx, dword ptr [0x56dc54] */
    ecx = U32(0x0056DC54u, 0);
    /* 8955E: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 89561: mov edx, dword ptr [0x56dc5c] */
    edx = U32(0x0056DC5Cu, 0);
    /* 89567: movaps xmmword ptr [0x56dc30], xmm0 */
    lf_store_ps(0x0056DC30u, &xm0);
    /* 8956E: movss xmm0, dword ptr [0x56dc50] */
    xm0.u[0] = U32(0x0056DC50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 89576: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 89578: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 8957C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8957F: mov dword ptr [0x56dc58], edi */
    U32(0x0056DC58u, 0) = (uint32_t)(edi);
    /* 89585: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 8958A: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 8958D: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 89590: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 89593: mov dword ptr [ebx - 8], 0x1c3e40 */
    U32((ebx + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3E40u);
L_8959A: ;
    /* 8959A: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 8959E: add eax, 0x38 */
    eax = lf_add(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 895A1: add edi, 0x15e */
    edi = lf_add(&fl, edi, 0x15Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 895A7: add esi, 0x190 */
    esi = lf_add(&fl, esi, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 895AD: add ebx, 0x3c */
    ebx = lf_add(&fl, ebx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 895B0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 895B1: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 895B5: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 895B9: jne 0x894d1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_894D1; }
L_895BF: ;
    /* 895BF: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 895C3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 895C5: jne 0x895d1 */
    if (CC_NE(fl)) goto L_895D1;
    /* 895C7: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 895CC: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
L_895D1: ;
    /* 895D1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 895D2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 895D3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 895D4: mov esp, ebp */
    esp = ebp;
    /* 895D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 895D7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
