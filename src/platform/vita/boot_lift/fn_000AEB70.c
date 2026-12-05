/* 0x000AEB70 — elevado automáticamente de 1574 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_00064150(void);
extern void fn_0007CF80(void);
extern void fn_000ED260(void);
extern void fn_000ED540(void);
extern void fn_001AF060(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000AEB70(uint32_t ebx)
{
    XB_COV(2410);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_AEB70: ;
    /* AEB70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEB71: mov ebp, esp */
    ebp = esp;
    /* AEB73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* AEB76: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* AEB79: mov byte ptr [ebx + 0xc1c], 1 */
    U8((ebx + 0xC1Cu), 0) = (uint8_t)(0x1u);
    /* AEB80: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AEB85: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AEB88: mov edx, dword ptr [ecx + 0x660] */
    edx = U32((ecx + 0x660u), 0);
    /* AEB8E: mov eax, dword ptr [ebx + 0x5c] */
    eax = U32((ebx + 0x5Cu), 0);
    /* AEB91: mov dword ptr [ebx + 0x44], edx */
    U32((ebx + 0x44u), 0) = (uint32_t)(edx);
    /* AEB94: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* AEB99: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AEB9F: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* AEBA2: mov eax, dword ptr [edx + 0x664] */
    eax = U32((edx + 0x664u), 0);
    /* AEBA8: mov ecx, dword ptr [ebx + 0x60] */
    ecx = U32((ebx + 0x60u), 0);
    /* AEBAB: mov dword ptr [ebx + 0x48], eax */
    U32((ebx + 0x48u), 0) = (uint32_t)(eax);
    /* AEBAE: mov eax, dword ptr [ebx + 0xc18] */
    eax = U32((ebx + 0xC18u), 0);
    /* AEBB4: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* AEBB7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEBB8: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* AEBBB: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AEBBF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEBC0: je 0xaebd5 */
    if (CC_E(fl)) goto L_AEBD5;
L_AEBC2: ;
    /* AEBC2: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* AEBC6: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* AEBC9: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* AEBCC: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* AEBCF: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AEBD3: jne 0xaebc2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AEBC2; }
L_AEBD5: ;
    /* AEBD5: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AEBDA: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AEBDD: mov edx, dword ptr [ecx + 0x12c0] */
    edx = U32((ecx + 0x12C0u), 0);
    /* AEBE3: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* AEBE6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AEBE8: mov eax, dword ptr [ebx + 0x64] */
    eax = U32((ebx + 0x64u), 0);
    /* AEBEB: mov si, word ptr [0x3f7edc] */
    SET_LO16(esi, U16(0x003F7EDCu, 0));
    /* AEBF2: mov dword ptr [ebx + 0x4c], edx */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(edx);
    /* AEBF5: jge 0xaebff */
    if (CC_GE(fl)) goto L_AEBFF;
    /* AEBF7: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AEBF9: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* AEBFC: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_AEBFF: ;
    /* AEBFF: mov di, word ptr [0x3f7ed0] */
    SET_LO16(edi, U16(0x003F7ED0u, 0));
    /* AEC06: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AEC08: mov dx, di */
    SET_LO16(edx, LO16(edi));
    /* AEC0B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEC0C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AEC0E: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* AEC13: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AEC18: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AEC1B: mov edx, dword ptr [ecx + 0x12c4] */
    edx = U32((ecx + 0x12C4u), 0);
    /* AEC21: mov eax, dword ptr [ebx + 0x68] */
    eax = U32((ebx + 0x68u), 0);
    /* AEC24: mov dword ptr [ebx + 0x50], edx */
    U32((ebx + 0x50u), 0) = (uint32_t)(edx);
    /* AEC27: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* AEC2A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AEC2D: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* AEC32: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AEC37: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AEC3A: mov edx, dword ptr [ecx + 0x924] */
    edx = U32((ecx + 0x924u), 0);
    /* AEC40: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* AEC43: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AEC45: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* AEC48: mov dword ptr [ebx + 0x54], edx */
    U32((ebx + 0x54u), 0) = (uint32_t)(edx);
    /* AEC4B: jge 0xaec55 */
    if (CC_GE(fl)) goto L_AEC55;
    /* AEC4D: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AEC4F: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* AEC52: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_AEC55: ;
    /* AEC55: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEC56: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AEC58: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* AEC5D: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AEC62: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AEC65: mov edx, dword ptr [ecx + 0x12f8] */
    edx = U32((ecx + 0x12F8u), 0);
    /* AEC6B: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* AEC6E: mov edi, dword ptr [ebx + 0x2c] */
    edi = U32((ebx + 0x2Cu), 0);
    /* AEC71: mov dword ptr [ebx + 0x58], edx */
    U32((ebx + 0x58u), 0) = (uint32_t)(edx);
    /* AEC74: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AEC7A: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* AEC7C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* AEC80: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* AEC83: mov edx, dword ptr [ebx + 0x70] */
    edx = U32((ebx + 0x70u), 0);
    /* AEC86: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* AEC8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEC8B: mov ecx, dword ptr [eax + 0xed4] */
    ecx = U32((eax + 0xED4u), 0);
    /* AEC91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEC92: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEC93: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* AEC97: mov dword ptr [esp + 0x2c], 0xad */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0xADu);
    /* AEC9F: call 0x7cf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0007CF80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* AECA4: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AECAC: movss xmm2, dword ptr [0x3b1ba4] */
    xm2.u[0] = U32(0x003B1BA4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* AECB4: movss xmm3, dword ptr [0x3982a0] */
    xm3.u[0] = U32(0x003982A0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* AECBC: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AECC4: lea edx, [ebx + 0x560] */
    edx = (ebx + 0x560u);
    /* AECCA: mov dword ptr [ebx + 0x4f8], edx */
    U32((ebx + 0x4F8u), 0) = (uint32_t)(edx);
    /* AECD0: mov edx, dword ptr [ebx + 0x440] */
    edx = U32((ebx + 0x440u), 0);
    /* AECD6: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* AECDC: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* AECE0: lea ecx, [ebx + 0x548] */
    ecx = (ebx + 0x548u);
    /* AECE6: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* AECEC: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AECF4: mov dword ptr [ebx + 0x4fc], edx */
    U32((ebx + 0x4FCu), 0) = (uint32_t)(edx);
    /* AECFA: lea edx, [ebx + 0x4e0] */
    edx = (ebx + 0x4E0u);
    /* AED00: lea eax, [ebx + 0x500] */
    eax = (ebx + 0x500u);
    /* AED06: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* AED0A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AED0D: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* AED0F: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* AED13: mov dword ptr [ebx + 0x4f0], eax */
    U32((ebx + 0x4F0u), 0) = (uint32_t)(eax);
    /* AED19: mov dword ptr [ebx + 0x4f4], ecx */
    U32((ebx + 0x4F4u), 0) = (uint32_t)(ecx);
    /* AED1F: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* AED23: movss dword ptr [ebx + 0x504], xmm2 */
    U32((ebx + 0x504u), 0) = xm2.u[0];
    /* AED2B: movss xmm2, dword ptr [0x3b1b88] */
    xm2.u[0] = U32(0x003B1B88u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* AED33: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* AED36: mov dword ptr [ebx + 0x4e8], 6 */
    U32((ebx + 0x4E8u), 0) = (uint32_t)(0x6u);
    /* AED40: mov dword ptr [ebx + 0x4ec], 2 */
    U32((ebx + 0x4ECu), 0) = (uint32_t)(0x2u);
    /* AED4A: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* AED4E: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* AED51: movss dword ptr [ebx + 0x54c], xmm3 */
    U32((ebx + 0x54Cu), 0) = xm3.u[0];
    /* AED59: mov byte ptr [ebx + 0x550], 0 */
    U8((ebx + 0x550u), 0) = (uint8_t)(0x0u);
    /* AED60: movss dword ptr [ebx + 0x554], xmm1 */
    U32((ebx + 0x554u), 0) = xm1.u[0];
    /* AED68: movss dword ptr [ebx + 0x558], xmm3 */
    U32((ebx + 0x558u), 0) = xm3.u[0];
    /* AED70: mov byte ptr [ebx + 0x55c], 0 */
    U8((ebx + 0x55Cu), 0) = (uint8_t)(0x0u);
    /* AED77: mov byte ptr [ebx + 0x508], 0 */
    U8((ebx + 0x508u), 0) = (uint8_t)(0x0u);
    /* AED7E: lea eax, [ebx + 0x510] */
    eax = (ebx + 0x510u);
    /* AED84: mov ecx, 5 */
    ecx = 0x5u;
    /* AED89: lea esp, [esp] */
    esp = (esp);
L_AED90: ;
    /* AED90: movss dword ptr [eax - 4], xmm1 */
    U32((eax + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* AED95: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* AED99: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* AED9D: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* AEDA0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AEDA1: jne 0xaed90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AED90; }
    /* AEDA3: movss xmm1, dword ptr [0x3a7d10] */
    xm1.u[0] = U32(0x003A7D10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AEDAB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AEDAD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* AEDAF: lea eax, [ebx + 0x5c] */
    eax = (ebx + 0x5Cu);
    /* AEDB2: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* AEDB6: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* AEDBA: lea ebx, [ebx] */
    ebx = (ebx);
L_AEDC0: ;
    /* AEDC0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_AEDC2: ;
    /* AEDC2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AEDC4: jne 0xaedf5 */
    if (CC_NE(fl)) goto L_AEDF5;
    /* AEDC6: mov esi, dword ptr [eax - 0x18] */
    esi = U32((eax + 0xFFFFFFE8u), 0);
    /* AEDC9: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* AEDD1: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* AEDD7: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* AEDDB: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* AEDE1: mov dword ptr [edi + ebx + 0xb0], eax */
    U32((edi + ebx + 0xB0u), 0) = (uint32_t)(eax);
    /* AEDE8: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* AEDEC: mov dword ptr [edi + ebx + 0xb4], eax */
    U32((edi + ebx + 0xB4u), 0) = (uint32_t)(eax);
    /* AEDF3: jmp 0xaee36 */
    goto L_AEE36;
L_AEDF5: ;
    /* AEDF5: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* AEDF7: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* AEDFF: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* AEE02: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* AEE05: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* AEE0B: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* AEE0F: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* AEE17: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AEE1A: mov dword ptr [eax + ebx + 0xb0], edi */
    U32((eax + ebx + 0xB0u), 0) = (uint32_t)(edi);
    /* AEE21: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* AEE27: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* AEE2B: mov dword ptr [eax + ebx + 0xb4], edi */
    U32((eax + ebx + 0xB4u), 0) = (uint32_t)(edi);
    /* AEE32: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_AEE36: ;
    /* AEE36: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* AEE3D: lea eax, [edx + ecx + 2] */
    eax = (edx + ecx + 0x2u);
    /* AEE41: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* AEE44: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AEE47: movaps xmmword ptr [eax + ebx], xmm2 */
    lf_store_ps((eax + ebx), &xm2);
    /* AEE4B: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* AEE4E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* AEE51: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AEE54: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AEE56: mov dword ptr [eax + 0xc8], esi */
    U32((eax + 0xC8u), 0) = (uint32_t)(esi);
    /* AEE5C: movss dword ptr [eax + 0xc0], xmm1 */
    U32((eax + 0xC0u), 0) = xm1.u[0];
    /* AEE64: mov esi, dword ptr [0x4d6548] */
    esi = U32(0x004D6548u, 0);
    /* AEE6A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AEE6B: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* AEE6E: mov dword ptr [eax + 0xc4], esi */
    U32((eax + 0xC4u), 0) = (uint32_t)(esi);
    /* AEE74: mov dword ptr [eax + 0xcc], 0 */
    U32((eax + 0xCCu), 0) = (uint32_t)(0x0u);
    /* AEE7E: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* AEE82: jl 0xaedc2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AEDC2; }
    /* AEE88: add edi, 0xa0 */
    edi = lf_add(&fl, edi, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* AEE8E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AEE91: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* AEE94: cmp edi, 0x3c0 */
    (void)lf_sub(&fl, edi, 0x3C0u, 0xFFFFFFFFu, 0x80000000u);
    /* AEE9A: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* AEE9E: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* AEEA2: jl 0xaedc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AEDC0; }
    /* AEEA8: lea ecx, [ebx + 0xd0] */
    ecx = (ebx + 0xD0u);
    /* AEEAE: lea eax, [ebx + 0x564] */
    eax = (ebx + 0x564u);
    /* AEEB4: mov edx, 6 */
    edx = 0x6u;
    /* AEEB9: mov esi, 0x1c3b10 */
    esi = 0x1C3B10u;
    /* AEEBE: mov edi, edi */
    edi = edi;
L_AEEC0: ;
    /* AEEC0: lea edi, [ecx - 0x50] */
    edi = (ecx + 0xFFFFFFB0u);
    /* AEEC3: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* AEEC6: mov dword ptr [eax - 4], esi */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* AEEC9: mov dword ptr [eax], 0x1c4b10 */
    U32((eax), 0) = (uint32_t)(0x1C4B10u);
    /* AEECF: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* AEED2: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* AEED5: mov dword ptr [eax + 0xc], 0x1c4b10 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x1C4B10u);
    /* AEEDC: add ecx, 0xa0 */
    ecx = lf_add(&fl, ecx, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* AEEE2: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AEEE5: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AEEE6: jne 0xaeec0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AEEC0; }
    /* AEEE8: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* AEEF0: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* AEEF6: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* AEEFA: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* AEF00: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* AEF04: lea eax, [ebx + 0x480] */
    eax = (ebx + 0x480u);
    /* AEF0A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* AEF0C: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* AEF0F: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* AEF15: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AEF18: mov dword ptr [ebx + 0x490], ecx */
    U32((ebx + 0x490u), 0) = (uint32_t)(ecx);
    /* AEF1E: movss dword ptr [ebx + 0x48c], xmm2 */
    U32((ebx + 0x48Cu), 0) = xm2.u[0];
    /* AEF26: movss dword ptr [ebx + 0x488], xmm1 */
    U32((ebx + 0x488u), 0) = xm1.u[0];
    /* AEF2E: mov word ptr [ebx + 0x494], dx */
    U16((ebx + 0x494u), 0) = (uint16_t)(LO16(edx));
    /* AEF35: mov word ptr [ebx + 0x496], dx */
    U16((ebx + 0x496u), 0) = (uint16_t)(LO16(edx));
    /* AEF3C: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* AEF43: movaps xmmword ptr [ebx + 0x450], xmm1 */
    lf_store_ps((ebx + 0x450u), &xm1);
    /* AEF4A: lea ecx, [ebx + 0x450] */
    ecx = (ebx + 0x450u);
    /* AEF50: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* AEF56: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* AEF5A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AEF62: mov dword ptr [ebx + 0x460], esi */
    U32((ebx + 0x460u), 0) = (uint32_t)(esi);
    /* AEF68: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* AEF6E: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* AEF72: mov dword ptr [ebx + 0x474], eax */
    U32((ebx + 0x474u), 0) = (uint32_t)(eax);
    /* AEF78: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* AEF7B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* AEF7D: mov dword ptr [ebx + 0x464], esi */
    U32((ebx + 0x464u), 0) = (uint32_t)(esi);
    /* AEF83: mov esi, dword ptr [ebx + 0x44] */
    esi = U32((ebx + 0x44u), 0);
    /* AEF86: movss dword ptr [ebx + 0x468], xmm3 */
    U32((ebx + 0x468u), 0) = xm3.u[0];
    /* AEF8E: movss dword ptr [ebx + 0x46c], xmm3 */
    U32((ebx + 0x46Cu), 0) = xm3.u[0];
    /* AEF96: mov dword ptr [ebx + 0x470], esi */
    U32((ebx + 0x470u), 0) = (uint32_t)(esi);
    /* AEF9C: mov dword ptr [ebx + 0x478], 1 */
    U32((ebx + 0x478u), 0) = (uint32_t)(0x1u);
    /* AEFA6: mov dword ptr [ebx + 0x47c], 0 */
    U32((ebx + 0x47Cu), 0) = (uint32_t)(0x0u);
    /* AEFB0: mov dword ptr [ebx + 0x560], 0x1c43f0 */
    U32((ebx + 0x560u), 0) = (uint32_t)(0x1C43F0u);
    /* AEFBA: mov dword ptr [ebx + 0x564], 0x1c4d10 */
    U32((ebx + 0x564u), 0) = (uint32_t)(0x1C4D10u);
    /* AEFC4: mov dword ptr [ebx + 0x568], ecx */
    U32((ebx + 0x568u), 0) = (uint32_t)(ecx);
    /* AEFCA: je 0xaefe5 */
    if (CC_E(fl)) goto L_AEFE5;
    /* AEFCC: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* AEFCF: jge 0xaefe5 */
    if (CC_GE(fl)) goto L_AEFE5;
    /* AEFD1: mov ecx, dword ptr [eax*8 + 0x3a0050] */
    ecx = U32((eax * 8 + 0x3A0050u), 0);
    /* AEFD8: mov eax, dword ptr [eax*8 + 0x3a0054] */
    eax = U32((eax * 8 + 0x3A0054u), 0);
    /* AEFDF: mov edx, ecx */
    edx = ecx;
    /* AEFE1: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* AEFE3: jne 0xaefef */
    if (CC_NE(fl)) goto L_AEFEF;
L_AEFE5: ;
    /* AEFE5: mov ecx, 0x95eb4000 */
    ecx = 0x95EB4000u;
    /* AEFEA: mov eax, 0x5b55839b */
    eax = 0x5B55839Bu;
L_AEFEF: ;
    /* AEFEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEFF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEFF1: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* AEFF5: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* AEFFA: mov cl, byte ptr [esp + 0x3b] */
    SET_LO8(ecx, P_U8((esp + 0x3Bu), 0));
    /* AEFFE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AF001: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* AF004: lea eax, [esp + 0x33] */
    eax = (esp + 0x33u);
    /* AF008: jne 0xaf024 */
    if (CC_NE(fl)) goto L_AF024;
    /* AF00A: lea ebx, [ebx] */
    ebx = (ebx);
L_AF010: ;
    /* AF010: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* AF014: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF016: jb 0xaf024 */
    if (CC_B(fl)) goto L_AF024;
    /* AF018: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* AF01B: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* AF01E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AF01F: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* AF022: je 0xaf010 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_AF010; }
L_AF024: ;
    /* AF024: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* AF02B: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AF033: movaps xmmword ptr [ebx + 0x4a0], xmm0 */
    lf_store_ps((ebx + 0x4A0u), &xm0);
    /* AF03A: movss xmm0, dword ptr [0x56f5c0] */
    xm0.u[0] = U32(0x0056F5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF042: lea edi, [ebx + 0x4a0] */
    edi = (ebx + 0x4A0u);
    /* AF048: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* AF04E: movss xmm0, dword ptr [0x56f5ac] */
    xm0.u[0] = U32(0x0056F5ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF056: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* AF05A: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* AF060: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* AF064: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF06C: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* AF072: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* AF075: mov dword ptr [ebx + 0x4b0], edx */
    U32((ebx + 0x4B0u), 0) = (uint32_t)(edx);
    /* AF07B: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* AF07F: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* AF085: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* AF089: mov dword ptr [ebx + 0x4b4], eax */
    U32((ebx + 0x4B4u), 0) = (uint32_t)(eax);
    /* AF08F: mov dword ptr [ebx + 0x4b8], ecx */
    U32((ebx + 0x4B8u), 0) = (uint32_t)(ecx);
    /* AF095: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* AF09B: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* AF09F: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* AF0A5: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* AF0A9: mov dword ptr [ebx + 0x4bc], edx */
    U32((ebx + 0x4BCu), 0) = (uint32_t)(edx);
    /* AF0AF: mov dword ptr [ebx + 0x4c0], eax */
    U32((ebx + 0x4C0u), 0) = (uint32_t)(eax);
    /* AF0B5: mov dword ptr [ebx + 0x4c4], ecx */
    U32((ebx + 0x4C4u), 0) = (uint32_t)(ecx);
    /* AF0BB: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* AF0C1: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* AF0C5: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* AF0CB: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* AF0CF: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* AF0D3: mov dword ptr [ebx + 0x4c8], edx */
    U32((ebx + 0x4C8u), 0) = (uint32_t)(edx);
    /* AF0D9: mov dword ptr [ebx + 0x4cc], eax */
    U32((ebx + 0x4CCu), 0) = (uint32_t)(eax);
    /* AF0DF: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* AF0E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF0E6: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* AF0EB: mov dword ptr [ebx + 0x4d0], eax */
    U32((ebx + 0x4D0u), 0) = (uint32_t)(eax);
    /* AF0F1: mov dword ptr [ebx + 0x56c], 0x1c46e0 */
    U32((ebx + 0x56Cu), 0) = (uint32_t)(0x1C46E0u);
    /* AF0FB: mov dword ptr [ebx + 0x570], 0x1c4dc0 */
    U32((ebx + 0x570u), 0) = (uint32_t)(0x1C4DC0u);
    /* AF105: mov dword ptr [ebx + 0x574], edi */
    U32((ebx + 0x574u), 0) = (uint32_t)(edi);
    /* AF10B: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* AF110: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AF112: je 0xaf11e */
    if (CC_E(fl)) goto L_AF11E;
    /* AF114: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* AF119: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_AF11E: ;
    /* AF11E: mov eax, dword ptr [ebx + 0x608] */
    eax = U32((ebx + 0x608u), 0);
    /* AF124: movss xmm0, dword ptr [0x395c00] */
    xm0.u[0] = U32(0x00395C00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF12C: lea edx, [ebx + 0x5f0] */
    edx = (ebx + 0x5F0u);
    /* AF132: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF133: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF134: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* AF13A: movss xmm0, dword ptr [0x3b2430] */
    xm0.u[0] = U32(0x003B2430u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF142: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* AF146: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF147: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* AF14D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AF150: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* AF154: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF155: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* AF15B: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* AF161: movss xmm0, dword ptr [0x3b1cc4] */
    xm0.u[0] = U32(0x003B1CC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF169: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* AF16D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF16E: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* AF172: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* AF178: movss xmm0, dword ptr [0x395fa4] */
    xm0.u[0] = U32(0x00395FA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF180: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* AF185: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* AF18B: call 0xed260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000ED260)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AF190: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AF191: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF192: mov esp, ebp */
    esp = ebp;
    /* AF194: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AF195: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
