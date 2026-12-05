/* 0x000261B0 — elevado automáticamente de 624 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — → `FUN_00025CC0` decrements, requests divisor 5 @0x00025D5C). || → `FUN_00025CC0` charged to the ATTACKER; divisor-5 only for human */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/
extern void fn_000114E0(void);
extern void fn_00011510(void);
extern void fn_000173D0(void);
extern void fn_0018E3F0(void);
extern void fn_0019A250(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_000261B0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1327);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t edx = 0;
    uint32_t ebx = xb_ho_ebx; /*HIDOUT*/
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_261B0: ;
    /* 261B0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 261B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 261B4: mov esi, ecx */
    esi = ecx;
    /* 261B6: mov ecx, dword ptr [eax + 0x16c8] */
    ecx = U32((eax + 0x16C8u), 0);
    /* 261BC: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 261BF: je 0x261d4 */
    if (CC_E(fl)) goto L_261D4;
    /* 261C1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 261C3: jle 0x261d4 */
    if (CC_LE(fl)) goto L_261D4;
    /* 261C5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 261C6: mov dword ptr [eax + 0x16c8], ecx */
    U32((eax + 0x16C8u), 0) = (uint32_t)(ecx);
    /* 261CC: jne 0x261d4 */
    if (CC_NE(fl)) goto L_261D4;
    /* 261CE: dec dword ptr [0x73a554] */
    { uint32_t lf_c = fl.cf;
      U32(0x0073A554u, 0) = (uint32_t)(lf_dec(&fl, U32(0x0073A554u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_261D4: ;
    /* 261D4: movss xmm0, dword ptr [eax + 0x16c4] */
    xm0.u[0] = U32((eax + 0x16C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 261DC: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 261E4: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 261E7: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 261EB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 261EE: movss dword ptr [eax + 0x16c4], xmm0 */
    U32((eax + 0x16C4u), 0) = xm0.u[0];
    /* 261F6: jbe 0x26200 */
    if (CC_BE(fl)) goto L_26200;
    /* 261F8: movss dword ptr [eax + 0x16c4], xmm1 */
    U32((eax + 0x16C4u), 0) = xm1.u[0];
L_26200: ;
    /* 26200: mov ecx, dword ptr [eax + 0x16c8] */
    ecx = U32((eax + 0x16C8u), 0);
    /* 26206: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 26208: je 0x26219 */
    if (CC_E(fl)) goto L_26219;
    /* 2620A: movss dword ptr [eax + 0x16c4], xmm2 */
    U32((eax + 0x16C4u), 0) = xm2.u[0];
    /* 26212: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 26213: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 26216: ret 4 */
    goto Lret;
L_26219: ;
    /* 26219: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 2621F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 26221: jne 0x2625d */
    if (CC_NE(fl)) goto L_2625D;
    /* 26223: mov cl, byte ptr [esi + 0x4c] */
    SET_LO8(ecx, U8((esi + 0x4Cu), 0));
    /* 26226: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 26228: je 0x26421 */
    if (CC_E(fl)) goto L_26421;
    /* 2622E: mov ecx, dword ptr [eax + 0x10d8] */
    ecx = U32((eax + 0x10D8u), 0);
    /* 26234: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 26236: jne 0x2624c */
    if (CC_NE(fl)) goto L_2624C;
    /* 26238: cmp dword ptr [eax + 0x1144], 4 */
    (void)lf_sub(&fl, U32((eax + 0x1144u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2623F: jne 0x26245 */
    if (CC_NE(fl)) goto L_26245;
    /* 26241: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 26243: jmp 0x26247 */
    goto L_26247;
L_26245: ;
    /* 26245: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
L_26247: ;
    /* 26247: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
L_2624C: ;
    /* 2624C: mov dword ptr [0x60edd4], 5 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x5u);
    /* 26256: mov byte ptr [0x649f4e], 1 */
    U8(0x00649F4Eu, 0) = (uint8_t)(0x1u);
L_2625D: ;
    /* 2625D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 26261: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 26263: je 0x2626b */
    if (CC_E(fl)) goto L_2626B;
    /* 26265: inc dword ptr [eax + 0x113c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x113Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x113Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_2626B: ;
    /* 2626B: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 26271: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 26273: mov dword ptr [esp + 4], 0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x0u);
    /* 2627B: jle 0x26421 */
    if (CC_LE(fl)) goto L_26421;
    /* 26281: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26282: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26283: add esi, 0x6c */
    esi = lf_add(&fl, esi, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 26286: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26287: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 2628B: mov edi, 0x73b6fc */
    edi = 0x73B6FCu;
    /* 26290: jmp 0x262a0 */
    goto L_262A0;
L_26292: ;
    /* 26292: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 26296: jmp 0x262a0 */
    goto L_262A0;
L_262A0: ;
    /* 262A0: mov ecx, dword ptr [edi + 0x54c] */
    ecx = U32((edi + 0x54Cu), 0);
    /* 262A6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 262A8: je 0x263f6 */
    if (CC_E(fl)) goto L_263F6;
    /* 262AE: lea ecx, [edi - 0x117c] */
    ecx = (edi + 0xFFFFEE84u);
    /* 262B4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 262B6: jne 0x263f6 */
    if (CC_NE(fl)) goto L_263F6;
    /* 262BC: mov ecx, dword ptr [edi - 0x2c] */
    ecx = U32((edi + 0xFFFFFFD4u), 0);
    /* 262BF: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 262C1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 262C3: je 0x26340 */
    if (CC_E(fl)) goto L_26340;
    /* 262C5: mov eax, dword ptr [edi - 0x38] */
    eax = U32((edi + 0xFFFFFFC8u), 0);
    /* 262C8: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 262CA: je 0x262f3 */
    if (CC_E(fl)) goto L_262F3;
    /* 262CC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 262CD: je 0x262ec */
    if (CC_E(fl)) goto L_262EC;
    /* 262CF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 262D0: je 0x262d6 */
    if (CC_E(fl)) goto L_262D6;
    /* 262D2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 262D4: jmp 0x262f8 */
    goto L_262F8;
L_262D6: ;
    /* 262D6: mov eax, dword ptr [edi - 0x44] */
    eax = U32((edi + 0xFFFFFFBCu), 0);
    /* 262D9: sub eax, dword ptr [ecx + 8] */
    eax = lf_sub(&fl, eax, U32((ecx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 262DC: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 262DF: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 262E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 262E2: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 262E7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 262EA: jmp 0x262f8 */
    goto L_262F8;
L_262EC: ;
    /* 262EC: mov eax, 2 */
    eax = 0x2u;
    /* 262F1: jmp 0x262f8 */
    goto L_262F8;
L_262F3: ;
    /* 262F3: mov eax, 1 */
    eax = 0x1u;
L_262F8: ;
    /* 262F8: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 262FE: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 26304: mov ebp, dword ptr [eax*4 + 0x3f7900] */
    ebp = U32((eax * 4 + 0x3F7900u), 0);
    /* 2630B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2630D: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 26310: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 26312: je 0x26326 */
    if (CC_E(fl)) goto L_26326;
    /* 26314: mov edx, dword ptr [edi - 0x60] */
    edx = U32((edi + 0xFFFFFFA0u), 0);
    /* 26317: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 2631B: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 2631F: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 26321: mov dword ptr [edi - 0x60], edx */
    U32((edi + 0xFFFFFFA0u), 0) = (uint32_t)(edx);
    /* 26324: add dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(lf_add(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_26326: ;
    /* 26326: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 26328: mov eax, dword ptr [edi - 0x38] */
    eax = U32((edi + 0xFFFFFFC8u), 0);
    /* 2632B: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2632D: je 0x26340 */
    if (CC_E(fl)) goto L_26340;
    /* 2632F: mov edx, eax */
    edx = eax;
    /* 26331: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 26333: mov eax, dword ptr [edi - 0x38] */
    eax = U32((edi + 0xFFFFFFC8u), 0);
    /* 26336: lea esi, [edi + 0x78] */
    esi = (edi + 0x78u);
    /* 26339: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2633B: call 0x19a250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0019A250)(eax, ecx, esi);
L_26340: ;
    /* 26340: mov bl, byte ptr [edi + 0x89] */
    SET_LO8(ebx, U8((edi + 0x89u), 0));
    /* 26346: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 2634B: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 26350: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26352: jne 0x263f6 */
    if (CC_NE(fl)) goto L_263F6;
    /* 26358: mov eax, dword ptr [edi + 0x1a8] */
    eax = U32((edi + 0x1A8u), 0);
    /* 2635E: mov esi, 0x85 */
    esi = 0x85u;
    /* 26363: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 26365: jle 0x26390 */
    if (CC_LE(fl)) goto L_26390;
    /* 26367: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2636C: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 26372: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 26374: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 26377: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 26379: je 0x263f6 */
    if (CC_E(fl)) goto L_263F6;
    /* 2637B: mov eax, dword ptr [edi + 0x1ac] */
    eax = U32((edi + 0x1ACu), 0);
    /* 26381: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26382: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26383: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 26388: mov dword ptr [edi + 0x1ac], eax */
    U32((edi + 0x1ACu), 0) = (uint32_t)(eax);
    /* 2638E: jmp 0x263f3 */
    goto L_263F3;
L_26390: ;
    /* 26390: mov ecx, dword ptr [edi + 0x1c0] */
    ecx = U32((edi + 0x1C0u), 0);
    /* 26396: mov byte ptr [edi + 0x89], bl */
    U8((edi + 0x89u), 0) = (uint8_t)(LO8(ebx));
    /* 2639C: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 263A2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 263A4: je 0x263aa */
    if (CC_E(fl)) goto L_263AA;
    /* 263A6: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 263A8: je 0x263f6 */
    if (CC_E(fl)) goto L_263F6;
L_263AA: ;
    /* 263AA: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 263B0: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 263B6: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 263B8: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 263BB: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 263BD: jne 0x263c1 */
    if (CC_NE(fl)) goto L_263C1;
    /* 263BF: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_263C1: ;
    /* 263C1: mov ecx, dword ptr [edi + 0x1ac] */
    ecx = U32((edi + 0x1ACu), 0);
    /* 263C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 263C8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 263C9: mov dword ptr [edi + 0x1a8], esi */
    U32((edi + 0x1A8u), 0) = (uint32_t)(esi);
    /* 263CF: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 263D4: mov edx, dword ptr [edi + 0x1c0] */
    edx = U32((edi + 0x1C0u), 0);
    /* 263DA: mov dword ptr [edi + 0x1ac], eax */
    U32((edi + 0x1ACu), 0) = (uint32_t)(eax);
    /* 263E0: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 263E6: mov dword ptr [edi + 0x1b0], eax */
    U32((edi + 0x1B0u), 0) = (uint32_t)(eax);
    /* 263EC: mov byte ptr [edi + 0x88], 1 */
    U8((edi + 0x88u), 0) = (uint8_t)(0x1u);
L_263F3: ;
    /* 263F3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_263F6: ;
    /* 263F6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 263FA: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 263FE: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 26404: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 26405: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 26408: add edi, 0x27e0 */
    edi = lf_add(&fl, edi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2640E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 26410: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 26414: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 26418: jl 0x26292 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_26292; }
    /* 2641E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2641F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 26420: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_26421: ;
    /* 26421: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 26422: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 26425: ret 4 */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
