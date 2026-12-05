/* 0x001BBA70 — elevado automáticamente de 604 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3990(void);
extern void fn_001B9370(void);
extern void fn_00215000(void);
extern void fn_0021C5F0(void);
extern void fn_0021C6C0(void);
extern void fn_00245001(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_001BBA70(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3930);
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
    esp = lf_base + 256 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1BBA70: ;
    /* 1BBA70: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBA73: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA74: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA76: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA77: mov edi, ecx */
    edi = ecx;
    /* 1BBA79: mov al, byte ptr [edi + 0x20] */
    SET_LO8(eax, U8((edi + 0x20u), 0));
    /* 1BBA7C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BBA7E: je 0x1bbb53 */
    if (CC_E(fl)) goto L_1BBB53;
    /* 1BBA84: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* 1BBA87: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBA89: je 0x1bbcbb */
    if (CC_E(fl)) goto L_1BBCBB;
    /* 1BBA8F: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_1BBA91: ;
    /* 1BBA91: mov edx, dword ptr [edi + 0x38] */
    edx = U32((edi + 0x38u), 0);
    /* 1BBA94: mov ecx, ebp */
    ecx = ebp;
    /* 1BBA96: imul ecx, ecx, 0x64 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x64u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1BBA99: mov eax, dword ptr [ecx + edx + 0x1c0] */
    eax = U32((ecx + edx + 0x1C0u), 0);
    /* 1BBAA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBAA2: lea esi, [ecx + edx] */
    esi = (ecx + edx);
    /* 1BBAA5: je 0x1bbb38 */
    if (CC_E(fl)) goto L_1BBB38;
    /* 1BBAAB: cmp ebp, 7 */
    (void)lf_sub(&fl, ebp, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBAAE: jne 0x1bbab7 */
    if (CC_NE(fl)) goto L_1BBAB7;
    /* 1BBAB0: mov byte ptr [esp + 0x28], 1 */
    P_U8((esp + 0x28u), 0) = (uint8_t)(0x1u);
    /* 1BBAB5: jmp 0x1bbac6 */
    goto L_1BBAC6;
L_1BBAB7: ;
    /* 1BBAB7: mov eax, dword ptr [esi + 0x224] */
    eax = U32((esi + 0x224u), 0);
    /* 1BBABD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBABF: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1BBAC2: mov byte ptr [esp + 0x28], al */
    P_U8((esp + 0x28u), 0) = (uint8_t)(LO8(eax));
L_1BBAC6: ;
    /* 1BBAC6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBAC8: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1BBACC: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1BBAD0: lea eax, [esi + 0x200] */
    eax = (esi + 0x200u);
    /* 1BBAD6: lea ebx, [esp + 0x14] */
    ebx = (esp + 0x14u);
    /* 1BBADA: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1BBADE: call 0x1b9370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B9370)(eax, ebx);
    /* 1BBAE3: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 1BBAE7: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1BBAEB: mov ecx, dword ptr [esi + 0x1d4] */
    ecx = U32((esi + 0x1D4u), 0);
    /* 1BBAF1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBAF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBAF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBAF4: lea ebx, [esi + 0x1c4] */
    ebx = (esi + 0x1C4u);
    /* 1BBAFA: call 0x215000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00215000)(P_U32(esp, 0));
    /* 1BBAFF: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1BBB03: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1BBB07: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB0B: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1BBB0F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB11: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB12: lea edx, [edi + 0x3a8] */
    edx = (edi + 0x3A8u);
    /* 1BBB18: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB19: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB1A: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BBB1F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB22: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB24: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BBB26: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BBB28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB29: mov eax, dword ptr [esi + 0x1c0] */
    eax = U32((esi + 0x1C0u), 0);
    /* 1BBB2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB31: call dword ptr [esp + 0x58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, P_U32((esp + 0x58u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BBB35: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
L_1BBB38: ;
    /* 1BBB38: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BBB39: cmp ebp, 8 */
    (void)lf_sub(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB3C: jl 0x1bba91 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BBA91; }
    /* 1BBB42: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1BBB44: mov ecx, edi */
    ecx = edi;
    /* 1BBB46: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 1BBB49: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BBB4A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BBB4B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BBB4C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BBB4D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB50: ret 0x18 */
    goto Lret;
L_1BBB53: ;
    /* 1BBB53: mov ecx, dword ptr [edi + 0x3e8] */
    ecx = U32((edi + 0x3E8u), 0);
    /* 1BBB59: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB5A: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 1BBB5F: mov edx, dword ptr [edi + 0x3e8] */
    edx = U32((edi + 0x3E8u), 0);
    /* 1BBB65: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB66: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB68: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 1BBB6D: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 1BBB71: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB74: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB76: jle 0x1bbba7 */
    if (CC_LE(fl)) goto L_1BBBA7;
L_1BBB78: ;
    /* 1BBB78: mov eax, dword ptr [edi + 0x3e8] */
    eax = U32((edi + 0x3E8u), 0);
    /* 1BBB7E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB80: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1BBB85: mov ebp, eax */
    ebp = eax;
    /* 1BBB87: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB8A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB8C: je 0x1bbb93 */
    if (CC_E(fl)) goto L_1BBB93;
    /* 1BBB8E: cmp dword ptr [ebp], ebx */
    (void)lf_sub(&fl, U32((ebp), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBB91: je 0x1bbc00 */
    if (CC_E(fl)) goto L_1BBC00;
L_1BBB93: ;
    /* 1BBB93: mov ecx, dword ptr [edi + 0x3e8] */
    ecx = U32((edi + 0x3E8u), 0);
    /* 1BBB99: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBB9A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BBB9B: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 1BBBA0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBA3: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBA5: jl 0x1bbb78 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BBB78; }
L_1BBBA7: ;
    /* 1BBBA7: mov edx, dword ptr [edi + 0x3ec] */
    edx = U32((edi + 0x3ECu), 0);
    /* 1BBBAD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBBAE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBB0: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 1BBBB5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBBA: jle 0x1bbbef */
    if (CC_LE(fl)) goto L_1BBBEF;
    /* 1BBBBC: lea esp, [esp] */
    esp = (esp);
L_1BBBC0: ;
    /* 1BBBC0: mov eax, dword ptr [edi + 0x3ec] */
    eax = U32((edi + 0x3ECu), 0);
    /* 1BBBC6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBBC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBBC8: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1BBBCD: mov ebp, eax */
    ebp = eax;
    /* 1BBBCF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBD2: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBD4: je 0x1bbbdb */
    if (CC_E(fl)) goto L_1BBBDB;
    /* 1BBBD6: cmp dword ptr [ebp], ebx */
    (void)lf_sub(&fl, U32((ebp), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBD9: je 0x1bbc00 */
    if (CC_E(fl)) goto L_1BBC00;
L_1BBBDB: ;
    /* 1BBBDB: mov ecx, dword ptr [edi + 0x3ec] */
    ecx = U32((edi + 0x3ECu), 0);
    /* 1BBBE1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBBE2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BBBE3: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 1BBBE8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBEB: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBED: jl 0x1bbbc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BBBC0; }
L_1BBBEF: ;
    /* 1BBBEF: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1BBBF1: mov ecx, edi */
    ecx = edi;
    /* 1BBBF3: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 1BBBF6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BBBF7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BBBF8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BBBF9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BBBFA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBBFD: ret 0x18 */
    goto Lret;
L_1BBC00: ;
    /* 1BBC00: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBC02: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_1BBC06: ;
    /* 1BBC06: mov ecx, eax */
    ecx = eax;
    /* 1BBC08: imul ecx, ecx, 0x64 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x64u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1BBC0B: lea esi, [ecx + ebp] */
    esi = (ecx + ebp);
    /* 1BBC0E: mov ecx, dword ptr [esi + 0x1c0] */
    ecx = U32((esi + 0x1C0u), 0);
    /* 1BBC14: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBC16: je 0x1bbcad */
    if (CC_E(fl)) goto L_1BBCAD;
    /* 1BBC1C: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBC1F: jne 0x1bbc28 */
    if (CC_NE(fl)) goto L_1BBC28;
    /* 1BBC21: mov byte ptr [esp + 0x28], 1 */
    P_U8((esp + 0x28u), 0) = (uint8_t)(0x1u);
    /* 1BBC26: jmp 0x1bbc37 */
    goto L_1BBC37;
L_1BBC28: ;
    /* 1BBC28: mov eax, dword ptr [esi + 0x224] */
    eax = U32((esi + 0x224u), 0);
    /* 1BBC2E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBC30: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1BBC33: mov byte ptr [esp + 0x28], dl */
    P_U8((esp + 0x28u), 0) = (uint8_t)(LO8(edx));
L_1BBC37: ;
    /* 1BBC37: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBC39: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1BBC3D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1BBC41: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1BBC45: lea eax, [esi + 0x200] */
    eax = (esi + 0x200u);
    /* 1BBC4B: lea ebx, [esp + 0x14] */
    ebx = (esp + 0x14u);
    /* 1BBC4F: call 0x1b9370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B9370)(eax, ebx);
    /* 1BBC54: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1BBC58: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1BBC5C: mov eax, dword ptr [esi + 0x1d4] */
    eax = U32((esi + 0x1D4u), 0);
    /* 1BBC62: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBC63: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBC64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBC65: lea ebx, [esi + 0x1c4] */
    ebx = (esi + 0x1C4u);
    /* 1BBC6B: call 0x215000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00215000)(P_U32(esp, 0));
    /* 1BBC70: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1BBC74: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1BBC78: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBC7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBC7C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1BBC80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBC81: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBC82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBC83: lea ecx, [edi + 0x3a8] */
    ecx = (edi + 0x3A8u);
    /* 1BBC89: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBC8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBC8B: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BBC90: mov edx, dword ptr [esi + 0x1c0] */
    edx = U32((esi + 0x1C0u), 0);
    /* 1BBC96: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBC99: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBC9B: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BBC9D: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BBC9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBCA0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBCA1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBCA2: call dword ptr [esp + 0x58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, P_U32((esp + 0x58u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BBCA6: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1BBCAA: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
L_1BBCAD: ;
    /* 1BBCAD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BBCAE: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBCB1: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1BBCB5: jl 0x1bbc06 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BBC06; }
L_1BBCBB: ;
    /* 1BBCBB: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1BBCBD: mov ecx, edi */
    ecx = edi;
    /* 1BBCBF: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 1BBCC2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BBCC3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BBCC4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BBCC5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BBCC6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBCC9: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
