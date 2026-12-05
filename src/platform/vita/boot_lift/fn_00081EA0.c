/* 0x00081EA0 — elevado automáticamente de 997 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001BBA0(void);
extern void fn_0001BBC0(void);
extern void fn_0001BC90(void);
extern void fn_0001BCB0(void);
extern void fn_0001BE20(void);
extern void fn_0007C0C0(void);
extern void fn_00081AC0(void);
extern void fn_00081AF0(void);
extern void fn_00158980(void);
extern void fn_001589C0(void);
extern void fn_00158DA0(void);
extern void fn_001B3190(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef uint64_t (*lfs_uint64_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_v)(void);
typedef uint64_t (*lfs_u64_u)(uint32_t);

uint32_t fn_00081EA0(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2060);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 288 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_81EA0: ;
    /* 81EA0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 81EA2: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 81EA7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81EA8: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 81EAC: jne 0x81ed6 */
    if (CC_NE(fl)) goto L_81ED6;
    /* 81EAE: mov eax, dword ptr [ecx*4 + 0x3eb318] */
    eax = U32((ecx * 4 + 0x3EB318u), 0);
    /* 81EB5: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 81EBB: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 81EBE: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* 81EC1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 81EC3: jne 0x821aa */
    if (CC_NE(fl)) goto L_821AA;
    /* 81EC9: mov word ptr [esi], 0x3f */
    U16((esi), 0) = (uint16_t)(0x3Fu);
    /* 81ECE: mov word ptr [esi + 2], cx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 81ED2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 81ED4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81ED5: ret  */
    goto Lret;
L_81ED6: ;
    /* 81ED6: cmp ecx, 0x1d */
    (void)lf_sub(&fl, ecx, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 81ED9: ja 0x82281 */
    if (CC_A(fl)) goto L_82281;
    /* 81EDF: jmp dword ptr [ecx*4 + 0x82288] */
    switch (ecx) {
    case 0: goto L_82272;
    case 1: goto L_81EE6;
    case 2: goto L_81EEB;
    case 3: goto L_81EF0;
    case 4: goto L_81EF8;
    case 5: goto L_81F00;
    case 6: goto L_81F08;
    case 7: goto L_81F10;
    case 8: goto L_81F18;
    case 9: goto L_81F20;
    case 10: goto L_81F28;
    case 11: goto L_81F5A;
    case 12: goto L_81F92;
    case 13: goto L_81FAA;
    case 14: goto L_81FFE;
    case 15: goto L_82013;
    case 16: goto L_8202C;
    case 17: goto L_82055;
    case 18: goto L_8207E;
    case 19: goto L_820A7;
    case 20: goto L_820D6;
    case 21: goto L_820FA;
    case 22: goto L_82112;
    case 23: goto L_82155;
    case 24: goto L_82179;
    case 25: goto L_821B5;
    case 26: goto L_8221B;
    case 27: goto L_82231;
    case 28: goto L_82246;
    case 29: goto L_8225C;
    default: goto Lret;
    }
L_81EE6: ;
    /* 81EE6: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 81EE9: jmp 0x81f2e */
    goto L_81F2E;
L_81EEB: ;
    /* 81EEB: mov ecx, dword ptr [eax + 0x44] */
    ecx = U32((eax + 0x44u), 0);
    /* 81EEE: jmp 0x81f2e */
    goto L_81F2E;
L_81EF0: ;
    /* 81EF0: mov ecx, dword ptr [0x44d50c] */
    ecx = U32(0x0044D50Cu, 0);
    /* 81EF6: jmp 0x81f2e */
    goto L_81F2E;
L_81EF8: ;
    /* 81EF8: mov ecx, dword ptr [eax + 0x200] */
    ecx = U32((eax + 0x200u), 0);
    /* 81EFE: jmp 0x81f2e */
    goto L_81F2E;
L_81F00: ;
    /* 81F00: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 81F06: jmp 0x81f2e */
    goto L_81F2E;
L_81F08: ;
    /* 81F08: mov ecx, dword ptr [eax + 0x208] */
    ecx = U32((eax + 0x208u), 0);
    /* 81F0E: jmp 0x81f2e */
    goto L_81F2E;
L_81F10: ;
    /* 81F10: mov ecx, dword ptr [eax + 0x33c] */
    ecx = U32((eax + 0x33Cu), 0);
    /* 81F16: jmp 0x81f2e */
    goto L_81F2E;
L_81F18: ;
    /* 81F18: mov ecx, dword ptr [eax + 0x334] */
    ecx = U32((eax + 0x334u), 0);
    /* 81F1E: jmp 0x81f2e */
    goto L_81F2E;
L_81F20: ;
    /* 81F20: mov ecx, dword ptr [eax + 0x340] */
    ecx = U32((eax + 0x340u), 0);
    /* 81F26: jmp 0x81f2e */
    goto L_81F2E;
L_81F28: ;
    /* 81F28: mov ecx, dword ptr [eax + 0x338] */
    ecx = U32((eax + 0x338u), 0);
L_81F2E: ;
    /* 81F2E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 81F30: mov eax, esi */
    eax = esi;
    /* 81F32: jge 0x81f42 */
    if (CC_GE(fl)) goto L_81F42;
    /* 81F34: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* 81F3A: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 81F3D: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 81F3F: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_81F42: ;
    /* 81F42: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 81F44: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* 81F4B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81F4C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 81F4E: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 81F53: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 81F56: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 81F58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81F59: ret  */
    goto Lret;
L_81F5A: ;
    /* 81F5A: mov eax, dword ptr [0x44d51c] */
    eax = U32(0x0044D51Cu, 0);
    /* 81F5F: mov ecx, dword ptr [0x44d520] */
    ecx = U32(0x0044D520u, 0);
    /* 81F65: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 81F67: mov eax, esi */
    eax = esi;
    /* 81F69: jns 0x81f7a */
    if (CC_NS(fl)) goto L_81F7A;
    /* 81F6B: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 81F72: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 81F74: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 81F77: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_81F7A: ;
    /* 81F7A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 81F7C: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* 81F83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81F84: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 81F86: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 81F8B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 81F8E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 81F90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81F91: ret  */
    goto Lret;
L_81F92: ;
    /* 81F92: mov eax, dword ptr [0x44d580] */
    eax = U32(0x0044D580u, 0);
    /* 81F97: push 0xad */
    esp -= 4;
    P_U32(esp, 0) = 0xADu;
    /* 81F9C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81F9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81F9E: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 81FA3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 81FA6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 81FA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81FA9: ret  */
    goto Lret;
L_81FAA: ;
    /* 81FAA: mov ecx, dword ptr [0x44d57c] */
    ecx = U32(0x0044D57Cu, 0);
    /* 81FB0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 81FB2: mov eax, esi */
    eax = esi;
    /* 81FB4: jge 0x81fc5 */
    if (CC_GE(fl)) goto L_81FC5;
    /* 81FB6: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 81FBD: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 81FBF: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 81FC2: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_81FC5: ;
    /* 81FC5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 81FC7: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* 81FCE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81FCF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 81FD1: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 81FD6: mov eax, dword ptr [0x44d550] */
    eax = U32(0x0044D550u, 0);
    /* 81FDB: mov ecx, dword ptr [0x44d564] */
    ecx = U32(0x0044D564u, 0);
    /* 81FE1: mov edx, dword ptr [0x44d57c] */
    edx = U32(0x0044D57Cu, 0);
    /* 81FE7: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 81FE9: add ecx, dword ptr [0x44d53c] */
    ecx = lf_add(&fl, ecx, U32(0x0044D53Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 81FEF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81FF0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81FF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81FF2: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 81FF7: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 81FFA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 81FFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81FFD: ret  */
    goto Lret;
L_81FFE: ;
    /* 81FFE: mov eax, dword ptr [0x44d528] */
    eax = U32(0x0044D528u, 0);
    /* 82003: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 82005: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82006: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82007: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 8200C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8200F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82011: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82012: ret  */
    goto Lret;
L_82013: ;
    /* 82013: mov ecx, dword ptr [0x44d578] */
    ecx = U32(0x0044D578u, 0);
    /* 82019: push 0xad */
    esp -= 4;
    P_U32(esp, 0) = 0xADu;
    /* 8201E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8201F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82020: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 82025: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 82028: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8202A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8202B: ret  */
    goto Lret;
L_8202C: ;
    /* 8202C: mov eax, dword ptr [0x44d534] */
    eax = U32(0x0044D534u, 0);
    /* 82031: mov ecx, dword ptr [0x44d530] */
    ecx = U32(0x0044D530u, 0);
    /* 82037: mov edx, dword ptr [0x44d53c] */
    edx = U32(0x0044D53Cu, 0);
    /* 8203D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8203F: mov eax, dword ptr [0x44d538] */
    eax = U32(0x0044D538u, 0);
    /* 82044: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82045: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82047: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82048: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82049: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 8204E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 82051: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82053: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82054: ret  */
    goto Lret;
L_82055: ;
    /* 82055: mov eax, dword ptr [0x44d548] */
    eax = U32(0x0044D548u, 0);
    /* 8205A: mov ecx, dword ptr [0x44d544] */
    ecx = U32(0x0044D544u, 0);
    /* 82060: mov edx, dword ptr [0x44d550] */
    edx = U32(0x0044D550u, 0);
    /* 82066: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82068: mov eax, dword ptr [0x44d54c] */
    eax = U32(0x0044D54Cu, 0);
    /* 8206D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8206E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82070: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82071: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82072: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 82077: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8207A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8207C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8207D: ret  */
    goto Lret;
L_8207E: ;
    /* 8207E: mov eax, dword ptr [0x44d55c] */
    eax = U32(0x0044D55Cu, 0);
    /* 82083: mov ecx, dword ptr [0x44d558] */
    ecx = U32(0x0044D558u, 0);
    /* 82089: mov edx, dword ptr [0x44d564] */
    edx = U32(0x0044D564u, 0);
    /* 8208F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82091: mov eax, dword ptr [0x44d560] */
    eax = U32(0x0044D560u, 0);
    /* 82096: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82097: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82099: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8209A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8209B: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 820A0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 820A3: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 820A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 820A6: ret  */
    goto Lret;
L_820A7: ;
    /* 820A7: call 0x1be20 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0001BE20)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 820AC: mov ecx, eax */
    ecx = eax;
    /* 820AE: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 820B0: jne 0x820bc */
    if (CC_NE(fl)) goto L_820BC;
    /* 820B2: mov eax, 0x95eb4000 */
    eax = 0x95EB4000u;
    /* 820B7: mov edx, 0x5b55839b */
    edx = 0x5B55839Bu;
L_820BC: ;
    /* 820BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 820BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 820BE: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 820C3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 820C6: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 820C9: je 0x82145 */
    if (CC_E(fl)) goto L_82145;
    /* 820CB: jle 0x82130 */
    if (CC_LE(fl)) goto L_82130;
    /* 820CD: mov eax, dword ptr [eax*4 + 0x3a0378] */
    eax = U32((eax * 4 + 0x3A0378u), 0);
    /* 820D4: jmp 0x82135 */
    goto L_82135;
L_820D6: ;
    /* 820D6: movss xmm0, dword ptr [0x44d4f4] */
    xm0.u[0] = U32(0x0044D4F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 820DE: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 820E5: jbe 0x82145 */
    if (CC_BE(fl)) goto L_82145;
    /* 820E7: mov edx, dword ptr [0x44d4f4] */
    edx = U32(0x0044D4F4u, 0);
    /* 820ED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 820EE: call 0x81af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081AF0)(esi, P_U32(esp, 0));
    /* 820F3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 820F6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 820F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 820F9: ret  */
    goto Lret;
L_820FA: ;
    /* 820FA: movss xmm0, dword ptr [0x44d4f4] */
    xm0.u[0] = U32(0x0044D4F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82102: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 82109: jbe 0x82145 */
    if (CC_BE(fl)) goto L_82145;
    /* 8210B: call 0x1bba0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0001BBA0)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 82110: jmp 0x8218f */
    goto L_8218F;
L_82112: ;
    /* 82112: movss xmm0, dword ptr [0x44d4f4] */
    xm0.u[0] = U32(0x0044D4F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8211A: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 82121: jbe 0x82145 */
    if (CC_BE(fl)) goto L_82145;
    /* 82123: call 0x1bbc0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_0001BBC0)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 82128: mov ecx, eax */
    ecx = eax;
    /* 8212A: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8212C: je 0x82145 */
    if (CC_E(fl)) goto L_82145;
    /* 8212E: jmp 0x820bc */
    XB_PUNTO();
    { XB_PUNTO(); goto L_820BC; }
L_82130: ;
    /* 82130: mov eax, 0x4ea */
    eax = 0x4EAu;
L_82135: ;
    /* 82135: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8213B: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 8213E: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* 82141: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 82143: jne 0x821aa */
    if (CC_NE(fl)) goto L_821AA;
L_82145: ;
    /* 82145: mov ecx, 0x3917b8 */
    ecx = 0x3917B8u;
    /* 8214A: mov eax, esi */
    eax = esi;
    /* 8214C: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* 82151: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82153: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82154: ret  */
    goto Lret;
L_82155: ;
    /* 82155: movss xmm0, dword ptr [0x44d4fc] */
    xm0.u[0] = U32(0x0044D4FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8215D: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 82164: jbe 0x82145 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_82145; }
    /* 82166: mov edx, dword ptr [0x44d4fc] */
    edx = U32(0x0044D4FCu, 0);
    /* 8216C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8216D: call 0x81af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081AF0)(esi, P_U32(esp, 0));
    /* 82172: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 82175: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82177: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82178: ret  */
    goto Lret;
L_82179: ;
    /* 82179: movss xmm0, dword ptr [0x44d4fc] */
    xm0.u[0] = U32(0x0044D4FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82181: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 82188: jbe 0x82145 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_82145; }
    /* 8218A: call 0x1bc90 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_v)fn_0001BC90)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
L_8218F: ;
    /* 8218F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82190: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82191: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 82196: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 82199: call 0x1589c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001589C0)(eax);
    /* 8219E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 821A4: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 821A7: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
L_821AA: ;
    /* 821AA: mov eax, esi */
    eax = esi;
    /* 821AC: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* 821B1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 821B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 821B4: ret  */
    goto Lret;
L_821B5: ;
    /* 821B5: movss xmm0, dword ptr [0x44d4fc] */
    xm0.u[0] = U32(0x0044D4FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 821BD: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 821C4: jbe 0x82145 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_82145; }
    /* 821CA: call 0x1bcb0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_0001BCB0)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 821CF: mov ecx, eax */
    ecx = eax;
    /* 821D1: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 821D3: je 0x82145 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_82145; }
    /* 821D9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 821DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 821DB: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 821E0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 821E3: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 821E6: je 0x82145 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_82145; }
    /* 821EC: jle 0x821f7 */
    if (CC_LE(fl)) goto L_821F7;
    /* 821EE: mov eax, dword ptr [eax*4 + 0x3a0378] */
    eax = U32((eax * 4 + 0x3A0378u), 0);
    /* 821F5: jmp 0x821fc */
    goto L_821FC;
L_821F7: ;
    /* 821F7: mov eax, 0x4ea */
    eax = 0x4EAu;
L_821FC: ;
    /* 821FC: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 82202: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 82205: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* 82208: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8220A: je 0x82145 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_82145; }
    /* 82210: mov eax, esi */
    eax = esi;
    /* 82212: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* 82217: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82219: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8221A: ret  */
    goto Lret;
L_8221B: ;
    /* 8221B: mov edx, dword ptr [0x44d514] */
    edx = U32(0x0044D514u, 0);
    /* 82221: push 0x43 */
    esp -= 4;
    P_U32(esp, 0) = 0x43u;
    /* 82223: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82224: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82225: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 8222A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8222D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8222F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82230: ret  */
    goto Lret;
L_82231: ;
    /* 82231: mov eax, dword ptr [0x44d508] */
    eax = U32(0x0044D508u, 0);
    /* 82236: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 82238: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82239: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8223A: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 8223F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 82242: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82244: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82245: ret  */
    goto Lret;
L_82246: ;
    /* 82246: mov ecx, dword ptr [0x44d5fc] */
    ecx = U32(0x0044D5FCu, 0);
    /* 8224C: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 8224E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8224F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82250: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 82255: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 82258: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8225A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8225B: ret  */
    goto Lret;
L_8225C: ;
    /* 8225C: mov edx, dword ptr [0x44d518] */
    edx = U32(0x0044D518u, 0);
    /* 82262: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 82264: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82265: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82266: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 8226B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8226E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82270: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82271: ret  */
    goto Lret;
L_82272: ;
    /* 82272: mov eax, dword ptr [0x44d510] */
    eax = U32(0x0044D510u, 0);
    /* 82277: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82278: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82279: call 0x81ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00081AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 8227E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_82281: ;
    /* 82281: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82283: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82284: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
