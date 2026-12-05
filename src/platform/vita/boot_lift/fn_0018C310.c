/* 0x0018C310 — elevado automáticamente de 734 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_000173D0(void);
extern void fn_0017CF50(void);
extern void fn_0017D590(void);
extern void fn_0019AE60(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0018C310(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3628);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18C310: ;
    /* 18C310: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C311: mov ebp, esp */
    ebp = esp;
    /* 18C313: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C316: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C319: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C31A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C31B: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 18C320: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 18C325: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 18C328: imul edi, edi, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18C32E: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 18C330: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 18C335: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 18C33B: add edi, 0x73a580 */
    edi = lf_add(&fl, edi, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C341: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C343: je 0x18c352 */
    if (CC_E(fl)) goto L_18C352;
    /* 18C345: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 18C347: call dword ptr [edx + 0x3c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x3Cu), 0))(ecx);
    /* 18C34A: mov ecx, eax */
    ecx = eax;
    /* 18C34C: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 18C350: jmp 0x18c35e */
    goto L_18C35E;
L_18C352: ;
    /* 18C352: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 18C35A: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_18C35E: ;
    /* 18C35E: mov edx, dword ptr [esi + 0x560] */
    edx = U32((esi + 0x560u), 0);
    /* 18C364: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C366: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C368: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 18C36D: je 0x18c37b */
    if (CC_E(fl)) goto L_18C37B;
    /* 18C36F: mov eax, dword ptr [esi + 0x56c] */
    eax = U32((esi + 0x56Cu), 0);
    /* 18C375: mov eax, dword ptr [eax + 0x3f0] */
    eax = U32((eax + 0x3F0u), 0);
L_18C37B: ;
    /* 18C37B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 18C37D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 18C381: je 0x18c390 */
    if (CC_E(fl)) goto L_18C390;
    /* 18C383: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 18C388: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
L_18C390: ;
    /* 18C390: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 18C393: je 0x18c3b9 */
    if (CC_E(fl)) goto L_18C3B9;
    /* 18C395: mov eax, dword ptr [edi + 0x13ac] */
    eax = U32((edi + 0x13ACu), 0);
    /* 18C39B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C39D: jle 0x18c3b9 */
    if (CC_LE(fl)) goto L_18C3B9;
    /* 18C39F: mov eax, dword ptr [edi + 0x1394] */
    eax = U32((edi + 0x1394u), 0);
    /* 18C3A5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C3A7: jle 0x18c3b9 */
    if (CC_LE(fl)) goto L_18C3B9;
    /* 18C3A9: mov edx, dword ptr [edi + 0x10e4] */
    edx = U32((edi + 0x10E4u), 0);
    /* 18C3AF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18C3B0: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C3B2: jl 0x18c3b9 */
    if (CC_L(fl)) goto L_18C3B9;
    /* 18C3B4: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_18C3B9: ;
    /* 18C3B9: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 18C3BC: je 0x18c460 */
    if (CC_E(fl)) goto L_18C460;
    /* 18C3C2: mov eax, dword ptr [edi + 0x10e4] */
    eax = U32((edi + 0x10E4u), 0);
    /* 18C3C8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C3CA: jl 0x18c3e8 */
    if (CC_L(fl)) goto L_18C3E8;
    /* 18C3CC: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 18C3D1: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 18C3D6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18C3D8: je 0x18c45c */
    if (CC_E(fl)) goto L_18C45C;
    /* 18C3DE: mov al, byte ptr [edi + 0x18fa] */
    SET_LO8(eax, U8((edi + 0x18FAu), 0));
    /* 18C3E4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18C3E6: jne 0x18c45c */
    if (CC_NE(fl)) goto L_18C45C;
L_18C3E8: ;
    /* 18C3E8: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 18C3F0: lea ebx, [esi + 0x390] */
    ebx = (esi + 0x390u);
L_18C3F6: ;
    /* 18C3F6: mov ecx, dword ptr [esi + 0x560] */
    ecx = U32((esi + 0x560u), 0);
    /* 18C3FC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C3FE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C400: je 0x18c40e */
    if (CC_E(fl)) goto L_18C40E;
    /* 18C402: mov ecx, dword ptr [esi + 0x56c] */
    ecx = U32((esi + 0x56Cu), 0);
    /* 18C408: mov eax, dword ptr [ecx + 0x3ec] */
    eax = U32((ecx + 0x3ECu), 0);
L_18C40E: ;
    /* 18C40E: cmp dword ptr [esp + 0x18], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C412: jge 0x18c45c */
    if (CC_GE(fl)) goto L_18C45C;
    /* 18C414: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C41C: mov al, byte ptr [ebx + 4] */
    SET_LO8(eax, U8((ebx + 0x4u), 0));
    /* 18C41F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18C421: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 18C427: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 18C42D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 18C433: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C43B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 18C441: je 0x18c453 */
    if (CC_E(fl)) goto L_18C453;
    /* 18C443: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 18C445: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 18C449: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C44A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C44B: lea ecx, [ebx - 8] */
    ecx = (ebx + 0xFFFFFFF8u);
    /* 18C44E: call 0x19ae60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0019AE60)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18C453: ;
    /* 18C453: inc dword ptr [esp + 0x18] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x18u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 18C457: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C45A: jmp 0x18c3f6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_18C3F6; }
L_18C45C: ;
    /* 18C45C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_18C460: ;
    /* 18C460: test cl, 0x18 */
    (void)lf_logic(&fl, LO8(ecx) & 0x18u, 0xFFu, 0x80u);
    /* 18C463: je 0x18c494 */
    if (CC_E(fl)) goto L_18C494;
    /* 18C465: mov eax, dword ptr [edi + 0x13ac] */
    eax = U32((edi + 0x13ACu), 0);
    /* 18C46B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C46D: jle 0x18c494 */
    if (CC_LE(fl)) goto L_18C494;
    /* 18C46F: mov eax, dword ptr [edi + 0x10e4] */
    eax = U32((edi + 0x10E4u), 0);
    /* 18C475: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C477: jl 0x18c494 */
    if (CC_L(fl)) goto L_18C494;
    /* 18C479: mov edi, dword ptr [edi + 0x1394] */
    edi = U32((edi + 0x1394u), 0);
    /* 18C47F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18C481: jle 0x18c49c */
    if (CC_LE(fl)) goto L_18C49C;
    /* 18C483: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18C484: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18C486: jl 0x18c49c */
    if (CC_L(fl)) goto L_18C49C;
    /* 18C488: and ecx, 0xffffffe7 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFE7u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C48B: or ecx, 2 */
    ecx = lf_logic(&fl, ecx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C48E: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 18C492: jmp 0x18c49c */
    goto L_18C49C;
L_18C494: ;
    /* 18C494: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 18C498: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18C49A: je 0x18c4fa */
    if (CC_E(fl)) goto L_18C4FA;
L_18C49C: ;
    /* 18C49C: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 18C4A0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C4A2: jle 0x18c4fa */
    if (CC_LE(fl)) goto L_18C4FA;
    /* 18C4A4: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C4AC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 18C4B2: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 18C4B8: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 18C4BE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C4C6: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 18C4CC: lea edi, [esi + 0x3b4] */
    edi = (esi + 0x3B4u);
L_18C4D2: ;
    /* 18C4D2: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 18C4D5: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* 18C4D8: je 0x18c4f4 */
    if (CC_E(fl)) goto L_18C4F4;
    /* 18C4DA: test cl, 0x18 */
    (void)lf_logic(&fl, LO8(ecx) & 0x18u, 0xFFu, 0x80u);
    /* 18C4DD: je 0x18c4e2 */
    if (CC_E(fl)) goto L_18C4E2;
    /* 18C4DF: mov eax, dword ptr [edi - 8] */
    eax = U32((edi + 0xFFFFFFF8u), 0);
L_18C4E2: ;
    /* 18C4E2: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 18C4E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C4E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C4E8: lea ecx, [edi - 0xc] */
    ecx = (edi + 0xFFFFFFF4u);
    /* 18C4EB: call 0x19ae60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0019AE60)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18C4F0: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_18C4F4: ;
    /* 18C4F4: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C4F7: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18C4F8: jne 0x18c4d2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_18C4D2; }
L_18C4FA: ;
    /* 18C4FA: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 18C4FD: je 0x18c572 */
    if (CC_E(fl)) goto L_18C572;
    /* 18C4FF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C501: lea edi, [esi + 0x3c8] */
    edi = (esi + 0x3C8u);
    /* 18C507: jmp 0x18c510 */
    goto L_18C510;
L_18C510: ;
    /* 18C510: mov ecx, dword ptr [esi + 0x560] */
    ecx = U32((esi + 0x560u), 0);
    /* 18C516: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C518: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C51A: je 0x18c528 */
    if (CC_E(fl)) goto L_18C528;
    /* 18C51C: mov edx, dword ptr [esi + 0x56c] */
    edx = U32((esi + 0x56Cu), 0);
    /* 18C522: mov eax, dword ptr [edx + 0x3f4] */
    eax = U32((edx + 0x3F4u), 0);
L_18C528: ;
    /* 18C528: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C52A: jge 0x18c572 */
    if (CC_GE(fl)) goto L_18C572;
    /* 18C52C: movss xmm0, dword ptr [0x3a82f8] */
    xm0.u[0] = U32(0x003A82F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C534: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 18C537: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 18C53B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 18C541: movss xmm0, dword ptr [0x3b1ae8] */
    xm0.u[0] = U32(0x003B1AE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C549: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C54A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 18C550: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 18C556: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C55E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C55F: mov ecx, edi */
    ecx = edi;
    /* 18C561: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 18C567: call 0x19ae60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0019AE60)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18C56C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18C56D: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C570: jmp 0x18c510 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_18C510; }
L_18C572: ;
    /* 18C572: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 18C578: mov eax, dword ptr [edx + 0x1b8] */
    eax = U32((edx + 0x1B8u), 0);
    /* 18C57E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C580: je 0x18c5f0 */
    if (CC_E(fl)) goto L_18C5F0;
    /* 18C582: mov eax, dword ptr [esi + 0x56c] */
    eax = U32((esi + 0x56Cu), 0);
    /* 18C588: mov ecx, dword ptr [eax + 0x3f8] */
    ecx = U32((eax + 0x3F8u), 0);
    /* 18C58E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18C590: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C592: jle 0x18c5b3 */
    if (CC_LE(fl)) goto L_18C5B3;
    /* 18C594: mov ebx, esi */
    ebx = esi;
L_18C596: ;
    /* 18C596: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 18C599: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C59A: call 0x17cf50 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u)fn_0017CF50)(ebx, P_U32(esp, 0));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    esp += 4;
    /* 18C59F: mov edx, dword ptr [esi + 0x56c] */
    edx = U32((esi + 0x56Cu), 0);
    /* 18C5A5: mov eax, dword ptr [edx + 0x3f8] */
    eax = U32((edx + 0x3F8u), 0);
    /* 18C5AB: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18C5AC: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C5AF: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C5B1: jl 0x18c596 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18C596; }
L_18C5B3: ;
    /* 18C5B3: mov eax, dword ptr [esi + 0x56c] */
    eax = U32((esi + 0x56Cu), 0);
    /* 18C5B9: mov ecx, dword ptr [eax + 0x3fc] */
    ecx = U32((eax + 0x3FCu), 0);
    /* 18C5BF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C5C1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C5C3: jle 0x18c5f0 */
    if (CC_LE(fl)) goto L_18C5F0;
    /* 18C5C5: lea edi, [esi + 0x140] */
    edi = (esi + 0x140u);
    /* 18C5CB: jmp 0x18c5d0 */
    goto L_18C5D0;
L_18C5D0: ;
    /* 18C5D0: mov ecx, dword ptr [esi + 0x454] */
    ecx = U32((esi + 0x454u), 0);
    /* 18C5D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C5D7: call 0x17d590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017D590)(edi, P_U32(esp, 0));
    esp += 4;
    /* 18C5DC: mov edx, dword ptr [esi + 0x56c] */
    edx = U32((esi + 0x56Cu), 0);
    /* 18C5E2: mov eax, dword ptr [edx + 0x3fc] */
    eax = U32((edx + 0x3FCu), 0);
    /* 18C5E8: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18C5E9: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C5EC: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C5EE: jl 0x18c5d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18C5D0; }
L_18C5F0: ;
    /* 18C5F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18C5F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18C5F2: mov esp, ebp */
    esp = ebp;
    /* 18C5F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18C5F5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
