/* 0x001DCF30 — elevado automáticamente de 560 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DC780(void);
extern void fn_001DCD70(void);
extern void fn_001DCEC0(void);
extern void fn_001E1AD0(void);
extern void fn_001E4B30(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001DCF30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(4483);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 48;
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
L_1DCF30: ;
    /* 1DCF30: mov eax, dword ptr [0x759648] */
    eax = U32(0x00759648u, 0);
    /* 1DCF35: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCF38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCF39: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCF3A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCF3B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCF3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCF3E: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1DCF42: lea esi, [eax + edi] */
    esi = (eax + edi);
    /* 1DCF45: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1DCF49: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 1DCF4B: mov dword ptr [edi + 0x18], ebx */
    U32((edi + 0x18u), 0) = (uint32_t)(ebx);
    /* 1DCF4E: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 1DCF50: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1DCF53: mov byte ptr [esi + 0x10], 0xff */
    U8((esi + 0x10u), 0) = (uint8_t)(0xFFu);
    /* 1DCF57: mov byte ptr [esi + 0x11], bl */
    U8((esi + 0x11u), 0) = (uint8_t)(LO8(ebx));
    /* 1DCF5A: mov byte ptr [esi + 0x12], bl */
    U8((esi + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 1DCF5D: mov byte ptr [esi + 0x14], bl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 1DCF60: mov byte ptr [esi + 0x15], bl */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 1DCF63: jns 0x1dcf8e */
    if (CC_NS(fl)) goto L_1DCF8E;
    /* 1DCF65: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1DCF68: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCF69: call 0x1e4b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4B30)(P_U32(esp, 0));
    /* 1DCF6E: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 1DCF71: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCF72: mov ebp, eax */
    ebp = eax;
    /* 1DCF74: call 0x1e4b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4B30)(P_U32(esp, 0));
    /* 1DCF79: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCF7C: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCF7E: jle 0x1dcf88 */
    if (CC_LE(fl)) goto L_1DCF88;
    /* 1DCF80: lea eax, [ebp + 1] */
    eax = (ebp + 0x1u);
    /* 1DCF83: mov byte ptr [esi + 0x13], al */
    U8((esi + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 1DCF86: jmp 0x1dcf92 */
    goto L_1DCF92;
L_1DCF88: ;
    /* 1DCF88: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DCF89: mov byte ptr [esi + 0x13], al */
    U8((esi + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 1DCF8C: jmp 0x1dcf92 */
    goto L_1DCF92;
L_1DCF8E: ;
    /* 1DCF8E: mov byte ptr [esi + 0x13], 1 */
    U8((esi + 0x13u), 0) = (uint8_t)(0x1u);
L_1DCF92: ;
    /* 1DCF92: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1DCF96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCF97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCF98: call 0x1dc780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DC780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    /* 1DCF9D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCFA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCFA2: je 0x1dd145 */
    if (CC_E(fl)) goto L_1DD145;
    /* 1DCFA8: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1DCFAB: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCFAD: je 0x1dd14f */
    if (CC_E(fl)) goto L_1DD14F;
    /* 1DCFB3: mov ebp, dword ptr [edi + 0x10] */
    ebp = U32((edi + 0x10u), 0);
    /* 1DCFB6: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCFB8: je 0x1dd14f */
    if (CC_E(fl)) goto L_1DD14F;
    /* 1DCFBE: mov al, byte ptr [edi + 0x20] */
    SET_LO8(eax, U8((edi + 0x20u), 0));
    /* 1DCFC1: movzx ecx, al */
    ecx = LO8(eax);
    /* 1DCFC4: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCFC7: ja 0x1dd122 */
    if (CC_A(fl)) goto L_1DD122;
    /* 1DCFCD: jmp dword ptr [ecx*4 + 0x1dd160] */
    switch (ecx) {
    case 0: goto L_1DCFD4;
    case 1: goto L_1DD068;
    case 2: goto L_1DD109;
    case 3: goto L_1DD122;
    case 4: goto L_1DCFE3;
    case 5: goto L_1DCFE3;
    default: goto Lret;
    }
L_1DCFD4: ;
    /* 1DCFD4: mov al, byte ptr [edi + 0x21] */
    SET_LO8(eax, U8((edi + 0x21u), 0));
    /* 1DCFD7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1DCFD9: js 0x1dd153 */
    if (CC_S(fl)) goto L_1DD153;
    /* 1DCFDF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1DCFE1: jmp 0x1dd04d */
    goto L_1DD04D;
L_1DCFE3: ;
    /* 1DCFE3: mov cl, byte ptr [edi + 0x21] */
    SET_LO8(ecx, U8((edi + 0x21u), 0));
    /* 1DCFE6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1DCFE8: js 0x1dd153 */
    if (CC_S(fl)) goto L_1DD153;
    /* 1DCFEE: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 1DCFF0: jne 0x1dd04c */
    if (CC_NE(fl)) goto L_1DD04C;
    /* 1DCFF2: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 1DCFF5: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCFF8: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1DCFFB: cmp ecx, 0x40 */
    (void)lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCFFE: jge 0x1dd04c */
    if (CC_GE(fl)) goto L_1DD04C;
    /* 1DD000: mov esi, 1 */
    esi = 0x1u;
    /* 1DD005: push 0x80000010 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000010u;
    /* 1DD00A: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1DD00E: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DD013: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1DD017: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD018: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1DD01C: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DD021: push 0x36cab8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36CAB8u;
    /* 1DD026: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1DD028: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 1DD02C: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DD031: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1DD035: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1DD039: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD03A: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DD03F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD042: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DD043: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD044: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DD045: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD047: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DD048: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD04B: ret  */
    goto Lret;
L_1DD04C: ;
    /* 1DD04C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1DD04D: ;
    /* 1DD04D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD04E: mov ebx, esi */
    ebx = esi;
    /* 1DD050: call 0x1dcd70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DCD70)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1DD055: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD058: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD05A: jne 0x1dd153 */
    if (CC_NE(fl)) goto L_1DD153;
    /* 1DD060: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DD061: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD062: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DD063: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DD064: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD067: ret  */
    goto Lret;
L_1DD068: ;
    /* 1DD068: mov al, byte ptr [edi + 0x21] */
    SET_LO8(eax, U8((edi + 0x21u), 0));
    /* 1DD06B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1DD06D: js 0x1dd153 */
    if (CC_S(fl)) goto L_1DD153;
    /* 1DD073: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 1DD076: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD079: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1DD07C: cmp ecx, 0x40 */
    (void)lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD07F: jge 0x1dd0cd */
    if (CC_GE(fl)) goto L_1DD0CD;
    /* 1DD081: mov esi, 1 */
    esi = 0x1u;
    /* 1DD086: push 0x80000010 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000010u;
    /* 1DD08B: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1DD08F: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DD094: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1DD098: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD099: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1DD09D: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DD0A2: push 0x36ca90 */
    esp -= 4;
    P_U32(esp, 0) = 0x36CA90u;
    /* 1DD0A7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1DD0A9: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 1DD0AD: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DD0B2: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1DD0B6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1DD0BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD0BB: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DD0C0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD0C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DD0C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD0C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DD0C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD0C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DD0C9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD0CC: ret  */
    goto Lret;
L_1DD0CD: ;
    /* 1DD0CD: cmp edx, dword ptr [0x7595b0] */
    (void)lf_sub(&fl, edx, U32(0x007595B0u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DD0D3: jne 0x1dd0f2 */
    if (CC_NE(fl)) goto L_1DD0F2;
    /* 1DD0D5: cmp ebp, dword ptr [0x7595b4] */
    (void)lf_sub(&fl, ebp, U32(0x007595B4u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DD0DB: jne 0x1dd0f2 */
    if (CC_NE(fl)) goto L_1DD0F2;
    /* 1DD0DD: mov ecx, dword ptr [0x7595ac] */
    ecx = U32(0x007595ACu, 0);
    /* 1DD0E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DD0E4: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1DD0E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD0E7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DD0E8: mov eax, 1 */
    eax = 0x1u;
    /* 1DD0ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DD0EE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD0F1: ret  */
    goto Lret;
L_1DD0F2: ;
    /* 1DD0F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD0F3: mov eax, edi */
    eax = edi;
    /* 1DD0F5: call 0x1dcec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DCEC0)(eax, P_U32(esp, 0));
    /* 1DD0FA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD0FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD0FF: jne 0x1dd153 */
    if (CC_NE(fl)) goto L_1DD153;
    /* 1DD101: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DD102: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD103: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DD104: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DD105: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD108: ret  */
    goto Lret;
L_1DD109: ;
    /* 1DD109: mov byte ptr [edi + 0x21], 0x80 */
    U8((edi + 0x21u), 0) = (uint8_t)(0x80u);
    /* 1DD10D: mov edx, dword ptr [0x7595a8] */
    edx = U32(0x007595A8u, 0);
    /* 1DD113: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DD114: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1DD116: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD117: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DD118: mov eax, 1 */
    eax = 0x1u;
    /* 1DD11D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DD11E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD121: ret  */
    goto Lret;
L_1DD122: ;
    /* 1DD122: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1DD127: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1DD12F: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DD134: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1DD138: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1DD13C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD13D: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DD142: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1DD145: ;
    /* 1DD145: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DD146: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD147: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DD148: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD14A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DD14B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD14E: ret  */
    goto Lret;
L_1DD14F: ;
    /* 1DD14F: mov byte ptr [edi + 0x21], 0x80 */
    U8((edi + 0x21u), 0) = (uint8_t)(0x80u);
L_1DD153: ;
    /* 1DD153: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DD154: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD155: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DD156: mov eax, 1 */
    eax = 0x1u;
    /* 1DD15B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DD15C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD15F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
