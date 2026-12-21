/* 0x00116920 — elevado automáticamente de 1194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011F10(void);
extern void fn_00014150(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00116920(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3069);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_116920: ;
    /* 116920: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 116921: mov ebp, esp */
    ebp = esp;
    /* 116923: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 116926: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 116929: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 11692C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11692D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 116930: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* 116933: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116935: mov cx, word ptr [eax + 4] */
    SET_LO16(ecx, U16((eax + 0x4u), 0));
    /* 116939: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11693A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11693B: mov eax, ecx */
    eax = ecx;
    /* 11693D: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 116942: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 116945: jne 0x11697a */
    if (CC_NE(fl)) goto L_11697A;
    /* 116947: cmp eax, 0x23 */
    (void)lf_sub(&fl, eax, 0x23u, 0xFFFFFFFFu, 0x80000000u);
    /* 11694A: je 0x116dc1 */
    if (CC_E(fl)) goto L_116DC1;
    /* 116950: cmp eax, 0x22 */
    (void)lf_sub(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 116953: je 0x116dc1 */
    if (CC_E(fl)) goto L_116DC1;
    /* 116959: test ch, 0x10 */
    (void)lf_logic(&fl, HI8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 11695C: jne 0x116dc1 */
    if (CC_NE(fl)) goto L_116DC1;
L_116962: ;
    /* 116962: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 116963: cmp eax, 0x23 */
    (void)lf_sub(&fl, eax, 0x23u, 0xFFFFFFFFu, 0x80000000u);
    /* 116966: ja 0x116ac4 */
    if (CC_A(fl)) goto L_116AC4;
    /* 11696C: movzx eax, byte ptr [eax + 0x116de4] */
    eax = U8((eax + 0x116DE4u), 0);
    /* 116973: jmp dword ptr [eax*4 + 0x116dcc] */
    switch (eax) {
    case 0: goto L_116A4C;
    case 1: goto L_116A56;
    case 2: goto L_116A77;
    case 3: goto L_116A98;
    case 4: goto L_116AAB;
    case 5: goto L_116AC4;
    default: goto Lret;
    }
L_11697A: ;
    /* 11697A: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11697D: je 0x116984 */
    if (CC_E(fl)) goto L_116984;
    /* 11697F: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 116982: jne 0x116962 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_116962; }
L_116984: ;
    /* 116984: cmp eax, 0x22 */
    (void)lf_sub(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 116987: je 0x116dc1 */
    if (CC_E(fl)) goto L_116DC1;
    /* 11698D: cmp eax, 0x23 */
    (void)lf_sub(&fl, eax, 0x23u, 0xFFFFFFFFu, 0x80000000u);
    /* 116990: je 0x116dc1 */
    if (CC_E(fl)) goto L_116DC1;
    /* 116996: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 116999: je 0x116dc1 */
    if (CC_E(fl)) goto L_116DC1;
    /* 11699F: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1169A2: je 0x116dc1 */
    if (CC_E(fl)) goto L_116DC1;
    /* 1169A8: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1169AB: jne 0x116962 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_116962; }
    /* 1169AD: test ch, 4 */
    (void)lf_logic(&fl, HI8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1169B0: je 0x1169ea */
    if (CC_E(fl)) goto L_1169EA;
    /* 1169B2: movss xmm0, dword ptr [0x3a30dc] */
    xm0.u[0] = U32(0x003A30DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1169BA: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1169C0: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1169C8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1169CE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1169D1: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1169D7: movss xmm0, dword ptr [0x3b1c2c] */
    xm0.u[0] = U32(0x003B1C2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1169DF: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1169E5: jmp 0x116b3f */
    goto L_116B3F;
L_1169EA: ;
    /* 1169EA: test ch, 8 */
    (void)lf_logic(&fl, HI8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 1169ED: je 0x116a1f */
    if (CC_E(fl)) goto L_116A1F;
    /* 1169EF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1169F2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1169F8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1169FE: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116A06: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 116A0C: movss xmm0, dword ptr [0x3b1c2c] */
    xm0.u[0] = U32(0x003B1C2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116A14: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 116A1A: jmp 0x116b3f */
    goto L_116B3F;
L_116A1F: ;
    /* 116A1F: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116A27: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 116A2D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 116A33: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 116A39: movss xmm0, dword ptr [0x3b1c2c] */
    xm0.u[0] = U32(0x003B1C2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116A41: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 116A47: jmp 0x116b3f */
    goto L_116B3F;
L_116A4C: ;
    /* 116A4C: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116A54: jmp 0x116ac7 */
    goto L_116AC7;
L_116A56: ;
    /* 116A56: movss xmm0, dword ptr [0x3a30dc] */
    xm0.u[0] = U32(0x003A30DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116A5E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 116A64: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116A6C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 116A72: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 116A75: jmp 0x116ad3 */
    goto L_116AD3;
L_116A77: ;
    /* 116A77: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 116A7A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 116A80: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116A88: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 116A8E: movss xmm0, dword ptr [0x3a30dc] */
    xm0.u[0] = U32(0x003A30DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116A96: jmp 0x116ad3 */
    goto L_116AD3;
L_116A98: ;
    /* 116A98: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 116AA0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 116AA3: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 116AA9: jmp 0x116acd */
    goto L_116ACD;
L_116AAB: ;
    /* 116AAB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 116AAE: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 116AB4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 116ABA: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116AC2: jmp 0x116ad3 */
    goto L_116AD3;
L_116AC4: ;
    /* 116AC4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_116AC7: ;
    /* 116AC7: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_116ACD: ;
    /* 116ACD: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_116AD3: ;
    /* 116AD3: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 116ADB: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 116AE1: movss xmm0, dword ptr [0x3b1c2c] */
    xm0.u[0] = U32(0x003B1C2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116AE9: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 116AEF: movss xmm0, dword ptr [0x3b1ae0] */
    xm0.u[0] = U32(0x003B1AE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116AF7: comiss xmm0, dword ptr [ebx + 0x14] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x14u), 0));
    /* 116AFB: jbe 0x116b18 */
    if (CC_BE(fl)) goto L_116B18;
    /* 116AFD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 116B00: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 116B06: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 116B0C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 116B12: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
L_116B18: ;
    /* 116B18: test ch, ch */
    (void)lf_logic(&fl, HI8(ecx) & HI8(ecx), 0xFFu, 0x80u);
    /* 116B1A: jns 0x116b3f */
    if (CC_NS(fl)) goto L_116B3F;
    /* 116B1C: movss xmm0, dword ptr [0x3b1b98] */
    xm0.u[0] = U32(0x003B1B98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116B24: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 116B27: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 116B2D: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 116B33: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 116B39: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
L_116B3F: ;
    /* 116B3F: movaps xmm0, xmmword ptr [ebx + 0x20] */
    lf_load_ps(&xm0, (ebx + 0x20u));
    /* 116B43: movss xmm3, dword ptr [0x3882b8] */
    xm3.u[0] = U32(0x003882B8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 116B4B: mov edi, dword ptr [0x4a2164] */
    edi = U32(0x004A2164u, 0);
    /* 116B51: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 116B56: movaps xmm0, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm0, (ebx + 0x30u));
    /* 116B5A: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 116B5F: movaps xmm0, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm0, (ebx + 0x40u));
    /* 116B63: movss xmm1, dword ptr [esp + 0x54] */
    xm1.u[0] = P_U32((esp + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 116B69: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 116B6E: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116B74: movss xmm2, dword ptr [esp + 0x64] */
    xm2.u[0] = P_U32((esp + 0x64u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 116B7A: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 116B7E: shl edi, 5 */
    edi = lf_shl(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 116B81: movss dword ptr [edi + 0x5a7b24], xmm0 */
    U32((edi + 0x5A7B24u), 0) = xm0.u[0];
    /* 116B89: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 116B8F: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116B95: movss dword ptr [edi + 0x5a7b28], xmm0 */
    U32((edi + 0x5A7B28u), 0) = xm0.u[0];
    /* 116B9D: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116BA3: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 116BA7: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 116BAB: movss xmm3, dword ptr [esp + 0x40] */
    xm3.u[0] = P_U32((esp + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 116BB1: movss dword ptr [edi + 0x5a7b20], xmm3 */
    U32((edi + 0x5A7B20u), 0) = xm3.u[0];
    /* 116BB9: movss dword ptr [edi + 0x5a7b40], xmm0 */
    U32((edi + 0x5A7B40u), 0) = xm0.u[0];
    /* 116BC1: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116BC7: movss dword ptr [edi + 0x5a7b48], xmm0 */
    U32((edi + 0x5A7B48u), 0) = xm0.u[0];
    /* 116BCF: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116BD5: movss dword ptr [edi + 0x5a7b44], xmm1 */
    U32((edi + 0x5A7B44u), 0) = xm1.u[0];
    /* 116BDD: movss dword ptr [edi + 0x5a7b60], xmm0 */
    U32((edi + 0x5A7B60u), 0) = xm0.u[0];
    /* 116BE5: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116BEB: movss dword ptr [edi + 0x5a7b68], xmm0 */
    U32((edi + 0x5A7B68u), 0) = xm0.u[0];
    /* 116BF3: movss xmm0, dword ptr [0x3b1b28] */
    xm0.u[0] = U32(0x003B1B28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116BFB: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 116C01: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 116C05: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116C09: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 116C0F: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 116C14: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 116C18: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 116C1B: lea esi, [edi + 0x5a7b38] */
    esi = (edi + 0x5A7B38u);
    /* 116C21: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 116C25: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 116C2B: movss dword ptr [edi + 0x5a7b64], xmm2 */
    U32((edi + 0x5A7B64u), 0) = xm2.u[0];
    /* 116C33: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 116C38: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 116C3D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116C45: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 116C4A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 116C50: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 116C54: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116C58: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 116C5C: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 116C5F: lea esi, [edi + 0x5a7b58] */
    esi = (edi + 0x5A7B58u);
    /* 116C65: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 116C69: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 116C6E: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 116C73: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116C7B: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 116C80: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 116C86: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 116C8A: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116C8E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 116C92: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 116C95: lea esi, [edi + 0x5a7b78] */
    esi = (edi + 0x5A7B78u);
    /* 116C9B: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 116C9F: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 116CA4: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 116CA9: mov eax, dword ptr [0x4a2164] */
    eax = U32(0x004A2164u, 0);
    /* 116CAE: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 116CB1: cmp eax, 0x3d */
    (void)lf_sub(&fl, eax, 0x3Du, 0xFFFFFFFFu, 0x80000000u);
    /* 116CB4: mov dword ptr [0x4a2164], eax */
    U32(0x004A2164u, 0) = (uint32_t)(eax);
    /* 116CB9: jle 0x116cfd */
    if (CC_LE(fl)) goto L_116CFD;
    /* 116CBB: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 116CC0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116CC2: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 116CC7: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 116CCC: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 116CD1: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 116CD6: mov ecx, dword ptr [0x4a2164] */
    ecx = U32(0x004A2164u, 0);
    /* 116CDC: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 116CDE: push 0x5a7b20 */
    esp -= 4;
    P_U32(esp, 0) = 0x5A7B20u;
    /* 116CE3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 116CE4: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 116CE6: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 116CEB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 116CEE: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 116CF3: mov dword ptr [0x4a2164], 0 */
    U32(0x004A2164u, 0) = (uint32_t)(0x0u);
L_116CFD: ;
    /* 116CFD: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116D05: movaps xmm2, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm2, (esp + 0x50u));
    /* 116D0A: movaps xmm3, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm3, (esp + 0x40u));
    /* 116D0F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 116D15: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 116D1A: addps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    xm3.f[1] = xm3.f[1] + xm2.f[1];
    xm3.f[2] = xm3.f[2] + xm2.f[2];
    xm3.f[3] = xm3.f[3] + xm2.f[3];
    /* 116D1D: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 116D21: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 116D25: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 116D29: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 116D2C: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 116D2F: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 116D32: movaps xmm2, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm2, (ebx + 0x10u));
    /* 116D36: divps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    xm0.f[1] = xm0.f[1] / xm1.f[1];
    xm0.f[2] = xm0.f[2] / xm1.f[2];
    xm0.f[3] = xm0.f[3] / xm1.f[3];
    /* 116D39: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 116D41: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 116D47: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 116D4B: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 116D4F: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 116D54: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 116D58: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 116D5B: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 116D5E: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 116D63: movss xmm0, dword ptr [0x3b1ae0] */
    xm0.u[0] = U32(0x003B1AE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116D6B: comiss xmm0, dword ptr [ebx + 0x14] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x14u), 0));
    /* 116D6F: jbe 0x116d90 */
    if (CC_BE(fl)) goto L_116D90;
    /* 116D71: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 116D79: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 116D7C: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 116D82: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 116D88: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 116D8E: jmp 0x116dad */
    goto L_116DAD;
L_116D90: ;
    /* 116D90: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116D98: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 116D9B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 116DA1: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 116DA7: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_116DAD: ;
    /* 116DAD: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 116DB1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 116DB2: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 116DB6: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 116DBC: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
L_116DC1: ;
    /* 116DC1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 116DC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 116DC3: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 116DC5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 116DC6: mov esp, ebp */
    esp = ebp;
    /* 116DC8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 116DC9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
