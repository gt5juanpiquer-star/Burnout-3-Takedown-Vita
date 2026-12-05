/* 0x0033B18C — elevado automáticamente de 444 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244B00(void);
extern void fn_0033A6AC(void);
extern void fn_0034A0E7(void);
extern void fn_0034B562(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033B18C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(8090);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 44;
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
L_33B18C: ;
    /* 33B18C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B18D: mov ebp, esp */
    ebp = esp;
    /* 33B18F: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B192: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B193: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 33B196: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 33B199: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 33B19B: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 33B19E: je 0x33b1ae */
    if (CC_E(fl)) goto L_33B1AE;
    /* 33B1A0: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 33B1A2: jne 0x33b1bc */
    if (CC_NE(fl)) goto L_33B1BC;
    /* 33B1A4: mov eax, 0x80072749 */
    eax = 0x80072749u;
    /* 33B1A9: jmp 0x33b343 */
    goto L_33B343;
L_33B1AE: ;
    /* 33B1AE: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 33B1B0: jne 0x33b1bc */
    if (CC_NE(fl)) goto L_33B1BC;
    /* 33B1B2: mov eax, 0x80072726 */
    eax = 0x80072726u;
    /* 33B1B7: jmp 0x33b343 */
    goto L_33B343;
L_33B1BC: ;
    /* 33B1BC: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 33B1BE: je 0x33b1d7 */
    if (CC_E(fl)) goto L_33B1D7;
    /* 33B1C0: mov ebx, dword ptr [ebx + 0x40] */
    ebx = U32((ebx + 0x40u), 0);
    /* 33B1C3: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B1C5: mov eax, ebx */
    eax = ebx;
    /* 33B1C7: jl 0x33b343 */
    if (CC_L(fl)) goto L_33B343;
    /* 33B1CD: mov eax, 0x8007274a */
    eax = 0x8007274Au;
    /* 33B1D2: jmp 0x33b343 */
    goto L_33B343;
L_33B1D7: ;
    /* 33B1D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B1D8: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 33B1DB: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 33B1DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B1E0: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33B1E3: je 0x33b218 */
    if (CC_E(fl)) goto L_33B218;
    /* 33B1E5: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 33B1E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B1EA: je 0x33b206 */
    if (CC_E(fl)) goto L_33B206;
    /* 33B1EC: lea ecx, [ebp + 0xc] */
    ecx = (ebp + 0xCu);
    /* 33B1EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B1F0: push dword ptr [0x36bc04] */
    { uint32_t lf_v = U32(0x0036BC04u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B1F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B1F7: call dword ptr [0x36bbf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBF8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33B1FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B1FF: jne 0x33b206 */
    if (CC_NE(fl)) goto L_33B206;
    /* 33B201: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33B204: jmp 0x33b208 */
    goto L_33B208;
L_33B206: ;
    /* 33B206: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33B208: ;
    /* 33B208: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B20A: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 33B20C: jne 0x33b21b */
    if (CC_NE(fl)) goto L_33B21B;
    /* 33B20E: mov eax, 0x8007277b */
    eax = 0x8007277Bu;
    /* 33B213: jmp 0x33b342 */
    goto L_33B342;
L_33B218: ;
    /* 33B218: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33B21B: ;
    /* 33B21B: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 33B21E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B21F: mov esi, ecx */
    esi = ecx;
    /* 33B221: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B223: and esi, 1 */
    esi = lf_logic(&fl, esi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B226: jne 0x33b236 */
    if (CC_NE(fl)) goto L_33B236;
    /* 33B228: lea eax, [ebx + 0x24] */
    eax = (ebx + 0x24u);
    /* 33B22B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B22D: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B22F: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 33B232: mov eax, edx */
    eax = edx;
    /* 33B234: jmp 0x33b23e */
    goto L_33B23E;
L_33B236: ;
    /* 33B236: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B238: cmp dword ptr [ebx + 0x2c], eax */
    (void)lf_sub(&fl, U32((ebx + 0x2Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B23B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_33B23E: ;
    /* 33B23E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B240: je 0x33b273 */
    if (CC_E(fl)) goto L_33B273;
    /* 33B242: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B246: jne 0x33b273 */
    if (CC_NE(fl)) goto L_33B273;
    /* 33B248: test ecx, 0x40000 */
    (void)lf_logic(&fl, ecx & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B24E: je 0x33b264 */
    if (CC_E(fl)) goto L_33B264;
    /* 33B250: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B252: je 0x33b25a */
    if (CC_E(fl)) goto L_33B25A;
    /* 33B254: cmp byte ptr [ebx + 0x7c], 7 */
    (void)lf_sub(&fl, U8((ebx + 0x7Cu), 0), 0x7u, 0xFFu, 0x80u);
    /* 33B258: jae 0x33b273 */
    if (CC_AE(fl)) goto L_33B273;
L_33B25A: ;
    /* 33B25A: mov eax, 0x80072733 */
    eax = 0x80072733u;
    /* 33B25F: jmp 0x33b341 */
    goto L_33B341;
L_33B264: ;
    /* 33B264: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 33B267: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 33B26A: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 33B26D: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 33B26F: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33B273: ;
    /* 33B273: test byte ptr [ebx + 0xc], 2 */
    (void)lf_logic(&fl, U8((ebx + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33B277: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33B27A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B27B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B27C: jne 0x33b285 */
    if (CC_NE(fl)) goto L_33B285;
    /* 33B27E: call 0x34b562 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034B562)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33B283: jmp 0x33b28a */
    goto L_33B28A;
L_33B285: ;
    /* 33B285: call 0x34a0e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034A0E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33B28A: ;
    /* 33B28A: mov esi, eax */
    esi = eax;
    /* 33B28C: cmp esi, 0x800703e5 */
    (void)lf_sub(&fl, esi, 0x800703E5u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B292: jne 0x33b313 */
    if (CC_NE(fl)) goto L_33B313;
    /* 33B294: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B298: jne 0x33b33f */
    if (CC_NE(fl)) goto L_33B33F;
    /* 33B29E: mov esi, dword ptr [ebx + 0x54] */
    esi = U32((ebx + 0x54u), 0);
    /* 33B2A1: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33B2A3: mov eax, esi */
    eax = esi;
    /* 33B2A5: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 33B2A6: push 0xffffd8f0 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFD8F0u;
    /* 33B2AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B2AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B2AD: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 33B2B2: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B2B4: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33B2B7: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B2B9: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 33B2BC: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B2BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B2BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33B2C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33B2C3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 33B2C5: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B2C7: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 33B2CA: call dword ptr [0x36bc8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BC8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 33B2D0: mov esi, 0x800703e5 */
    esi = 0x800703E5u;
    /* 33B2D5: cmp dword ptr [ebp - 0x14], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B2D8: jne 0x33b300 */
    if (CC_NE(fl)) goto L_33B300;
    /* 33B2DA: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33B2E0: cmp dword ptr [ebp - 0x14], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B2E3: mov byte ptr [ebp + 8], al */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 33B2E6: jne 0x33b2f7 */
    if (CC_NE(fl)) goto L_33B2F7;
    /* 33B2E8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33B2EB: push 0x8007274c */
    esp -= 4;
    P_U32(esp, 0) = 0x8007274Cu;
    /* 33B2F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B2F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B2F2: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_33B2F7: ;
    /* 33B2F7: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 33B2FA: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
L_33B300: ;
    /* 33B300: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 33B303: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 33B306: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 33B308: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 33B30B: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 33B30E: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 33B311: jmp 0x33b33f */
    goto L_33B33F;
L_33B313: ;
    /* 33B313: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33B316: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B318: je 0x33b33f */
    if (CC_E(fl)) goto L_33B33F;
    /* 33B31A: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 33B31D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 33B320: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 33B323: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 33B325: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33B327: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33B329: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 33B32C: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 33B32F: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B331: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33B337: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 33B339: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
L_33B33F: ;
    /* 33B33F: mov eax, esi */
    eax = esi;
L_33B341: ;
    /* 33B341: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33B342: ;
    /* 33B342: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33B343: ;
    /* 33B343: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33B344: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33B345: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
