/* 0x0006DCD0 — elevado automáticamente de 596 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — called from `FUN_0006dac0`): `FUN_0005f0a0`, `FUN_0005f4a0`, */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0005EAC0(void);
extern void fn_0006E060(void);
extern void fn_00097AD0(void);
extern void fn_000998F0(void);
extern void fn_000A30E0(void);
extern void fn_000A32E0(void);
extern void fn_000A3320(void);
extern void fn_000AE350(void);
extern void fn_000FE8D0(void);
extern void fn_001B8060(void);
extern void fn_001BCAD0(void);
extern void fn_00216540(void);
extern void fn_0021B450(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006DCD0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(1843);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 60;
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
L_6DCD0: ;
    /* 6DCD0: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DCD3: cmp ecx, 0x2c */
    (void)lf_sub(&fl, ecx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6DCD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DCD7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DCD8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DCD9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DCDA: ja 0x6df1c */
    if (CC_A(fl)) goto L_6DF1C;
    /* 6DCE0: movzx ecx, byte ptr [ecx + 0x6df50] */
    ecx = U8((ecx + 0x6DF50u), 0);
    /* 6DCE7: jmp dword ptr [ecx*4 + 0x6df24] */
    switch (ecx) {
    case 0: goto L_6DD22;
    case 1: goto L_6DE8D;
    case 2: goto L_6DE9F;
    case 3: goto L_6DE7B;
    case 4: goto L_6DCEE;
    case 5: goto L_6DE69;
    case 6: goto L_6DEB1;
    case 7: goto L_6DECE;
    case 8: goto L_6DEEC;
    case 9: goto L_6DF09;
    case 10: goto L_6DF1C;
    default: goto Lret;
    }
L_6DCEE: ;
    /* 6DCEE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6DCF0: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 6DCF5: mov dword ptr [0x463f30], eax */
    U32(0x00463F30u, 0) = (uint32_t)(eax);
    /* 6DCFA: mov dword ptr [0x463f34], eax */
    U32(0x00463F34u, 0) = (uint32_t)(eax);
    /* 6DCFF: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
    /* 6DD04: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6DD09: push 0xf8535fc2 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8535FC2u;
    /* 6DD0E: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6DD13: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6DD15: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6DD1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DD1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DD1C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DD1D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DD1E: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DD21: ret  */
    goto Lret;
L_6DD22: ;
    /* 6DD22: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 6DD26: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DD27: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6DD2C: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 6DD31: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6DD36: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6DD3B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6DD3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6DD3F: mov dword ptr [0x463ecc], eax */
    U32(0x00463ECCu, 0) = (uint32_t)(eax);
    /* 6DD44: jle 0x6de0a */
    if (CC_LE(fl)) goto L_6DE0A;
    /* 6DD4A: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 6DD4E: mov edi, 4 */
    edi = 0x4u;
L_6DD53: ;
    /* 6DD53: mov ecx, dword ptr [edi + 0x572d34] */
    ecx = U32((edi + 0x572D34u), 0);
    /* 6DD59: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6DD5B: jne 0x6dd9e */
    if (CC_NE(fl)) goto L_6DD9E;
    /* 6DD5D: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DD60: mov eax, dword ptr [0x57c768] */
    eax = U32(0x0057C768u, 0);
    /* 6DD65: mov ecx, dword ptr [0x57c76c] */
    ecx = U32(0x0057C76Cu, 0);
    /* 6DD6B: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
    /* 6DD70: mov dword ptr [0x463f30], eax */
    U32(0x00463F30u, 0) = (uint32_t)(eax);
    /* 6DD75: mov dword ptr [0x463f34], ecx */
    U32(0x00463F34u, 0) = (uint32_t)(ecx);
    /* 6DD7B: jne 0x6dd92 */
    if (CC_NE(fl)) goto L_6DD92;
    /* 6DD7D: mov dl, byte ptr [0x57c77a] */
    SET_LO8(edx, U8(0x0057C77Au, 0));
    /* 6DD83: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* 6DD85: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6DD87: add edx, 7 */
    edx = lf_add(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DD8A: mov dword ptr [0x463f70], edx */
    U32(0x00463F70u, 0) = (uint32_t)(edx);
    /* 6DD90: jmp 0x6ddf9 */
    goto L_6DDF9;
L_6DD92: ;
    /* 6DD92: mov eax, dword ptr [0x57c770] */
    eax = U32(0x0057C770u, 0);
    /* 6DD97: mov dword ptr [0x463f70], eax */
    U32(0x00463F70u, 0) = (uint32_t)(eax);
    /* 6DD9C: jmp 0x6ddf9 */
    goto L_6DDF9;
L_6DD9E: ;
    /* 6DD9E: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 6DDA2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6DDA4: je 0x6ddb2 */
    if (CC_E(fl)) goto L_6DDB2;
    /* 6DDA6: lea eax, [esi*8] */
    eax = (esi * 8);
    /* 6DDAD: lea edx, [edi - 4] */
    edx = (edi + 0xFFFFFFFCu);
    /* 6DDB0: jmp 0x6ddbb */
    goto L_6DDBB;
L_6DDB2: ;
    /* 6DDB2: lea eax, [esi*8 + 8] */
    eax = (esi * 8 + 0x8u);
    /* 6DDB9: mov edx, edi */
    edx = edi;
L_6DDBB: ;
    /* 6DDBB: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DDBE: mov ebx, dword ptr [ecx + 0x4d8] */
    ebx = U32((ecx + 0x4D8u), 0);
    /* 6DDC4: mov dword ptr [eax + 0x463f30], ebx */
    U32((eax + 0x463F30u), 0) = (uint32_t)(ebx);
    /* 6DDCA: mov ebx, dword ptr [ecx + 0x4dc] */
    ebx = U32((ecx + 0x4DCu), 0);
    /* 6DDD0: mov dword ptr [eax + 0x463f34], ebx */
    U32((eax + 0x463F34u), 0) = (uint32_t)(ebx);
    /* 6DDD6: jne 0x6dded */
    if (CC_NE(fl)) goto L_6DDED;
    /* 6DDD8: mov cl, byte ptr [ecx + 0x4ea] */
    SET_LO8(ecx, U8((ecx + 0x4EAu), 0));
    /* 6DDDE: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 6DDE0: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6DDE2: add ecx, 7 */
    ecx = lf_add(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DDE5: mov dword ptr [edx + 0x463f70], ecx */
    U32((edx + 0x463F70u), 0) = (uint32_t)(ecx);
    /* 6DDEB: jmp 0x6ddf9 */
    goto L_6DDF9;
L_6DDED: ;
    /* 6DDED: mov eax, dword ptr [ecx + 0x4e0] */
    eax = U32((ecx + 0x4E0u), 0);
    /* 6DDF3: mov dword ptr [edx + 0x463f70], eax */
    U32((edx + 0x463F70u), 0) = (uint32_t)(eax);
L_6DDF9: ;
    /* 6DDF9: mov eax, dword ptr [0x463ecc] */
    eax = U32(0x00463ECCu, 0);
    /* 6DDFE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6DDFF: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DE02: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6DE04: jl 0x6dd53 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6DD53; }
L_6DE0A: ;
    /* 6DE0A: mov ecx, dword ptr [0x57c0b4] */
    ecx = U32(0x0057C0B4u, 0);
    /* 6DE10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DE11: call 0x21b450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B450)(P_U32(esp, 0));
    /* 6DE16: mov edx, dword ptr [0x57c0b0] */
    edx = U32(0x0057C0B0u, 0);
    /* 6DE1C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DE1F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6DE21: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DE22: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DE23: mov dword ptr [0x57c0b4], ebx */
    U32(0x0057C0B4u, 0) = (uint32_t)(ebx);
    /* 6DE29: call 0x216540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216540)(P_U32(esp, 0), P_U32(esp, 4));
    /* 6DE2E: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 6DE33: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DE36: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6DE3B: mov byte ptr [0x57c0ce], bl */
    U8(0x0057C0CEu, 0) = (uint8_t)(LO8(ebx));
    /* 6DE41: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 6DE44: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6DE46: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 6DE4B: mov byte ptr [0x464027], 1 */
    U8(0x00464027u, 0) = (uint8_t)(0x1u);
    /* 6DE52: call 0xfe8d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FE8D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6DE57: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 6DE5C: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6DE61: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DE62: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DE63: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DE64: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DE65: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DE68: ret  */
    goto Lret;
L_6DE69: ;
    /* 6DE69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DE6A: mov byte ptr [eax + 0x18], 0 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x0u);
    /* 6DE6E: call 0x6e060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006E060)(P_U32(esp, 0));
    esp += 4;
    /* 6DE73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DE74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DE75: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DE76: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DE77: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DE7A: ret  */
    goto Lret;
L_6DE7B: ;
    /* 6DE7B: mov eax, 0x55cf60 */
    eax = 0x55CF60u;
    /* 6DE80: call 0xa30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A30E0)(eax);
    /* 6DE85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DE86: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DE87: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DE88: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DE89: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DE8C: ret  */
    goto Lret;
L_6DE8D: ;
    /* 6DE8D: mov eax, 0x55cf60 */
    eax = 0x55CF60u;
    /* 6DE92: call 0xa3320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A3320)(eax);
    /* 6DE97: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DE98: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DE99: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DE9A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DE9B: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DE9E: ret  */
    goto Lret;
L_6DE9F: ;
    /* 6DE9F: mov eax, 0x55cf60 */
    eax = 0x55CF60u;
    /* 6DEA4: call 0xa32e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A32E0)(eax);
    /* 6DEA9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DEAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DEAB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DEAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DEAD: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DEB0: ret  */
    goto Lret;
L_6DEB1: ;
    /* 6DEB1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6DEB3: mov byte ptr [eax + 0x18], 2 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x2u);
    /* 6DEB7: push 0x564cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x564CC0u;
    /* 6DEBC: mov eax, 0x55e240 */
    eax = 0x55E240u;
    /* 6DEC1: call 0x998f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000998F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 6DEC6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DEC7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DEC8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DEC9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DECA: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DECD: ret  */
    goto Lret;
L_6DECE: ;
    /* 6DECE: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6DED3: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6DED8: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6DEDD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6DEDF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6DEE4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DEE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DEE6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DEE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DEE8: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DEEB: ret  */
    goto Lret;
L_6DEEC: ;
    /* 6DEEC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6DEEE: mov byte ptr [eax + 0x18], 4 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x4u);
    /* 6DEF2: push 0x560330 */
    esp -= 4;
    P_U32(esp, 0) = 0x560330u;
    /* 6DEF7: mov eax, 0x55cfb0 */
    eax = 0x55CFB0u;
    /* 6DEFC: call 0x97ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00097AD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 6DF01: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DF02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DF03: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DF04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DF05: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DF08: ret  */
    goto Lret;
L_6DF09: ;
    /* 6DF09: push 0x55cfb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CFB0u;
    /* 6DF0E: push 0x5654f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5654F0u;
    /* 6DF13: mov byte ptr [eax + 0x18], 4 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x4u);
    /* 6DF17: call 0xae350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AE350)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_6DF1C: ;
    /* 6DF1C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6DF1D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6DF1E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6DF1F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DF20: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DF23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
