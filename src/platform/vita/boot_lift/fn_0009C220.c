/* 0x0009C220 — elevado automáticamente de 1069 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EFA00(void);
extern void fn_000F1130(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009C220(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2269);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_9C220: ;
    /* 9C220: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C223: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C224: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C225: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 9C229: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9C22F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C231: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C232: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C233: je 0x9c2c1 */
    if (CC_E(fl)) goto L_9C2C1;
    /* 9C239: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C23C: je 0x9c2c1 */
    if (CC_E(fl)) goto L_9C2C1;
    /* 9C242: mov eax, dword ptr [ebp + 0x6e0] */
    eax = U32((ebp + 0x6E0u), 0);
    /* 9C248: mov esi, 1 */
    esi = 0x1u;
    /* 9C24D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9C24F: jle 0x9c649 */
    if (CC_LE(fl)) goto L_9C649;
    /* 9C255: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 9C259: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 9C25D: lea eax, [ebp + 0x220] */
    eax = (ebp + 0x220u);
L_9C263: ;
    /* 9C263: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 9C265: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C267: jne 0x9c270 */
    if (CC_NE(fl)) goto L_9C270;
    /* 9C269: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 9C26C: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C26E: je 0x9c288 */
    if (CC_E(fl)) goto L_9C288;
L_9C270: ;
    /* 9C270: mov edi, dword ptr [ebp + 0x6e0] */
    edi = U32((ebp + 0x6E0u), 0);
    /* 9C276: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C277: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C27A: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9C27C: jl 0x9c263 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9C263; }
    /* 9C27E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9C27F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9C280: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9C281: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9C282: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C285: ret 0xc */
    goto Lret;
L_9C288: ;
    /* 9C288: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9C28D: mov al, byte ptr [eax + 0x21] */
    SET_LO8(eax, U8((eax + 0x21u), 0));
    /* 9C290: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9C292: je 0x9c2b1 */
    if (CC_E(fl)) goto L_9C2B1;
    /* 9C294: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9C296: je 0x9c2b1 */
    if (CC_E(fl)) goto L_9C2B1;
    /* 9C298: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C299: movzx ecx, al */
    ecx = LO8(eax);
    /* 9C29C: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9C2A5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9C2A7: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9C2AC: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9C2B1: ;
    /* 9C2B1: mov dword ptr [ebp + 0x6ec], esi */
    U32((ebp + 0x6ECu), 0) = (uint32_t)(esi);
    /* 9C2B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9C2B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9C2B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9C2BA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9C2BB: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C2BE: ret 0xc */
    goto Lret;
L_9C2C1: ;
    /* 9C2C1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C2C3: lea esi, [ebp + 0xfc] */
    esi = (ebp + 0xFCu);
    /* 9C2C9: lea esp, [esp] */
    esp = (esp);
L_9C2D0: ;
    /* 9C2D0: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 9C2D4: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 9C2D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C2D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C2DA: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 9C2DE: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 9C2E3: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 9C2E7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C2EA: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 9C2EC: je 0x9c308 */
    if (CC_E(fl)) goto L_9C308;
    /* 9C2EE: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 9C2F0: je 0x9c301 */
    if (CC_E(fl)) goto L_9C301;
    /* 9C2F2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C2F4: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 9C2F6: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 9C2F9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C2FA: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C2FD: mov eax, ecx */
    eax = ecx;
    /* 9C2FF: jmp 0x9c30d */
    goto L_9C30D;
L_9C301: ;
    /* 9C301: mov eax, 1 */
    eax = 0x1u;
    /* 9C306: jmp 0x9c30d */
    goto L_9C30D;
L_9C308: ;
    /* 9C308: mov eax, 2 */
    eax = 0x2u;
L_9C30D: ;
    /* 9C30D: cmp dword ptr [esi], eax */
    (void)lf_sub(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C30F: je 0x9c31c */
    if (CC_E(fl)) goto L_9C31C;
    /* 9C311: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C312: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C315: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C318: jl 0x9c2d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9C2D0; }
    /* 9C31A: jmp 0x9c34c */
    goto L_9C34C;
L_9C31C: ;
    /* 9C31C: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 9C322: mov al, byte ptr [edx + 0x21] */
    SET_LO8(eax, U8((edx + 0x21u), 0));
    /* 9C325: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9C327: je 0x9c346 */
    if (CC_E(fl)) goto L_9C346;
    /* 9C329: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9C32B: je 0x9c346 */
    if (CC_E(fl)) goto L_9C346;
    /* 9C32D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C32E: movzx eax, al */
    eax = LO8(eax);
    /* 9C331: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9C33A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9C33C: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9C341: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9C346: ;
    /* 9C346: mov dword ptr [ebp + 0x6e8], ebx */
    U32((ebp + 0x6E8u), 0) = (uint32_t)(ebx);
L_9C34C: ;
    /* 9C34C: mov ecx, dword ptr [ebp + 0x6e8] */
    ecx = U32((ebp + 0x6E8u), 0);
    /* 9C352: mov edx, dword ptr [ebp + ecx*4 + 0xfc] */
    edx = U32((ebp + ecx * 4 + 0xFCu), 0);
    /* 9C359: mov dword ptr [ebp + 0x210], 1 */
    U32((ebp + 0x210u), 0) = (uint32_t)(0x1u);
    /* 9C363: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 9C368: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C36A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 9C36E: mov dword ptr [esp + 0x2c], 0 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x0u);
    /* 9C376: jle 0x9c49d */
    if (CC_LE(fl)) goto L_9C49D;
    /* 9C37C: lea esp, [esp] */
    esp = (esp);
L_9C380: ;
    /* 9C380: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 9C384: mov esi, dword ptr [eax*8 + 0x4d37c8] */
    esi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9C38B: mov ebx, dword ptr [eax*8 + 0x4d37cc] */
    ebx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9C392: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 9C398: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C39A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C39C: jle 0x9c486 */
    if (CC_LE(fl)) goto L_9C486;
L_9C3A2: ;
    /* 9C3A2: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9C3A9: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9C3AB: jne 0x9c3b8 */
    if (CC_NE(fl)) goto L_9C3B8;
    /* 9C3AD: mov edx, dword ptr [eax*8 + 0x4d37cc] */
    edx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9C3B4: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C3B6: je 0x9c3c2 */
    if (CC_E(fl)) goto L_9C3C2;
L_9C3B8: ;
    /* 9C3B8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C3B9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C3BB: jl 0x9c3a2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9C3A2; }
    /* 9C3BD: jmp 0x9c486 */
    goto L_9C486;
L_9C3C2: ;
    /* 9C3C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C3C4: jl 0x9c486 */
    if (CC_L(fl)) goto L_9C486;
    /* 9C3CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C3CC: lea esp, [esp] */
    esp = (esp);
L_9C3D0: ;
    /* 9C3D0: mov ecx, dword ptr [eax*8 + 0x39ef80] */
    ecx = U32((eax * 8 + 0x39EF80u), 0);
    /* 9C3D7: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9C3D9: jne 0x9c3e6 */
    if (CC_NE(fl)) goto L_9C3E6;
    /* 9C3DB: mov edx, dword ptr [eax*8 + 0x39ef84] */
    edx = U32((eax * 8 + 0x39EF84u), 0);
    /* 9C3E2: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C3E4: je 0x9c3ee */
    if (CC_E(fl)) goto L_9C3EE;
L_9C3E6: ;
    /* 9C3E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C3E7: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C3EA: jl 0x9c3d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9C3D0; }
    /* 9C3EC: jmp 0x9c401 */
    goto L_9C401;
L_9C3EE: ;
    /* 9C3EE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9C3F1: je 0x9c401 */
    if (CC_E(fl)) goto L_9C401;
    /* 9C3F3: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 9C3F9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9C3FB: je 0x9c486 */
    if (CC_E(fl)) goto L_9C486;
L_9C401: ;
    /* 9C401: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C402: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C403: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 9C407: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 9C40C: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 9C410: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C413: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 9C415: je 0x9c431 */
    if (CC_E(fl)) goto L_9C431;
    /* 9C417: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 9C419: je 0x9c42a */
    if (CC_E(fl)) goto L_9C42A;
    /* 9C41B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C41D: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 9C41F: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 9C422: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C423: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C426: mov eax, ecx */
    eax = ecx;
    /* 9C428: jmp 0x9c436 */
    goto L_9C436;
L_9C42A: ;
    /* 9C42A: mov eax, 1 */
    eax = 0x1u;
    /* 9C42F: jmp 0x9c436 */
    goto L_9C436;
L_9C431: ;
    /* 9C431: mov eax, 2 */
    eax = 0x2u;
L_9C436: ;
    /* 9C436: cmp eax, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9C43A: jne 0x9c486 */
    if (CC_NE(fl)) goto L_9C486;
    /* 9C43C: mov edx, dword ptr [ebp + 0x210] */
    edx = U32((ebp + 0x210u), 0);
    /* 9C442: mov dword ptr [ebp + edx*8 + 0x120], esi */
    U32((ebp + edx * 8 + 0x120u), 0) = (uint32_t)(esi);
    /* 9C449: mov dword ptr [ebp + edx*8 + 0x124], ebx */
    U32((ebp + edx * 8 + 0x124u), 0) = (uint32_t)(ebx);
    /* 9C450: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_9C452: ;
    /* 9C452: mov ecx, dword ptr [eax*8 + 0x39ef80] */
    ecx = U32((eax * 8 + 0x39EF80u), 0);
    /* 9C459: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9C45B: jne 0x9c468 */
    if (CC_NE(fl)) goto L_9C468;
    /* 9C45D: mov edx, dword ptr [eax*8 + 0x39ef84] */
    edx = U32((eax * 8 + 0x39EF84u), 0);
    /* 9C464: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C466: je 0x9c4bb */
    if (CC_E(fl)) goto L_9C4BB;
L_9C468: ;
    /* 9C468: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C469: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C46C: jl 0x9c452 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9C452; }
L_9C46E: ;
    /* 9C46E: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_9C473: ;
    /* 9C473: mov ecx, dword ptr [ebp + 0x210] */
    ecx = U32((ebp + 0x210u), 0);
    /* 9C479: mov dword ptr [ebp + ecx*4 + 0x1c0], eax */
    U32((ebp + ecx * 4 + 0x1C0u), 0) = (uint32_t)(eax);
    /* 9C480: inc dword ptr [ebp + 0x210] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x210u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x210u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_9C486: ;
    /* 9C486: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 9C48A: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 9C490: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C491: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C493: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 9C497: jl 0x9c380 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9C380; }
L_9C49D: ;
    /* 9C49D: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 9C4A0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C4A2: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9C4A8: je 0x9c4c9 */
    if (CC_E(fl)) goto L_9C4C9;
    /* 9C4AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C4AC: jl 0x9c4c9 */
    if (CC_L(fl)) goto L_9C4C9;
    /* 9C4AE: movzx edx, byte ptr [ebp + 0x14] */
    edx = U8((ebp + 0x14u), 0);
    /* 9C4B2: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C4B4: jg 0x9c4c9 */
    if (CC_G(fl)) goto L_9C4C9;
    /* 9C4B6: mov cl, byte ptr [ecx + eax] */
    SET_LO8(ecx, U8((ecx + eax), 0));
    /* 9C4B9: jmp 0x9c4cb */
    goto L_9C4CB;
L_9C4BB: ;
    /* 9C4BB: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9C4BE: jle 0x9c46e */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_9C46E; }
    /* 9C4C0: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* 9C4C7: jmp 0x9c473 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9C473; }
L_9C4C9: ;
    /* 9C4C9: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_9C4CB: ;
    /* 9C4CB: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9C4D1: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9C4D4: mov al, byte ptr [ebp + 0x210] */
    SET_LO8(eax, U8((ebp + 0x210u), 0));
    /* 9C4DA: mov edx, dword ptr [edx + 0xae8] */
    edx = U32((edx + 0xAE8u), 0);
    /* 9C4E0: mov byte ptr [ebp + 0x3c], al */
    U8((ebp + 0x3Cu), 0) = (uint8_t)(LO8(eax));
    /* 9C4E3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C4E5: mov dword ptr [ebp + 0x30], edx */
    U32((ebp + 0x30u), 0) = (uint32_t)(edx);
    /* 9C4E8: lea edx, [ebp + 0x1c0] */
    edx = (ebp + 0x1C0u);
    /* 9C4EE: mov dword ptr [ebp + 0x40], eax */
    U32((ebp + 0x40u), 0) = (uint32_t)(eax);
    /* 9C4F1: mov dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(eax);
    /* 9C4F4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 9C4F6: mov edi, 2 */
    edi = 0x2u;
    /* 9C4FB: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 9C500: mov dword ptr [ebp + 0x38], edx */
    U32((ebp + 0x38u), 0) = (uint32_t)(edx);
    /* 9C503: mov byte ptr [ebp + 0x3d], 4 */
    U8((ebp + 0x3Du), 0) = (uint8_t)(0x4u);
    /* 9C507: mov byte ptr [ebp + 0x3e], cl */
    U8((ebp + 0x3Eu), 0) = (uint8_t)(LO8(ecx));
    /* 9C50A: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 9C50F: mov eax, dword ptr [ebp + 0x210] */
    eax = U32((ebp + 0x210u), 0);
    /* 9C515: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 9C519: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 9C51D: mov esi, 1 */
    esi = 0x1u;
    /* 9C522: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9C524: jle 0x9c57c */
    if (CC_LE(fl)) goto L_9C57C;
    /* 9C526: lea eax, [ebp + 0x128] */
    eax = (ebp + 0x128u);
    /* 9C52C: lea esp, [esp] */
    esp = (esp);
L_9C530: ;
    /* 9C530: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 9C532: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C534: jne 0x9c53d */
    if (CC_NE(fl)) goto L_9C53D;
    /* 9C536: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 9C539: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9C53B: je 0x9c54d */
    if (CC_E(fl)) goto L_9C54D;
L_9C53D: ;
    /* 9C53D: mov ecx, dword ptr [ebp + 0x210] */
    ecx = U32((ebp + 0x210u), 0);
    /* 9C543: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C544: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C547: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C549: jl 0x9c530 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9C530; }
    /* 9C54B: jmp 0x9c57c */
    goto L_9C57C;
L_9C54D: ;
    /* 9C54D: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9C552: mov al, byte ptr [eax + 0x35] */
    SET_LO8(eax, U8((eax + 0x35u), 0));
    /* 9C555: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9C557: je 0x9c576 */
    if (CC_E(fl)) goto L_9C576;
    /* 9C559: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9C55B: je 0x9c576 */
    if (CC_E(fl)) goto L_9C576;
    /* 9C55D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C55E: movzx ecx, al */
    ecx = LO8(eax);
    /* 9C561: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9C56A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9C56C: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9C571: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9C576: ;
    /* 9C576: mov dword ptr [ebp + 0x6ec], esi */
    U32((ebp + 0x6ECu), 0) = (uint32_t)(esi);
L_9C57C: ;
    /* 9C57C: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 9C582: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C584: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C586: jle 0x9c5bd */
    if (CC_LE(fl)) goto L_9C5BD;
    /* 9C588: jmp 0x9c590 */
    goto L_9C590;
L_9C590: ;
    /* 9C590: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9C597: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C599: jne 0x9c5a6 */
    if (CC_NE(fl)) goto L_9C5A6;
    /* 9C59B: mov edx, dword ptr [eax*8 + 0x4d37cc] */
    edx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9C5A2: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9C5A4: je 0x9c5ad */
    if (CC_E(fl)) goto L_9C5AD;
L_9C5A6: ;
    /* 9C5A6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9C5A7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C5A9: jl 0x9c590 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9C590; }
    /* 9C5AB: jmp 0x9c5bd */
    goto L_9C5BD;
L_9C5AD: ;
    /* 9C5AD: mov edx, dword ptr [eax*4 + 0x4d33c8] */
    edx = U32((eax * 4 + 0x4D33C8u), 0);
    /* 9C5B4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C5B6: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 9C5B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9C5BB: je 0x9c609 */
    if (CC_E(fl)) goto L_9C609;
L_9C5BD: ;
    /* 9C5BD: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9C5C2: mov al, byte ptr [eax + 0x49] */
    SET_LO8(eax, U8((eax + 0x49u), 0));
    /* 9C5C5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9C5C7: je 0x9c5e7 */
    if (CC_E(fl)) goto L_9C5E7;
    /* 9C5C9: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9C5CB: je 0x9c5e7 */
    if (CC_E(fl)) goto L_9C5E7;
    /* 9C5CD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9C5CF: movzx ecx, al */
    ecx = LO8(eax);
    /* 9C5D2: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9C5DB: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9C5DD: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9C5E2: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9C5E7: ;
    /* 9C5E7: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 9C5EA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C5EC: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 9C5F2: je 0x9c605 */
    if (CC_E(fl)) goto L_9C605;
    /* 9C5F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9C5F6: jl 0x9c605 */
    if (CC_L(fl)) goto L_9C605;
    /* 9C5F8: movzx edx, byte ptr [ebp + 0x14] */
    edx = U8((ebp + 0x14u), 0);
    /* 9C5FC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C5FE: jg 0x9c605 */
    if (CC_G(fl)) goto L_9C605;
    /* 9C600: mov al, byte ptr [ecx + eax] */
    SET_LO8(eax, U8((ecx + eax), 0));
    /* 9C603: jmp 0x9c63a */
    goto L_9C63A;
L_9C605: ;
    /* 9C605: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9C607: jmp 0x9c63a */
    goto L_9C63A;
L_9C609: ;
    /* 9C609: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9C60E: mov al, byte ptr [eax + 0x49] */
    SET_LO8(eax, U8((eax + 0x49u), 0));
    /* 9C611: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9C613: je 0x9c638 */
    if (CC_E(fl)) goto L_9C638;
    /* 9C615: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9C617: je 0x9c638 */
    if (CC_E(fl)) goto L_9C638;
    /* 9C619: mov edx, dword ptr [ebp + 0x6f0] */
    edx = U32((ebp + 0x6F0u), 0);
    /* 9C61F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C620: movzx ecx, al */
    ecx = LO8(eax);
    /* 9C623: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9C62C: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9C62E: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9C633: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9C638: ;
    /* 9C638: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_9C63A: ;
    /* 9C63A: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 9C63F: mov edi, 3 */
    edi = 0x3u;
    /* 9C644: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
L_9C649: ;
    /* 9C649: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9C64A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9C64B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9C64C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9C64D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 9C650: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
