/* 0x00022140 — elevado automáticamente de 619 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018550(void);
extern void fn_00021CE0(void);
extern void fn_001B45D0(void);
extern void fn_001B4B90(void);
extern void fn_001B4D60(void);
extern void fn_001B4F00(void);
extern void fn_001B5090(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00022140(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(1279);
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
L_22140: ;
    /* 22140: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22144: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22147: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22148: mov esi, ecx */
    esi = ecx;
    /* 2214A: je 0x22301 */
    if (CC_E(fl)) goto L_22301;
    /* 22150: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22151: jne 0x223a7 */
    if (CC_NE(fl)) goto L_223A7;
    /* 22157: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2215A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2215B: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2215E: ja 0x223a7 */
    if (CC_A(fl)) goto L_223A7;
    /* 22164: jmp dword ptr [eax*4 + 0x223ac] */
    switch (eax) {
    case 0: goto L_221EB;
    case 1: goto L_2223F;
    case 2: goto L_22287;
    case 3: goto L_2216B;
    default: goto Lret;
    }
L_2216B: ;
    /* 2216B: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 2216F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22170: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22172: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22177: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 2217C: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2217F: je 0x223a7 */
    if (CC_E(fl)) goto L_223A7;
    /* 22185: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 22188: jne 0x221ac */
    if (CC_NE(fl)) goto L_221AC;
    /* 2218A: cmp dword ptr [0x4d2380], 9 */
    (void)lf_sub(&fl, U32(0x004D2380u, 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 22191: je 0x221b4 */
    if (CC_E(fl)) goto L_221B4;
L_22193: ;
    /* 22193: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 22195: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 22197: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 2219C: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 221A1: mov dword ptr [esi + 0x1c], 5 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x5u);
    /* 221A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221A9: ret 0x10 */
    goto Lret;
L_221AC: ;
    /* 221AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221AE: jne 0x223a7 */
    if (CC_NE(fl)) goto L_223A7;
L_221B4: ;
    /* 221B4: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 221B9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 221BB: call 0x21ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00021CE0)(eax);
    /* 221C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221C1: push 0x4d1780 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D1780u;
    /* 221C6: call 0x1b4b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4B90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 221CB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221CD: jne 0x223a0 */
    if (CC_NE(fl)) goto L_223A0;
    /* 221D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221D4: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 221D6: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 221DB: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 221E0: mov dword ptr [esi + 0x1c], 5 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x5u);
    /* 221E7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221E8: ret 0x10 */
    goto Lret;
L_221EB: ;
    /* 221EB: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 221EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221F2: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 221F7: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 221FC: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221FF: je 0x223a7 */
    if (CC_E(fl)) goto L_223A7;
    /* 22205: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 22208: je 0x22193 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_22193; }
    /* 2220A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2220C: jne 0x223a7 */
    if (CC_NE(fl)) goto L_223A7;
    /* 22212: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 22217: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 2221A: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 2221D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22221: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22226: call 0x1b4f00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B4F00)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 2222B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2222D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2222E: je 0x22193 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_22193; }
    /* 22234: mov dword ptr [esi + 0x1c], 2 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x2u);
    /* 2223B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2223C: ret 0x10 */
    goto Lret;
L_2223F: ;
    /* 2223F: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 22243: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22244: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22246: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 2224B: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 22250: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22253: je 0x223a7 */
    if (CC_E(fl)) goto L_223A7;
    /* 22259: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2225C: je 0x22193 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_22193; }
    /* 22262: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22264: jne 0x223a7 */
    if (CC_NE(fl)) goto L_223A7;
    /* 2226A: mov eax, 0x4d1780 */
    eax = 0x4D1780u;
    /* 2226F: call 0x1b4d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B4D60)(eax);
    /* 22274: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22276: je 0x22193 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_22193; }
    /* 2227C: mov dword ptr [esi + 0x1c], 3 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x3u);
    /* 22283: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22284: ret 0x10 */
    goto Lret;
L_22287: ;
    /* 22287: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 2228B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2228C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2228E: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22293: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 22298: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2229B: je 0x223a7 */
    if (CC_E(fl)) goto L_223A7;
    /* 222A1: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 222A4: je 0x22193 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_22193; }
    /* 222AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222AC: jne 0x223a7 */
    if (CC_NE(fl)) goto L_223A7;
    /* 222B2: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 222B7: mov ecx, dword ptr [0x44cec4] */
    ecx = U32(0x0044CEC4u, 0);
    /* 222BD: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 222C0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222C2: mov dword ptr [0x44cec8], eax */
    U32(0x0044CEC8u, 0) = (uint32_t)(eax);
    /* 222C7: jb 0x223a7 */
    if (CC_B(fl)) goto L_223A7;
    /* 222CD: mov eax, dword ptr [0x44ce6c] */
    eax = U32(0x0044CE6Cu, 0);
    /* 222D2: push 0x421048 */
    esp -= 4;
    P_U32(esp, 0) = 0x421048u;
    /* 222D7: call 0x18550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018550)(eax, P_U32(esp, 0));
    esp += 4;
    /* 222DC: mov edx, dword ptr [0x44ce6c] */
    edx = U32(0x0044CE6Cu, 0);
    /* 222E2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 222E4: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 222E6: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 222EB: mov dword ptr [0x44ce68], edx */
    U32(0x0044CE68u, 0) = (uint32_t)(edx);
    /* 222F1: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 222F6: mov dword ptr [esi + 0x1c], 6 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x6u);
    /* 222FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222FE: ret 0x10 */
    goto Lret;
L_22301: ;
    /* 22301: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 22306: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22308: je 0x22320 */
    if (CC_E(fl)) goto L_22320;
    /* 2230A: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2230D: je 0x22320 */
    if (CC_E(fl)) goto L_22320;
    /* 2230F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 22311: mov eax, 1 */
    eax = 0x1u;
    /* 22316: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 2231B: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_22320: ;
    /* 22320: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 22324: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 22327: mov ecx, dword ptr [0x4d237c] */
    ecx = U32(0x004D237Cu, 0);
    /* 2232D: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 22331: mov dword ptr [ecx + 0x134], 0 */
    U32((ecx + 0x134u), 0) = (uint32_t)(0x0u);
    /* 2233B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2233C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2233E: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22343: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 22348: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 2234B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2234D: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 22352: je 0x22364 */
    if (CC_E(fl)) goto L_22364;
    /* 22354: call 0x21ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00021CE0)(eax);
    /* 22359: mov dword ptr [esi + 0x1c], 4 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x4u);
    /* 22360: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22361: ret 0x10 */
    goto Lret;
L_22364: ;
    /* 22364: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 22366: call 0x21ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00021CE0)(eax);
    /* 2236B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2236C: push 0x4d1780 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D1780u;
    /* 22371: call 0x1b4b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4B90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 22376: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22378: jne 0x223a0 */
    if (CC_NE(fl)) goto L_223A0;
    /* 2237A: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 22380: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22382: je 0x22395 */
    if (CC_E(fl)) goto L_22395;
    /* 22384: mov edx, dword ptr [0x3f9f78] */
    edx = U32(0x003F9F78u, 0);
    /* 2238A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2238C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2238E: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 22390: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22391: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 22393: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_22395: ;
    /* 22395: mov dword ptr [esi + 0x1c], 5 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x5u);
    /* 2239C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2239D: ret 0x10 */
    goto Lret;
L_223A0: ;
    /* 223A0: mov dword ptr [esi + 0x1c], 1 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x1u);
L_223A7: ;
    /* 223A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 223A8: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
