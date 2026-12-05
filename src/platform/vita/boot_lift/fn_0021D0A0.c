/* 0x0021D0A0 — elevado automáticamente de 1003 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_002139A0(void);
extern void fn_00214150(void);
extern void fn_002141A0(void);
extern void fn_00214230(void);
extern void fn_002143F0(void);
extern void fn_0021CCE0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021D0A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5875);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1232), esp;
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
    esp = lf_base + 1232 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_21D0A0: ;
    /* 21D0A0: sub esp, 0x150 */
    esp = lf_sub(&fl, esp, 0x150u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D0A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D0A7: mov ebx, dword ptr [esp + 0x15c] */
    ebx = P_U32((esp + 0x15Cu), 0);
    /* 21D0AE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D0AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D0B0: mov esi, dword ptr [esp + 0x168] */
    esi = P_U32((esp + 0x168u), 0);
    /* 21D0B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D0B8: lea eax, [esi + 0x35] */
    eax = (esi + 0x35u);
    /* 21D0BB: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21D0C0: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 21D0C3: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 21D0C7: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21D0C9: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 21D0CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D0CE: mov byte ptr [esi + 0xf7], 0 */
    U8((esi + 0xF7u), 0) = (uint8_t)(0x0u);
    /* 21D0D5: mov byte ptr [esi + 0xf4], 0 */
    U8((esi + 0xF4u), 0) = (uint8_t)(0x0u);
    /* 21D0DC: mov byte ptr [esi + 0x21], 0 */
    U8((esi + 0x21u), 0) = (uint8_t)(0x0u);
    /* 21D0E0: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 21D0E3: push 0x370858 */
    esp -= 4;
    P_U32(esp, 0) = 0x370858u;
    /* 21D0E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D0E9: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D0EE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D0F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D0F2: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21D0F7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D0FA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D0FC: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_21D100: ;
    /* 21D100: mov eax, dword ptr [eax*4 + 0x3c61f8] */
    eax = U32((eax * 4 + 0x3C61F8u), 0);
    /* 21D107: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 21D10B: jmp 0x21d110 */
    goto L_21D110;
L_21D110: ;
    /* 21D110: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 21D112: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 21D114: cmp dl, byte ptr [edi] */
    (void)lf_sub(&fl, LO8(edx), U8((edi), 0), 0xFFu, 0x80u);
    /* 21D116: jne 0x21d134 */
    if (CC_NE(fl)) goto L_21D134;
    /* 21D118: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21D11A: je 0x21d130 */
    if (CC_E(fl)) goto L_21D130;
    /* 21D11C: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 21D11F: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 21D121: cmp dl, byte ptr [edi + 1] */
    (void)lf_sub(&fl, LO8(edx), U8((edi + 0x1u), 0), 0xFFu, 0x80u);
    /* 21D124: jne 0x21d134 */
    if (CC_NE(fl)) goto L_21D134;
    /* 21D126: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D129: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D12C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21D12E: jne 0x21d110 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21D110; }
L_21D130: ;
    /* 21D130: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D132: jmp 0x21d139 */
    goto L_21D139;
L_21D134: ;
    /* 21D134: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D136: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_21D139: ;
    /* 21D139: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D13B: je 0x21d14d */
    if (CC_E(fl)) goto L_21D14D;
    /* 21D13D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 21D141: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D142: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D145: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 21D149: jl 0x21d100 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21D100; }
    /* 21D14B: jmp 0x21d157 */
    goto L_21D157;
L_21D14D: ;
    /* 21D14D: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 21D151: mov byte ptr [esi + 0xf7], al */
    U8((esi + 0xF7u), 0) = (uint8_t)(LO8(eax));
L_21D157: ;
    /* 21D157: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 21D15A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21D15C: push 0x370850 */
    esp -= 4;
    P_U32(esp, 0) = 0x370850u;
    /* 21D161: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D162: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D167: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D16A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D16B: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D170: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D173: push 0x370838 */
    esp -= 4;
    P_U32(esp, 0) = 0x370838u;
    /* 21D178: mov edi, eax */
    edi = eax;
    /* 21D17A: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 21D17D: push 0x29 */
    esp -= 4;
    P_U32(esp, 0) = 0x29u;
    /* 21D17F: lea edx, [esi + 0x85] */
    edx = (esi + 0x85u);
    /* 21D185: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21D187: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D188: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21D18A: push 0x370830 */
    esp -= 4;
    P_U32(esp, 0) = 0x370830u;
    /* 21D18F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D190: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D191: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 21D195: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D19A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D19D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D19E: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21D1A3: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 21D1A6: push 0x370828 */
    esp -= 4;
    P_U32(esp, 0) = 0x370828u;
    /* 21D1AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D1AC: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D1B1: mov ebp, eax */
    ebp = eax;
    /* 21D1B3: mov eax, dword ptr [esi + 0xf8] */
    eax = U32((esi + 0xF8u), 0);
    /* 21D1B9: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D1BC: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21D1BE: je 0x21d1f5 */
    if (CC_E(fl)) goto L_21D1F5;
    /* 21D1C0: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21D1C5: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21D1C7: or eax, 0x2000 */
    eax = lf_logic(&fl, eax | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D1CC: lea edx, [esi + 0xae] */
    edx = (esi + 0xAEu);
    /* 21D1D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D1D3: mov dword ptr [esi + 0xf8], eax */
    U32((esi + 0xF8u), 0) = (uint32_t)(eax);
    /* 21D1D9: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 21D1DC: push 0x370820 */
    esp -= 4;
    P_U32(esp, 0) = 0x370820u;
    /* 21D1E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D1E2: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D1E7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D1EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D1EB: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21D1F0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D1F3: jmp 0x21d207 */
    goto L_21D207;
L_21D1F5: ;
    /* 21D1F5: and eax, 0xffffdfff */
    eax = lf_logic(&fl, eax & 0xFFFFDFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21D1FA: mov dword ptr [esi + 0xf8], eax */
    U32((esi + 0xF8u), 0) = (uint32_t)(eax);
    /* 21D200: mov byte ptr [esi + 0xae], 0 */
    U8((esi + 0xAEu), 0) = (uint8_t)(0x0u);
L_21D207: ;
    /* 21D207: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 21D20A: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21D20F: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 21D214: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 21D218: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D219: push 0x370818 */
    esp -= 4;
    P_U32(esp, 0) = 0x370818u;
    /* 21D21E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D21F: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D224: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D227: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D228: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21D22D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D230: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21D232: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 21D236: push 0x370814 */
    esp -= 4;
    P_U32(esp, 0) = 0x370814u;
    /* 21D23B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D23C: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D241: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D244: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D245: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D24A: mov edx, dword ptr [esi + 0xf8] */
    edx = U32((esi + 0xF8u), 0);
    /* 21D250: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D253: and edx, 0xffffefff */
    edx = lf_logic(&fl, edx & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21D259: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21D25B: mov dword ptr [esi + 0xf0], eax */
    U32((esi + 0xF0u), 0) = (uint32_t)(eax);
    /* 21D261: mov dword ptr [esi + 0xf8], edx */
    U32((esi + 0xF8u), 0) = (uint32_t)(edx);
    /* 21D267: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 21D26A: push 0x3b1804 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1804u;
    /* 21D26F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D270: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D275: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D278: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D279: call 0x2141a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002141A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D27E: mov ebx, dword ptr [esi + 0xf8] */
    ebx = U32((esi + 0xF8u), 0);
    /* 21D284: and eax, 0x400 */
    eax = lf_logic(&fl, eax & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D289: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D28C: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D28E: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21D293: mov dword ptr [esi + 0xf8], ebx */
    U32((esi + 0xF8u), 0) = (uint32_t)(ebx);
    /* 21D299: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 21D29D: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 21D29F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D2A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D2A1: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21D2A6: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 21D2A8: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D2AB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21D2AD: je 0x21d30f */
    if (CC_E(fl)) goto L_21D30F;
    /* 21D2AF: mov eax, dword ptr [esp + 0x164] */
    eax = P_U32((esp + 0x164u), 0);
    /* 21D2B6: mov edx, dword ptr [eax + 0x1b0] */
    edx = U32((eax + 0x1B0u), 0);
    /* 21D2BC: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 21D2BE: lea ecx, [esi + 0x21] */
    ecx = (esi + 0x21u);
    /* 21D2C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D2C2: lea ebx, [eax + 0x528] */
    ebx = (eax + 0x528u);
    /* 21D2C8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D2C9: mov edi, 1 */
    edi = 0x1u;
    /* 21D2CE: call 0x21cce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021CCE0)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21D2D3: mov al, byte ptr [ebx + 1] */
    SET_LO8(eax, U8((ebx + 0x1u), 0));
    /* 21D2D6: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 21D2DA: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21D2DF: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 21D2E1: mov byte ptr [esi + 0xf4], al */
    U8((esi + 0xF4u), 0) = (uint8_t)(LO8(eax));
    /* 21D2E7: mov cl, byte ptr [ebx] */
    SET_LO8(ecx, U8((ebx), 0));
    /* 21D2E9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D2EA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D2EB: mov byte ptr [esi + 0xf5], cl */
    U8((esi + 0xF5u), 0) = (uint8_t)(LO8(ecx));
    /* 21D2F1: mov byte ptr [esi + 0xf6], 0 */
    U8((esi + 0xF6u), 0) = (uint8_t)(0x0u);
    /* 21D2F8: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21D2FD: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 21D301: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21D304: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21D305: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21D306: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21D307: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21D308: add esp, 0x150 */
    esp = lf_add(&fl, esp, 0x150u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D30E: ret  */
    goto Lret;
L_21D30F: ;
    /* 21D30F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21D311: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 21D315: push 0x35c240 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C240u;
    /* 21D31A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D31B: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D320: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D323: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D324: call 0x214230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214230)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D329: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 21D32D: mov eax, dword ptr [esp + 0x16c] */
    eax = P_U32((esp + 0x16Cu), 0);
    /* 21D334: mov ecx, dword ptr [eax + 0x524] */
    ecx = U32((eax + 0x524u), 0);
    /* 21D33A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D33D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21D33F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21D341: jle 0x21d427 */
    if (CC_LE(fl)) goto L_21D427;
    /* 21D347: lea edi, [eax + 0x528] */
    edi = (eax + 0x528u);
    /* 21D34D: lea ecx, [ecx] */
    ecx = (ecx);
L_21D350: ;
    /* 21D350: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 21D353: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 21D355: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 21D359: mov byte ptr [esp + 0x14], cl */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(ecx));
    /* 21D35D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D35E: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 21D362: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D363: mov byte ptr [esp + 0x1d], dl */
    P_U8((esp + 0x1Du), 0) = (uint8_t)(LO8(edx));
    /* 21D367: mov byte ptr [esp + 0x1e], 0 */
    P_U8((esp + 0x1Eu), 0) = (uint8_t)(0x0u);
    /* 21D36C: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D371: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D374: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D376: jne 0x21d392 */
    if (CC_NE(fl)) goto L_21D392;
    /* 21D378: mov edx, dword ptr [esp + 0x164] */
    edx = P_U32((esp + 0x164u), 0);
    /* 21D37F: mov eax, dword ptr [edx + 0x524] */
    eax = U32((edx + 0x524u), 0);
    /* 21D385: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D386: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D389: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D38B: jl 0x21d350 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21D350; }
    /* 21D38D: jmp 0x21d423 */
    goto L_21D423;
L_21D392: ;
    /* 21D392: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21D397: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 21D399: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D39A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D39B: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21D3A0: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, P_U8((esp + 0x24u), 0));
    /* 21D3A4: mov cl, byte ptr [esp + 0x25] */
    SET_LO8(ecx, P_U8((esp + 0x25u), 0));
    /* 21D3A8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21D3AA: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 21D3AC: mov byte ptr [esi + 0xf4], al */
    U8((esi + 0xF4u), 0) = (uint8_t)(LO8(eax));
    /* 21D3B2: movsx ax, cl */
    SET_LO16(eax, SX8(LO8(ecx)));
    /* 21D3B6: mov byte ptr [esi + 0xf5], cl */
    U8((esi + 0xF5u), 0) = (uint8_t)(LO8(ecx));
    /* 21D3BC: mov byte ptr [esi + 0xf6], 0 */
    U8((esi + 0xF6u), 0) = (uint8_t)(0x0u);
    /* 21D3C3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D3C6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21D3C8: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D3CA: mov eax, dword ptr [0x41d394] */
    eax = U32(0x0041D394u, 0);
    /* 21D3CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D3D1: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 21D3D5: je 0x21d423 */
    if (CC_E(fl)) goto L_21D423;
    /* 21D3D7: mov ecx, 0x41d394 */
    ecx = 0x41D394u;
    /* 21D3DC: lea esp, [esp] */
    esp = (esp);
L_21D3E0: ;
    /* 21D3E0: cmp eax, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21D3E4: jne 0x21d3fd */
    if (CC_NE(fl)) goto L_21D3FD;
    /* 21D3E6: mov dx, word ptr [ecx + 4] */
    SET_LO16(edx, U16((ecx + 0x4u), 0));
    /* 21D3EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D3EC: lea esp, [esp] */
    esp = (esp);
L_21D3F0: ;
    /* 21D3F0: cmp word ptr [esp + eax*2 + 0x1c], dx */
    (void)lf_sub(&fl, U16((esp + eax * 2 + 0x1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 21D3F5: je 0x21d40a */
    if (CC_E(fl)) goto L_21D40A;
    /* 21D3F7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D3F8: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D3FB: jl 0x21d3f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21D3F0; }
L_21D3FD: ;
    /* 21D3FD: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 21D400: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21D403: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D404: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D406: jne 0x21d3e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21D3E0; }
    /* 21D408: jmp 0x21d423 */
    goto L_21D423;
L_21D40A: ;
    /* 21D40A: lea ecx, [edi + edi*2] */
    ecx = (edi + edi * 2);
    /* 21D40D: mov edx, dword ptr [ecx*4 + 0x41d39c] */
    edx = U32((ecx * 4 + 0x41D39Cu), 0);
    /* 21D414: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D415: lea eax, [esi + 0x21] */
    eax = (esi + 0x21u);
    /* 21D418: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 21D41A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D41B: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21D420: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21D423: ;
    /* 21D423: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_21D427: ;
    /* 21D427: mov al, byte ptr [esi + 0xf4] */
    SET_LO8(eax, U8((esi + 0xF4u), 0));
    /* 21D42D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21D42F: jne 0x21d47e */
    if (CC_NE(fl)) goto L_21D47E;
    /* 21D431: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 21D435: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 21D437: lea eax, [esi + 0x21] */
    eax = (esi + 0x21u);
    /* 21D43A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D43B: mov eax, dword ptr [esp + 0x16c] */
    eax = P_U32((esp + 0x16Cu), 0);
    /* 21D442: mov edi, dword ptr [eax + 0x524] */
    edi = U32((eax + 0x524u), 0);
    /* 21D448: lea ebx, [eax + 0x528] */
    ebx = (eax + 0x528u);
    /* 21D44E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D44F: call 0x21cce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021CCE0)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21D454: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21D457: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21D458: mov byte ptr [esi + 0xf5], al */
    U8((esi + 0xF5u), 0) = (uint8_t)(LO8(eax));
    /* 21D45E: mov byte ptr [esi + 0xf6], 0 */
    U8((esi + 0xF6u), 0) = (uint8_t)(0x0u);
    /* 21D465: mov edx, eax */
    edx = eax;
    /* 21D467: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 21D46B: sar edx, 8 */
    edx = lf_sar(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D46E: mov byte ptr [esi + 0xf4], dl */
    U8((esi + 0xF4u), 0) = (uint8_t)(LO8(edx));
    /* 21D474: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21D475: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21D476: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21D477: add esp, 0x150 */
    esp = lf_add(&fl, esp, 0x150u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D47D: ret  */
    goto Lret;
L_21D47E: ;
    /* 21D47E: mov eax, edi */
    eax = edi;
    /* 21D480: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21D481: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21D482: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21D483: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21D484: add esp, 0x150 */
    esp = lf_add(&fl, esp, 0x150u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D48A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
