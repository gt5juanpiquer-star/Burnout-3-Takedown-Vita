/* 0x000E5F90 — elevado automáticamente de 1447 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000E3EF0(void);
extern void fn_000E3F30(void);
extern void fn_000E4FA0(void);
extern void fn_000FF2E0(void);
extern void fn_0017DFE0(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000E5F90(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20)
{
    XB_COV(2818);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 88;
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
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
L_E5F90: ;
    /* E5F90: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E5F93: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* E5F99: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* E5F9D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5F9E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5F9F: lea eax, [eax + eax + 0xec] */
    eax = (eax + eax + 0xECu);
    /* E5FA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5FA7: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* E5FAB: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E5FAF: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E5FB1: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5FB3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E5FB5: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* E5FB8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5FB9: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* E5FBD: mov byte ptr [esp + 0x13], cl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ecx));
    /* E5FC1: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E5FC5: mov word ptr [eax], 0x400 */
    U16((eax), 0) = (uint16_t)(0x400u);
    /* E5FCA: je 0xe60d6 */
    if (CC_E(fl)) goto L_E60D6;
    /* E5FD0: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* E5FD5: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* E5FDB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E5FDD: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* E5FE3: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E5FE6: jne 0xe600c */
    if (CC_NE(fl)) goto L_E600C;
    /* E5FE8: call 0xff2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2E0)();
    /* E5FED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E5FEF: je 0xe6003 */
    if (CC_E(fl)) goto L_E6003;
    /* E5FF1: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* E5FF6: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* E5FFC: mov al, byte ptr [ecx + 0x73] */
    SET_LO8(eax, U8((ecx + 0x73u), 0));
    /* E5FFF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E6001: jne 0xe600c */
    if (CC_NE(fl)) goto L_E600C;
L_E6003: ;
    /* E6003: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* E6005: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6007: jmp 0xe60e5 */
    goto L_E60E5;
L_E600C: ;
    /* E600C: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E600F: jne 0xe606f */
    if (CC_NE(fl)) goto L_E606F;
    /* E6011: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* E6017: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E601A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E601C: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E601E: jle 0xe6033 */
    if (CC_LE(fl)) goto L_E6033;
L_E6020: ;
    /* E6020: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* E6027: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E6029: je 0xe602e */
    if (CC_E(fl)) goto L_E602E;
    /* E602B: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
L_E602E: ;
    /* E602E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E602F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E6031: jl 0xe6020 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E6020; }
L_E6033: ;
    /* E6033: mov esi, dword ptr [0x5a37b0] */
    esi = U32(0x005A37B0u, 0);
    /* E6039: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E603B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E603D: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E603F: jle 0xe60e3 */
    if (CC_LE(fl)) goto L_E60E3;
    /* E6045: mov edx, 0x5a3530 */
    edx = 0x5A3530u;
    /* E604A: lea ebx, [ebx] */
    ebx = (ebx);
L_E6050: ;
    /* E6050: cmp edi, dword ptr [edx] */
    (void)lf_sub(&fl, edi, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E6052: je 0xe6061 */
    if (CC_E(fl)) goto L_E6061;
    /* E6054: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E6055: add edx, 0x50 */
    edx = lf_add(&fl, edx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* E6058: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E605A: jl 0xe6050 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E6050; }
    /* E605C: jmp 0xe60e3 */
    goto L_E60E3;
L_E6061: ;
    /* E6061: lea edi, [ecx + ecx*4] */
    edi = (ecx + ecx * 4);
    /* E6064: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E6067: add edi, 0x5a3530 */
    edi = lf_add(&fl, edi, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* E606D: jmp 0xe60e5 */
    goto L_E60E5;
L_E606F: ;
    /* E606F: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* E6073: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* E6079: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E607F: add eax, 0x73bc50 */
    eax = lf_add(&fl, eax, 0x73BC50u, 0xFFFFFFFFu, 0x80000000u);
    /* E6084: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* E6086: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E6089: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E608C: jne 0xe60e5 */
    if (CC_NE(fl)) goto L_E60E5;
    /* E608E: mov ecx, 0x572d38 */
    ecx = 0x572D38u;
L_E6093: ;
    /* E6093: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E6095: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E6097: je 0xe609c */
    if (CC_E(fl)) goto L_E609C;
    /* E6099: mov ebx, dword ptr [edx + 8] */
    ebx = U32((edx + 0x8u), 0);
L_E609C: ;
    /* E609C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E609F: cmp ecx, 0x572d40 */
    (void)lf_sub(&fl, ecx, 0x572D40u, 0xFFFFFFFFu, 0x80000000u);
    /* E60A5: jl 0xe6093 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E6093; }
    /* E60A7: mov esi, dword ptr [0x5a37b0] */
    esi = U32(0x005A37B0u, 0);
    /* E60AD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E60AF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E60B1: jle 0xe60c4 */
    if (CC_LE(fl)) goto L_E60C4;
    /* E60B3: mov edx, 0x5a3530 */
    edx = 0x5A3530u;
L_E60B8: ;
    /* E60B8: cmp ebx, dword ptr [edx] */
    (void)lf_sub(&fl, ebx, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E60BA: je 0xe60c8 */
    if (CC_E(fl)) goto L_E60C8;
    /* E60BC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E60BD: add edx, 0x50 */
    edx = lf_add(&fl, edx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* E60C0: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E60C2: jl 0xe60b8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E60B8; }
L_E60C4: ;
    /* E60C4: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E60C6: jmp 0xe60e5 */
    goto L_E60E5;
L_E60C8: ;
    /* E60C8: lea ebp, [ecx + ecx*4] */
    ebp = (ecx + ecx * 4);
    /* E60CB: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E60CE: add ebp, 0x5a3530 */
    ebp = lf_add(&fl, ebp, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* E60D4: jmp 0xe60e5 */
    goto L_E60E5;
L_E60D6: ;
    /* E60D6: mov eax, esi */
    eax = esi;
    /* E60D8: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E60DE: add eax, 0x73bc50 */
    eax = lf_add(&fl, eax, 0x73BC50u, 0xFFFFFFFFu, 0x80000000u);
L_E60E3: ;
    /* E60E3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_E60E5: ;
    /* E60E5: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* E60E9: cmp edx, 0x20 */
    (void)lf_sub(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E60EC: ja 0xe62d2 */
    if (CC_A(fl)) goto L_E62D2;
    /* E60F2: je 0xe6287 */
    if (CC_E(fl)) goto L_E6287;
    /* E60F8: lea ecx, [edx - 1] */
    ecx = (edx + 0xFFFFFFFFu);
    /* E60FB: cmp ecx, 0xf */
    (void)lf_sub(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* E60FE: ja 0xe64ab */
    if (CC_A(fl)) goto L_E64AB;
    /* E6104: movzx ecx, byte ptr [ecx + 0xe6550] */
    ecx = U8((ecx + 0xE6550u), 0);
    /* E610B: jmp dword ptr [ecx*4 + 0xe6538] */
    switch (ecx) {
    case 0: goto L_E6112;
    case 1: goto L_E617D;
    case 2: goto L_E619A;
    case 3: goto L_E61F8;
    case 4: goto L_E623E;
    case 5: goto L_E64AB;
    default: goto Lret;
    }
L_E6112: ;
    /* E6112: mov esi, dword ptr [0x559638] */
    esi = U32(0x00559638u, 0);
    /* E6118: mov bl, byte ptr [0x464109] */
    SET_LO8(ebx, U8(0x00464109u, 0));
    /* E611E: mov edx, esi */
    edx = esi;
    /* E6120: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E6123: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6125: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* E6127: mov dword ptr [0x559638], esi */
    U32(0x00559638u, 0) = (uint32_t)(esi);
    /* E612D: mov esi, edx */
    esi = edx;
    /* E612F: je 0xe6139 */
    if (CC_E(fl)) goto L_E6139;
    /* E6131: mov ecx, dword ptr [0x4d5620] */
    ecx = U32(0x004D5620u, 0);
    /* E6137: jmp 0xe6149 */
    goto L_E6149;
L_E6139: ;
    /* E6139: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E613B: je 0xe6142 */
    if (CC_E(fl)) goto L_E6142;
    /* E613D: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* E6140: jmp 0xe6149 */
    goto L_E6149;
L_E6142: ;
    /* E6142: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E6144: je 0xe6149 */
    if (CC_E(fl)) goto L_E6149;
    /* E6146: mov ecx, dword ptr [edi + 0x40] */
    ecx = U32((edi + 0x40u), 0);
L_E6149: ;
    /* E6149: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E614B: mov eax, edx */
    eax = edx;
    /* E614D: jge 0xe615d */
    if (CC_GE(fl)) goto L_E615D;
    /* E614F: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* E6155: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* E6158: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E615A: lea eax, [edx + 2] */
    eax = (edx + 0x2u);
L_E615D: ;
    /* E615D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E615F: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* E6166: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6167: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E6169: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E616E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E6171: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6172: mov eax, esi */
    eax = esi;
    /* E6174: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E6175: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6176: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6177: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E617A: ret 0xc */
    goto Lret;
L_E617D: ;
    /* E617D: movsx eax, word ptr [eax] */
    eax = SX16(U16((eax), 0));
    /* E6180: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E6186: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E6189: mov eax, dword ptr [edx + eax*4 + 0x928] */
    eax = U32((edx + eax * 4 + 0x928u), 0);
    /* E6190: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6191: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E6192: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6193: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6194: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E6197: ret 0xc */
    goto Lret;
L_E619A: ;
    /* E619A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E619C: je 0xe61b9 */
    if (CC_E(fl)) goto L_E61B9;
    /* E619E: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E61A3: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E61A8: call 0xe3ef0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, float))fn_000E3EF0)(edi, xm0.f[0]);
    /* E61AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E61AE: mov esi, eax */
    esi = eax;
    /* E61B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E61B1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E61B2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E61B3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E61B6: ret 0xc */
    goto Lret;
L_E61B9: ;
    /* E61B9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E61BB: je 0xe61d8 */
    if (CC_E(fl)) goto L_E61D8;
    /* E61BD: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E61C2: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E61C7: call 0xe3ef0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, float))fn_000E3EF0)(edi, xm0.f[0]);
    /* E61CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E61CD: mov esi, eax */
    esi = eax;
    /* E61CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E61D0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E61D1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E61D2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E61D5: ret 0xc */
    goto Lret;
L_E61D8: ;
    /* E61D8: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* E61DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E61DD: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* E61E0: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E61E6: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E61E9: mov eax, dword ptr [edx + 0x2730] */
    eax = U32((edx + 0x2730u), 0);
    /* E61EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E61F0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E61F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E61F2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E61F5: ret 0xc */
    goto Lret;
L_E61F8: ;
    /* E61F8: mov esi, dword ptr [0x559638] */
    esi = U32(0x00559638u, 0);
    /* E61FE: mov bl, byte ptr [0x464109] */
    SET_LO8(ebx, U8(0x00464109u, 0));
    /* E6204: mov edx, esi */
    edx = esi;
    /* E6206: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E6209: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E620B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* E620D: mov dword ptr [0x559638], esi */
    U32(0x00559638u, 0) = (uint32_t)(esi);
    /* E6213: mov esi, edx */
    esi = edx;
    /* E6215: je 0xe6222 */
    if (CC_E(fl)) goto L_E6222;
    /* E6217: mov ecx, dword ptr [0x4d5624] */
    ecx = U32(0x004D5624u, 0);
    /* E621D: jmp 0xe64e9 */
    goto L_E64E9;
L_E6222: ;
    /* E6222: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6224: je 0xe622e */
    if (CC_E(fl)) goto L_E622E;
    /* E6226: mov ecx, dword ptr [eax + 0x68] */
    ecx = U32((eax + 0x68u), 0);
    /* E6229: jmp 0xe64e9 */
    goto L_E64E9;
L_E622E: ;
    /* E622E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E6230: je 0xe64e9 */
    if (CC_E(fl)) goto L_E64E9;
    /* E6236: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* E6239: jmp 0xe64e9 */
    goto L_E64E9;
L_E623E: ;
    /* E623E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6240: je 0xe625e */
    if (CC_E(fl)) goto L_E625E;
    /* E6242: mov edx, dword ptr [eax + 0x84] */
    edx = U32((eax + 0x84u), 0);
    /* E6248: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E624D: call 0xe3f30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_000E3F30)(edx, edi);
    /* E6252: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6253: mov esi, eax */
    esi = eax;
    /* E6255: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E6256: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6257: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6258: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E625B: ret 0xc */
    goto Lret;
L_E625E: ;
    /* E625E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E6260: je 0xe627b */
    if (CC_E(fl)) goto L_E627B;
    /* E6262: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* E6265: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E626A: call 0xe3f30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_000E3F30)(edx, edi);
    /* E626F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6270: mov esi, eax */
    esi = eax;
    /* E6272: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E6273: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6274: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6275: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E6278: ret 0xc */
    goto Lret;
L_E627B: ;
    /* E627B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* E627F: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* E6282: jmp 0xe651e */
    goto L_E651E;
L_E6287: ;
    /* E6287: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6289: je 0xe62a7 */
    if (CC_E(fl)) goto L_E62A7;
    /* E628B: mov edx, dword ptr [eax + 0x90] */
    edx = U32((eax + 0x90u), 0);
    /* E6291: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E6296: call 0xe3f30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_000E3F30)(edx, edi);
    /* E629B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E629C: mov esi, eax */
    esi = eax;
    /* E629E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E629F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E62A0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E62A1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E62A4: ret 0xc */
    goto Lret;
L_E62A7: ;
    /* E62A7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E62A9: je 0xe62c4 */
    if (CC_E(fl)) goto L_E62C4;
    /* E62AB: mov edx, dword ptr [edi + 0x38] */
    edx = U32((edi + 0x38u), 0);
    /* E62AE: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E62B3: call 0xe3f30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_000E3F30)(edx, edi);
    /* E62B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E62B9: mov esi, eax */
    esi = eax;
    /* E62BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E62BC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E62BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E62BE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E62C1: ret 0xc */
    goto Lret;
L_E62C4: ;
    /* E62C4: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* E62C8: mov word ptr [ecx], 0x20 */
    U16((ecx), 0) = (uint16_t)(0x20u);
    /* E62CD: jmp 0xe651e */
    goto L_E651E;
L_E62D2: ;
    /* E62D2: cmp edx, 0x100 */
    (void)lf_sub(&fl, edx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* E62D8: ja 0xe64bb */
    if (CC_A(fl)) goto L_E64BB;
    /* E62DE: je 0xe641b */
    if (CC_E(fl)) goto L_E641B;
    /* E62E4: mov ecx, edx */
    ecx = edx;
    /* E62E6: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E62E9: je 0xe633f */
    if (CC_E(fl)) goto L_E633F;
    /* E62EB: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E62EE: jne 0xe64ab */
    if (CC_NE(fl)) goto L_E64AB;
    /* E62F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E62F6: je 0xe6314 */
    if (CC_E(fl)) goto L_E6314;
    /* E62F8: mov edx, dword ptr [eax + 0x98] */
    edx = U32((eax + 0x98u), 0);
    /* E62FE: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E6303: call 0xe3f30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_000E3F30)(edx, edi);
    /* E6308: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6309: mov esi, eax */
    esi = eax;
    /* E630B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E630C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E630D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E630E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E6311: ret 0xc */
    goto Lret;
L_E6314: ;
    /* E6314: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E6316: je 0xe6331 */
    if (CC_E(fl)) goto L_E6331;
    /* E6318: mov edx, dword ptr [edi + 0x40] */
    edx = U32((edi + 0x40u), 0);
    /* E631B: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E6320: call 0xe3f30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_000E3F30)(edx, edi);
    /* E6325: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6326: mov esi, eax */
    esi = eax;
    /* E6328: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E6329: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E632A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E632B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E632E: ret 0xc */
    goto Lret;
L_E6331: ;
    /* E6331: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* E6335: mov word ptr [ecx], 0x80 */
    U16((ecx), 0) = (uint16_t)(0x80u);
    /* E633A: jmp 0xe651e */
    goto L_E651E;
L_E633F: ;
    /* E633F: mov dl, byte ptr [0x464111] */
    SET_LO8(edx, U8(0x00464111u, 0));
    /* E6345: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* E6347: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E6349: je 0xe638c */
    if (CC_E(fl)) goto L_E638C;
    /* E634B: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* E634F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E6351: je 0xe6370 */
    if (CC_E(fl)) goto L_E6370;
    /* E6353: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* E6357: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6359: jne 0xe6368 */
    if (CC_NE(fl)) goto L_E6368;
    /* E635B: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E635D: je 0xe63fa */
    if (CC_E(fl)) goto L_E63FA;
    /* E6363: mov cl, byte ptr [ebp + 0x3c] */
    SET_LO8(ecx, U8((ebp + 0x3Cu), 0));
    /* E6366: jmp 0xe6387 */
    goto L_E6387;
L_E6368: ;
    /* E6368: mov cl, byte ptr [0x73bce4] */
    SET_LO8(ecx, U8(0x0073BCE4u, 0));
    /* E636E: jmp 0xe6387 */
    goto L_E6387;
L_E6370: ;
    /* E6370: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* E6374: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6376: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E6378: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* E637B: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E6381: mov cl, byte ptr [ecx + 0x73bce4] */
    SET_LO8(ecx, U8((ecx + 0x73BCE4u), 0));
L_E6387: ;
    /* E6387: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* E638A: je 0xe63fa */
    if (CC_E(fl)) goto L_E63FA;
L_E638C: ;
    /* E638C: mov dl, byte ptr [esp + 0x13] */
    SET_LO8(edx, P_U8((esp + 0x13u), 0));
    /* E6390: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E6392: je 0xe63cf */
    if (CC_E(fl)) goto L_E63CF;
    /* E6394: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* E6398: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E639A: jne 0xe63c6 */
    if (CC_NE(fl)) goto L_E63C6;
    /* E639C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E639E: jne 0xe63cf */
    if (CC_NE(fl)) goto L_E63CF;
    /* E63A0: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E63A4: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E63A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E63A9: mov word ptr [ecx + edx*2], 0x40 */
    U16((ecx + edx * 2), 0) = (uint16_t)(0x40u);
    /* E63AF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E63B4: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E63B7: mov eax, dword ptr [ecx + 0x2730] */
    eax = U32((ecx + 0x2730u), 0);
    /* E63BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E63BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E63BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E63C0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E63C3: ret 0xc */
    goto Lret;
L_E63C6: ;
    /* E63C6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E63C8: je 0xe63fa */
    if (CC_E(fl)) goto L_E63FA;
    /* E63CA: mov al, byte ptr [edi + 0x3c] */
    SET_LO8(eax, U8((edi + 0x3Cu), 0));
    /* E63CD: jmp 0xe63d5 */
    goto L_E63D5;
L_E63CF: ;
    /* E63CF: mov al, byte ptr [eax + 0x94] */
    SET_LO8(eax, U8((eax + 0x94u), 0));
L_E63D5: ;
    /* E63D5: mov edx, 0x73a010 */
    edx = 0x73A010u;
    /* E63DA: call 0x17dfe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0017DFE0)(LO8(eax), ecx, edx);
    /* E63DF: call 0xe4fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E4FA0)(eax);
    /* E63E4: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E63EA: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* E63ED: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* E63F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E63F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E63F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E63F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E63F4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E63F7: ret 0xc */
    goto Lret;
L_E63FA: ;
    /* E63FA: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* E63FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E63FF: mov word ptr [edx], 0x40 */
    U16((edx), 0) = (uint16_t)(0x40u);
    /* E6404: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E6409: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E640C: mov eax, dword ptr [ecx + 0x2730] */
    eax = U32((ecx + 0x2730u), 0);
    /* E6412: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E6413: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6414: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6415: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E6418: ret 0xc */
    goto Lret;
L_E641B: ;
    /* E641B: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* E641F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6421: je 0xe642f */
    if (CC_E(fl)) goto L_E642F;
    /* E6423: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6424: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E6425: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6426: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6428: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6429: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E642C: ret 0xc */
    goto Lret;
L_E642F: ;
    /* E642F: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* E6433: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E6435: je 0xe648d */
    if (CC_E(fl)) goto L_E648D;
    /* E6437: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E6439: jne 0xe6462 */
    if (CC_NE(fl)) goto L_E6462;
    /* E643B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* E643F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* E6443: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6444: mov word ptr [edx + eax*2], 0x100 */
    U16((edx + eax * 2), 0) = (uint16_t)(0x100u);
    /* E644A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E6450: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E6453: mov eax, dword ptr [edx + 0x2730] */
    eax = U32((edx + 0x2730u), 0);
    /* E6459: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E645A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E645B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E645C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E645F: ret 0xc */
    goto Lret;
L_E6462: ;
    /* E6462: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* E6468: mov edx, dword ptr [ecx + 0x1b8] */
    edx = U32((ecx + 0x1B8u), 0);
    /* E646E: mov cl, byte ptr [edx + 0x72] */
    SET_LO8(ecx, U8((edx + 0x72u), 0));
    /* E6471: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E6473: jne 0xe6488 */
    if (CC_NE(fl)) goto L_E6488;
    /* E6475: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* E6479: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* E647D: mov word ptr [eax + ecx*2], 0x100 */
    U16((eax + ecx * 2), 0) = (uint16_t)(0x100u);
    /* E6483: jmp 0xe651e */
    goto L_E651E;
L_E6488: ;
    /* E6488: mov ecx, dword ptr [ebp + 0x40] */
    ecx = U32((ebp + 0x40u), 0);
    /* E648B: jmp 0xe6493 */
    goto L_E6493;
L_E648D: ;
    /* E648D: mov ecx, dword ptr [0x73e4c8] */
    ecx = U32(0x0073E4C8u, 0);
L_E6493: ;
    /* E6493: mov eax, dword ptr [eax + 0x98] */
    eax = U32((eax + 0x98u), 0);
    /* E6499: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E649B: mov edx, eax */
    edx = eax;
    /* E649D: mov edi, 0x557c40 */
    edi = 0x557C40u;
    /* E64A2: call 0xe3f30 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_000E3F30)(edx, edi);
    /* E64A7: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_E64AB: ;
    /* E64AB: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* E64AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E64B0: mov eax, esi */
    eax = esi;
    /* E64B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E64B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E64B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E64B5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E64B8: ret 0xc */
    goto Lret;
L_E64BB: ;
    /* E64BB: cmp edx, 0x200 */
    (void)lf_sub(&fl, edx, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* E64C1: jne 0xe64ab */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E64AB; }
    /* E64C3: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* E64C9: mov edx, ecx */
    edx = ecx;
    /* E64CB: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E64CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E64D0: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* E64D6: mov esi, edx */
    esi = edx;
    /* E64D8: je 0xe64e2 */
    if (CC_E(fl)) goto L_E64E2;
    /* E64DA: mov ecx, dword ptr [eax + 0x88] */
    ecx = U32((eax + 0x88u), 0);
    /* E64E0: jmp 0xe64e9 */
    goto L_E64E9;
L_E64E2: ;
    /* E64E2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E64E4: je 0xe6515 */
    if (CC_E(fl)) goto L_E6515;
    /* E64E6: mov ecx, dword ptr [edi + 0x30] */
    ecx = U32((edi + 0x30u), 0);
L_E64E9: ;
    /* E64E9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E64EB: mov eax, edx */
    eax = edx;
    /* E64ED: jge 0xe64fd */
    if (CC_GE(fl)) goto L_E64FD;
    /* E64EF: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* E64F5: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* E64F8: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E64FA: lea eax, [edx + 2] */
    eax = (edx + 0x2u);
L_E64FD: ;
    /* E64FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E64FF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E6501: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E6506: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E6509: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E650A: mov eax, esi */
    eax = esi;
    /* E650C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E650D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E650E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E650F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E6512: ret 0xc */
    goto Lret;
L_E6515: ;
    /* E6515: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* E6519: mov word ptr [ecx], 0x200 */
    U16((ecx), 0) = (uint16_t)(0x200u);
L_E651E: ;
    /* E651E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E6524: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* E6527: mov eax, dword ptr [eax + 0x2730] */
    eax = U32((eax + 0x2730u), 0);
    /* E652D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E652E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E652F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6530: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6531: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E6534: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
