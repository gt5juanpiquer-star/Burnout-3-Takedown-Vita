/* 0x0034B20D — elevado automáticamente de 753 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033B461(void);
extern void fn_003415EE(void);
extern void fn_00349425(void);
extern void fn_00349B83(void);
extern void fn_00349D21(void);
extern void fn_00349DBB(void);
extern void fn_00349F11(void);
extern void fn_00349FDA(void);
extern void fn_0034A600(void);
extern void fn_0034AB8D(void);
extern void fn_0034B150(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034B20D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(8402);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 40;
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
L_34B20D: ;
    /* 34B20D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B20E: mov ebp, esp */
    ebp = esp;
    /* 34B210: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B211: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B212: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B213: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 34B216: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B218: mov al, byte ptr [esi + 8] */
    SET_LO8(eax, U8((esi + 0x8u), 0));
    /* 34B21B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B21C: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34B21F: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B222: and eax, 0x3c */
    eax = lf_logic(&fl, eax & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34B225: sub eax, 0x14 */
    eax = lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B228: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34B22B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B22D: mov al, byte ptr [esi + 9] */
    SET_LO8(eax, U8((esi + 0x9u), 0));
    /* 34B230: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B233: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B234: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34B237: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34B239: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B23C: push dword ptr [eax + 0xc] */
    { uint32_t lf_v = U32((eax + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B23F: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B242: call 0x33b461 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033B461)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34B247: mov edi, eax */
    edi = eax;
    /* 34B249: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34B24C: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 34B24F: mov ecx, eax */
    ecx = eax;
    /* 34B251: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 34B254: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 34B257: jae 0x34b273 */
    if (CC_AE(fl)) goto L_34B273;
    /* 34B259: mov ecx, 0x2000000 */
    ecx = 0x2000000u;
    /* 34B25E: test ecx, eax */
    (void)lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B260: jne 0x34b273 */
    if (CC_NE(fl)) goto L_34B273;
    /* 34B262: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B264: je 0x34b4f8 */
    if (CC_E(fl)) goto L_34B4F8;
    /* 34B26A: test dword ptr [edi + 0xc], ecx */
    (void)lf_logic(&fl, U32((edi + 0xCu), 0) & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B26D: je 0x34b4f8 */
    if (CC_E(fl)) goto L_34B4F8;
L_34B273: ;
    /* 34B273: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B275: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B276: je 0x34b392 */
    if (CC_E(fl)) goto L_34B392;
    /* 34B27C: mov dl, byte ptr [edi + 0x7c] */
    SET_LO8(edx, U8((edi + 0x7Cu), 0));
    /* 34B27F: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 34B282: jb 0x34b2f0 */
    if (CC_B(fl)) goto L_34B2F0;
    /* 34B284: test byte ptr [esi + 9], 7 */
    (void)lf_logic(&fl, U8((esi + 0x9u), 0) & 0x7u, 0xFFu, 0x80u);
    /* 34B288: jne 0x34b2f0 */
    if (CC_NE(fl)) goto L_34B2F0;
    /* 34B28A: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B28D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B290: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B293: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B294: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B295: call 0x34ab8d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0034AB8D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 16;
    /* 34B29A: mov edi, eax */
    edi = eax;
    /* 34B29C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B29E: je 0x34b4f7 */
    if (CC_E(fl)) goto L_34B4F7;
    /* 34B2A4: test byte ptr [esi + 9], 8 */
    (void)lf_logic(&fl, U8((esi + 0x9u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 34B2A8: jne 0x34b34d */
    if (CC_NE(fl)) goto L_34B34D;
L_34B2AE: ;
    /* 34B2AE: mov eax, dword ptr [edi + 0x88] */
    eax = U32((edi + 0x88u), 0);
    /* 34B2B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B2B6: jbe 0x34b4f7 */
    if (CC_BE(fl)) goto L_34B4F7;
    /* 34B2BC: mov ecx, dword ptr [edi + 0xcc] */
    ecx = U32((edi + 0xCCu), 0);
    /* 34B2C2: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B2C4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B2C6: jae 0x34b4ee */
    if (CC_AE(fl)) goto L_34B4EE;
    /* 34B2CC: cmp dword ptr [edi + 0xc8], 0 */
    (void)lf_sub(&fl, U32((edi + 0xC8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B2D3: je 0x34b4ee */
    if (CC_E(fl)) goto L_34B4EE;
    /* 34B2D9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B2DC: push dword ptr [ecx + 0x1d8] */
    { uint32_t lf_v = U32((ecx + 0x1D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B2E2: add edi, 0x6c */
    edi = lf_add(&fl, edi, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34B2E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B2E6: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B2EB: jmp 0x34b4f7 */
    goto L_34B4F7;
L_34B2F0: ;
    /* 34B2F0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 34B2F2: je 0x34b392 */
    if (CC_E(fl)) goto L_34B392;
    /* 34B2F8: mov bl, byte ptr [esi + 9] */
    SET_LO8(ebx, U8((esi + 0x9u), 0));
    /* 34B2FB: movzx eax, bl */
    eax = LO8(ebx);
    /* 34B2FE: movzx edx, dl */
    edx = LO8(edx);
    /* 34B301: mov ecx, eax */
    ecx = eax;
    /* 34B303: and ecx, 0x10 */
    ecx = lf_logic(&fl, ecx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B306: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34B307: mov byte ptr [ebp + 0x1b], bl */
    U8((ebp + 0x1Bu), 0) = (uint8_t)(LO8(ebx));
    /* 34B30A: je 0x34b483 */
    if (CC_E(fl)) goto L_34B483;
    /* 34B310: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34B311: je 0x34b420 */
    if (CC_E(fl)) goto L_34B420;
    /* 34B317: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 34B319: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 34B31C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B31D: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 34B320: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B321: mov ecx, eax */
    ecx = eax;
    /* 34B323: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B325: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B328: bswap ebx */
    ebx = __builtin_bswap32(ebx);
    /* 34B32A: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B32D: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B32F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B331: add eax, dword ptr [ebp + 0x20] */
    eax = lf_add(&fl, eax, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B334: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B337: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B338: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B339: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B33A: call 0x349425 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00349425)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34B33F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B341: jne 0x34b35c */
    if (CC_NE(fl)) goto L_34B35C;
    /* 34B343: test byte ptr [ebp + 0x1b], 4 */
    (void)lf_logic(&fl, U8((ebp + 0x1Bu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 34B347: jne 0x34b2ae */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34B2AE; }
L_34B34D: ;
    /* 34B34D: add dword ptr [edi + 0x88], 0x20000 */
    U32((edi + 0x88u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0x88u), 0), 0x20000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34B357: jmp 0x34b2ae */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B2AE; }
L_34B35C: ;
    /* 34B35C: test byte ptr [ebp + 0x1b], 4 */
    (void)lf_logic(&fl, U8((ebp + 0x1Bu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 34B360: je 0x34b375 */
    if (CC_E(fl)) goto L_34B375;
L_34B362: ;
    /* 34B362: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B365: push 0x80072746 */
    esp -= 4;
    P_U32(esp, 0) = 0x80072746u;
    /* 34B36A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B36B: call 0x349b83 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349B83)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B370: jmp 0x34b4f7 */
    goto L_34B4F7;
L_34B375: ;
    /* 34B375: test byte ptr [ebp + 0x1b], 2 */
    (void)lf_logic(&fl, U8((ebp + 0x1Bu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34B379: je 0x34b3b4 */
    if (CC_E(fl)) goto L_34B3B4;
    /* 34B37B: cmp ebx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B37E: jne 0x34b4f7 */
    if (CC_NE(fl)) goto L_34B4F7;
    /* 34B384: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B387: push 0x80072746 */
    esp -= 4;
    P_U32(esp, 0) = 0x80072746u;
    /* 34B38C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B38D: call 0x349b83 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349B83)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34B392: ;
    /* 34B392: mov al, byte ptr [esi + 9] */
    SET_LO8(eax, U8((esi + 0x9u), 0));
    /* 34B395: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 34B397: jne 0x34b4f7 */
    if (CC_NE(fl)) goto L_34B4F7;
    /* 34B39D: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 34B39F: je 0x34b4b4 */
    if (CC_E(fl)) goto L_34B4B4;
    /* 34B3A5: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* 34B3A8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B3AA: bswap esi */
    esi = __builtin_bswap32(esi);
    /* 34B3AC: mov byte ptr [ebp + 0x1c], al */
    U8((ebp + 0x1Cu), 0) = (uint8_t)(LO8(eax));
    /* 34B3AF: jmp 0x34b4d2 */
    goto L_34B4D2;
L_34B3B4: ;
    /* 34B3B4: test byte ptr [ebp + 0x1b], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0x1Bu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 34B3B8: je 0x34b4f7 */
    if (CC_E(fl)) goto L_34B4F7;
    /* 34B3BE: cmp byte ptr [edi + 0x7c], 3 */
    (void)lf_sub(&fl, U8((edi + 0x7Cu), 0), 0x3u, 0xFFu, 0x80u);
    /* 34B3C2: jne 0x34b3e9 */
    if (CC_NE(fl)) goto L_34B3E9;
    /* 34B3C4: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 34B3C7: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 34B3C9: mov ecx, eax */
    ecx = eax;
    /* 34B3CB: sub ecx, dword ptr [edi + 0x9c] */
    ecx = lf_sub(&fl, ecx, U32((edi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B3D1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B3D3: jle 0x34b392 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_34B392; }
    /* 34B3D5: sub eax, dword ptr [edi + 0xa0] */
    eax = lf_sub(&fl, eax, U32((edi + 0xA0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B3DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B3DD: jg 0x34b392 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_34B392; }
    /* 34B3DF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B3E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B3E3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B3E4: call 0x349fda */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349FDA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34B3E9: ;
    /* 34B3E9: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B3EC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B3EF: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B3F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B3F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B3F4: call 0x34ab8d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0034AB8D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 16;
    /* 34B3F9: mov edi, eax */
    edi = eax;
    /* 34B3FB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B3FD: je 0x34b4f7 */
    if (CC_E(fl)) goto L_34B4F7;
    /* 34B403: test byte ptr [esi + 9], 1 */
    (void)lf_logic(&fl, U8((esi + 0x9u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 34B407: je 0x34b2ae */
    if (CC_E(fl)) { XB_PUNTO(); goto L_34B2AE; }
    /* 34B40D: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34B410: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B413: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34B414: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B415: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B416: call 0x349f11 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349F11)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B41B: jmp 0x34b2ae */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B2AE; }
L_34B420: ;
    /* 34B420: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B422: je 0x34b447 */
    if (CC_E(fl)) goto L_34B447;
    /* 34B424: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 34B427: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 34B429: mov edx, eax */
    edx = eax;
    /* 34B42B: sub edx, dword ptr [edi + 0x9c] */
    edx = lf_sub(&fl, edx, U32((edi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B431: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B433: jle 0x34b392 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_34B392; }
    /* 34B439: sub eax, dword ptr [edi + 0xa0] */
    eax = lf_sub(&fl, eax, U32((edi + 0xA0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B43F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B441: jg 0x34b392 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_34B392; }
L_34B447: ;
    /* 34B447: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 34B44A: je 0x34b459 */
    if (CC_E(fl)) goto L_34B459;
    /* 34B44C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B44E: je 0x34b4f7 */
    if (CC_E(fl)) goto L_34B4F7;
    /* 34B454: jmp 0x34b362 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B362; }
L_34B459: ;
    /* 34B459: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 34B45C: je 0x34b4f7 */
    if (CC_E(fl)) goto L_34B4F7;
    /* 34B462: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B465: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 34B468: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B46B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B46E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B46F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B470: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B471: call 0x34a600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0034A600)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 16;
L_34B476: ;
    /* 34B476: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B478: je 0x34b392 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_34B392; }
    /* 34B47E: jmp 0x34b2ae */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B2AE; }
L_34B483: ;
    /* 34B483: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 34B486: jne 0x34b4f7 */
    if (CC_NE(fl)) goto L_34B4F7;
    /* 34B488: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B48A: jne 0x34b392 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34B392; }
    /* 34B490: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 34B493: je 0x34b4f7 */
    if (CC_E(fl)) goto L_34B4F7;
    /* 34B495: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B498: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 34B49B: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B49E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B4A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4A2: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4A5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34B4A8: push dword ptr [eax + 0xc] */
    { uint32_t lf_v = U32((eax + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4AC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4AD: call 0x34b150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0034B150)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 24;
    /* 34B4B2: jmp 0x34b476 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B476; }
L_34B4B4: ;
    /* 34B4B4: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 34B4B6: movzx eax, al */
    eax = LO8(eax);
    /* 34B4B9: mov edx, eax */
    edx = eax;
    /* 34B4BB: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B4BD: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B4C0: add edx, dword ptr [ebp + 0x20] */
    edx = lf_add(&fl, edx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34B4C3: bswap ecx */
    ecx = __builtin_bswap32(ecx);
    /* 34B4C5: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B4C8: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B4CA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B4CC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B4CE: mov byte ptr [ebp + 0x1c], 0x10 */
    U8((ebp + 0x1Cu), 0) = (uint8_t)(0x10u);
L_34B4D2: ;
    /* 34B4D2: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4D5: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B4D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4D9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34B4DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4DD: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4E0: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4E3: push dword ptr [eax + 0xc] */
    { uint32_t lf_v = U32((eax + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4E7: call 0x349d21 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00349D21)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 34B4EC: jmp 0x34b4f7 */
    goto L_34B4F7;
L_34B4EE: ;
    /* 34B4EE: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B4F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B4F2: call 0x349dbb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349DBB)(ecx, P_U32(esp, 0));
    esp += 4;
L_34B4F7: ;
    /* 34B4F7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_34B4F8: ;
    /* 34B4F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34B4F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34B4FA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34B4FB: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
