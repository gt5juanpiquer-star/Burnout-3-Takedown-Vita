/* 0x0006E060 — elevado automáticamente de 517 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00029C40(void);
extern void fn_000719C0(void);
extern void fn_000FDA60(void);
extern void fn_00157780(void);
extern void fn_00158DA0(void);
extern void fn_001B8210(void);
extern void fn_001BCAD0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0006E060(uint32_t a_s0)
{
    XB_COV(1846);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_6E060: ;
    /* 6E060: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6E063: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E064: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E065: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E066: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E067: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 6E06B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E06C: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6E071: mov ebp, 7 */
    ebp = 0x7u;
    /* 6E076: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6E07B: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 6E07F: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E082: jne 0x6e092 */
    if (CC_NE(fl)) goto L_6E092;
    /* 6E084: mov al, byte ptr [0x57c77a] */
    SET_LO8(eax, U8(0x0057C77Au, 0));
    /* 6E089: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6E08B: movzx eax, byte ptr [esp + 0x29] */
    eax = P_U8((esp + 0x29u), 0);
    /* 6E090: jne 0x6e097 */
    if (CC_NE(fl)) goto L_6E097;
L_6E092: ;
    /* 6E092: movzx eax, byte ptr [esp + 0x2d] */
    eax = P_U8((esp + 0x2Du), 0);
L_6E097: ;
    /* 6E097: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6E099: jne 0x6e0a5 */
    if (CC_NE(fl)) goto L_6E0A5;
    /* 6E09B: mov ebp, 7 */
    ebp = 0x7u;
    /* 6E0A0: jmp 0x6e143 */
    goto L_6E143;
L_6E0A5: ;
    /* 6E0A5: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E0A8: jne 0x6e1f0 */
    if (CC_NE(fl)) goto L_6E1F0;
    /* 6E0AE: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 6E0B3: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6E0B8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6E0BA: jne 0x6e1cc */
    if (CC_NE(fl)) goto L_6E1CC;
    /* 6E0C0: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 6E0C5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6E0C7: je 0x6e0d0 */
    if (CC_E(fl)) goto L_6E0D0;
    /* 6E0C9: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* 6E0CE: jmp 0x6e0de */
    goto L_6E0DE;
L_6E0D0: ;
    /* 6E0D0: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 6E0D6: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6E0DB: call dword ptr [edx + 0x78] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x78u), 0))(ecx);
L_6E0DE: ;
    /* 6E0DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6E0E0: jge 0x6e106 */
    if (CC_GE(fl)) goto L_6E106;
    /* 6E0E2: mov eax, dword ptr [0x57c768] */
    eax = U32(0x0057C768u, 0);
    /* 6E0E7: mov ecx, dword ptr [0x57c76c] */
    ecx = U32(0x0057C76Cu, 0);
    /* 6E0ED: mov edx, eax */
    edx = eax;
    /* 6E0EF: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6E0F1: je 0x6e143 */
    if (CC_E(fl)) goto L_6E143;
    /* 6E0F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E0F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E0F5: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 6E0FA: mov ebp, dword ptr [eax*4 + 0x3a0268] */
    ebp = U32((eax * 4 + 0x3A0268u), 0);
    /* 6E101: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E104: jmp 0x6e143 */
    goto L_6E143;
L_6E106: ;
    /* 6E106: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 6E10B: call 0x29c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00029C40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6E110: mov ebx, eax */
    ebx = eax;
    /* 6E112: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* 6E117: call 0x1b8210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B8210)(ebx, edi);
    /* 6E11C: mov ecx, dword ptr [eax + 0x4d8] */
    ecx = U32((eax + 0x4D8u), 0);
    /* 6E122: mov eax, dword ptr [eax + 0x4dc] */
    eax = U32((eax + 0x4DCu), 0);
    /* 6E128: mov edx, ecx */
    edx = ecx;
    /* 6E12A: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6E12C: je 0x6e13f */
    if (CC_E(fl)) goto L_6E13F;
    /* 6E12E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E12F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E130: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 6E135: mov ebp, dword ptr [eax*4 + 0x3a0268] */
    ebp = U32((eax * 4 + 0x3A0268u), 0);
    /* 6E13C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_6E13F: ;
    /* 6E13F: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
L_6E143: ;
    /* 6E143: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 6E147: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6E149: mov byte ptr [ecx + 0x18], bl */
    U8((ecx + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 6E14C: mov edx, dword ptr [ebp*4 + 0x38e324] */
    edx = U32((ebp * 4 + 0x38E324u), 0);
    /* 6E153: mov eax, dword ptr [0x463ee0] */
    eax = U32(0x00463EE0u, 0);
    /* 6E158: mov dword ptr [eax*4 + 0x463eec], edx */
    U32((eax * 4 + 0x463EECu), 0) = (uint32_t)(edx);
    /* 6E15F: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 6E165: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6E16A: call dword ptr [edx + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xD0u), 0))(ecx);
    /* 6E170: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6E172: jne 0x6e17c */
    if (CC_NE(fl)) goto L_6E17C;
    /* 6E174: cmp byte ptr [0x5a3b09], bl */
    (void)lf_sub(&fl, U8(0x005A3B09u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6E17A: je 0x6e198 */
    if (CC_E(fl)) goto L_6E198;
L_6E17C: ;
    /* 6E17C: cmp byte ptr [0x5a3b0a], bl */
    (void)lf_sub(&fl, U8(0x005A3B0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6E182: je 0x6e1f8 */
    if (CC_E(fl)) goto L_6E1F8;
    /* 6E184: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 6E189: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6E18E: call dword ptr [eax + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xA4u), 0))(ecx);
    /* 6E194: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 6E196: jne 0x6e206 */
    if (CC_NE(fl)) goto L_6E206;
L_6E198: ;
    /* 6E198: cmp ebp, 7 */
    (void)lf_sub(&fl, ebp, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E19B: je 0x6e206 */
    if (CC_E(fl)) goto L_6E206;
    /* 6E19D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6E19F: nop  */
L_6E1A0: ;
    /* 6E1A0: cmp dword ptr [eax*4 + 0x3a0268], ebp */
    (void)lf_sub(&fl, U32((eax * 4 + 0x3A0268u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6E1A7: jne 0x6e1b1 */
    if (CC_NE(fl)) goto L_6E1B1;
    /* 6E1A9: cmp byte ptr [eax + 0x44d388], bl */
    (void)lf_sub(&fl, U8((eax + 0x44D388u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6E1AF: jne 0x6e206 */
    if (CC_NE(fl)) goto L_6E206;
L_6E1B1: ;
    /* 6E1B1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6E1B2: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E1B5: jl 0x6e1a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6E1A0; }
    /* 6E1B7: mov edx, dword ptr [ebp*4 + 0x38e324] */
    edx = U32((ebp * 4 + 0x38E324u), 0);
    /* 6E1BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E1BF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E1C0: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* 6E1C5: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* 6E1CA: jmp 0x6e20a */
    goto L_6E20A;
L_6E1CC: ;
    /* 6E1CC: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 6E1D1: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6E1D6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6E1D8: je 0x6e143 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6E143; }
    /* 6E1DE: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 6E1E2: mov ebp, 7 */
    ebp = 0x7u;
    /* 6E1E7: mov byte ptr [eax + 0x18], 0 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x0u);
    /* 6E1EB: jmp 0x6e143 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6E143; }
L_6E1F0: ;
    /* 6E1F0: lea ebp, [eax - 2] */
    ebp = (eax + 0xFFFFFFFEu);
    /* 6E1F3: jmp 0x6e143 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6E143; }
L_6E1F8: ;
    /* 6E1F8: mov ecx, dword ptr [0x572db0] */
    ecx = U32(0x00572DB0u, 0);
    /* 6E1FE: cmp ecx, dword ptr [0x572da8] */
    (void)lf_sub(&fl, ecx, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6E204: jne 0x6e198 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6E198; }
L_6E206: ;
    /* 6E206: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6E208: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_6E20A: ;
    /* 6E20A: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E20D: je 0x6e21d */
    if (CC_E(fl)) goto L_6E21D;
    /* 6E20F: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E212: je 0x6e21d */
    if (CC_E(fl)) goto L_6E21D;
    /* 6E214: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E217: mov byte ptr [esp + 0x50], bl */
    P_U8((esp + 0x50u), 0) = (uint8_t)(LO8(ebx));
    /* 6E21B: jne 0x6e222 */
    if (CC_NE(fl)) goto L_6E222;
L_6E21D: ;
    /* 6E21D: mov byte ptr [esp + 0x50], 1 */
    P_U8((esp + 0x50u), 0) = (uint8_t)(0x1u);
L_6E222: ;
    /* 6E222: mov ecx, dword ptr [0x463f30] */
    ecx = U32(0x00463F30u, 0);
    /* 6E228: or ecx, dword ptr [0x463f34] */
    ecx = lf_logic(&fl, ecx | U32(0x00463F34u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6E22E: mov dword ptr [0x559a20], ebx */
    U32(0x00559A20u, 0) = (uint32_t)(ebx);
    /* 6E234: je 0x6e23a */
    if (CC_E(fl)) goto L_6E23A;
    /* 6E236: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 6E238: jmp 0x6e23c */
    goto L_6E23C;
L_6E23A: ;
    /* 6E23A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_6E23C: ;
    /* 6E23C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E23D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E23E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E23F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E240: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 6E244: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6E246: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E247: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E248: mov edx, dword ptr [ebp*4 + 0x38e324] */
    edx = U32((ebp * 4 + 0x38E324u), 0);
    /* 6E24F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E250: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E251: push 0x559a08 */
    esp -= 4;
    P_U32(esp, 0) = 0x559A08u;
    /* 6E256: call 0x719c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000719C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
    /* 6E25B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E25C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E25D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E25E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E25F: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6E262: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
