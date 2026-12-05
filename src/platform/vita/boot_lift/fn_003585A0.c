/* 0x003585A0 — elevado automáticamente de 905 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351C80(void);

static const uint8_t lf_code[1929] = {139,76,36,4,139,129,148,7,0,0,138,80,4,131,236,12,246,194,18,15,133,106,3,0,0,139,145,40,25,0,0,131,226,239,131,250,1,15,132,88,3,0,0,83,85,184,180,249,63,0,86,43,193,189,32,4,4,0,199,68,36,12,168,216,53,0,141,177,12,13,0,0,137,68,36,16,51,219,87,144,139,68,36,16,139,120,228,139,1,59,65,4,114,18,161,156,13,54,0,80,209,232,80,232,116,150,255,255,139,76,36,32,59,251,117,15,137,40,137,88,4,131,192,8,137,1,233,220,2,0,0,139,76,36,16,139,9,139,209,129,226,0,0,255,255,137,84,36,24,116,7,186,3,0,0,0,235,37,139,84,36,32,139,146,148,7,0,0,139,82,16,129,225,255,255,0,0,193,225,3,211,234,129,226,255,0,0,0,117,5,186,2,0,0,0,139,207,129,225,255,0,0,0,193,226,4,11,209,139,76,36,20,193,239,8,193,226,4,131,231,1,3,206,137,40,11,215,129,250,32,3,0,0,199,64,4,1,0,0,0,137,72,8,141,72,76,15,135,118,1,0,0,15,132,47,1,0,0,15,182,146,32,135,53,0,255,36,149,44,137,53,0,217,70,244,139,86,212,217,70,228,137,80,12,217,88,16,137,88,20,217,88,24,139,86,216,217,70,248,217,70,232,137,80,28,217,88,32,137,88,36,217,88,40,137,88,44,137,88,48,137,88,52,137,88,56,233,252,1,0,0,217,70,244,139,86,212,217,70,228,137,80,12,217,88,16,137,88,20,217,88,24,139,86,216,217,70,248,217,70,232,137,80,28,217,88,32,137,88,36,217,88,40,139,86,220,217,70,252,217,70,236,137,88,52,217,88,48,233,184,1,0,0,217,70,244,139,86,212,217,70,228,137,80,12,217,88,16,137,88,20,217,88,24,139,86,216,217,70,248,217,70,232,137,80,28,217,88,32,137,88,36,217,88,40,137,88,44,137,88,48,137,88,52,137,88,56,217,70,252,217,70,236,139,86,220,217,88,64,137,80,60,137,88,68,217,88,72,233,126,1,0,0,217,70,244,139,86,212,217,70,228,137,80,12,217,88,16,137,88,20,217,88,24,139,86,216,217,70,248,217,70,232,137,80,28,217,88,32,137,88,36,217,88,40,139,86,220,217,70,252,217,70,236,137,80,44,217,88,48,137,88,52,217,88,56,139,86,224,217,6,217,70,240,137,80,60,217,88,64,137,88,68,217,88,72,233,38,1,0,0,217,70,4,139,86,212,217,70,244,217,70,228,137,80,12,217,88,16,217,88,20,217,88,24,139,86,216,217,70,8,217,70,248,217,70,232,137,80,28,217,88,32,217,88,36,217,88,40,137,88,44,137,88,48,137,88,52,137,88,56,233,213,0,0,0,129,234,48,3,0,0,217,70,4,217,70,244,217,70,228,15,132,129,0,0,0,74,139,86,212,217,88,16,137,80,12,217,88,20,217,88,24,139,86,216,217,70,8,217,70,248,217,70,232,137,80,28,217,88,32,217,88,36,217,88,40,116,49,217,70,12,139,86,220,217,70,252,217,70,236,137,80,44,217,88,48,217,88,52,217,88,56,139,86,224,217,70,16,217,6,217,70,240,137,80,60,217,88,64,217,88,68,217,88,72,235,117,137,88,44,137,88,48,137,88,52,137,88,56,217,70,12,217,70,252,139,86,220,217,70,236,137,80,60,217,88,64,217,88,68,217,88,72,235,79,139,86,212,217,88,16,137,80,12,217,88,20,217,88,24,139,86,216,217,70,8,217,70,248,217,70,232,137,80,28,217,88,32,217,88,36,217,88,40,139,86,220,217,70,12,217,70,252,217,70,236,217,88,48,217,88,52,137,80,44,217,88,56,137,88,60,137,88,64,137,88,68,199,64,72,0,0,128,63,139,68,36,32,137,8,139,200,139,124,36,16,131,197,4,129,199,128,0,0,0,131,198,64,129,253,48,4,4,0,137,124,36,16,15,130,209,252,255,255,95,94,93,91,131,196,12,194,4,0,141,73,0,176,134,53,0,235,134,53,0,41,135,53,0,121,135,53,0,0,0,0,0,0,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,1,2,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,3,204,204,204,204,204,204,204,204,204,204,204,204,204,204,139,13,156,0,54,0,51,192,133,201,15,132,135,0,0,0,161,160,0,54,0,139,13,164,0,54,0,193,224,2,11,193,139,13,168,0,54,0,193,224,2,11,193,139,13,172,0,54,0,193,224,2,11,193,139,13,176,0,54,0,193,224,2,11,193,139,13,180,0,54,0,193,224,2,11,193,139,13,184,0,54,0,193,224,2,11,193,139,13,188,0,54,0,193,224,2,11,193,139,13,232,254,53,0,139,137,148,7,0,0,139,73,4,246,197,4,117,3,131,224,170,246,197,8,117,5,37,85,255,255,255,246,197,16,117,5,37,255,170,255,255,246,197,32,117,5,37,255,85,255,255,195,204,204,204,204,204,204,204,204,83,139,29,44,1,54,0,85,139,108,36,12,86,129,197,32,72,0,0,87,139,61,232,254,53,0,193,229,7,141,183,0,15,0,0,137,40,246,194,12,117,29,217,70,16,216,73,36,217,88,4,217,70,20,216,73,40,217,88,8,217,70,24,216,73,44,217,88,12,235,18,139,105,36,137,104,4,139,105,40,137,104,8,139,105,44,137,104,12,246,194,48,117,28,217,65,4,216,14,217,88,16,217,70,4,216,73,8,217,88,20,217,70,8,216,73,12,217,88,24,235,18,139,105,4,137,104,16,139,105,8,137,104,20,139,105,12,137,104,24,246,194,192,117,29,217,70,32,216,73,20,217,88,28,217,70,36,216,73,24,217,88,32,217,70,40,216,73,28,217,88,36,235,18,139,113,20,137,112,28,139,113,24,137,112,32,139,113,28,137,112,36,131,192,40,139,243,75,133,246,116,29,139,116,36,20,129,198,48,144,0,0,193,230,6,137,48,193,234,8,141,183,68,15,0,0,233,62,255,255,255,95,94,93,91,194,4,0,204,204,131,236,24,139,13,44,1,54,0,139,21,232,254,53,0,83,85,86,87,137,76,36,36,139,13,196,0,54,0,129,194,0,15,0,0,190,16,10,12,0,191,168,3,12,0,189,180,3,4,0,139,217,193,235,16,129,227,255,0,0,0,133,219,137,92,36,20,219,68,36,20,125,6,216,5,104,26,59,0,139,217,193,235,8,129,227,255,0,0,0,133,219,216,13,108,26,59,0,137,92,36,20,219,68,36,20,125,6,216,5,104,26,59,0,216,13,108,26,59,0,129,225,255,0,0,0,133,201,137,76,36,16,217,92,36,20,219,68,36,16,125,6,216,5,104,26,59,0,139,92,36,44,246,195,12,216,13,108,26,59,0,217,92,36,16,116,35,139,76,36,20,217,92,36,24,217,66,48,137,76,36,28,139,76,36,16,217,66,52,137,76,36,32,139,74,56,137,76,36,16,235,99,246,195,3,216,74,16,116,40,217,68,36,20,199,68,36,24,0,0,128,63,216,74,20,199,68,36,28,0,0,128,63,217,68,36,16,199,68,36,32,0,0,128,63,216,74,24,235,47,216,66,48,217,68,36,20,199,68,36,24,0,0,0,0,216,74,20,199,68,36,28,0,0,0,0,199,68,36,32,0,0,0,0,216,66,52,217,68,36,16,216,74,24,216,66,56,217,92,36,16,139,76,36,16,217,201,137,72,12,217,88,4,139,76,36,24,137,72,20,217,88,8,139,76,36,28,137,72,24,139,76,36,32,137,48,137,120,16,137,72,28,139,76,36,36,137,104,32,139,82,12,137,80,36,131,192,40,139,209,73,133,210,137,76,36,36,116,45,139,21,232,254,53,0,139,13,192,0,54,0,193,235,8,137,92,36,44,129,194,68,15,0,0,190,160,23,12,0,191,176,23,12,0,189,172,23,4,0,233,148,254,255,255,95,94,93,91,131,196,24,194,4,0,204,204,204,204,204,204,204,204,131,236,20,83,139,29,232,254,53,0,85,139,45,44,1,54,0,86,87,139,248,139,131,64,15,0,0,139,200,81,141,84,36,28,141,116,36,24,137,68,36,20,199,7,224,9,24,0,232,91,165,255,255,217,68,36,16,216,13,68,26,59,0,81,141,84,36,36,141,116,36,32,217,28,36,232,64,165,255,255,217,68,36,20,139,84,36,20,216,5,76,26,59,0,139,68,36,24,139,76,36,28,137,87,4,216,100,36,24,139,84,36,32,137,71,8,137,79,16,217,95};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x003585A0u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x003585A0u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x003585A0u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003585A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8623);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_3585A0: ;
    /* 3585A0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 3585A4: mov eax, dword ptr [ecx + 0x794] */
    eax = U32((ecx + 0x794u), 0);
    /* 3585AA: mov dl, byte ptr [eax + 4] */
    SET_LO8(edx, U8((eax + 0x4u), 0));
    /* 3585AD: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3585B0: test dl, 0x12 */
    (void)lf_logic(&fl, LO8(edx) & 0x12u, 0xFFu, 0x80u);
    /* 3585B3: jne 0x358923 */
    if (CC_NE(fl)) goto L_358923;
    /* 3585B9: mov edx, dword ptr [ecx + 0x1928] */
    edx = U32((ecx + 0x1928u), 0);
    /* 3585BF: and edx, 0xffffffef */
    edx = lf_logic(&fl, edx & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3585C2: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3585C5: je 0x358923 */
    if (CC_E(fl)) goto L_358923;
    /* 3585CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3585CC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3585CD: mov eax, 0x3ff9b4 */
    eax = 0x3FF9B4u;
    /* 3585D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3585D3: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3585D5: mov ebp, 0x40420 */
    ebp = 0x40420u;
    /* 3585DA: mov dword ptr [esp + 0xc], 0x35d8a8 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x35D8A8u);
    /* 3585E2: lea esi, [ecx + 0xd0c] */
    esi = (ecx + 0xD0Cu);
    /* 3585E8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 3585EC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3585EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3585EF: nop  */
L_3585F0: ;
    /* 3585F0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3585F4: mov edi, dword ptr [eax - 0x1c] */
    edi = U32((eax + 0xFFFFFFE4u), 0);
    /* 3585F7: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3585F9: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3585FC: jb 0x358610 */
    if (CC_B(fl)) goto L_358610;
    /* 3585FE: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 358603: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358604: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 358606: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358607: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35860C: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
L_358610: ;
    /* 358610: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 358612: jne 0x358623 */
    if (CC_NE(fl)) goto L_358623;
    /* 358614: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 358616: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 358619: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35861C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 35861E: jmp 0x3588ff */
    goto L_3588FF;
L_358623: ;
    /* 358623: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 358627: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 358629: mov edx, ecx */
    edx = ecx;
    /* 35862B: and edx, 0xffff0000 */
    edx = lf_logic(&fl, edx & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 358631: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 358635: je 0x35863e */
    if (CC_E(fl)) goto L_35863E;
    /* 358637: mov edx, 3 */
    edx = 0x3u;
    /* 35863C: jmp 0x358663 */
    goto L_358663;
L_35863E: ;
    /* 35863E: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 358642: mov edx, dword ptr [edx + 0x794] */
    edx = U32((edx + 0x794u), 0);
    /* 358648: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 35864B: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 358651: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 358654: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 358656: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35865C: jne 0x358663 */
    if (CC_NE(fl)) goto L_358663;
    /* 35865E: mov edx, 2 */
    edx = 0x2u;
L_358663: ;
    /* 358663: mov ecx, edi */
    ecx = edi;
    /* 358665: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35866B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35866E: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358670: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 358674: shr edi, 8 */
    edi = lf_shr(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 358677: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35867A: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35867D: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35867F: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 358681: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 358683: cmp edx, 0x320 */
    (void)lf_sub(&fl, edx, 0x320u, 0xFFFFFFFFu, 0x80000000u);
    /* 358689: mov dword ptr [eax + 4], 1 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1u);
    /* 358690: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 358693: lea ecx, [eax + 0x4c] */
    ecx = (eax + 0x4Cu);
    /* 358696: ja 0x358812 */
    if (CC_A(fl)) goto L_358812;
    /* 35869C: je 0x3587d1 */
    if (CC_E(fl)) goto L_3587D1;
    /* 3586A2: movzx edx, byte ptr [edx + 0x358720] */
    edx = LFC8((edx + 0x358720u));
    /* 3586A9: jmp dword ptr [edx*4 + 0x35892c] */
    switch (edx) {
    case 0: goto L_3586B0;
    case 1: goto L_3586EB;
    case 2: goto L_358729;
    case 3: goto L_358779;
    default: goto Lret;
    }
L_3586B0: ;
    /* 3586B0: fld dword ptr [esi - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF4u), 0)));
    /* 3586B3: mov edx, dword ptr [esi - 0x2c] */
    edx = U32((esi + 0xFFFFFFD4u), 0);
    /* 3586B6: fld dword ptr [esi - 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE4u), 0)));
    /* 3586B9: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 3586BC: fstp dword ptr [eax + 0x10] */
    U32((eax + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3586BF: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 3586C2: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3586C5: mov edx, dword ptr [esi - 0x28] */
    edx = U32((esi + 0xFFFFFFD8u), 0);
    /* 3586C8: fld dword ptr [esi - 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF8u), 0)));
    /* 3586CB: fld dword ptr [esi - 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE8u), 0)));
    /* 3586CE: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 3586D1: fstp dword ptr [eax + 0x20] */
    U32((eax + 0x20u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3586D4: mov dword ptr [eax + 0x24], ebx */
    U32((eax + 0x24u), 0) = (uint32_t)(ebx);
    /* 3586D7: fstp dword ptr [eax + 0x28] */
    U32((eax + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3586DA: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 3586DD: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 3586E0: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 3586E3: mov dword ptr [eax + 0x38], ebx */
    U32((eax + 0x38u), 0) = (uint32_t)(ebx);
    /* 3586E6: jmp 0x3588e7 */
    goto L_3588E7;
L_3586EB: ;
    /* 3586EB: fld dword ptr [esi - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF4u), 0)));
    /* 3586EE: mov edx, dword ptr [esi - 0x2c] */
    edx = U32((esi + 0xFFFFFFD4u), 0);
    /* 3586F1: fld dword ptr [esi - 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE4u), 0)));
    /* 3586F4: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 3586F7: fstp dword ptr [eax + 0x10] */
    U32((eax + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3586FA: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 3586FD: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358700: mov edx, dword ptr [esi - 0x28] */
    edx = U32((esi + 0xFFFFFFD8u), 0);
    /* 358703: fld dword ptr [esi - 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF8u), 0)));
    /* 358706: fld dword ptr [esi - 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE8u), 0)));
    /* 358709: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 35870C: fstp dword ptr [eax + 0x20] */
    U32((eax + 0x20u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 35870F: mov dword ptr [eax + 0x24], ebx */
    U32((eax + 0x24u), 0) = (uint32_t)(ebx);
    /* 358712: fstp dword ptr [eax + 0x28] */
    U32((eax + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358715: mov edx, dword ptr [esi - 0x24] */
    edx = U32((esi + 0xFFFFFFDCu), 0);
    /* 358718: fld dword ptr [esi - 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFFCu), 0)));
    /* 35871B: fld dword ptr [esi - 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFECu), 0)));
    /* 35871E: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 358721: fstp dword ptr [eax + 0x30] */
    U32((eax + 0x30u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 358724: jmp 0x3588e1 */
    goto L_3588E1;
L_358729: ;
    /* 358729: fld dword ptr [esi - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF4u), 0)));
    /* 35872C: mov edx, dword ptr [esi - 0x2c] */
    edx = U32((esi + 0xFFFFFFD4u), 0);
    /* 35872F: fld dword ptr [esi - 0x1c] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE4u), 0)));
    /* 358732: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 358735: fstp dword ptr [eax + 0x10] */
    U32((eax + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 358738: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 35873B: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 35873E: mov edx, dword ptr [esi - 0x28] */
    edx = U32((esi + 0xFFFFFFD8u), 0);
    /* 358741: fld dword ptr [esi - 8] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF8u), 0)));
    /* 358744: fld dword ptr [esi - 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE8u), 0)));
    /* 358747: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 35874A: fstp dword ptr [eax + 0x20] */
    U32((eax + 0x20u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 35874D: mov dword ptr [eax + 0x24], ebx */
    U32((eax + 0x24u), 0) = (uint32_t)(ebx);
    /* 358750: fstp dword ptr [eax + 0x28] */
    U32((eax + 0x28u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 358753: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 358756: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 358759: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 35875C: mov dword ptr [eax + 0x38], ebx */
    U32((eax + 0x38u), 0) = (uint32_t)(ebx);
    /* 35875F: fld dword ptr [esi - 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFFCu), 0)));
    /* 358762: fld dword ptr [esi - 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFECu), 0)));
    /* 358765: mov edx, dword ptr [esi - 0x24] */
    edx = U32((esi + 0xFFFFFFDCu), 0);
    /* 358768: fstp dword ptr [eax + 0x40] */
    U32((eax + 0x40u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 35876B: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 35876E: mov dword ptr [eax + 0x44], ebx */
    U32((eax + 0x44u), 0) = (uint32_t)(ebx);
    /* 358771: fstp dword ptr [eax + 0x48] */
    U32((eax + 0x48u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 358774: jmp 0x3588f7 */
    goto L_3588F7;
L_358779: ;
    /* 358779: fld dword ptr [esi - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF4u), 0)));
    /* 35877C: mov edx, dword ptr [esi - 0x2c] */
    edx = U32((esi + 0xFFFFFFD4u), 0);
    /* 35877F: fld dword ptr [esi - 0x1c] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE4u), 0)));
    /* 358782: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 358785: fstp dword ptr [eax + 0x10] */
    U32((eax + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 358788: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 35878B: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 35878E: mov edx, dword ptr [esi - 0x28] */
    edx = U32((esi + 0xFFFFFFD8u), 0);
    /* 358791: fld dword ptr [esi - 8] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF8u), 0)));
    /* 358794: fld dword ptr [esi - 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE8u), 0)));
    /* 358797: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 35879A: fstp dword ptr [eax + 0x20] */
    U32((eax + 0x20u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 35879D: mov dword ptr [eax + 0x24], ebx */
    U32((eax + 0x24u), 0) = (uint32_t)(ebx);
    /* 3587A0: fstp dword ptr [eax + 0x28] */
    U32((eax + 0x28u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3587A3: mov edx, dword ptr [esi - 0x24] */
    edx = U32((esi + 0xFFFFFFDCu), 0);
    /* 3587A6: fld dword ptr [esi - 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFFCu), 0)));
    /* 3587A9: fld dword ptr [esi - 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFECu), 0)));
    /* 3587AC: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 3587AF: fstp dword ptr [eax + 0x30] */
    U32((eax + 0x30u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3587B2: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 3587B5: fstp dword ptr [eax + 0x38] */
    U32((eax + 0x38u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3587B8: mov edx, dword ptr [esi - 0x20] */
    edx = U32((esi + 0xFFFFFFE0u), 0);
    /* 3587BB: fld dword ptr [esi] */
    fp[1] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 3587BD: fld dword ptr [esi - 0x10] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF0u), 0)));
    /* 3587C0: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 3587C3: fstp dword ptr [eax + 0x40] */
    U32((eax + 0x40u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3587C6: mov dword ptr [eax + 0x44], ebx */
    U32((eax + 0x44u), 0) = (uint32_t)(ebx);
    /* 3587C9: fstp dword ptr [eax + 0x48] */
    U32((eax + 0x48u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3587CC: jmp 0x3588f7 */
    goto L_3588F7;
L_3587D1: ;
    /* 3587D1: fld dword ptr [esi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 3587D4: mov edx, dword ptr [esi - 0x2c] */
    edx = U32((esi + 0xFFFFFFD4u), 0);
    /* 3587D7: fld dword ptr [esi - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF4u), 0)));
    /* 3587DA: fld dword ptr [esi - 0x1c] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE4u), 0)));
    /* 3587DD: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 3587E0: fstp dword ptr [eax + 0x10] */
    U32((eax + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3587E3: fstp dword ptr [eax + 0x14] */
    U32((eax + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3587E6: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3587E9: mov edx, dword ptr [esi - 0x28] */
    edx = U32((esi + 0xFFFFFFD8u), 0);
    /* 3587EC: fld dword ptr [esi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 3587EF: fld dword ptr [esi - 8] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF8u), 0)));
    /* 3587F2: fld dword ptr [esi - 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE8u), 0)));
    /* 3587F5: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 3587F8: fstp dword ptr [eax + 0x20] */
    U32((eax + 0x20u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3587FB: fstp dword ptr [eax + 0x24] */
    U32((eax + 0x24u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3587FE: fstp dword ptr [eax + 0x28] */
    U32((eax + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358801: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 358804: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 358807: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 35880A: mov dword ptr [eax + 0x38], ebx */
    U32((eax + 0x38u), 0) = (uint32_t)(ebx);
    /* 35880D: jmp 0x3588e7 */
    goto L_3588E7;
L_358812: ;
    /* 358812: sub edx, 0x330 */
    edx = lf_sub(&fl, edx, 0x330u, 0xFFFFFFFFu, 0x80000000u);
    /* 358818: fld dword ptr [esi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 35881B: fld dword ptr [esi - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF4u), 0)));
    /* 35881E: fld dword ptr [esi - 0x1c] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE4u), 0)));
    /* 358821: je 0x3588a8 */
    if (CC_E(fl)) goto L_3588A8;
    /* 358827: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 358828: mov edx, dword ptr [esi - 0x2c] */
    edx = U32((esi + 0xFFFFFFD4u), 0);
    /* 35882B: fstp dword ptr [eax + 0x10] */
    U32((eax + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 35882E: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 358831: fstp dword ptr [eax + 0x14] */
    U32((eax + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 358834: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358837: mov edx, dword ptr [esi - 0x28] */
    edx = U32((esi + 0xFFFFFFD8u), 0);
    /* 35883A: fld dword ptr [esi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 35883D: fld dword ptr [esi - 8] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF8u), 0)));
    /* 358840: fld dword ptr [esi - 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE8u), 0)));
    /* 358843: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 358846: fstp dword ptr [eax + 0x20] */
    U32((eax + 0x20u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 358849: fstp dword ptr [eax + 0x24] */
    U32((eax + 0x24u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 35884C: fstp dword ptr [eax + 0x28] */
    U32((eax + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 35884F: je 0x358882 */
    if (CC_E(fl)) goto L_358882;
    /* 358851: fld dword ptr [esi + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 358854: mov edx, dword ptr [esi - 0x24] */
    edx = U32((esi + 0xFFFFFFDCu), 0);
    /* 358857: fld dword ptr [esi - 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFFCu), 0)));
    /* 35885A: fld dword ptr [esi - 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFECu), 0)));
    /* 35885D: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 358860: fstp dword ptr [eax + 0x30] */
    U32((eax + 0x30u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 358863: fstp dword ptr [eax + 0x34] */
    U32((eax + 0x34u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 358866: fstp dword ptr [eax + 0x38] */
    U32((eax + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358869: mov edx, dword ptr [esi - 0x20] */
    edx = U32((esi + 0xFFFFFFE0u), 0);
    /* 35886C: fld dword ptr [esi + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x10u), 0)));
    /* 35886F: fld dword ptr [esi] */
    fp[1] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 358871: fld dword ptr [esi - 0x10] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF0u), 0)));
    /* 358874: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 358877: fstp dword ptr [eax + 0x40] */
    U32((eax + 0x40u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 35887A: fstp dword ptr [eax + 0x44] */
    U32((eax + 0x44u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 35887D: fstp dword ptr [eax + 0x48] */
    U32((eax + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358880: jmp 0x3588f7 */
    goto L_3588F7;
L_358882: ;
    /* 358882: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 358885: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 358888: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 35888B: mov dword ptr [eax + 0x38], ebx */
    U32((eax + 0x38u), 0) = (uint32_t)(ebx);
    /* 35888E: fld dword ptr [esi + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 358891: fld dword ptr [esi - 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFFCu), 0)));
    /* 358894: mov edx, dword ptr [esi - 0x24] */
    edx = U32((esi + 0xFFFFFFDCu), 0);
    /* 358897: fld dword ptr [esi - 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFECu), 0)));
    /* 35889A: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 35889D: fstp dword ptr [eax + 0x40] */
    U32((eax + 0x40u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3588A0: fstp dword ptr [eax + 0x44] */
    U32((eax + 0x44u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3588A3: fstp dword ptr [eax + 0x48] */
    U32((eax + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3588A6: jmp 0x3588f7 */
    goto L_3588F7;
L_3588A8: ;
    /* 3588A8: mov edx, dword ptr [esi - 0x2c] */
    edx = U32((esi + 0xFFFFFFD4u), 0);
    /* 3588AB: fstp dword ptr [eax + 0x10] */
    U32((eax + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3588AE: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 3588B1: fstp dword ptr [eax + 0x14] */
    U32((eax + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3588B4: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3588B7: mov edx, dword ptr [esi - 0x28] */
    edx = U32((esi + 0xFFFFFFD8u), 0);
    /* 3588BA: fld dword ptr [esi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 3588BD: fld dword ptr [esi - 8] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFF8u), 0)));
    /* 3588C0: fld dword ptr [esi - 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFE8u), 0)));
    /* 3588C3: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 3588C6: fstp dword ptr [eax + 0x20] */
    U32((eax + 0x20u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3588C9: fstp dword ptr [eax + 0x24] */
    U32((eax + 0x24u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3588CC: fstp dword ptr [eax + 0x28] */
    U32((eax + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3588CF: mov edx, dword ptr [esi - 0x24] */
    edx = U32((esi + 0xFFFFFFDCu), 0);
    /* 3588D2: fld dword ptr [esi + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 3588D5: fld dword ptr [esi - 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFFCu), 0)));
    /* 3588D8: fld dword ptr [esi - 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0xFFFFFFECu), 0)));
    /* 3588DB: fstp dword ptr [eax + 0x30] */
    U32((eax + 0x30u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3588DE: fstp dword ptr [eax + 0x34] */
    U32((eax + 0x34u), 0) = lf_f2u(x87_f32d(fp[1]));
L_3588E1: ;
    /* 3588E1: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 3588E4: fstp dword ptr [eax + 0x38] */
    U32((eax + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
L_3588E7: ;
    /* 3588E7: mov dword ptr [eax + 0x3c], ebx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 3588EA: mov dword ptr [eax + 0x40], ebx */
    U32((eax + 0x40u), 0) = (uint32_t)(ebx);
    /* 3588ED: mov dword ptr [eax + 0x44], ebx */
    U32((eax + 0x44u), 0) = (uint32_t)(ebx);
    /* 3588F0: mov dword ptr [eax + 0x48], 0x3f800000 */
    U32((eax + 0x48u), 0) = (uint32_t)(0x3F800000u);
L_3588F7: ;
    /* 3588F7: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 3588FB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3588FD: mov ecx, eax */
    ecx = eax;
L_3588FF: ;
    /* 3588FF: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 358903: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 358906: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 35890C: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 35890F: cmp ebp, 0x40430 */
    (void)lf_sub(&fl, ebp, 0x40430u, 0xFFFFFFFFu, 0x80000000u);
    /* 358915: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 358919: jb 0x3585f0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3585F0; }
    /* 35891F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 358920: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 358921: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 358922: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_358923: ;
    /* 358923: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 358926: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
