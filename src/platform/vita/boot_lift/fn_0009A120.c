/* 0x0009A120 — elevado automáticamente de 685 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_0009ABD0(void);
extern void fn_000CC160(void);
extern void fn_00141350(void);
extern void fn_00157E80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0009A120(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2260);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_9A120: ;
    /* 9A120: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A121: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A122: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A123: mov edi, eax */
    edi = eax;
    /* 9A125: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A127: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 9A12C: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 9A131: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A133: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A135: je 0x9a28f */
    if (CC_E(fl)) goto L_9A28F;
    /* 9A13B: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 9A13E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A140: mov eax, dword ptr [edi + 0x6e4] */
    eax = U32((edi + 0x6E4u), 0);
    /* 9A146: je 0x9a15d */
    if (CC_E(fl)) goto L_9A15D;
    /* 9A148: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A14A: jl 0x9a15d */
    if (CC_L(fl)) goto L_9A15D;
    /* 9A14C: movzx edx, byte ptr [edi + 0x14] */
    edx = U8((edi + 0x14u), 0);
    /* 9A150: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A152: jg 0x9a15d */
    if (CC_G(fl)) goto L_9A15D;
    /* 9A154: cmp byte ptr [ecx + eax], bl */
    (void)lf_sub(&fl, U8((ecx + eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A157: jne 0x9a28f */
    if (CC_NE(fl)) goto L_9A28F;
L_9A15D: ;
    /* 9A15D: mov ecx, dword ptr [edi + 0x6ec] */
    ecx = U32((edi + 0x6ECu), 0);
    /* 9A163: mov edx, dword ptr [edi + 0xf0] */
    edx = U32((edi + 0xF0u), 0);
    /* 9A169: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A16B: mov byte ptr [edi + 0x701], bl */
    U8((edi + 0x701u), 0) = (uint8_t)(LO8(ebx));
    /* 9A171: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 9A174: mov byte ptr [edi + 0x702], cl */
    U8((edi + 0x702u), 0) = (uint8_t)(LO8(ecx));
    /* 9A17A: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 9A17D: mov eax, dword ptr [edi + 0x6ec] */
    eax = U32((edi + 0x6ECu), 0);
    /* 9A183: mov ecx, dword ptr [edi + eax*8 + 0x218] */
    ecx = U32((edi + eax * 8 + 0x218u), 0);
    /* 9A18A: mov edx, dword ptr [edi + eax*8 + 0x21c] */
    edx = U32((edi + eax * 8 + 0x21Cu), 0);
    /* 9A191: mov eax, dword ptr [edi + 0xf0] */
    eax = U32((edi + 0xF0u), 0);
    /* 9A197: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 9A19A: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* 9A19D: mov ecx, dword ptr [edi + 0x6ec] */
    ecx = U32((edi + 0x6ECu), 0);
    /* 9A1A3: mov edx, dword ptr [edi + ecx*8 + 0x21c] */
    edx = U32((edi + ecx * 8 + 0x21Cu), 0);
    /* 9A1AA: mov eax, dword ptr [edi + ecx*8 + 0x218] */
    eax = U32((edi + ecx * 8 + 0x218u), 0);
    /* 9A1B1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A1B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A1B3: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 9A1B8: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 9A1BE: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 9A1C1: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 9A1C4: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 9A1CA: mov eax, dword ptr [edi + 0x6f0] */
    eax = U32((edi + 0x6F0u), 0);
    /* 9A1D0: mov byte ptr [ecx + 0x1f], bl */
    U8((ecx + 0x1Fu), 0) = (uint8_t)(LO8(ebx));
    /* 9A1D3: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 9A1D6: shl eax, 0x18 */
    eax = lf_shl(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A1D9: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A1DB: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 9A1DE: mov ecx, dword ptr [edi + 0x6f4] */
    ecx = U32((edi + 0x6F4u), 0);
    /* 9A1E4: mov eax, dword ptr [edi + ecx*4 + 0xc4] */
    eax = U32((edi + ecx * 4 + 0xC4u), 0);
    /* 9A1EB: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 9A1F1: mov byte ptr [ecx + 0x1d], bl */
    U8((ecx + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 9A1F4: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 9A1F7: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9A1FF: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A202: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A204: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 9A207: mov edi, dword ptr [edi + 0xf0] */
    edi = U32((edi + 0xF0u), 0);
    /* 9A20D: movzx edx, byte ptr [0x45bd7c] */
    edx = U8(0x0045BD7Cu, 0);
    /* 9A214: mov byte ptr [edi + 0x1b], bl */
    U8((edi + 0x1Bu), 0) = (uint8_t)(LO8(ebx));
    /* 9A217: mov esi, dword ptr [edi + 0x18] */
    esi = U32((edi + 0x18u), 0);
    /* 9A21A: shl edx, 0x18 */
    edx = lf_shl(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A21D: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A21F: mov dword ptr [edi + 0x18], esi */
    U32((edi + 0x18u), 0) = (uint32_t)(esi);
    /* 9A222: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 9A229: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 9A22F: mov cl, byte ptr [0x411941] */
    SET_LO8(ecx, U8(0x00411941u, 0));
    /* 9A235: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A238: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 9A23A: mov eax, 1 */
    eax = 0x1u;
    /* 9A23F: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 9A244: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 9A24A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9A252: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 9A25C: jne 0x9a288 */
    if (CC_NE(fl)) goto L_9A288;
    /* 9A25E: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A264: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 9A269: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A26A: je 0x9a28c */
    if (CC_E(fl)) goto L_9A28C;
    /* 9A26C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_9A26D: ;
    /* 9A26D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9A272: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9A277: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9A27C: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9A281: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A283: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_9A288: ;
    /* 9A288: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A289: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A28A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A28B: ret  */
    goto Lret;
L_9A28C: ;
    /* 9A28C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A28D: jmp 0x9a26d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9A26D; }
L_9A28F: ;
    /* 9A28F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A291: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A296: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 9A29B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A29D: je 0x9a32e */
    if (CC_E(fl)) goto L_9A32E;
    /* 9A2A3: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A2A9: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9A2B1: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 9A2BB: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 9A2C1: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9A2C9: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 9A2D3: jne 0x9a288 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9A288; }
    /* 9A2D5: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A2DB: mov eax, 1 */
    eax = 0x1u;
    /* 9A2E0: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* 9A2E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A2E6: je 0x9a30b */
    if (CC_E(fl)) goto L_9A30B;
    /* 9A2E8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A2E9: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 9A2EE: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9A2F3: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9A2F8: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9A2FD: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9A302: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9A307: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A308: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A309: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A30A: ret  */
    goto Lret;
L_9A30B: ;
    /* 9A30B: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 9A310: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A311: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9A316: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9A31B: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9A320: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9A325: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9A32A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A32B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A32C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A32D: ret  */
    goto Lret;
L_9A32E: ;
    /* 9A32E: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 9A331: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A333: mov eax, dword ptr [edi + 0x6e4] */
    eax = U32((edi + 0x6E4u), 0);
    /* 9A339: je 0x9a34c */
    if (CC_E(fl)) goto L_9A34C;
    /* 9A33B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A33D: jl 0x9a34c */
    if (CC_L(fl)) goto L_9A34C;
    /* 9A33F: movzx edx, byte ptr [edi + 0x14] */
    edx = U8((edi + 0x14u), 0);
    /* 9A343: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A345: jg 0x9a34c */
    if (CC_G(fl)) goto L_9A34C;
    /* 9A347: cmp byte ptr [ecx + eax], bl */
    (void)lf_sub(&fl, U8((ecx + eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A34A: jne 0x9a390 */
    if (CC_NE(fl)) goto L_9A390;
L_9A34C: ;
    /* 9A34C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A34E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A353: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 9A358: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A35A: je 0x9a370 */
    if (CC_E(fl)) goto L_9A370;
    /* 9A35C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A35E: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* 9A362: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9A365: je 0x9a370 */
    if (CC_E(fl)) goto L_9A370;
    /* 9A367: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9A368: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 9A36C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A36D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A36E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A36F: ret  */
    goto Lret;
L_9A370: ;
    /* 9A370: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A372: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A377: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 9A37C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A37E: je 0x9a390 */
    if (CC_E(fl)) goto L_9A390;
    /* 9A380: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 9A383: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 9A388: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A38A: jne 0x9a288 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9A288; }
L_9A390: ;
    /* 9A390: movzx eax, word ptr [edi + 4] */
    eax = U16((edi + 0x4u), 0);
    /* 9A394: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 9A397: cmp byte ptr [edi + eax*4 + 0x16], bl */
    (void)lf_sub(&fl, U8((edi + eax * 4 + 0x16u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9A39B: jne 0x9a288 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9A288; }
    /* 9A3A1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A3A3: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A3A8: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 9A3AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A3AF: jne 0x9a3c3 */
    if (CC_NE(fl)) goto L_9A3C3;
    /* 9A3B1: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A3B6: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 9A3BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A3BD: je 0x9a288 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_9A288; }
L_9A3C3: ;
    /* 9A3C3: mov eax, edi */
    eax = edi;
    /* 9A3C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9A3C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9A3C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9A3C8: jmp 0x9abd0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0009ABD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
