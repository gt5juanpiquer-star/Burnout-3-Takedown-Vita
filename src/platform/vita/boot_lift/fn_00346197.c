/* 0x00346197 — elevado automáticamente de 617 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341AAD(void);
extern void fn_00341F38(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00346197(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(8324);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 44;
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
L_346197: ;
    /* 346197: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346198: mov ebp, esp */
    ebp = esp;
    /* 34619A: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 34619D: mov al, byte ptr [edx + 1] */
    SET_LO8(eax, U8((edx + 0x1u), 0));
    /* 3461A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3461A1: mov bl, byte ptr [edx] */
    SET_LO8(ebx, U8((edx), 0));
    /* 3461A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3461A4: mov esi, ecx */
    esi = ecx;
    /* 3461A6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3461A8: cmp word ptr [ebp + 0xc], 0x21c0 */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), 0x21C0u, 0xFFFFu, 0x8000u);
    /* 3461AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3461AF: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 3461B2: mov edi, ecx */
    edi = ecx;
    /* 3461B4: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 3461B7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3461B9: je 0x3461bf */
    if (CC_E(fl)) goto L_3461BF;
    /* 3461BB: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 3461BD: jmp 0x3461c1 */
    goto L_3461C1;
L_3461BF: ;
    /* 3461BF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_3461C1: ;
    /* 3461C1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3461C3: je 0x346371 */
    if (CC_E(fl)) goto L_346371;
    /* 3461C9: cmp bl, 1 */
    (void)lf_sub(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u);
    /* 3461CC: jne 0x34623a */
    if (CC_NE(fl)) goto L_34623A;
    /* 3461CE: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 3461D0: jne 0x3463b2 */
    if (CC_NE(fl)) goto L_3463B2;
    /* 3461D6: cmp byte ptr [ebp + 0x10], bl */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 3461D9: mov ax, word ptr [edx + 2] */
    SET_LO16(eax, U16((edx + 0x2u), 0));
    /* 3461DD: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 3461DF: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 3461E1: jne 0x346201 */
    if (CC_NE(fl)) goto L_346201;
    /* 3461E3: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3461E7: je 0x3463f1 */
    if (CC_E(fl)) goto L_3463F1;
    /* 3461ED: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3461EF: jne 0x3463f1 */
    if (CC_NE(fl)) goto L_3463F1;
    /* 3461F5: mov word ptr [esi + 0xa40], dx */
    U16((esi + 0xA40u), 0) = (uint16_t)(LO16(edx));
    /* 3461FC: jmp 0x3463f1 */
    goto L_3463F1;
L_346201: ;
    /* 346201: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 346205: je 0x3463f1 */
    if (CC_E(fl)) goto L_3463F1;
    /* 34620B: cmp byte ptr [ebp + 0x10], 2 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x2u, 0xFFu, 0x80u);
    /* 34620F: je 0x3463f1 */
    if (CC_E(fl)) goto L_3463F1;
    /* 346215: cmp byte ptr [ebp + 0x10], 4 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x4u, 0xFFu, 0x80u);
    /* 346219: je 0x34622e */
    if (CC_E(fl)) goto L_34622E;
    /* 34621B: cmp dx, 0x5d4 */
    (void)lf_sub(&fl, LO16(edx), 0x5D4u, 0xFFFFu, 0x8000u);
    /* 346220: ja 0x34622e */
    if (CC_A(fl)) goto L_34622E;
    /* 346222: mov word ptr [esi + 0xa3e], dx */
    U16((esi + 0xA3Eu), 0) = (uint16_t)(LO16(edx));
    /* 346229: jmp 0x3463f1 */
    goto L_3463F1;
L_34622E: ;
    /* 34622E: or byte ptr [esi + 0xa39], 2 */
    U8((esi + 0xA39u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA39u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 346235: jmp 0x3463f1 */
    goto L_3463F1;
L_34623A: ;
    /* 34623A: cmp bl, 5 */
    (void)lf_sub(&fl, LO8(ebx), 0x5u, 0xFFu, 0x80u);
    /* 34623D: jne 0x3462d0 */
    if (CC_NE(fl)) goto L_3462D0;
    /* 346243: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 346245: jne 0x3463b2 */
    if (CC_NE(fl)) goto L_3463B2;
    /* 34624B: cmp byte ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x1u, 0xFFu, 0x80u);
    /* 34624F: mov edx, dword ptr [edx + 2] */
    edx = U32((edx + 0x2u), 0);
    /* 346252: jne 0x346298 */
    if (CC_NE(fl)) goto L_346298;
    /* 346254: cmp edx, dword ptr [esi + 0xa44] */
    (void)lf_sub(&fl, edx, U32((esi + 0xA44u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34625A: je 0x346279 */
    if (CC_E(fl)) goto L_346279;
    /* 34625C: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 346260: je 0x3463f1 */
    if (CC_E(fl)) goto L_3463F1;
    /* 346266: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 346268: jne 0x3463f1 */
    if (CC_NE(fl)) goto L_3463F1;
    /* 34626E: mov dword ptr [esi + 0xa48], edx */
    U32((esi + 0xA48u), 0) = (uint32_t)(edx);
    /* 346274: jmp 0x3463f1 */
    goto L_3463F1;
L_346279: ;
    /* 346279: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34627B: je 0x346291 */
    if (CC_E(fl)) goto L_346291;
    /* 34627D: not edx */
    edx = ~edx;
    /* 34627F: mov byte ptr [ecx], 5 */
    U8((ecx), 0) = (uint8_t)(0x5u);
    /* 346282: mov byte ptr [ecx + 1], 6 */
    U8((ecx + 0x1u), 0) = (uint8_t)(0x6u);
    /* 346286: mov dword ptr [ecx + 2], edx */
    U32((ecx + 0x2u), 0) = (uint32_t)(edx);
    /* 346289: add ecx, 6 */
    ecx = lf_add(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_34628C: ;
    /* 34628C: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 34628F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_346291: ;
    /* 346291: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 346293: jmp 0x3463f3 */
    goto L_3463F3;
L_346298: ;
    /* 346298: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34629C: je 0x3463f1 */
    if (CC_E(fl)) goto L_3463F1;
    /* 3462A2: cmp byte ptr [ebp + 0x10], 2 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x2u, 0xFFu, 0x80u);
    /* 3462A6: je 0x3463f1 */
    if (CC_E(fl)) goto L_3463F1;
    /* 3462AC: cmp byte ptr [ebp + 0x10], 4 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x4u, 0xFFu, 0x80u);
    /* 3462B0: jne 0x3462be */
    if (CC_NE(fl)) goto L_3462BE;
    /* 3462B2: or byte ptr [esi + 0xa39], 1 */
    U8((esi + 0xA39u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA39u), 0) | 0x1u, 0xFFu, 0x80u));
    /* 3462B9: jmp 0x3463f1 */
    goto L_3463F1;
L_3462BE: ;
    /* 3462BE: mov ecx, esi */
    ecx = esi;
    /* 3462C0: call 0x341aad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00341AAD)(ecx);
    /* 3462C5: mov dword ptr [esi + 0xa44], eax */
    U32((esi + 0xA44u), 0) = (uint32_t)(eax);
    /* 3462CB: jmp 0x3463f1 */
    goto L_3463F1;
L_3462D0: ;
    /* 3462D0: cmp byte ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x1u, 0xFFu, 0x80u);
    /* 3462D4: jne 0x3463f6 */
    if (CC_NE(fl)) goto L_3463F6;
    /* 3462DA: cmp bl, 3 */
    (void)lf_sub(&fl, LO8(ebx), 0x3u, 0xFFu, 0x80u);
    /* 3462DD: jne 0x3463f6 */
    if (CC_NE(fl)) goto L_3463F6;
    /* 3462E3: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 3462E5: jb 0x3463b2 */
    if (CC_B(fl)) goto L_3463B2;
    /* 3462EB: mov di, word ptr [edx + 2] */
    SET_LO16(edi, U16((edx + 0x2u), 0));
    /* 3462EF: jne 0x34631e */
    if (CC_NE(fl)) goto L_34631E;
    /* 3462F1: cmp di, 0x23c0 */
    (void)lf_sub(&fl, LO16(edi), 0x23C0u, 0xFFFFu, 0x8000u);
    /* 3462F6: jne 0x34631e */
    if (CC_NE(fl)) goto L_34631E;
    /* 3462F8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3462FA: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3462FB: ;
    /* 3462FB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3462FD: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3462FF: jne 0x346333 */
    if (CC_NE(fl)) goto L_346333;
    /* 346301: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 346303: je 0x346291 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_346291; }
    /* 346305: mov byte ptr [ecx], 3 */
    U8((ecx), 0) = (uint8_t)(0x3u);
    /* 346308: mov byte ptr [ecx + 1], 5 */
    U8((ecx + 0x1u), 0) = (uint8_t)(0x5u);
    /* 34630C: mov word ptr [ecx + 2], 0x23c2 */
    U16((ecx + 0x2u), 0) = (uint16_t)(0x23C2u);
    /* 346312: mov byte ptr [ecx + 4], 5 */
    U8((ecx + 0x4u), 0) = (uint8_t)(0x5u);
    /* 346316: add ecx, 5 */
    ecx = lf_add(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 346319: jmp 0x34628c */
    XB_PUNTO();
    goto L_34628C;
L_34631E: ;
    /* 34631E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 346320: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 346322: jne 0x3462fb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3462FB; }
    /* 346324: cmp di, 0x23c2 */
    (void)lf_sub(&fl, LO16(edi), 0x23C2u, 0xFFFFu, 0x8000u);
    /* 346329: jne 0x3462fb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3462FB; }
    /* 34632B: cmp byte ptr [edx + 4], al */
    (void)lf_sub(&fl, U8((edx + 0x4u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 34632E: jne 0x3462fb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3462FB; }
    /* 346330: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 346332: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_346333: ;
    /* 346333: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 346337: je 0x3463f1 */
    if (CC_E(fl)) goto L_3463F1;
    /* 34633D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34633F: jne 0x3463f1 */
    if (CC_NE(fl)) goto L_3463F1;
    /* 346345: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 346347: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 34634A: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 34634C: and eax, 8 */
    eax = lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34634F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 346351: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 346354: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 346356: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 346359: or al, cl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ecx), 0xFFu, 0x80u));
    /* 34635B: mov cl, byte ptr [esi + 0xa39] */
    SET_LO8(ecx, U8((esi + 0xA39u), 0));
    /* 346361: and cl, 0xc */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xCu, 0xFFu, 0x80u));
    /* 346364: or al, cl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ecx), 0xFFu, 0x80u));
    /* 346366: mov byte ptr [esi + 0xa39], al */
    U8((esi + 0xA39u), 0) = (uint8_t)(LO8(eax));
    /* 34636C: jmp 0x3463f1 */
    goto L_3463F1;
L_346371: ;
    /* 346371: cmp byte ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x1u, 0xFFu, 0x80u);
    /* 346375: jne 0x346382 */
    if (CC_NE(fl)) goto L_346382;
    /* 346377: cmp bl, 3 */
    (void)lf_sub(&fl, LO8(ebx), 0x3u, 0xFFu, 0x80u);
    /* 34637A: jne 0x3463f6 */
    if (CC_NE(fl)) goto L_3463F6;
    /* 34637C: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 34637E: jne 0x3463b2 */
    if (CC_NE(fl)) goto L_3463B2;
    /* 346380: jmp 0x3463f1 */
    goto L_3463F1;
L_346382: ;
    /* 346382: cmp bl, 3 */
    (void)lf_sub(&fl, LO8(ebx), 0x3u, 0xFFu, 0x80u);
    /* 346385: je 0x3463b6 */
    if (CC_E(fl)) goto L_3463B6;
    /* 346387: cmp bl, 0x81 */
    (void)lf_sub(&fl, LO8(ebx), 0x81u, 0xFFu, 0x80u);
    /* 34638A: je 0x346391 */
    if (CC_E(fl)) goto L_346391;
    /* 34638C: cmp bl, 0x83 */
    (void)lf_sub(&fl, LO8(ebx), 0x83u, 0xFFu, 0x80u);
    /* 34638F: jne 0x3463f6 */
    if (CC_NE(fl)) goto L_3463F6;
L_346391: ;
    /* 346391: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 346393: cmp bl, 0x81 */
    (void)lf_sub(&fl, LO8(ebx), 0x81u, 0xFFu, 0x80u);
    /* 346396: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 346399: cmp bl, 0x81 */
    (void)lf_sub(&fl, LO8(ebx), 0x81u, 0xFFu, 0x80u);
    /* 34639C: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* 34639F: dec bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_dec(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3463A1: and bl, 0xe0 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0xE0u, 0xFFu, 0x80u));
    /* 3463A4: add bl, 0x40 */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), 0x40u, 0xFFu, 0x80u));
    /* 3463A7: lea edi, [esi + ecx*4 + 0x8f8] */
    edi = (esi + ecx * 4 + 0x8F8u);
L_3463AE: ;
    /* 3463AE: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 3463B0: je 0x3463c0 */
    if (CC_E(fl)) goto L_3463C0;
L_3463B2: ;
    /* 3463B2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3463B4: jmp 0x3463f9 */
    goto L_3463F9;
L_3463B6: ;
    /* 3463B6: lea edi, [esi + 0x8f0] */
    edi = (esi + 0x8F0u);
    /* 3463BC: mov bl, 0x10 */
    SET_LO8(ebx, 0x10u);
    /* 3463BE: jmp 0x3463ae */
    XB_PUNTO();
    goto L_3463AE;
L_3463C0: ;
    /* 3463C0: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3463C4: je 0x3463f1 */
    if (CC_E(fl)) goto L_3463F1;
    /* 3463C6: cmp byte ptr [ebp + 0x10], 2 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x2u, 0xFFu, 0x80u);
    /* 3463CA: mov eax, dword ptr [edx + 2] */
    eax = U32((edx + 0x2u), 0);
    /* 3463CD: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 3463D0: je 0x3463f1 */
    if (CC_E(fl)) goto L_3463F1;
    /* 3463D2: cmp byte ptr [ebp + 0x10], 4 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x4u, 0xFFu, 0x80u);
    /* 3463D6: je 0x3463eb */
    if (CC_E(fl)) goto L_3463EB;
    /* 3463D8: lea ecx, [ebp + 0xc] */
    ecx = (ebp + 0xCu);
    /* 3463DB: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 3463E0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3463E2: je 0x3463eb */
    if (CC_E(fl)) goto L_3463EB;
    /* 3463E4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3463E7: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3463E9: jmp 0x3463f1 */
    goto L_3463F1;
L_3463EB: ;
    /* 3463EB: or byte ptr [esi + 0xa39], bl */
    U8((esi + 0xA39u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA39u), 0) | LO8(ebx), 0xFFu, 0x80u));
L_3463F1: ;
    /* 3463F1: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_3463F3: ;
    /* 3463F3: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3463F4: jmp 0x3463f9 */
    goto L_3463F9;
L_3463F6: ;
    /* 3463F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3463F8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3463F9: ;
    /* 3463F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3463FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3463FB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3463FC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3463FD: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
