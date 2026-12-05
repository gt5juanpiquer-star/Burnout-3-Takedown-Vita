/* 0x000A0F10 — elevado automáticamente de 674 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A0150(void);
extern void fn_000A0510(void);
extern void fn_000A3780(void);
extern void fn_000A45A0(void);
extern void fn_000CC1E0(void);
extern void fn_000FDA60(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_00141780(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A0F10(uint32_t edi)
{
    XB_COV(2294);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_A0F10: ;
    /* A0F10: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* A0F15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0F16: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0F17: movsx ebp, byte ptr [0x4af105] */
    ebp = SX8(U8(0x004AF105u, 0));
    /* A0F1E: imul ebp, ebp, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* A0F24: add ebp, 0x4aeae4 */
    ebp = lf_add(&fl, ebp, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0F2A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0F2C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0F2D: mov ebx, 1 */
    ebx = 0x1u;
    /* A0F32: jne 0xa0f65 */
    if (CC_NE(fl)) goto L_A0F65;
    /* A0F34: mov ecx, dword ptr [0x554ccc] */
    ecx = U32(0x00554CCCu, 0);
    /* A0F3A: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* A0F3D: mov byte ptr [0x554d0a], bl */
    U8(0x00554D0Au, 0) = (uint8_t)(LO8(ebx));
    /* A0F43: mov byte ptr [0x554d0b], 0 */
    U8(0x00554D0Bu, 0) = (uint8_t)(0x0u);
    /* A0F4A: mov dword ptr [0x554d0c], eax */
    U32(0x00554D0Cu, 0) = (uint32_t)(eax);
    /* A0F4F: mov dword ptr [0x554d18], 0xffffffff */
    U32(0x00554D18u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* A0F59: mov dword ptr [0x554d1c], ebx */
    U32(0x00554D1Cu, 0) = (uint32_t)(ebx);
    /* A0F5F: mov dword ptr [0x554d10], ecx */
    U32(0x00554D10u, 0) = (uint32_t)(ecx);
L_A0F65: ;
    /* A0F65: cmp word ptr [ebp + 0x28], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A0F6A: mov edx, dword ptr [0x4a210c] */
    edx = U32(0x004A210Cu, 0);
    /* A0F70: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* A0F75: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* A0F78: je 0xa0fef */
    if (CC_E(fl)) goto L_A0FEF;
    /* A0F7A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0F7C: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* A0F80: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* A0F83: je 0xa0fce */
    if (CC_E(fl)) goto L_A0FCE;
    /* A0F85: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0F86: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* A0F8A: mov al, byte ptr [0x411940] */
    SET_LO8(eax, U8(0x00411940u, 0));
    /* A0F8F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0F91: jne 0xa0fe8 */
    if (CC_NE(fl)) goto L_A0FE8;
    /* A0F93: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A0F98: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0F9A: mov byte ptr [0x411940], bl */
    U8(0x00411940u, 0) = (uint8_t)(LO8(ebx));
    /* A0FA0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A0FA2: je 0xa0fac */
    if (CC_E(fl)) goto L_A0FAC;
    /* A0FA4: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* A0FA9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0FAA: jmp 0xa0fb3 */
    goto L_A0FB3;
L_A0FAC: ;
    /* A0FAC: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A0FB1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_A0FB3: ;
    /* A0FB3: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A0FB8: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* A0FBD: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* A0FC2: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* A0FC7: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A0FCC: jmp 0xa0fe8 */
    goto L_A0FE8;
L_A0FCE: ;
    /* A0FCE: mov eax, dword ptr [edi + 0x1390] */
    eax = U32((edi + 0x1390u), 0);
    /* A0FD4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0FD6: jle 0xa0fef */
    if (CC_LE(fl)) goto L_A0FEF;
    /* A0FD8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A0FDD: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* A0FE2: dec dword ptr [edi + 0x1390] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x1390u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x1390u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_A0FE8: ;
    /* A0FE8: mov eax, edi */
    eax = edi;
    /* A0FEA: call 0xa3780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A3780)(eax);
L_A0FEF: ;
    /* A0FEF: cmp word ptr [ebp + 0x34], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A0FF4: je 0xa1082 */
    if (CC_E(fl)) goto L_A1082;
    /* A0FFA: movzx edx, word ptr [edi + 6] */
    edx = U16((edi + 0x6u), 0);
    /* A0FFE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1000: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* A1004: movzx ecx, ax */
    ecx = LO16(eax);
    /* A1007: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A1008: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A100A: jge 0xa105c */
    if (CC_GE(fl)) goto L_A105C;
    /* A100C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A100D: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* A1011: mov al, byte ptr [0x411940] */
    SET_LO8(eax, U8(0x00411940u, 0));
    /* A1016: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1018: jne 0xa1053 */
    if (CC_NE(fl)) goto L_A1053;
    /* A101A: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A101F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1021: mov byte ptr [0x411940], bl */
    U8(0x00411940u, 0) = (uint8_t)(LO8(ebx));
    /* A1027: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A1029: je 0xa1033 */
    if (CC_E(fl)) goto L_A1033;
    /* A102B: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* A1030: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1031: jmp 0xa103a */
    goto L_A103A;
L_A1033: ;
    /* A1033: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A1038: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_A103A: ;
    /* A103A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A103F: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* A1044: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* A1049: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* A104E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A1053: ;
    /* A1053: mov eax, edi */
    eax = edi;
    /* A1055: call 0xa3780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A3780)(eax);
    /* A105A: jmp 0xa10d1 */
    goto L_A10D1;
L_A105C: ;
    /* A105C: mov eax, dword ptr [edi + 0x1390] */
    eax = U32((edi + 0x1390u), 0);
    /* A1062: add esi, -6 */
    esi = lf_add(&fl, esi, 0xFFFFFFFAu, 0xFFFFFFFFu, 0x80000000u);
    /* A1065: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A1067: jge 0xa10d1 */
    if (CC_GE(fl)) goto L_A10D1;
    /* A1069: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A106E: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* A1073: inc dword ptr [edi + 0x1390] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x1390u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x1390u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* A1079: mov eax, edi */
    eax = edi;
    /* A107B: call 0xa3780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A3780)(eax);
    /* A1080: jmp 0xa10d1 */
    goto L_A10D1;
L_A1082: ;
    /* A1082: call 0xa45a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A45A0)();
    /* A1087: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1089: je 0xa10d1 */
    if (CC_E(fl)) goto L_A10D1;
    /* A108B: movzx eax, word ptr [edi + 4] */
    eax = U16((edi + 0x4u), 0);
    /* A108F: add eax, dword ptr [edi + 0x1390] */
    eax = lf_add(&fl, eax, U32((edi + 0x1390u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* A1095: mov esi, dword ptr [eax*4 + 0x572d38] */
    esi = U32((eax * 4 + 0x572D38u), 0);
    /* A109C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A10A1: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* A10A6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* A10A8: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A10AA: je 0xa10b9 */
    if (CC_E(fl)) goto L_A10B9;
    /* A10AC: add esi, 0x4b8 */
    esi = lf_add(&fl, esi, 0x4B8u, 0xFFFFFFFFu, 0x80000000u);
    /* A10B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A10B3: lea ecx, [edi + 0x50] */
    ecx = (edi + 0x50u);
    /* A10B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A10B7: jmp 0xa10c2 */
    goto L_A10C2;
L_A10B9: ;
    /* A10B9: push 0x57c748 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C748u;
    /* A10BE: lea edx, [edi + 0x50] */
    edx = (edi + 0x50u);
    /* A10C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_A10C2: ;
    /* A10C2: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A10C7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A10CA: mov eax, edi */
    eax = edi;
    /* A10CC: call 0xa0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A0510)(eax);
L_A10D1: ;
    /* A10D1: cmp word ptr [ebp + 0x58], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A10D6: je 0xa1166 */
    if (CC_E(fl)) goto L_A1166;
    /* A10DC: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A10E1: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A10E6: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A10E9: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A10EC: jne 0xa1166 */
    if (CC_NE(fl)) goto L_A1166;
    /* A10EE: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A10F3: mov byte ptr [edi + 0x13ac], 9 */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0x9u);
    /* A10FA: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A10FF: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* A1101: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* A1107: jne 0xa1155 */
    if (CC_NE(fl)) goto L_A1155;
    /* A1109: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A110F: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* A1112: mov ebx, dword ptr [eax + 0x190] */
    ebx = U32((eax + 0x190u), 0);
L_A1118: ;
    /* A1118: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A111A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A111C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A111F: jg 0xa112b */
    if (CC_G(fl)) goto L_A112B;
    /* A1121: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A1128: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A112B: ;
    /* A112B: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* A1131: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A1134: jg 0xa1140 */
    if (CC_G(fl)) goto L_A1140;
    /* A1136: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A113D: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A1140: ;
    /* A1140: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* A1142: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1143: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1144: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1145: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* A1147: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A1149: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A114E: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A1153: jmp 0xa1177 */
    goto L_A1177;
L_A1155: ;
    /* A1155: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A115B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A115E: mov ebx, dword ptr [eax + 0xe84] */
    ebx = U32((eax + 0xE84u), 0);
    /* A1164: jmp 0xa1118 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A1118; }
L_A1166: ;
    /* A1166: cmp word ptr [ebp + 0x88], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x88u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A116E: je 0xa1177 */
    if (CC_E(fl)) goto L_A1177;
    /* A1170: mov eax, edi */
    eax = edi;
    /* A1172: call 0xa0150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A0150)(eax);
L_A1177: ;
    /* A1177: mov cx, word ptr [edi + 4] */
    SET_LO16(ecx, U16((edi + 0x4u), 0));
    /* A117B: mov edx, dword ptr [edi + 0x1390] */
    edx = U32((edi + 0x1390u), 0);
    /* A1181: mov eax, dword ptr [edi + 0x1388] */
    eax = U32((edi + 0x1388u), 0);
    /* A1187: movzx esi, cx */
    esi = LO16(ecx);
    /* A118A: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A118C: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A118E: mov word ptr [edi + 0x1282], ax */
    U16((edi + 0x1282u), 0) = (uint16_t)(LO16(eax));
    /* A1195: jl 0xa11a5 */
    if (CC_L(fl)) goto L_A11A5;
    /* A1197: lea edx, [eax - 1] */
    edx = (eax + 0xFFFFFFFFu);
    /* A119A: mov word ptr [edi + 0x1280], dx */
    U16((edi + 0x1280u), 0) = (uint16_t)(LO16(edx));
    /* A11A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A11A2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A11A3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A11A4: ret  */
    goto Lret;
L_A11A5: ;
    /* A11A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A11A6: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A11A8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A11A9: mov word ptr [edi + 0x1280], cx */
    U16((edi + 0x1280u), 0) = (uint16_t)(LO16(ecx));
    /* A11B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A11B1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
