/* 0x00140AF0 — elevado automáticamente de 1157 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — init (`FUN_0013FE10`), and takedown/HUD stinger dispatch (`FUN_001407B0` / || ### 9.3 Takedown Stingers & HUD Callout Audio (`FUN_001407B0`, `FUN_00140D30`, `FUN_00141150`, `FUN_0013F2C0`) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00017430(void);
extern void fn_00141070(void);
extern void fn_00141350(void);
extern void fn_00141490(void);
extern void fn_00141BB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00140AF0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(3190);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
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
    esp = lf_base + 624 - 40;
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
L_140AF0: ;
    /* 140AF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 140AF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 140AF2: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 140AF6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 140AF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 140AF8: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 140AFC: mov esi, eax */
    esi = eax;
    /* 140AFE: lea eax, [edi - 4] */
    eax = (edi + 0xFFFFFFFCu);
    /* 140B01: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 140B04: ja 0x140d0c */
    if (CC_A(fl)) goto L_140D0C;
    /* 140B0A: jmp dword ptr [eax*4 + 0x140f78] */
    switch (eax) {
    case 0: goto L_140B62;
    case 1: goto L_140D0C;
    case 2: goto L_140D0C;
    case 3: goto L_140D0C;
    case 4: goto L_140D0C;
    case 5: goto L_140B11;
    case 6: goto L_140CE6;
    case 7: goto L_140CE6;
    case 8: goto L_140CE6;
    case 9: goto L_140D0C;
    case 10: goto L_140B38;
    case 11: goto L_140F2B;
    case 12: goto L_140D28;
    case 13: goto L_140D5E;
    case 14: goto L_140D94;
    case 15: goto L_140E6B;
    case 16: goto L_140DCA;
    case 17: goto L_140BB8;
    case 18: goto L_140DD8;
    case 19: goto L_140DF2;
    case 20: goto L_140E0C;
    case 21: goto L_140F0D;
    default: goto Lret;
    }
L_140B11: ;
    /* 140B11: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140B14: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140B16: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140B18: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140B1D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140B22: push 0x5370d087 */
    esp -= 4;
    P_U32(esp, 0) = 0x5370D087u;
    /* 140B27: push 0xc0000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0000000u;
    /* 140B2C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140B31: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140B32: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140B33: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140B34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140B35: ret 0xc */
    goto Lret;
L_140B38: ;
    /* 140B38: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140B3B: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* 140B40: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140B42: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140B47: push 0x3f666666 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F666666u;
    /* 140B4C: push 0xbebb1cdb */
    esp -= 4;
    P_U32(esp, 0) = 0xBEBB1CDBu;
    /* 140B51: push 0x8db40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8DB40000u;
    /* 140B56: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140B5B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140B5C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140B5D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140B5E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140B5F: ret 0xc */
    goto Lret;
L_140B62: ;
    /* 140B62: cmp ebp, 0xaa */
    (void)lf_sub(&fl, ebp, 0xAAu, 0xFFFFFFFFu, 0x80000000u);
    /* 140B68: jl 0x140b84 */
    if (CC_L(fl)) goto L_140B84;
    /* 140B6A: cmp ebp, 0xae */
    (void)lf_sub(&fl, ebp, 0xAEu, 0xFFFFFFFFu, 0x80000000u);
    /* 140B70: jg 0x140b84 */
    if (CC_G(fl)) goto L_140B84;
    /* 140B72: lea eax, [ebp - 0xaa] */
    eax = (ebp + 0xFFFFFF56u);
    /* 140B78: call 0x141490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00141490)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 140B7D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140B7E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140B7F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140B80: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140B81: ret 0xc */
    goto Lret;
L_140B84: ;
    /* 140B84: cmp ebp, 0xaf */
    (void)lf_sub(&fl, ebp, 0xAFu, 0xFFFFFFFFu, 0x80000000u);
    /* 140B8A: jl 0x140c17 */
    if (CC_L(fl)) goto L_140C17;
    /* 140B90: cmp ebp, 0xc2 */
    (void)lf_sub(&fl, ebp, 0xC2u, 0xFFFFFFFFu, 0x80000000u);
    /* 140B96: jg 0x140c17 */
    if (CC_G(fl)) goto L_140C17;
    /* 140B98: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140B9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140B9D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140B9F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140BA4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140BA9: push 0xbcb1bd0d */
    esp -= 4;
    P_U32(esp, 0) = 0xBCB1BD0Du;
    /* 140BAE: push 0x8820000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8820000u;
    /* 140BB3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_140BB8: ;
    /* 140BB8: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140BBB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140BBD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140BBF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140BC4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140BC9: push 0xbcb1bd0d */
    esp -= 4;
    P_U32(esp, 0) = 0xBCB1BD0Du;
    /* 140BCE: push 0x8820000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8820000u;
    /* 140BD3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140BD8: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140BDB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140BDD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140BDF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140BE4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140BE9: push 0xbcb1bd0d */
    esp -= 4;
    P_U32(esp, 0) = 0xBCB1BD0Du;
    /* 140BEE: push 0x8820000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8820000u;
    /* 140BF3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140BF8: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 140C00: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 140C08: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140C09: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140C0A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140C0B: movss dword ptr [0x40e4fc], xmm0 */
    U32(0x0040E4FCu, 0) = xm0.u[0];
    /* 140C13: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140C14: ret 0xc */
    goto Lret;
L_140C17: ;
    /* 140C17: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 140C19: cmp ebp, 0x93 */
    (void)lf_sub(&fl, ebp, 0x93u, 0xFFFFFFFFu, 0x80000000u);
    /* 140C1F: je 0x140c7b */
    if (CC_E(fl)) goto L_140C7B;
    /* 140C21: cmp ebp, 0xa3 */
    (void)lf_sub(&fl, ebp, 0xA3u, 0xFFFFFFFFu, 0x80000000u);
    /* 140C27: je 0x140c76 */
    if (CC_E(fl)) goto L_140C76;
    /* 140C29: cmp ebp, 0x9f */
    (void)lf_sub(&fl, ebp, 0x9Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 140C2F: je 0x140c76 */
    if (CC_E(fl)) goto L_140C76;
    /* 140C31: cmp ebp, 0xa4 */
    (void)lf_sub(&fl, ebp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 140C37: je 0x140c6f */
    if (CC_E(fl)) goto L_140C6F;
    /* 140C39: cmp ebp, 0xa0 */
    (void)lf_sub(&fl, ebp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 140C3F: je 0x140c6f */
    if (CC_E(fl)) goto L_140C6F;
    /* 140C41: cmp ebp, 0xa5 */
    (void)lf_sub(&fl, ebp, 0xA5u, 0xFFFFFFFFu, 0x80000000u);
    /* 140C47: je 0x140c68 */
    if (CC_E(fl)) goto L_140C68;
    /* 140C49: cmp ebp, 0xa1 */
    (void)lf_sub(&fl, ebp, 0xA1u, 0xFFFFFFFFu, 0x80000000u);
    /* 140C4F: je 0x140c68 */
    if (CC_E(fl)) goto L_140C68;
    /* 140C51: cmp ebp, 0xa6 */
    (void)lf_sub(&fl, ebp, 0xA6u, 0xFFFFFFFFu, 0x80000000u);
    /* 140C57: je 0x140c61 */
    if (CC_E(fl)) goto L_140C61;
    /* 140C59: cmp ebp, 0xa2 */
    (void)lf_sub(&fl, ebp, 0xA2u, 0xFFFFFFFFu, 0x80000000u);
    /* 140C5F: jne 0x140c7b */
    if (CC_NE(fl)) goto L_140C7B;
L_140C61: ;
    /* 140C61: mov edi, 4 */
    edi = 0x4u;
    /* 140C66: jmp 0x140c7b */
    goto L_140C7B;
L_140C68: ;
    /* 140C68: mov edi, 3 */
    edi = 0x3u;
    /* 140C6D: jmp 0x140c7b */
    goto L_140C7B;
L_140C6F: ;
    /* 140C6F: mov edi, 2 */
    edi = 0x2u;
    /* 140C74: jmp 0x140c7b */
    goto L_140C7B;
L_140C76: ;
    /* 140C76: mov edi, 1 */
    edi = 0x1u;
L_140C7B: ;
    /* 140C7B: mov ebx, dword ptr [0x4d5730] */
    ebx = U32(0x004D5730u, 0);
    /* 140C81: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 140C83: je 0x140cba */
    if (CC_E(fl)) goto L_140CBA;
    /* 140C85: mov ecx, 0x4a7560 */
    ecx = 0x4A7560u;
    /* 140C8A: call 0x17430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017430)(ecx);
    /* 140C8F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 140C91: je 0x140cba */
    if (CC_E(fl)) goto L_140CBA;
    /* 140C93: cmp dword ptr [ebx + 0x1b8], 0x4d4fe8 */
    (void)lf_sub(&fl, U32((ebx + 0x1B8u), 0), 0x4D4FE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 140C9D: jne 0x140cba */
    if (CC_NE(fl)) goto L_140CBA;
    /* 140C9F: mov ecx, dword ptr [0x73b6d0] */
    ecx = U32(0x0073B6D0u, 0);
    /* 140CA5: mov eax, dword ptr [0x73b6b8] */
    eax = U32(0x0073B6B8u, 0);
    /* 140CAA: sub eax, dword ptr [ecx + 8] */
    eax = lf_sub(&fl, eax, U32((ecx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 140CAD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 140CAF: jle 0x140cba */
    if (CC_LE(fl)) goto L_140CBA;
    /* 140CB1: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 140CB4: jge 0x140cc8 */
    if (CC_GE(fl)) goto L_140CC8;
    /* 140CB6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 140CB8: jg 0x140cbc */
    if (CC_G(fl)) goto L_140CBC;
L_140CBA: ;
    /* 140CBA: mov eax, edi */
    eax = edi;
L_140CBC: ;
    /* 140CBC: call 0x141070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00141070)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 140CC1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140CC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140CC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140CC4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140CC5: ret 0xc */
    goto Lret;
L_140CC8: ;
    /* 140CC8: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 140CCB: jle 0x140d08 */
    if (CC_LE(fl)) goto L_140D08;
    /* 140CCD: add eax, -5 */
    eax = lf_add(&fl, eax, 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 140CD0: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 140CD3: jle 0x140cda */
    if (CC_LE(fl)) goto L_140CDA;
    /* 140CD5: mov eax, 4 */
    eax = 0x4u;
L_140CDA: ;
    /* 140CDA: call 0x141490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00141490)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 140CDF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140CE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140CE1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140CE2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140CE3: ret 0xc */
    goto Lret;
L_140CE6: ;
    /* 140CE6: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140CE9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140CEB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140CED: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140CF2: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140CF7: push 0x6048d35d */
    esp -= 4;
    P_U32(esp, 0) = 0x6048D35Du;
    /* 140CFC: push 0x3000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3000000u;
    /* 140D01: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140D06: jmp 0x140d0c */
    goto L_140D0C;
L_140D08: ;
    /* 140D08: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_140D0C: ;
    /* 140D0C: lea eax, [ebp - 0x37] */
    eax = (ebp + 0xFFFFFFC9u);
    /* 140D0F: cmp eax, 0x90 */
    (void)lf_sub(&fl, eax, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 140D14: ja 0x140f0d */
    if (CC_A(fl)) goto L_140F0D;
    /* 140D1A: movzx edx, byte ptr [eax + 0x140fd0] */
    edx = U8((eax + 0x140FD0u), 0);
    /* 140D21: jmp dword ptr [edx*4 + 0x140fa4] */
    switch (edx) {
    case 0: goto L_140F2B;
    case 1: goto L_140D28;
    case 2: goto L_140D5E;
    case 3: goto L_140D94;
    case 4: goto L_140E6B;
    case 5: goto L_140DCA;
    case 6: goto L_140BB8;
    case 7: goto L_140DD8;
    case 8: goto L_140DF2;
    case 9: goto L_140E0C;
    case 10: goto L_140F0D;
    default: goto Lret;
    }
L_140D28: ;
    /* 140D28: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140D2B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140D2D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140D2F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140D34: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* 140D39: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* 140D3E: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* 140D43: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140D48: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 140D4D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140D4F: push 0x3f8facc5 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F8FACC5u;
    /* 140D54: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 140D59: jmp 0x140f5c */
    goto L_140F5C;
L_140D5E: ;
    /* 140D5E: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140D61: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140D63: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140D65: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140D6A: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* 140D6F: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* 140D74: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* 140D79: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140D7E: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 140D83: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140D85: push 0x3f983809 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F983809u;
    /* 140D8A: push 0x3f333333 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F333333u;
    /* 140D8F: jmp 0x140f5c */
    goto L_140F5C;
L_140D94: ;
    /* 140D94: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140D97: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140D99: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140D9B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140DA0: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* 140DA5: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* 140DAA: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* 140DAF: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140DB4: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 140DB9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140DBB: push 0x3fa1450f */
    esp -= 4;
    P_U32(esp, 0) = 0x3FA1450Fu;
    /* 140DC0: push 0x3f4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3F4CCCCDu;
    /* 140DC5: jmp 0x140f5c */
    goto L_140F5C;
L_140DCA: ;
    /* 140DCA: mov eax, esi */
    eax = esi;
    /* 140DCC: call 0x141bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141BB0)(eax);
    /* 140DD1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140DD2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140DD3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140DD4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140DD5: ret 0xc */
    goto Lret;
L_140DD8: ;
    /* 140DD8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140DDA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140DDC: push 0x3f71a177 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F71A177u;
    /* 140DE1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140DE6: push 0x940d6b92 */
    esp -= 4;
    P_U32(esp, 0) = 0x940D6B92u;
    /* 140DEB: push 0x84900000 */
    esp -= 4;
    P_U32(esp, 0) = 0x84900000u;
    /* 140DF0: jmp 0x140e24 */
    goto L_140E24;
L_140DF2: ;
    /* 140DF2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140DF4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140DF6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140DFB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140E00: push 0x940d6b92 */
    esp -= 4;
    P_U32(esp, 0) = 0x940D6B92u;
    /* 140E05: push 0x84900000 */
    esp -= 4;
    P_U32(esp, 0) = 0x84900000u;
    /* 140E0A: jmp 0x140e24 */
    goto L_140E24;
L_140E0C: ;
    /* 140E0C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140E0E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140E10: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140E15: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140E1A: push 0x940d6b93 */
    esp -= 4;
    P_U32(esp, 0) = 0x940D6B93u;
    /* 140E1F: push 0x78b40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x78B40000u;
L_140E24: ;
    /* 140E24: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 140E2C: addss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AF0u, 0);
    /* 140E34: movss dword ptr [0x40e4fc], xmm0 */
    U32(0x0040E4FCu, 0) = xm0.u[0];
    /* 140E3C: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140E3F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140E44: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140E47: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140E49: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140E4B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140E50: push 0x3f333333 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F333333u;
    /* 140E55: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* 140E5A: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* 140E5F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140E64: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140E65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140E66: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140E67: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140E68: ret 0xc */
    goto Lret;
L_140E6B: ;
    /* 140E6B: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140E6E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140E70: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140E72: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140E77: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 140E7C: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* 140E81: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* 140E86: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140E8B: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140E8E: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 140E93: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140E95: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140E9A: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 140E9F: push 0xb9267f8f */
    esp -= 4;
    P_U32(esp, 0) = 0xB9267F8Fu;
    /* 140EA4: push 0x66000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x66000000u;
    /* 140EA9: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140EAE: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 140EB2: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 140EB5: jl 0x140eda */
    if (CC_L(fl)) goto L_140EDA;
    /* 140EB7: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140EBA: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 140EBF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140EC1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140EC6: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 140ECB: push 0xb9267f8f */
    esp -= 4;
    P_U32(esp, 0) = 0xB9267F8Fu;
    /* 140ED0: push 0x66000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x66000000u;
    /* 140ED5: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_140EDA: ;
    /* 140EDA: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 140EDD: jne 0x140f6e */
    if (CC_NE(fl)) goto L_140F6E;
    /* 140EE3: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140EE6: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* 140EEB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140EED: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140EF2: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140EF7: push 0xb9267f8f */
    esp -= 4;
    P_U32(esp, 0) = 0xB9267F8Fu;
    /* 140EFC: push 0x66000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x66000000u;
    /* 140F01: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140F06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140F07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140F08: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140F09: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140F0A: ret 0xc */
    goto Lret;
L_140F0D: ;
    /* 140F0D: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 140F10: je 0x140f2b */
    if (CC_E(fl)) goto L_140F2B;
    /* 140F12: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 140F15: je 0x140f2b */
    if (CC_E(fl)) goto L_140F2B;
    /* 140F17: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 140F1A: je 0x140f2b */
    if (CC_E(fl)) goto L_140F2B;
    /* 140F1C: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 140F1F: je 0x140f2b */
    if (CC_E(fl)) goto L_140F2B;
    /* 140F21: cmp edi, 7 */
    (void)lf_sub(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 140F24: je 0x140f2b */
    if (CC_E(fl)) goto L_140F2B;
    /* 140F26: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 140F29: jne 0x140f6e */
    if (CC_NE(fl)) goto L_140F6E;
L_140F2B: ;
    /* 140F2B: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140F2E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 140F30: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140F32: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140F37: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* 140F3C: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* 140F41: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* 140F46: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 140F4B: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 140F50: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 140F52: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 140F57: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
L_140F5C: ;
    /* 140F5C: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 140F5F: push 0x6048d35d */
    esp -= 4;
    P_U32(esp, 0) = 0x6048D35Du;
    /* 140F64: push 0x3000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3000000u;
    /* 140F69: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_140F6E: ;
    /* 140F6E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 140F6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140F70: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140F71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 140F72: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
