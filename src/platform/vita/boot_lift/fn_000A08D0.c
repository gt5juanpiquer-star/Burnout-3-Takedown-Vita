/* 0x000A08D0 — elevado automáticamente de 570 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
typedef uint32_t (*lfv2)(uint32_t, uint32_t);
extern void fn_00102A10(void);
extern void fn_00102B30(void);
extern void fn_001BCCC0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A08D0(uint32_t a_s0)
{
    XB_COV(2292);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A08D0: ;
    /* A08D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A08D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A08D2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A08D3: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* A08D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A08D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A08D9: mov byte ptr [ebp + 0x13a4], 1 */
    U8((ebp + 0x13A4u), 0) = (uint8_t)(0x1u);
    /* A08E0: mov edi, dword ptr [0x572d58] */
    edi = U32(0x00572D58u, 0);
    /* A08E6: mov ebx, edi */
    ebx = edi;
    /* A08E8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A08EA: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A08EC: jle 0xa090b */
    if (CC_LE(fl)) goto L_A090B;
    /* A08EE: mov edi, edi */
    edi = edi;
L_A08F0: ;
    /* A08F0: mov edx, dword ptr [esi*4 + 0x572d38] */
    edx = U32((esi * 4 + 0x572D38u), 0);
    /* A08F7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* A08F9: je 0xa0906 */
    if (CC_E(fl)) goto L_A0906;
    /* A08FB: call 0x102a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00102A10)(edx);
    /* A0900: mov edi, dword ptr [0x572d58] */
    edi = U32(0x00572D58u, 0);
L_A0906: ;
    /* A0906: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0907: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A0909: jl 0xa08f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A08F0; }
L_A090B: ;
    /* A090B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A090D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* A090F: jle 0xa0933 */
    if (CC_LE(fl)) goto L_A0933;
L_A0911: ;
    /* A0911: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* A0918: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A091A: je 0xa0925 */
    if (CC_E(fl)) goto L_A0925;
    /* A091C: cmp dword ptr [ecx + 0x4f0], 3 */
    (void)lf_sub(&fl, U32((ecx + 0x4F0u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* A0923: jne 0xa092c */
    if (CC_NE(fl)) goto L_A092C;
L_A0925: ;
    /* A0925: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0926: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A0928: jl 0xa0911 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A0911; }
    /* A092A: jmp 0xa0933 */
    goto L_A0933;
L_A092C: ;
    /* A092C: mov byte ptr [ebp + 0x13a4], 0 */
    U8((ebp + 0x13A4u), 0) = (uint8_t)(0x0u);
L_A0933: ;
    /* A0933: mov al, byte ptr [ebp + 0x13a4] */
    SET_LO8(eax, U8((ebp + 0x13A4u), 0));
    /* A0939: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A093B: je 0xa0963 */
    if (CC_E(fl)) goto L_A0963;
    /* A093D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A093F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A0941: jle 0xa0963 */
    if (CC_LE(fl)) goto L_A0963;
L_A0943: ;
    /* A0943: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* A094A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A094C: je 0xa095e */
    if (CC_E(fl)) goto L_A095E;
    /* A094E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A094F: call 0x102b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00102B30)(P_U32(esp, 0));
    esp += 4;
    /* A0954: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0956: jne 0xa095e */
    if (CC_NE(fl)) goto L_A095E;
    /* A0958: mov byte ptr [ebp + 0x13a4], al */
    U8((ebp + 0x13A4u), 0) = (uint8_t)(LO8(eax));
L_A095E: ;
    /* A095E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A095F: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A0961: jl 0xa0943 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A0943; }
L_A0963: ;
    /* A0963: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A0968: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A096D: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* A0973: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0975: jne 0xa0984 */
    if (CC_NE(fl)) goto L_A0984;
    /* A0977: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* A097C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A097E: je 0xa0b05 */
    if (CC_E(fl)) goto L_A0B05;
L_A0984: ;
    /* A0984: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* A0989: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A098B: je 0xa0a3f */
    if (CC_E(fl)) goto L_A0A3F;
    /* A0991: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A0997: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A099C: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* A09A2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A09A4: je 0xa0b05 */
    if (CC_E(fl)) goto L_A0B05;
L_A09AA: ;
    /* A09AA: mov al, byte ptr [ebp + 0x13a4] */
    SET_LO8(eax, U8((ebp + 0x13A4u), 0));
    /* A09B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A09B2: jne 0xa0b05 */
    if (CC_NE(fl)) goto L_A0B05;
    /* A09B8: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* A09BD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A09BF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A09C1: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* A09C5: jle 0xa0b05 */
    if (CC_LE(fl)) goto L_A0B05;
    /* A09CB: jmp 0xa09d0 */
    goto L_A09D0;
L_A09D0: ;
    /* A09D0: mov ecx, dword ptr [esi*4 + 0x572d38] */
    ecx = U32((esi * 4 + 0x572D38u), 0);
    /* A09D7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A09D9: je 0xa0af3 */
    if (CC_E(fl)) goto L_A0AF3;
    /* A09DF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* A09E1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A09E3: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* A09E7: jle 0xa0af3 */
    if (CC_LE(fl)) goto L_A0AF3;
    /* A09ED: lea ecx, [ecx] */
    ecx = (ecx);
L_A09F0: ;
    /* A09F0: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A09F2: je 0xa0aa0 */
    if (CC_E(fl)) goto L_A0AA0;
    /* A09F8: mov ebp, dword ptr [edi*4 + 0x572d38] */
    ebp = U32((edi * 4 + 0x572D38u), 0);
    /* A09FF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0A01: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* A0A03: jne 0xa0a58 */
    if (CC_NE(fl)) goto L_A0A58;
    /* A0A05: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* A0A08: mov ebx, dword ptr [0x572da8] */
    ebx = U32(0x00572DA8u, 0);
    /* A0A0E: lea edx, [ecx + 0x520] */
    edx = (ecx + 0x520u);
L_A0A14: ;
    /* A0A14: cmp dword ptr [edx - 0x20], esi */
    (void)lf_sub(&fl, U32((edx + 0xFFFFFFE0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* A0A17: jne 0xa0a22 */
    if (CC_NE(fl)) goto L_A0A22;
    /* A0A19: cmp dword ptr [edx], 4 */
    (void)lf_sub(&fl, U32((edx), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0A1C: je 0xa0ab7 */
    if (CC_E(fl)) goto L_A0AB7;
L_A0A22: ;
    /* A0A22: cmp dword ptr [edx + 0x60], ebx */
    (void)lf_sub(&fl, U32((edx + 0x60u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A0A25: jne 0xa0a34 */
    if (CC_NE(fl)) goto L_A0A34;
    /* A0A27: cmp dword ptr [edx + 0x80], 4 */
    (void)lf_sub(&fl, U32((edx + 0x80u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0A2E: je 0xa0ab7 */
    if (CC_E(fl)) goto L_A0AB7;
L_A0A34: ;
    /* A0A34: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0A35: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0A38: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A0A3B: jl 0xa0a14 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A0A14; }
    /* A0A3D: jmp 0xa0a92 */
    goto L_A0A92;
L_A0A3F: ;
    /* A0A3F: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* A0A44: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* A0A4A: je 0xa09aa */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A09AA; }
    /* A0A50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0A51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0A52: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A0A53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0A54: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A0A55: ret 4 */
    goto Lret;
L_A0A58: ;
    /* A0A58: mov edi, ebp */
    edi = ebp;
    /* A0A5A: lea esi, [ebp + 0x580] */
    esi = (ebp + 0x580u);
    /* A0A60: lea edx, [ecx + 0x5a0] */
    edx = (ecx + 0x5A0u);
    /* A0A66: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_A0A68: ;
    /* A0A68: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* A0A6B: cmp dword ptr [edx - 0x20], ebx */
    (void)lf_sub(&fl, U32((edx + 0xFFFFFFE0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A0A6E: jne 0xa0a75 */
    if (CC_NE(fl)) goto L_A0A75;
    /* A0A70: cmp dword ptr [edx], 4 */
    (void)lf_sub(&fl, U32((edx), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0A73: je 0xa0aaf */
    if (CC_E(fl)) goto L_A0AAF;
L_A0A75: ;
    /* A0A75: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* A0A77: cmp ebx, dword ptr [ecx + 8] */
    (void)lf_sub(&fl, ebx, U32((ecx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* A0A7A: jne 0xa0a82 */
    if (CC_NE(fl)) goto L_A0A82;
    /* A0A7C: cmp dword ptr [edi + edx], 4 */
    (void)lf_sub(&fl, U32((edi + edx), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0A80: je 0xa0aaf */
    if (CC_E(fl)) goto L_A0AAF;
L_A0A82: ;
    /* A0A82: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0A83: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0A86: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0A89: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A0A8C: jl 0xa0a68 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A0A68; }
    /* A0A8E: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_A0A92: ;
    /* A0A92: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A0A95: je 0xa0ab3 */
    if (CC_E(fl)) goto L_A0AB3;
    /* A0A97: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* A0A9C: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_A0AA0: ;
    /* A0AA0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0AA1: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0AA3: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* A0AA7: jl 0xa09f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A09F0; }
    /* A0AAD: jmp 0xa0af3 */
    goto L_A0AF3;
L_A0AAF: ;
    /* A0AAF: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_A0AB3: ;
    /* A0AB3: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* A0AB5: jne 0xa0acf */
    if (CC_NE(fl)) goto L_A0ACF;
L_A0AB7: ;
    /* A0AB7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* A0AB9: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A0ABB: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* A0ABE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0ABF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0AC4: call 0x1bccc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BCCC0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A0AC9: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* A0ACD: jmp 0xa0af3 */
    goto L_A0AF3;
L_A0ACF: ;
    /* A0ACF: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* A0AD3: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A0AD5: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A0AD7: jle 0xa0ae0 */
    if (CC_LE(fl)) goto L_A0AE0;
    /* A0AD9: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* A0ADB: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x8u), 0))(ecx);
    /* A0ADE: jmp 0xa0ae8 */
    goto L_A0AE8;
L_A0AE0: ;
    /* A0AE0: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* A0AE3: mov ecx, ebp */
    ecx = ebp;
    /* A0AE5: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_A0AE8: ;
    /* A0AE8: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0AED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0AEE: call 0x1bccc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BCCC0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_A0AF3: ;
    /* A0AF3: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* A0AF8: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0AF9: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0AFB: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* A0AFF: jl 0xa09d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A09D0; }
L_A0B05: ;
    /* A0B05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0B06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0B07: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A0B08: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0B09: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A0B0A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
