/* 0x000C4E60 — elevado automáticamente de 2795 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00058BE0(void);
extern void fn_0005AC60(void);
extern void fn_0005E1D0(void);
extern void fn_00064150(void);
extern void fn_00064380(void);
extern void fn_000C4A30(void);
extern void fn_000C5DC0(void);
extern void fn_000C5E60(void);
extern void fn_0018C620(void);
extern void fn_001B3290(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000C4E60(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2588);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C4E60: ;
    /* C4E60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4E61: mov ebp, esp */
    ebp = esp;
    /* C4E63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C4E66: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* C4E69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4E6A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4E6B: mov esi, eax */
    esi = eax;
    /* C4E6D: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* C4E71: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C4E73: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* C4E77: mov byte ptr [esi + 0xb], bl */
    U8((esi + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* C4E7A: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* C4E80: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C4E83: mov byte ptr [esi + 0x68], bl */
    U8((esi + 0x68u), 0) = (uint8_t)(LO8(ebx));
    /* C4E86: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* C4E89: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* C4E8D: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* C4E90: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C4E92: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4E93: mov byte ptr [esp + 0xf], bl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(ebx));
    /* C4E97: jne 0xc4e9d */
    if (CC_NE(fl)) goto L_C4E9D;
    /* C4E99: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C4E9B: jmp 0xc4ebe */
    goto L_C4EBE;
L_C4E9D: ;
    /* C4E9D: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C4E9F: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* C4EA2: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C4EA4: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C4EA6: je 0xc4eab */
    if (CC_E(fl)) goto L_C4EAB;
    /* C4EA8: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_C4EAB: ;
    /* C4EAB: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* C4EAE: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C4EB0: jne 0xc4eb6 */
    if (CC_NE(fl)) goto L_C4EB6;
    /* C4EB2: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* C4EB4: jmp 0xc4ebb */
    goto L_C4EBB;
L_C4EB6: ;
    /* C4EB6: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C4EB8: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C4EBB: ;
    /* C4EBB: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_C4EBE: ;
    /* C4EBE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4EC6: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C4EC9: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C4ECC: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* C4ECF: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* C4ED3: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* C4ED8: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* C4EDD: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* C4EE2: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* C4EE7: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* C4EEC: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* C4EF1: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* C4EF6: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* C4EF9: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* C4EFD: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* C4F02: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* C4F07: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* C4F0C: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* C4F11: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* C4F16: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* C4F1B: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* C4F20: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* C4F23: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C4F24: cmp eax, 0x13 */
    (void)lf_sub(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* C4F27: ja 0xc54f0 */
    if (CC_A(fl)) goto L_C54F0;
    /* C4F2D: jmp dword ptr [eax*4 + 0xc595c] */
    switch (eax) {
    case 0: goto L_C5130;
    case 1: goto L_C509D;
    case 2: goto L_C4F34;
    case 3: goto L_C4F58;
    case 4: goto L_C4FFD;
    case 5: goto L_C51A1;
    case 6: goto L_C527A;
    case 7: goto L_C5344;
    case 8: goto L_C52A2;
    case 9: goto L_C5368;
    case 10: goto L_C527A;
    case 11: goto L_C52C7;
    case 12: goto L_C53BA;
    case 13: goto L_C53D8;
    case 14: goto L_C53F6;
    case 15: goto L_C527A;
    case 16: goto L_C5320;
    case 17: goto L_C53BA;
    case 18: goto L_C53D8;
    case 19: goto L_C53F6;
    default: goto Lret;
    }
L_C4F34: ;
    /* C4F34: mov dword ptr [esi + 0x64], ebx */
    U32((esi + 0x64u), 0) = (uint32_t)(ebx);
    /* C4F37: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* C4F3C: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* C4F3F: mov ecx, dword ptr [eax + 0x2590] */
    ecx = U32((eax + 0x2590u), 0);
    /* C4F45: mov edx, dword ptr [eax + 0x2594] */
    edx = U32((eax + 0x2594u), 0);
    /* C4F4B: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* C4F4F: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* C4F53: jmp 0xc5594 */
    goto L_C5594;
L_C4F58: ;
    /* C4F58: mov dword ptr [esi + 0x64], 3 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x3u);
    /* C4F5F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C4F61: mov dword ptr [esp + 0x14], 0xffffffff */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* C4F69: lea esp, [esp] */
    esp = (esp);
L_C4F70: ;
    /* C4F70: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* C4F75: mov ebx, eax */
    ebx = eax;
    /* C4F77: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C4F7A: lea ecx, [edi + 1] */
    ecx = (edi + 0x1u);
    /* C4F7D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C4F7F: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* C4F84: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C4F88: mov eax, ebx */
    eax = ebx;
    /* C4F8A: jge 0xc4f9c */
    if (CC_GE(fl)) goto L_C4F9C;
    /* C4F8C: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* C4F92: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C4F96: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* C4F99: lea eax, [ebx + 2] */
    eax = (ebx + 0x2u);
L_C4F9C: ;
    /* C4F9C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4F9E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4FA0: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C4FA5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* C4FAB: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* C4FAE: mov ecx, dword ptr [edi*4 + 0x396a40] */
    ecx = U32((edi * 4 + 0x396A40u), 0);
    /* C4FB5: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
    /* C4FB8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C4FBB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4FBD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4FBE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4FBF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4FC0: mov eax, esi */
    eax = esi;
    /* C4FC2: call 0xc4a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000C4A30)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* C4FC7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C4FCB: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* C4FCF: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* C4FD2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C4FD3: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* C4FD5: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* C4FD9: jl 0xc4f70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C4F70; }
    /* C4FDB: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* C4FE1: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* C4FE4: mov ecx, dword ptr [eax + 0x25a0] */
    ecx = U32((eax + 0x25A0u), 0);
    /* C4FEA: mov edx, dword ptr [eax + 0x25a4] */
    edx = U32((eax + 0x25A4u), 0);
    /* C4FF0: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* C4FF4: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* C4FF8: jmp 0xc558a */
    goto L_C558A;
L_C4FFD: ;
    /* C4FFD: mov dword ptr [esi + 0x64], 3 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x3u);
    /* C5004: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C5006: mov dword ptr [esp + 0x14], 0xffffffff */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* C500E: mov edi, edi */
    edi = edi;
L_C5010: ;
    /* C5010: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* C5015: mov ebx, eax */
    ebx = eax;
    /* C5017: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C501A: lea ecx, [edi + 1] */
    ecx = (edi + 0x1u);
    /* C501D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C501F: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* C5024: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C5028: mov eax, ebx */
    eax = ebx;
    /* C502A: jge 0xc503c */
    if (CC_GE(fl)) goto L_C503C;
    /* C502C: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* C5032: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C5036: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* C5039: lea eax, [ebx + 2] */
    eax = (ebx + 0x2u);
L_C503C: ;
    /* C503C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C503E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C5040: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C5045: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* C504B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* C504E: mov ecx, dword ptr [edi*4 + 0x396a40] */
    ecx = U32((edi * 4 + 0x396A40u), 0);
    /* C5055: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
    /* C5058: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C505B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C505D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C505E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C505F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5060: mov eax, esi */
    eax = esi;
    /* C5062: call 0xc4a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000C4A30)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* C5067: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C506B: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* C506F: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* C5072: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C5073: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* C5075: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* C5079: jl 0xc5010 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C5010; }
    /* C507B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* C5081: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* C5084: mov ecx, dword ptr [eax + 0x25a8] */
    ecx = U32((eax + 0x25A8u), 0);
    /* C508A: mov edx, dword ptr [eax + 0x25ac] */
    edx = U32((eax + 0x25ACu), 0);
    /* C5090: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* C5094: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* C5098: jmp 0xc558a */
    goto L_C558A;
L_C509D: ;
    /* C509D: mov dword ptr [esi + 0x64], 3 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x3u);
    /* C50A4: jmp 0xc50b0 */
    goto L_C50B0;
L_C50B0: ;
    /* C50B0: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* C50B5: mov ecx, dword ptr [0x73b6d0] */
    ecx = U32(0x0073B6D0u, 0);
    /* C50BB: mov edi, eax */
    edi = eax;
    /* C50BD: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C50C0: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* C50C5: movsx eax, byte ptr [ebx + 0x396a2c] */
    eax = SX8(U8((ebx + 0x396A2Cu), 0));
    /* C50CC: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* C50CF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C50D1: mov eax, edi */
    eax = edi;
    /* C50D3: jge 0xc50e4 */
    if (CC_GE(fl)) goto L_C50E4;
    /* C50D5: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* C50DC: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C50DE: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* C50E1: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
L_C50E4: ;
    /* C50E4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C50E6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C50E8: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C50ED: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* C50F2: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* C50F5: mov edx, dword ptr [ecx + 0x3094] */
    edx = U32((ecx + 0x3094u), 0);
    /* C50FB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C50FE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C5100: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5101: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5102: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5103: mov eax, esi */
    eax = esi;
    /* C5105: call 0xc4a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000C4A30)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* C510A: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* C510D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C510E: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* C5110: jl 0xc50b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C50B0; }
    /* C5112: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* C5118: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* C511C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C511D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* C5120: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* C5124: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5125: mov ecx, dword ptr [eax + 0x258c] */
    ecx = U32((eax + 0x258Cu), 0);
    /* C512B: jmp 0xc5585 */
    goto L_C5585;
L_C5130: ;
    /* C5130: mov dword ptr [esi + 0x64], 3 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x3u);
    /* C5137: jmp 0xc5140 */
    goto L_C5140;
L_C5140: ;
    /* C5140: mov edi, dword ptr [0x559638] */
    edi = U32(0x00559638u, 0);
    /* C5146: movsx ecx, byte ptr [ebx + 0x396a2c] */
    ecx = SX8(U8((ebx + 0x396A2Cu), 0));
    /* C514D: mov edx, dword ptr [0x73b6cc] */
    edx = U32(0x0073B6CCu, 0);
    /* C5153: add edi, 0x14 */
    edi = lf_add(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C5156: mov dword ptr [0x559638], edi */
    U32(0x00559638u, 0) = (uint32_t)(edi);
    /* C515C: movss xmm0, dword ptr [edx + ecx*4] */
    xm0.u[0] = U32((edx + ecx * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C5161: mov edi, 0x557e38 */
    edi = 0x557E38u;
    /* C5166: call 0x64380 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, float))fn_00064380)(edi, xm0.f[0]);
    /* C516B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C516D: push 0x396a4c */
    esp -= 4;
    P_U32(esp, 0) = 0x396A4Cu;
    /* C5172: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5173: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5174: mov eax, esi */
    eax = esi;
    /* C5176: call 0xc4a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000C4A30)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* C517B: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* C517E: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C517F: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* C5181: jl 0xc5140 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C5140; }
    /* C5183: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* C5189: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* C518D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C518E: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* C5191: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* C5195: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5196: mov ecx, dword ptr [eax + 0x2588] */
    ecx = U32((eax + 0x2588u), 0);
    /* C519C: jmp 0xc5585 */
    goto L_C5585;
L_C51A1: ;
    /* C51A1: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* C51A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C51A6: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* C51AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C51AB: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* C51AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C51B0: mov eax, 0x735370 */
    eax = 0x735370u;
    /* C51B5: call 0x18c620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0018C620)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* C51BA: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* C51C0: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* C51C6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C51C8: call dword ptr [edx + 0x9c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x9Cu), 0))(ecx);
    /* C51CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C51D0: je 0xc51e3 */
    if (CC_E(fl)) goto L_C51E3;
    /* C51D2: mov eax, dword ptr [0x7358d4] */
    eax = U32(0x007358D4u, 0);
    /* C51D7: mov ecx, dword ptr [eax + 0x3ac] */
    ecx = U32((eax + 0x3ACu), 0);
    /* C51DD: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C51E1: jmp 0xc51f3 */
    goto L_C51F3;
L_C51E3: ;
    /* C51E3: mov edx, dword ptr [0x7358d4] */
    edx = U32(0x007358D4u, 0);
    /* C51E9: mov eax, dword ptr [edx + 0x3ac] */
    eax = U32((edx + 0x3ACu), 0);
    /* C51EF: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_C51F3: ;
    /* C51F3: mov dword ptr [esi + 0x64], 3 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x3u);
    /* C51FA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C51FC: lea esp, [esp] */
    esp = (esp);
L_C5200: ;
    /* C5200: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* C5205: mov edx, dword ptr [esp + edi*4 + 0x50] */
    edx = U32((esp + edi * 4 + 0x50u), 0);
    /* C5209: mov ebx, eax */
    ebx = eax;
    /* C520B: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C520E: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* C5213: mov eax, ebx */
    eax = ebx;
    /* C5215: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* C521A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C521C: push 0x396a68 */
    esp -= 4;
    P_U32(esp, 0) = 0x396A68u;
    /* C5221: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5222: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5223: mov eax, esi */
    eax = esi;
    /* C5225: call 0xc4a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000C4A30)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* C522A: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* C522D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C522E: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* C5230: jl 0xc5200 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C5200; }
    /* C5232: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C5238: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* C523B: mov edx, dword ptr [eax + 0x25b0] */
    edx = U32((eax + 0x25B0u), 0);
    /* C5241: mov eax, dword ptr [eax + 0x25b4] */
    eax = U32((eax + 0x25B4u), 0);
    /* C5247: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* C524B: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* C5250: mov ebx, eax */
    ebx = eax;
    /* C5252: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* C5255: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* C525A: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* C525D: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* C5261: mov edx, dword ptr [ecx + 0x3090] */
    edx = U32((ecx + 0x3090u), 0);
    /* C5267: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5268: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5269: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* C526D: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* C5272: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C5275: jmp 0xc558c */
    goto L_C558C;
L_C527A: ;
    /* C527A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* C5280: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* C5284: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5285: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* C5288: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* C528C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C528D: mov ecx, dword ptr [eax + 0x2584] */
    ecx = U32((eax + 0x2584u), 0);
    /* C5293: call 0xc5dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C5DC0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C5298: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C529A: mov dword ptr [esi + 0x64], ebx */
    U32((esi + 0x64u), 0) = (uint32_t)(ebx);
    /* C529D: jmp 0xc5594 */
    goto L_C5594;
L_C52A2: ;
    /* C52A2: mov dword ptr [esi + 0x64], ebx */
    U32((esi + 0x64u), 0) = (uint32_t)(ebx);
    /* C52A5: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C52AB: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* C52AE: mov edx, dword ptr [eax + 0x25c0] */
    edx = U32((eax + 0x25C0u), 0);
    /* C52B4: mov eax, dword ptr [eax + 0x25c4] */
    eax = U32((eax + 0x25C4u), 0);
    /* C52BA: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* C52BE: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* C52C2: jmp 0xc5594 */
    goto L_C5594;
L_C52C7: ;
    /* C52C7: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C52CD: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C52D0: mov ecx, dword ptr [edx + 0x3070] */
    ecx = U32((edx + 0x3070u), 0);
    /* C52D6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C52D8: cmp word ptr [ecx], bx */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* C52DB: je 0xc52e7 */
    if (CC_E(fl)) goto L_C52E7;
    /* C52DD: lea ecx, [ecx] */
    ecx = (ecx);
L_C52E0: ;
    /* C52E0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C52E1: cmp word ptr [ecx + eax*2], bx */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* C52E5: jne 0xc52e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C52E0; }
L_C52E7: ;
    /* C52E7: mov edi, dword ptr [0x559638] */
    edi = U32(0x00559638u, 0);
    /* C52ED: lea eax, [edi + eax*2 + 8] */
    eax = (edi + eax * 2 + 0x8u);
    /* C52F1: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* C52F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C52F7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C52F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C52FA: mov eax, 0x464020 */
    eax = 0x464020u;
    /* C52FF: mov dword ptr [esi + 0x64], ebx */
    U32((esi + 0x64u), 0) = (uint32_t)(ebx);
    /* C5302: call 0xc5e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C5E60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* C5307: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C530A: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* C530E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C530F: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* C5313: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5314: mov ecx, edi */
    ecx = edi;
    /* C5316: call 0xc5dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C5DC0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C531B: jmp 0xc558c */
    goto L_C558C;
L_C5320: ;
    /* C5320: mov dword ptr [esi + 0x64], ebx */
    U32((esi + 0x64u), 0) = (uint32_t)(ebx);
    /* C5323: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* C5328: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* C532B: mov ecx, dword ptr [eax + 0x25e8] */
    ecx = U32((eax + 0x25E8u), 0);
    /* C5331: mov edx, dword ptr [eax + 0x25ec] */
    edx = U32((eax + 0x25ECu), 0);
    /* C5337: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* C533B: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* C533F: jmp 0xc5594 */
    goto L_C5594;
L_C5344: ;
    /* C5344: mov dword ptr [esi + 0x64], ebx */
    U32((esi + 0x64u), 0) = (uint32_t)(ebx);
    /* C5347: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* C534C: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* C534F: mov ecx, dword ptr [eax + 0x25b8] */
    ecx = U32((eax + 0x25B8u), 0);
    /* C5355: mov edx, dword ptr [eax + 0x25bc] */
    edx = U32((eax + 0x25BCu), 0);
    /* C535B: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* C535F: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* C5363: jmp 0xc5594 */
    goto L_C5594;
L_C5368: ;
    /* C5368: mov dword ptr [esi + 0x64], 0 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x0u);
    /* C536F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C5375: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* C5378: mov edx, dword ptr [eax + 0x25c8] */
    edx = U32((eax + 0x25C8u), 0);
    /* C537E: mov eax, dword ptr [eax + 0x25cc] */
    eax = U32((eax + 0x25CCu), 0);
L_C5384: ;
    /* C5384: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* C5388: mov edx, dword ptr [0x7358d4] */
    edx = U32(0x007358D4u, 0);
    /* C538E: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* C5392: mov eax, dword ptr [edx + 0x3ac] */
    eax = U32((edx + 0x3ACu), 0);
    /* C5398: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C539C: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* C53A1: mov ebx, eax */
    ebx = eax;
    /* C53A3: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* C53A6: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* C53AB: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* C53AE: mov edx, dword ptr [ecx + 0x3090] */
    edx = U32((ecx + 0x3090u), 0);
    /* C53B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C53B5: jmp 0xc54d9 */
    goto L_C54D9;
L_C53BA: ;
    /* C53BA: mov dword ptr [esi + 0x64], 0 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x0u);
    /* C53C1: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C53C7: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* C53CA: mov edx, dword ptr [eax + 0x25d0] */
    edx = U32((eax + 0x25D0u), 0);
    /* C53D0: mov eax, dword ptr [eax + 0x25d4] */
    eax = U32((eax + 0x25D4u), 0);
    /* C53D6: jmp 0xc5384 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_C5384; }
L_C53D8: ;
    /* C53D8: mov dword ptr [esi + 0x64], 0 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x0u);
    /* C53DF: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C53E5: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* C53E8: mov edx, dword ptr [eax + 0x25d8] */
    edx = U32((eax + 0x25D8u), 0);
    /* C53EE: mov eax, dword ptr [eax + 0x25dc] */
    eax = U32((eax + 0x25DCu), 0);
    /* C53F4: jmp 0xc5384 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_C5384; }
L_C53F6: ;
    /* C53F6: mov dword ptr [esi + 0x64], ebx */
    U32((esi + 0x64u), 0) = (uint32_t)(ebx);
    /* C53F9: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* C53FE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C5400: movzx edi, byte ptr [0x4d56e1] */
    edi = U8(0x004D56E1u, 0);
    /* C5407: je 0xc545d */
    if (CC_E(fl)) goto L_C545D;
    /* C5409: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* C540E: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* C5414: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C5416: call dword ptr [edx + 0x9c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x9Cu), 0))(ecx);
    /* C541C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C541E: je 0xc543e */
    if (CC_E(fl)) goto L_C543E;
    /* C5420: mov eax, dword ptr [0x7358d4] */
    eax = U32(0x007358D4u, 0);
    /* C5425: mov ecx, dword ptr [eax + 0x3ac] */
    ecx = U32((eax + 0x3ACu), 0);
    /* C542B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* C5430: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C5434: mov dword ptr [esp + 0x20], 0x73bf04 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x73BF04u);
    /* C543C: jmp 0xc54b1 */
    goto L_C54B1;
L_C543E: ;
    /* C543E: mov edx, dword ptr [0x7358d4] */
    edx = U32(0x007358D4u, 0);
    /* C5444: mov eax, dword ptr [edx + 0x3ac] */
    eax = U32((edx + 0x3ACu), 0);
    /* C544A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C544E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* C5453: mov dword ptr [esp + 0x20], 0x73bf04 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x73BF04u);
    /* C545B: jmp 0xc54b1 */
    goto L_C54B1;
L_C545D: ;
    /* C545D: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* C5463: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* C5469: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C546B: call dword ptr [edx + 0x9c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x9Cu), 0))(ecx);
    /* C5471: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C5473: je 0xc548c */
    if (CC_E(fl)) goto L_C548C;
    /* C5475: mov eax, dword ptr [0x7358d4] */
    eax = U32(0x007358D4u, 0);
    /* C547A: mov ecx, dword ptr [eax + 0x3ac] */
    ecx = U32((eax + 0x3ACu), 0);
    /* C5480: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C5484: lea ecx, [edi + 0x242] */
    ecx = (edi + 0x242u);
    /* C548A: jmp 0xc54a2 */
    goto L_C54A2;
L_C548C: ;
    /* C548C: mov edx, dword ptr [0x7358d4] */
    edx = U32(0x007358D4u, 0);
    /* C5492: mov eax, dword ptr [edx + 0x3ac] */
    eax = U32((edx + 0x3ACu), 0);
    /* C5498: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C549C: lea ecx, [edi + 0x2f4] */
    ecx = (edi + 0x2F4u);
L_C54A2: ;
    /* C54A2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* C54A7: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* C54AA: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* C54AD: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
L_C54B1: ;
    /* C54B1: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* C54B4: mov ecx, dword ptr [edx + 0x1294] */
    ecx = U32((edx + 0x1294u), 0);
    /* C54BA: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* C54BE: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* C54C4: mov ebx, ecx */
    ebx = ecx;
    /* C54C6: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* C54C9: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* C54CF: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* C54D2: mov eax, dword ptr [edx + 0x3090] */
    eax = U32((edx + 0x3090u), 0);
    /* C54D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_C54D9: ;
    /* C54D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C54DA: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* C54DE: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* C54E3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C54E6: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* C54EB: jmp 0xc558c */
    goto L_C558C;
L_C54F0: ;
    /* C54F0: mov dword ptr [esi + 0x64], 3 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x3u);
    /* C54F7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C54F9: mov dword ptr [esp + 0x14], 0xffffffff */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0xFFFFFFFFu);
L_C5501: ;
    /* C5501: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* C5506: mov ebx, eax */
    ebx = eax;
    /* C5508: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C550B: lea ecx, [edi + 1] */
    ecx = (edi + 0x1u);
    /* C550E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C5510: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* C5515: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C5519: mov eax, ebx */
    eax = ebx;
    /* C551B: jge 0xc552e */
    if (CC_GE(fl)) goto L_C552E;
    /* C551D: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* C5524: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C5528: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* C552B: lea eax, [ebx + 2] */
    eax = (ebx + 0x2u);
L_C552E: ;
    /* C552E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C5530: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C5532: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C5537: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C553D: mov eax, dword ptr [edi*4 + 0x396a40] */
    eax = U32((edi * 4 + 0x396A40u), 0);
    /* C5544: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C5547: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* C554A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C554D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C554F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5550: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5551: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5552: mov eax, esi */
    eax = esi;
    /* C5554: call 0xc4a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000C4A30)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* C5559: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C555D: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* C5561: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* C5564: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C5565: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* C5567: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* C556B: jl 0xc5501 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C5501; }
    /* C556D: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* C5572: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* C5576: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5577: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* C557A: mov ecx, dword ptr [ecx + 0x2584] */
    ecx = U32((ecx + 0x2584u), 0);
    /* C5580: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* C5584: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_C5585: ;
    /* C5585: call 0xc5dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C5DC0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_C558A: ;
    /* C558A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_C558C: ;
    /* C558C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_C5594: ;
    /* C5594: lea edx, [esi + 0x48] */
    edx = (esi + 0x48u);
    /* C5597: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* C559F: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_C55A3: ;
    /* C55A3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C55A7: mov ecx, dword ptr [esp + eax*4 + 0x20] */
    ecx = U32((esp + eax * 4 + 0x20u), 0);
    /* C55AB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C55AD: je 0xc5756 */
    if (CC_E(fl)) goto L_C5756;
    /* C55B3: mov ecx, eax */
    ecx = eax;
    /* C55B5: mov eax, dword ptr [esp + ecx*4 + 0x20] */
    eax = U32((esp + ecx * 4 + 0x20u), 0);
    /* C55B9: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C55BD: je 0xc5756 */
    if (CC_E(fl)) goto L_C5756;
    /* C55C3: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* C55C6: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* C55CA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C55CB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C55D0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C55D5: cvtsi2ss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = (float)(int32_t)P_U32((esp + 0x10u), 0);
    /* C55DB: mulss xmm1, dword ptr [0x3b2068] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2068u, 0);
    /* C55E3: mov edi, eax */
    edi = eax;
    /* C55E5: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* C55E9: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* C55EB: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* C55EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C55F0: jle 0xc5602 */
    if (CC_LE(fl)) goto L_C5602;
    /* C55F2: addss xmm1, dword ptr [0x396114] */
    xm1.f[0] = xm1.f[0] + F32(0x00396114u, 0);
    /* C55FA: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* C5600: jmp 0xc5610 */
    goto L_C5610;
L_C5602: ;
    /* C5602: addss xmm1, dword ptr [0x3b20a0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B20A0u, 0);
    /* C560A: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
L_C5610: ;
    /* C5610: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C5614: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C561C: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* C5621: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C5623: push 0x42100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42100000u;
    /* C5628: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C562A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C562C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C562E: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C5633: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* C5637: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5638: mov ecx, dword ptr [esp + eax*4 + 0x40] */
    ecx = U32((esp + eax * 4 + 0x40u), 0);
    /* C563C: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C5641: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* C5645: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* C564B: movss xmm0, dword ptr [0x570990] */
    xm0.u[0] = U32(0x00570990u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C5653: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5654: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* C565A: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* C5660: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* C5666: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* C566B: test byte ptr [0x755018], 1 */
    (void)lf_logic(&fl, U8(0x00755018u, 0) & 0x1u, 0xFFu, 0x80u);
    /* C5672: jne 0xc569b */
    if (CC_NE(fl)) goto L_C569B;
    /* C5674: mov eax, dword ptr [0x755018] */
    eax = U32(0x00755018u, 0);
    /* C5679: movss xmm1, dword ptr [0x570968] */
    xm1.u[0] = U32(0x00570968u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C5681: subss xmm1, dword ptr [0x3b1ba8] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1BA8u, 0);
    /* C5689: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* C568C: mov dword ptr [0x755018], eax */
    U32(0x00755018u, 0) = (uint32_t)(eax);
    /* C5691: movss dword ptr [0x755014], xmm1 */
    U32(0x00755014u, 0) = xm1.u[0];
    /* C5699: jmp 0xc56a3 */
    goto L_C56A3;
L_C569B: ;
    /* C569B: movss xmm1, dword ptr [0x755014] */
    xm1.u[0] = U32(0x00755014u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_C56A3: ;
    /* C56A3: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C56A7: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* C56A9: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* C56AC: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* C56B0: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* C56B3: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C56B9: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* C56BC: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* C56C0: jbe 0xc574e */
    if (CC_BE(fl)) goto L_C574E;
    /* C56C6: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* C56CA: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C56CD: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* C56D1: movss xmm2, dword ptr [esp + 0x2c] */
    xm2.u[0] = P_U32((esp + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C56D7: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C56DD: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* C56E1: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C56E9: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* C56EC: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C56F0: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C56F6: movss xmm0, dword ptr [0x570990] */
    xm0.u[0] = U32(0x00570990u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C56FE: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* C5704: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* C5708: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* C570B: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* C570F: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* C5713: subss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x38u), 0);
    /* C5719: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* C571B: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* C5721: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* C5725: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C572B: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C5731: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* C5735: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* C5739: subss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x3Cu), 0);
    /* C573F: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C5745: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* C5749: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C574B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_C574E: ;
    /* C574E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_C5756: ;
    /* C5756: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C575A: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* C575E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C575F: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C5762: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C5765: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C5769: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* C576D: jl 0xc55a3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C55A3; }
    /* C5773: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5775: je 0xc5951 */
    if (CC_E(fl)) goto L_C5951;
    /* C577B: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* C577E: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C5784: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* C5788: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* C578C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C578F: lea edi, [eax + ecx + 4] */
    edi = (eax + ecx + 0x4u);
    /* C5793: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* C5795: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* C5798: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C579A: je 0xc57c1 */
    if (CC_E(fl)) goto L_C57C1;
    /* C579C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C579E: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* C57A1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C57A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C57A5: je 0xc57ae */
    if (CC_E(fl)) goto L_C57AE;
    /* C57A7: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_C57AE: ;
    /* C57AE: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* C57B1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C57B3: jne 0xc57b9 */
    if (CC_NE(fl)) goto L_C57B9;
    /* C57B5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C57B7: jmp 0xc57be */
    goto L_C57BE;
L_C57B9: ;
    /* C57B9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C57BB: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C57BE: ;
    /* C57BE: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_C57C1: ;
    /* C57C1: movss xmm1, dword ptr [0x3b1fdc] */
    xm1.u[0] = U32(0x003B1FDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C57C9: lea edi, [eax + 8] */
    edi = (eax + 0x8u);
    /* C57CC: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* C57D0: mov dword ptr [edi + 0x38], eax */
    U32((edi + 0x38u), 0) = (uint32_t)(eax);
    /* C57D3: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* C57D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C57D9: mov dword ptr [esi + 0x50], edi */
    U32((esi + 0x50u), 0) = (uint32_t)(edi);
    /* C57DC: jne 0xc57e6 */
    if (CC_NE(fl)) goto L_C57E6;
    /* C57DE: movss xmm1, dword ptr [0x3b1dd0] */
    xm1.u[0] = U32(0x003B1DD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_C57E6: ;
    /* C57E6: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* C57EC: lea esi, [edi + 0x20] */
    esi = (edi + 0x20u);
    /* C57EF: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* C57F5: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C57F8: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* C57FA: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* C57FD: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* C5802: movss dword ptr [esi + 0xc], xmm1 */
    U32((esi + 0xCu), 0) = xm1.u[0];
    /* C5807: mov byte ptr [esi + 0x10], 1 */
    U8((esi + 0x10u), 0) = (uint8_t)(0x1u);
    /* C580B: mov byte ptr [esi + 0x11], 0 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x0u);
    /* C580F: mov byte ptr [esi + 0x12], 0 */
    U8((esi + 0x12u), 0) = (uint8_t)(0x0u);
    /* C5813: mov byte ptr [esi + 0x13], 0 */
    U8((esi + 0x13u), 0) = (uint8_t)(0x0u);
    /* C5817: movss xmm1, dword ptr [0x5501e4] */
    xm1.u[0] = U32(0x005501E4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C581F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5820: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* C5824: movss dword ptr [esi + 0x14], xmm1 */
    U32((esi + 0x14u), 0) = xm1.u[0];
    /* C5829: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* C582F: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* C5835: call 0x5e1d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0005E1D0)(P_U32(esp, 0), P_U32(esp, 0));
    /* C583A: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C5842: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C5845: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C5847: jle 0xc587c */
    if (CC_LE(fl)) goto L_C587C;
    /* C5849: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C5851: subss xmm0, dword ptr [eax*8 + 0x49fe8c] */
    xm0.f[0] = xm0.f[0] - F32((eax * 8 + 0x49FE8Cu), 0);
    /* C585A: mulss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA8u, 0);
    /* C5862: movss xmm1, dword ptr [eax*8 + 0x49fe88] */
    xm1.u[0] = U32((eax * 8 + 0x49FE88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C586B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* C586F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C5872: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C5875: jb 0xc5884 */
    if (CC_B(fl)) goto L_C5884;
    /* C5877: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* C587A: jmp 0xc5884 */
    goto L_C5884;
L_C587C: ;
    /* C587C: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_C5884: ;
    /* C5884: movss xmm5, dword ptr [0x3b2068] */
    xm5.u[0] = U32(0x003B2068u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* C588C: movss xmm4, dword ptr [0x3b1aec] */
    xm4.u[0] = U32(0x003B1AECu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C5894: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C5897: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* C589B: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* C589E: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C58A4: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* C58AA: jbe 0xc58d1 */
    if (CC_BE(fl)) goto L_C58D1;
    /* C58AC: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* C58AF: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* C58B3: movss xmm0, dword ptr [esi + 0x14] */
    xm0.u[0] = U32((esi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C58B8: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* C58BC: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* C58C1: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C58C5: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* C58C8: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* C58CB: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
L_C58D1: ;
    /* C58D1: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C58D9: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C58DF: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* C58E3: movss xmm0, dword ptr [0x570964] */
    xm0.u[0] = U32(0x00570964u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C58EB: movss dword ptr [esp + 0x44], xmm5 */
    P_U32((esp + 0x44u), 0) = xm5.u[0];
    /* C58F1: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* C58F5: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* C58F9: subss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x38u), 0);
    /* C58FF: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C5905: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C590B: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* C590F: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* C5913: subss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x3Cu), 0);
    /* C5919: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* C591D: divss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] / xm1.f[0];
    /* C5921: movss dword ptr [esi + 8], xmm3 */
    U32((esi + 0x8u), 0) = xm3.u[0];
    /* C5926: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* C5928: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* C592C: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C5932: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* C5936: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* C5939: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* C593C: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* C593F: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* C5946: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* C594A: mov dword ptr [edi + 0x3c], 0x5ae20 */
    U32((edi + 0x3Cu), 0) = (uint32_t)(0x5AE20u);
L_C5951: ;
    /* C5951: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C5952: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C5953: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C5955: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C5956: mov esp, ebp */
    esp = ebp;
    /* C5958: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C5959: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
