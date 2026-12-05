/* 0x001EEC30 — elevado automáticamente de 2088 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001EE6B0(void);
extern void fn_001EE730(void);
extern void fn_001EE840(void);
extern void fn_001EE940(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001EEC30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4798);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1EEC30: ;
    /* 1EEC30: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEC33: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 1EEC37: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EEC38: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EEC39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EEC3A: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 1EEC3E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EEC3F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEC41: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EEC42: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 1EEC46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EEC47: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EEC48: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 1EEC4C: mov dword ptr [esp + 0x4c], edi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edi);
    /* 1EEC50: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1EEC54: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 1EEC58: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1EEC5C: mov dword ptr [esp + 0x58], edi */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edi);
    /* 1EEC60: mov dword ptr [esp + 0x5c], edi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edi);
    /* 1EEC64: mov dword ptr [esp + 0x60], edi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edi);
    /* 1EEC68: mov dword ptr [esp + 0x64], edi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edi);
    /* 1EEC6C: mov dword ptr [esp + 0x50], edi */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edi);
    /* 1EEC70: mov dword ptr [esp + 0x54], edi */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edi);
    /* 1EEC74: call 0x1ee730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EE730)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EEC79: mov edx, eax */
    edx = eax;
    /* 1EEC7B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEC7E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEC80: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEC82: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1EEC86: jbe 0x1eecc3 */
    if (CC_BE(fl)) goto L_1EECC3;
    /* 1EEC88: jmp 0x1eec90 */
    goto L_1EEC90;
L_1EEC90: ;
    /* 1EEC90: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* 1EEC93: movzx ebx, byte ptr [ecx + 0x20] */
    ebx = U8((ecx + 0x20u), 0);
    /* 1EEC97: mov ebx, dword ptr [esp + ebx*4 + 0x4c] */
    ebx = U32((esp + ebx * 4 + 0x4Cu), 0);
    /* 1EEC9B: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 1EEC9E: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* 1EECA1: cmp dword ptr [ecx + 0x10], edi */
    (void)lf_sub(&fl, U32((ecx + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EECA4: je 0x1eecac */
    if (CC_E(fl)) goto L_1EECAC;
    /* 1EECA6: mov ebx, dword ptr [ecx + 0x10] */
    ebx = U32((ecx + 0x10u), 0);
    /* 1EECA9: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
L_1EECAC: ;
    /* 1EECAC: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* 1EECAF: movzx ebx, byte ptr [ecx + 0x20] */
    ebx = U8((ecx + 0x20u), 0);
    /* 1EECB3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EECB4: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EECB6: mov dword ptr [esp + ebx*4 + 0x4c], ecx */
    U32((esp + ebx * 4 + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1EECBA: mov dword ptr [ecx + 0x14], edi */
    U32((ecx + 0x14u), 0) = (uint32_t)(edi);
    /* 1EECBD: jb 0x1eec90 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EEC90; }
    /* 1EECBF: mov edi, dword ptr [esp + 0x4c] */
    edi = P_U32((esp + 0x4Cu), 0);
L_1EECC3: ;
    /* 1EECC3: mov edx, dword ptr [0x75e478] */
    edx = U32(0x0075E478u, 0);
    /* 1EECC9: mov eax, dword ptr [edx + 0x759664] */
    eax = U32((edx + 0x759664u), 0);
    /* 1EECCF: push 0x10502 */
    esp -= 4;
    P_U32(esp, 0) = 0x10502u;
    /* 1EECD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EECD5: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EECDB: mov esi, dword ptr [esp + 0x6c] */
    esi = P_U32((esp + 0x6Cu), 0);
    /* 1EECDF: lea esi, [esi + esi + 2] */
    esi = (esi + esi + 0x2u);
    /* 1EECE3: mov ebx, eax */
    ebx = eax;
    /* 1EECE5: lea ebp, [esi*4] */
    ebp = (esi * 4);
    /* 1EECEC: push 0x10502 */
    esp -= 4;
    P_U32(esp, 0) = 0x10502u;
    /* 1EECF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EECF2: mov dword ptr [ebx + 8], esi */
    U32((ebx + 0x8u), 0) = (uint32_t)(esi);
    /* 1EECF5: mov dword ptr [ebx + 4], 0 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1EECFC: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EED02: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1EED04: mov ecx, dword ptr [0x75e478] */
    ecx = U32(0x0075E478u, 0);
    /* 1EED0A: mov edx, dword ptr [ecx + 0x759664] */
    edx = U32((ecx + 0x759664u), 0);
    /* 1EED10: push 0x10502 */
    esp -= 4;
    P_U32(esp, 0) = 0x10502u;
    /* 1EED15: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EED16: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EED1C: push 0x10502 */
    esp -= 4;
    P_U32(esp, 0) = 0x10502u;
    /* 1EED21: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EED22: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 1EED26: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 1EED29: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1EED30: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EED36: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 1EED3A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1EED3C: mov eax, dword ptr [esp + 0x84] */
    eax = P_U32((esp + 0x84u), 0);
    /* 1EED43: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EED46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EED48: jbe 0x1ef3ee */
    if (CC_BE(fl)) goto L_1EF3EE;
    /* 1EED4E: mov edi, edi */
    edi = edi;
L_1EED50: ;
    /* 1EED50: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 1EED54: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EED56: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EED58: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EED5A: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 1EED5D: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 1EED61: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EED62: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EED65: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EED67: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1EED6B: je 0x1eedff */
    if (CC_E(fl)) goto L_1EEDFF;
    /* 1EED71: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EED76: mov ecx, dword ptr [eax + 0x759664] */
    ecx = U32((eax + 0x759664u), 0);
    /* 1EED7C: mov ebp, dword ptr [edi] */
    ebp = U32((edi), 0);
    /* 1EED7E: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EED83: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EED84: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EED8A: mov esi, eax */
    esi = eax;
    /* 1EED8C: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 1EED90: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1EED92: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 1EED95: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1EED97: mov eax, 3 */
    eax = 0x3u;
    /* 1EED9C: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EEDA1: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1EEDA3: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1EEDA6: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1EEDA9: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EEDAF: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* 1EEDB3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1EEDB5: lea ecx, [ebp + ebp*4] */
    ecx = (ebp + ebp * 4);
    /* 1EEDB9: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 1EEDBC: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 1EEDBF: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 1EEDC2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EEDC4: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 1EEDC8: mov word ptr [eax + 2], dx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 1EEDCC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EEDCE: mov cx, word ptr [ecx + 4] */
    SET_LO16(ecx, U16((ecx + 0x4u), 0));
    /* 1EEDD2: mov word ptr [eax + 4], cx */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 1EEDD6: mov eax, 1 */
    eax = 0x1u;
    /* 1EEDDB: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* 1EEDDE: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EEDE1: mov edi, dword ptr [edi + 0x10] */
    edi = U32((edi + 0x10u), 0);
    /* 1EEDE4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEDE7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEDE9: mov dword ptr [esp + 0x4c], edi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edi);
    /* 1EEDED: je 0x1eedf6 */
    if (CC_E(fl)) goto L_1EEDF6;
    /* 1EEDEF: mov dword ptr [edi + 0x14], 0 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x0u);
L_1EEDF6: ;
    /* 1EEDF6: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1EEDFA: jmp 0x1ef3e0 */
    goto L_1EF3E0;
L_1EEDFF: ;
    /* 1EEDFF: cmp dword ptr [esp + 0x50], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x50u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE03: mov eax, 1 */
    eax = 0x1u;
    /* 1EEE08: jne 0x1eee19 */
    if (CC_NE(fl)) goto L_1EEE19;
    /* 1EEE0A: lea ebx, [ebx] */
    ebx = (ebx);
L_1EEE10: ;
    /* 1EEE10: mov ecx, dword ptr [esp + eax*4 + 0x50] */
    ecx = U32((esp + eax * 4 + 0x50u), 0);
    /* 1EEE14: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EEE15: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE17: je 0x1eee10 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1EEE10; }
L_1EEE19: ;
    /* 1EEE19: mov edi, dword ptr [esp + eax*4 + 0x4c] */
    edi = U32((esp + eax * 4 + 0x4Cu), 0);
    /* 1EEE1D: lea eax, [esp + eax*4 + 0x4c] */
    eax = (esp + eax * 4 + 0x4Cu);
    /* 1EEE21: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1EEE25: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1EEE28: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* 1EEE2B: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE2D: mov dword ptr [esp + 0x34], ebp */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebp);
    /* 1EEE31: je 0x1eee3f */
    if (CC_E(fl)) goto L_1EEE3F;
    /* 1EEE33: cmp dword ptr [ebp + 0x18], esi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE36: jne 0x1eee3f */
    if (CC_NE(fl)) goto L_1EEE3F;
    /* 1EEE38: mov edx, 1 */
    edx = 0x1u;
    /* 1EEE3D: jmp 0x1eee41 */
    goto L_1EEE41;
L_1EEE3F: ;
    /* 1EEE3F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1EEE41: ;
    /* 1EEE41: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1EEE44: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE46: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1EEE4A: je 0x1eee58 */
    if (CC_E(fl)) goto L_1EEE58;
    /* 1EEE4C: cmp dword ptr [eax + 0x18], esi */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE4F: jne 0x1eee58 */
    if (CC_NE(fl)) goto L_1EEE58;
    /* 1EEE51: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEE56: jmp 0x1eee5a */
    goto L_1EEE5A;
L_1EEE58: ;
    /* 1EEE58: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEE5A: ;
    /* 1EEE5A: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE5C: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE5F: jl 0x1eee9d */
    if (CC_L(fl)) goto L_1EEE9D;
    /* 1EEE61: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 1EEE64: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1EEE67: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE69: je 0x1eee75 */
    if (CC_E(fl)) goto L_1EEE75;
    /* 1EEE6B: cmp dword ptr [ecx + 0x18], esi */
    (void)lf_sub(&fl, U32((ecx + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE6E: jne 0x1eee75 */
    if (CC_NE(fl)) goto L_1EEE75;
    /* 1EEE70: mov esi, 1 */
    esi = 0x1u;
L_1EEE75: ;
    /* 1EEE75: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1EEE78: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE7A: je 0x1eee8a */
    if (CC_E(fl)) goto L_1EEE8A;
    /* 1EEE7C: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 1EEE7F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE81: jne 0x1eee8a */
    if (CC_NE(fl)) goto L_1EEE8A;
    /* 1EEE83: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEE88: jmp 0x1eee8c */
    goto L_1EEE8C;
L_1EEE8A: ;
    /* 1EEE8A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEE8C: ;
    /* 1EEE8C: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE8E: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEE91: jl 0x1eee9d */
    if (CC_L(fl)) goto L_1EEE9D;
    /* 1EEE93: mov eax, 1 */
    eax = 0x1u;
    /* 1EEE98: jmp 0x1ef0c3 */
    goto L_1EF0C3;
L_1EEE9D: ;
    /* 1EEE9D: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1EEEA0: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1EEEA3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEEA5: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1EEEA9: je 0x1eeeb9 */
    if (CC_E(fl)) goto L_1EEEB9;
    /* 1EEEAB: mov esi, dword ptr [edx + 0x18] */
    esi = U32((edx + 0x18u), 0);
    /* 1EEEAE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEEB0: jne 0x1eeeb9 */
    if (CC_NE(fl)) goto L_1EEEB9;
    /* 1EEEB2: mov edx, 1 */
    edx = 0x1u;
    /* 1EEEB7: jmp 0x1eeebb */
    goto L_1EEEBB;
L_1EEEB9: ;
    /* 1EEEB9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1EEEBB: ;
    /* 1EEEBB: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1EEEBE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEEC0: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1EEEC4: je 0x1eeed4 */
    if (CC_E(fl)) goto L_1EEED4;
    /* 1EEEC6: mov esi, dword ptr [ecx + 0x18] */
    esi = U32((ecx + 0x18u), 0);
    /* 1EEEC9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEECB: jne 0x1eeed4 */
    if (CC_NE(fl)) goto L_1EEED4;
    /* 1EEECD: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEED2: jmp 0x1eeed6 */
    goto L_1EEED6;
L_1EEED4: ;
    /* 1EEED4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEED6: ;
    /* 1EEED6: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEED8: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEEDB: jl 0x1eef16 */
    if (CC_L(fl)) goto L_1EEF16;
    /* 1EEEDD: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEEDF: je 0x1eeeef */
    if (CC_E(fl)) goto L_1EEEEF;
    /* 1EEEE1: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1EEEE4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEEE6: jne 0x1eeeef */
    if (CC_NE(fl)) goto L_1EEEEF;
    /* 1EEEE8: mov edx, 1 */
    edx = 0x1u;
    /* 1EEEED: jmp 0x1eeef1 */
    goto L_1EEEF1;
L_1EEEEF: ;
    /* 1EEEEF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1EEEF1: ;
    /* 1EEEF1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEEF3: je 0x1eef03 */
    if (CC_E(fl)) goto L_1EEF03;
    /* 1EEEF5: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EEEF8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEEFA: jne 0x1eef03 */
    if (CC_NE(fl)) goto L_1EEF03;
    /* 1EEEFC: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEF01: jmp 0x1eef05 */
    goto L_1EEF05;
L_1EEF03: ;
    /* 1EEF03: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEF05: ;
    /* 1EEF05: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF07: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF0A: jl 0x1eef16 */
    if (CC_L(fl)) goto L_1EEF16;
    /* 1EEF0C: mov eax, 2 */
    eax = 0x2u;
    /* 1EEF11: jmp 0x1ef0c3 */
    goto L_1EF0C3;
L_1EEF16: ;
    /* 1EEF16: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 1EEF19: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1EEF1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF1E: je 0x1eef2e */
    if (CC_E(fl)) goto L_1EEF2E;
    /* 1EEF20: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 1EEF23: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF25: jne 0x1eef2e */
    if (CC_NE(fl)) goto L_1EEF2E;
    /* 1EEF27: mov edx, 1 */
    edx = 0x1u;
    /* 1EEF2C: jmp 0x1eef30 */
    goto L_1EEF30;
L_1EEF2E: ;
    /* 1EEF2E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1EEF30: ;
    /* 1EEF30: mov ebp, dword ptr [ecx + 8] */
    ebp = U32((ecx + 0x8u), 0);
    /* 1EEF33: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF35: je 0x1eef45 */
    if (CC_E(fl)) goto L_1EEF45;
    /* 1EEF37: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1EEF3A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF3C: jne 0x1eef45 */
    if (CC_NE(fl)) goto L_1EEF45;
    /* 1EEF3E: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEF43: jmp 0x1eef47 */
    goto L_1EEF47;
L_1EEF45: ;
    /* 1EEF45: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEF47: ;
    /* 1EEF47: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 1EEF4B: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF4D: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF50: jl 0x1eef8c */
    if (CC_L(fl)) goto L_1EEF8C;
    /* 1EEF52: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF54: je 0x1eef64 */
    if (CC_E(fl)) goto L_1EEF64;
    /* 1EEF56: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 1EEF59: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF5B: jne 0x1eef64 */
    if (CC_NE(fl)) goto L_1EEF64;
    /* 1EEF5D: mov edx, 1 */
    edx = 0x1u;
    /* 1EEF62: jmp 0x1eef66 */
    goto L_1EEF66;
L_1EEF64: ;
    /* 1EEF64: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1EEF66: ;
    /* 1EEF66: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 1EEF6A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF6C: je 0x1eef7c */
    if (CC_E(fl)) goto L_1EEF7C;
    /* 1EEF6E: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1EEF71: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF73: jne 0x1eef7c */
    if (CC_NE(fl)) goto L_1EEF7C;
    /* 1EEF75: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEF7A: jmp 0x1eef7e */
    goto L_1EEF7E;
L_1EEF7C: ;
    /* 1EEF7C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEF7E: ;
    /* 1EEF7E: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF80: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF83: jl 0x1eef90 */
    if (CC_L(fl)) goto L_1EEF90;
    /* 1EEF85: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF87: jmp 0x1ef0c3 */
    goto L_1EF0C3;
L_1EEF8C: ;
    /* 1EEF8C: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
L_1EEF90: ;
    /* 1EEF90: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF92: je 0x1eefa2 */
    if (CC_E(fl)) goto L_1EEFA2;
    /* 1EEF94: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 1EEF97: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEF99: jne 0x1eefa2 */
    if (CC_NE(fl)) goto L_1EEFA2;
    /* 1EEF9B: mov edi, 1 */
    edi = 0x1u;
    /* 1EEFA0: jmp 0x1eefa4 */
    goto L_1EEFA4;
L_1EEFA2: ;
    /* 1EEFA2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1EEFA4: ;
    /* 1EEFA4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFA6: je 0x1eefb6 */
    if (CC_E(fl)) goto L_1EEFB6;
    /* 1EEFA8: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1EEFAB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFAD: jne 0x1eefb6 */
    if (CC_NE(fl)) goto L_1EEFB6;
    /* 1EEFAF: mov esi, 1 */
    esi = 0x1u;
    /* 1EEFB4: jmp 0x1eefb8 */
    goto L_1EEFB8;
L_1EEFB6: ;
    /* 1EEFB6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1EEFB8: ;
    /* 1EEFB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFBA: je 0x1eefca */
    if (CC_E(fl)) goto L_1EEFCA;
    /* 1EEFBC: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EEFBF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFC1: jne 0x1eefca */
    if (CC_NE(fl)) goto L_1EEFCA;
    /* 1EEFC3: mov edx, 1 */
    edx = 0x1u;
    /* 1EEFC8: jmp 0x1eefcc */
    goto L_1EEFCC;
L_1EEFCA: ;
    /* 1EEFCA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1EEFCC: ;
    /* 1EEFCC: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFCE: je 0x1eefde */
    if (CC_E(fl)) goto L_1EEFDE;
    /* 1EEFD0: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1EEFD3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFD5: jne 0x1eefde */
    if (CC_NE(fl)) goto L_1EEFDE;
    /* 1EEFD7: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEFDC: jmp 0x1eefe0 */
    goto L_1EEFE0;
L_1EEFDE: ;
    /* 1EEFDE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEFE0: ;
    /* 1EEFE0: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFE2: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFE4: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFE6: jle 0x1ef060 */
    if (CC_LE(fl)) goto L_1EF060;
    /* 1EEFE8: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1EEFEC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFEE: je 0x1eeffe */
    if (CC_E(fl)) goto L_1EEFFE;
    /* 1EEFF0: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EEFF3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFF5: jne 0x1eeffe */
    if (CC_NE(fl)) goto L_1EEFFE;
    /* 1EEFF7: mov esi, 1 */
    esi = 0x1u;
    /* 1EEFFC: jmp 0x1ef000 */
    goto L_1EF000;
L_1EEFFE: ;
    /* 1EEFFE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1EF000: ;
    /* 1EF000: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1EF004: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF006: je 0x1ef016 */
    if (CC_E(fl)) goto L_1EF016;
    /* 1EF008: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EF00B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF00D: jne 0x1ef016 */
    if (CC_NE(fl)) goto L_1EF016;
    /* 1EF00F: mov edx, 1 */
    edx = 0x1u;
    /* 1EF014: jmp 0x1ef018 */
    goto L_1EF018;
L_1EF016: ;
    /* 1EF016: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1EF018: ;
    /* 1EF018: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1EF01C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF01E: je 0x1ef02e */
    if (CC_E(fl)) goto L_1EF02E;
    /* 1EF020: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EF023: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF025: jne 0x1ef02e */
    if (CC_NE(fl)) goto L_1EF02E;
    /* 1EF027: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EF02C: jmp 0x1ef030 */
    goto L_1EF030;
L_1EF02E: ;
    /* 1EF02E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EF030: ;
    /* 1EF030: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1EF034: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF036: je 0x1ef052 */
    if (CC_E(fl)) goto L_1EF052;
    /* 1EF038: mov edi, dword ptr [eax + 0x18] */
    edi = U32((eax + 0x18u), 0);
    /* 1EF03B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF03D: jne 0x1ef052 */
    if (CC_NE(fl)) goto L_1EF052;
    /* 1EF03F: mov eax, 1 */
    eax = 0x1u;
    /* 1EF044: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF046: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF048: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF04A: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF04C: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 1EF04F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF050: jmp 0x1ef0c3 */
    goto L_1EF0C3;
L_1EF052: ;
    /* 1EF052: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF054: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF056: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF058: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF05A: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 1EF05D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF05E: jmp 0x1ef0c3 */
    goto L_1EF0C3;
L_1EF060: ;
    /* 1EF060: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF062: je 0x1ef072 */
    if (CC_E(fl)) goto L_1EF072;
    /* 1EF064: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EF067: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF069: jne 0x1ef072 */
    if (CC_NE(fl)) goto L_1EF072;
    /* 1EF06B: mov esi, 1 */
    esi = 0x1u;
    /* 1EF070: jmp 0x1ef074 */
    goto L_1EF074;
L_1EF072: ;
    /* 1EF072: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1EF074: ;
    /* 1EF074: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF076: je 0x1ef086 */
    if (CC_E(fl)) goto L_1EF086;
    /* 1EF078: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 1EF07B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF07D: jne 0x1ef086 */
    if (CC_NE(fl)) goto L_1EF086;
    /* 1EF07F: mov edx, 1 */
    edx = 0x1u;
    /* 1EF084: jmp 0x1ef088 */
    goto L_1EF088;
L_1EF086: ;
    /* 1EF086: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1EF088: ;
    /* 1EF088: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1EF08C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF08E: je 0x1ef09e */
    if (CC_E(fl)) goto L_1EF09E;
    /* 1EF090: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EF093: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF095: jne 0x1ef09e */
    if (CC_NE(fl)) goto L_1EF09E;
    /* 1EF097: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EF09C: jmp 0x1ef0a0 */
    goto L_1EF0A0;
L_1EF09E: ;
    /* 1EF09E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EF0A0: ;
    /* 1EF0A0: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1EF0A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF0A6: je 0x1ef0b6 */
    if (CC_E(fl)) goto L_1EF0B6;
    /* 1EF0A8: mov edi, dword ptr [eax + 0x18] */
    edi = U32((eax + 0x18u), 0);
    /* 1EF0AB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF0AD: jne 0x1ef0b6 */
    if (CC_NE(fl)) goto L_1EF0B6;
    /* 1EF0AF: mov eax, 1 */
    eax = 0x1u;
    /* 1EF0B4: jmp 0x1ef0b8 */
    goto L_1EF0B8;
L_1EF0B6: ;
    /* 1EF0B6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1EF0B8: ;
    /* 1EF0B8: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF0BA: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF0BC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF0BE: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF0C0: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
L_1EF0C3: ;
    /* 1EF0C3: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EF0C7: mov edi, eax */
    edi = eax;
    /* 1EF0C9: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 1EF0CD: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 1EF0D1: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
L_1EF0D5: ;
    /* 1EF0D5: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 1EF0D9: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 1EF0DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF0DF: nop  */
L_1EF0E0: ;
    /* 1EF0E0: mov ecx, dword ptr [esi + eax*4] */
    ecx = U32((esi + eax * 4), 0);
    /* 1EF0E3: mov ebp, dword ptr [ecx + 0x18] */
    ebp = U32((ecx + 0x18u), 0);
    /* 1EF0E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF0E7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF0E9: mov dword ptr [ecx + 0x1c], ebp */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 1EF0EC: jb 0x1ef0e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EF0E0; }
    /* 1EF0EE: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1EF0F2: mov eax, ecx */
    eax = ecx;
    /* 1EF0F4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF0F5: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF0F8: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1EF0FC: je 0x1ef114 */
    if (CC_E(fl)) goto L_1EF114;
    /* 1EF0FE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF0FF: je 0x1ef10f */
    if (CC_E(fl)) goto L_1EF10F;
    /* 1EF101: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF102: je 0x1ef10a */
    if (CC_E(fl)) goto L_1EF10A;
    /* 1EF104: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 1EF108: jmp 0x1ef121 */
    goto L_1EF121;
L_1EF10A: ;
    /* 1EF10A: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
    /* 1EF10D: jmp 0x1ef116 */
    goto L_1EF116;
L_1EF10F: ;
    /* 1EF10F: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 1EF112: jmp 0x1ef116 */
    goto L_1EF116;
L_1EF114: ;
    /* 1EF114: mov eax, edi */
    eax = edi;
L_1EF116: ;
    /* 1EF116: mov ecx, 3 */
    ecx = 0x3u;
    /* 1EF11B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF11D: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1EF11F: mov esi, edx */
    esi = edx;
L_1EF121: ;
    /* 1EF121: mov eax, esi */
    eax = esi;
    /* 1EF123: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF126: je 0x1ef14a */
    if (CC_E(fl)) goto L_1EF14A;
    /* 1EF128: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF129: je 0x1ef13c */
    if (CC_E(fl)) goto L_1EF13C;
    /* 1EF12B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF12C: jne 0x1ef15e */
    if (CC_NE(fl)) goto L_1EF15E;
    /* 1EF12E: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1EF132: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1EF134: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1EF137: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1EF13A: jmp 0x1ef156 */
    goto L_1EF156;
L_1EF13C: ;
    /* 1EF13C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EF140: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1EF142: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1EF145: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1EF148: jmp 0x1ef156 */
    goto L_1EF156;
L_1EF14A: ;
    /* 1EF14A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EF14E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1EF150: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1EF153: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
L_1EF156: ;
    /* 1EF156: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1EF15A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_1EF15E: ;
    /* 1EF15E: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EF162: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1EF164: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1EF166: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 1EF16A: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1EF16D: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 1EF170: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF172: mov ebp, 3 */
    ebp = 0x3u;
    /* 1EF177: mov eax, esi */
    eax = esi;
    /* 1EF179: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1EF17B: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EF17D: mov dx, word ptr [ecx + edx*2] */
    SET_LO16(edx, U16((ecx + edx * 2), 0));
    /* 1EF181: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 1EF184: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF186: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 1EF189: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1EF18B: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EF18D: mov dx, word ptr [ecx + edx*2] */
    SET_LO16(edx, U16((ecx + edx * 2), 0));
    /* 1EF191: mov word ptr [eax + 2], dx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 1EF195: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF197: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
    /* 1EF19A: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1EF19C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EF19E: mov cx, word ptr [ecx + edx*2] */
    SET_LO16(ecx, U16((ecx + edx * 2), 0));
    /* 1EF1A2: mov word ptr [eax + 4], cx */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 1EF1A6: mov dword ptr [ebx + 4], ebp */
    U32((ebx + 0x4u), 0) = (uint32_t)(ebp);
    /* 1EF1A9: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 1EF1AD: mov eax, ebp */
    eax = ebp;
    /* 1EF1AF: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 1EF1B3: call 0x1ee840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EE840)(eax, edx, edi);
    /* 1EF1B8: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1EF1BC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF1BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF1BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF1BF: call 0x1ee940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EE940)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EF1C4: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 1EF1C8: lea edx, [eax + ecx + 1] */
    edx = (eax + ecx + 0x1u);
    /* 1EF1CC: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1EF1D0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1EF1D4: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1EF1D7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF1DA: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF1DD: jge 0x1ef208 */
    if (CC_GE(fl)) goto L_1EF208;
    /* 1EF1DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF1E1: je 0x1ef1f1 */
    if (CC_E(fl)) goto L_1EF1F1;
    /* 1EF1E3: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1EF1E6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF1E8: jne 0x1ef1f1 */
    if (CC_NE(fl)) goto L_1EF1F1;
    /* 1EF1EA: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EF1EF: jmp 0x1ef1f3 */
    goto L_1EF1F3;
L_1EF1F1: ;
    /* 1EF1F1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EF1F3: ;
    /* 1EF1F3: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1EF1F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF1F8: je 0x1ef231 */
    if (CC_E(fl)) goto L_1EF231;
    /* 1EF1FA: mov edi, dword ptr [eax + 0x1c] */
    edi = U32((eax + 0x1Cu), 0);
    /* 1EF1FD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF1FF: jne 0x1ef231 */
    if (CC_NE(fl)) goto L_1EF231;
    /* 1EF201: mov eax, 1 */
    eax = 0x1u;
    /* 1EF206: jmp 0x1ef233 */
    goto L_1EF233;
L_1EF208: ;
    /* 1EF208: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF20A: je 0x1ef21a */
    if (CC_E(fl)) goto L_1EF21A;
    /* 1EF20C: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EF20F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF211: jne 0x1ef21a */
    if (CC_NE(fl)) goto L_1EF21A;
    /* 1EF213: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EF218: jmp 0x1ef21c */
    goto L_1EF21C;
L_1EF21A: ;
    /* 1EF21A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EF21C: ;
    /* 1EF21C: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1EF21F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF221: je 0x1ef231 */
    if (CC_E(fl)) goto L_1EF231;
    /* 1EF223: mov edi, dword ptr [eax + 0x18] */
    edi = U32((eax + 0x18u), 0);
    /* 1EF226: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF228: jne 0x1ef231 */
    if (CC_NE(fl)) goto L_1EF231;
    /* 1EF22A: mov eax, 1 */
    eax = 0x1u;
    /* 1EF22F: jmp 0x1ef233 */
    goto L_1EF233;
L_1EF231: ;
    /* 1EF231: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1EF233: ;
    /* 1EF233: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF235: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF237: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF239: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 1EF23C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF23E: je 0x1ef2b1 */
    if (CC_E(fl)) goto L_1EF2B1;
    /* 1EF240: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EF242: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 1EF246: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 1EF24A: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1EF24C: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 1EF24F: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1EF251: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1EF253: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 1EF256: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 1EF25A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF25B: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1EF25F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF260: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF261: mov eax, edx */
    eax = edx;
    /* 1EF263: mov dword ptr [edi + 4], 2 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x2u);
    /* 1EF26A: call 0x1ee940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EE940)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EF26F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1EF273: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF275: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1EF278: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF27B: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1EF27D: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1EF281: je 0x1ef291 */
    if (CC_E(fl)) goto L_1EF291;
    /* 1EF283: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1EF285: mov dx, word ptr [ecx + eax*2 - 4] */
    SET_LO16(edx, U16((ecx + eax * 2 + 0xFFFFFFFCu), 0));
    /* 1EF28A: mov word ptr [ecx + eax*2], dx */
    U16((ecx + eax * 2), 0) = (uint16_t)(LO16(edx));
    /* 1EF28E: inc dword ptr [edi + 4] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1EF291: ;
    /* 1EF291: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1EF295: cmp eax, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EF299: jbe 0x1ef2a3 */
    if (CC_BE(fl)) goto L_1EF2A3;
    /* 1EF29B: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1EF29F: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
L_1EF2A3: ;
    /* 1EF2A3: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF2A6: jge 0x1ef2d5 */
    if (CC_GE(fl)) goto L_1EF2D5;
    /* 1EF2A8: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 1EF2AC: jmp 0x1ef0d5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EF0D5; }
L_1EF2B1: ;
    /* 1EF2B1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1EF2B5: cmp eax, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EF2B9: jbe 0x1ef2c3 */
    if (CC_BE(fl)) goto L_1EF2C3;
    /* 1EF2BB: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1EF2BF: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
L_1EF2C3: ;
    /* 1EF2C3: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF2C6: jge 0x1ef37c */
    if (CC_GE(fl)) goto L_1EF37C;
    /* 1EF2CC: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 1EF2D0: jmp 0x1ef0d5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EF0D5; }
L_1EF2D5: ;
    /* 1EF2D5: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EF2DA: mov ecx, dword ptr [eax + 0x759664] */
    ecx = U32((eax + 0x759664u), 0);
    /* 1EF2E0: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EF2E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF2E6: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF2EC: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 1EF2F0: mov ebp, eax */
    ebp = eax;
    /* 1EF2F2: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 1EF2F6: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1EF2F8: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 1EF2FB: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 1EF2FD: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF300: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EF303: lea edx, [eax + ecx - 2] */
    edx = (eax + ecx + 0xFFFFFFFEu);
    /* 1EF307: mov eax, edx */
    eax = edx;
    /* 1EF309: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF30C: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EF311: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF312: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 1EF315: mov dword ptr [ebp + 4], 0 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1EF31C: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF322: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 1EF325: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF328: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF32B: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF32E: jbe 0x1ef355 */
    if (CC_BE(fl)) goto L_1EF355;
L_1EF330: ;
    /* 1EF330: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EF333: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EF335: mov cx, word ptr [edx + ecx*2 - 2] */
    SET_LO16(ecx, U16((edx + ecx * 2 + 0xFFFFFFFEu), 0));
    /* 1EF33A: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 1EF33D: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* 1EF340: mov word ptr [edi + eax*2], cx */
    U16((edi + eax * 2), 0) = (uint16_t)(LO16(ecx));
    /* 1EF344: inc dword ptr [ebp + 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1EF347: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EF34A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF34B: mov eax, ecx */
    eax = ecx;
    /* 1EF34D: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF350: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 1EF353: ja 0x1ef330 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1EF330; }
L_1EF355: ;
    /* 1EF355: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EF358: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 1EF35B: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1EF35E: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 1EF360: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF363: lea edi, [eax + edx*2] */
    edi = (eax + edx * 2);
    /* 1EF366: mov edx, ecx */
    edx = ecx;
    /* 1EF368: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF36B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EF36D: mov ecx, edx */
    ecx = edx;
    /* 1EF36F: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF372: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1EF374: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1EF377: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 1EF37A: jmp 0x1ef3dc */
    goto L_1EF3DC;
L_1EF37C: ;
    /* 1EF37C: mov ecx, dword ptr [0x75e478] */
    ecx = U32(0x0075E478u, 0);
    /* 1EF382: mov edx, dword ptr [ecx + 0x759664] */
    edx = U32((ecx + 0x759664u), 0);
    /* 1EF388: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EF38D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF38E: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF394: mov esi, eax */
    esi = eax;
    /* 1EF396: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 1EF39A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EF39C: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 1EF39F: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1EF3A1: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1EF3A4: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1EF3A7: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1EF3AA: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1EF3AD: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EF3B0: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF3B3: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EF3B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF3B9: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF3BF: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1EF3C1: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EF3C4: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 1EF3C6: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF3C9: mov edx, ecx */
    edx = ecx;
    /* 1EF3CB: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF3CE: mov edi, eax */
    edi = eax;
    /* 1EF3D0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EF3D2: mov ecx, edx */
    ecx = edx;
    /* 1EF3D4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF3D7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF3DA: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_1EF3DC: ;
    /* 1EF3DC: mov edi, dword ptr [esp + 0x4c] */
    edi = P_U32((esp + 0x4Cu), 0);
L_1EF3E0: ;
    /* 1EF3E0: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* 1EF3E4: cmp dword ptr [esp + 0x10], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF3E8: jb 0x1eed50 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EED50; }
L_1EF3EE: ;
    /* 1EF3EE: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 1EF3F2: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1EF3F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF3F5: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EF3FB: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 1EF401: mov edx, dword ptr [0x75e478] */
    edx = U32(0x0075E478u, 0);
    /* 1EF407: mov eax, dword ptr [edx + 0x759664] */
    eax = U32((edx + 0x759664u), 0);
    /* 1EF40D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF40E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF40F: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF415: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1EF417: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF418: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EF41E: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 1EF424: mov edx, dword ptr [0x75e478] */
    edx = U32(0x0075E478u, 0);
    /* 1EF42A: mov eax, dword ptr [edx + 0x759664] */
    eax = U32((edx + 0x759664u), 0);
    /* 1EF430: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF431: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF432: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF438: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* 1EF43C: mov ebx, dword ptr [esp + 0x54] */
    ebx = P_U32((esp + 0x54u), 0);
    /* 1EF440: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 1EF444: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF445: lea edi, [esp + 0x60] */
    edi = (esp + 0x60u);
    /* 1EF449: call 0x1ee6b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EE6B0)(eax, ebx, edi, P_U32(esp, 0));
    /* 1EF44E: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF451: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EF452: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EF453: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EF454: mov eax, 1 */
    eax = 0x1u;
    /* 1EF459: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EF45A: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF45D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
