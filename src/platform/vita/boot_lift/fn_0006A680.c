/* 0x0006A680 — elevado automáticamente de 824 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00102F80(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0006A680(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(1799);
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
    esp = lf_base + 288 - 48;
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
L_6A680: ;
    /* 6A680: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6A685: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A688: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A689: mov ebx, dword ptr [eax + 0x1b8] */
    ebx = U32((eax + 0x1B8u), 0);
    /* 6A68F: mov al, byte ptr [esp + 0x54] */
    SET_LO8(eax, P_U8((esp + 0x54u), 0));
    /* 6A693: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A695: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A696: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 6A69A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A69B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A69C: je 0x6a7e0 */
    if (CC_E(fl)) goto L_6A7E0;
    /* 6A6A2: mov eax, dword ptr [0x73bc58] */
    eax = U32(0x0073BC58u, 0);
    /* 6A6A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A6A9: movsx esi, byte ptr [0x73bf3c] */
    esi = SX8(U8(0x0073BF3Cu, 0));
    /* 6A6B0: je 0x6a714 */
    if (CC_E(fl)) goto L_6A714;
    /* 6A6B2: mov al, byte ptr [esi + ebp + 0x20] */
    SET_LO8(eax, U8((esi + ebp + 0x20u), 0));
    /* 6A6B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A6B8: jne 0x6a714 */
    if (CC_NE(fl)) goto L_6A714;
    /* 6A6BA: mov ecx, 0x73bc50 */
    ecx = 0x73BC50u;
    /* 6A6BF: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 6A6C3: call 0x102f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00102F80)(eax, ecx);
    /* 6A6C8: mov ecx, dword ptr [0x572da8] */
    ecx = U32(0x00572DA8u, 0);
    /* 6A6CE: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 6A6D0: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 6A6D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A6D5: push 0x73bc50 */
    esp -= 4;
    P_U32(esp, 0) = 0x73BC50u;
    /* 6A6DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A6DB: mov ecx, ebx */
    ecx = ebx;
    /* 6A6DD: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A6E3: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 6A6E7: mov dword ptr [esp + 0x50], 0x57c748 */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0x57C748u);
    /* 6A6EF: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 6A6F3: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 6A6F5: mov ecx, ebx */
    ecx = ebx;
    /* 6A6F7: call dword ptr [eax + 0xe8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xE8u), 0))(ecx);
    /* 6A6FD: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 6A701: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 6A703: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 6A707: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 6A70B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A70C: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6A70F: mov byte ptr [esi + ebp + 0x20], 1 */
    U8((esi + ebp + 0x20u), 0) = (uint8_t)(0x1u);
L_6A714: ;
    /* 6A714: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6A719: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6A71B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A71D: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* 6A721: jle 0x6a9b6 */
    if (CC_LE(fl)) goto L_6A9B6;
    /* 6A727: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 6A72D: lea ecx, [ecx] */
    ecx = (ecx);
L_6A730: ;
    /* 6A730: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 6A737: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A739: je 0x6a7c4 */
    if (CC_E(fl)) goto L_6A7C4;
    /* 6A73F: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 6A742: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6A744: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A746: jle 0x6a7c4 */
    if (CC_LE(fl)) goto L_6A7C4;
    /* 6A748: mov eax, 0x5a3530 */
    eax = 0x5A3530u;
    /* 6A74D: lea ecx, [ecx] */
    ecx = (ecx);
L_6A750: ;
    /* 6A750: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6A752: je 0x6a75e */
    if (CC_E(fl)) goto L_6A75E;
    /* 6A754: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A755: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A758: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A75A: jl 0x6a750 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A750; }
    /* 6A75C: jmp 0x6a7c4 */
    goto L_6A7C4;
L_6A75E: ;
    /* 6A75E: lea ebp, [ebp + ebp*4] */
    ebp = (ebp + ebp * 4);
    /* 6A762: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A765: add ebp, 0x5a3530 */
    ebp = lf_add(&fl, ebp, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A76B: je 0x6a7c4 */
    if (CC_E(fl)) goto L_6A7C4;
    /* 6A76D: mov al, byte ptr [ebp + 0x4c] */
    SET_LO8(eax, U8((ebp + 0x4Cu), 0));
    /* 6A770: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A772: je 0x6a7c4 */
    if (CC_E(fl)) goto L_6A7C4;
    /* 6A774: mov al, byte ptr [ebp + 0x4d] */
    SET_LO8(eax, U8((ebp + 0x4Du), 0));
    /* 6A777: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A779: jne 0x6a7c4 */
    if (CC_NE(fl)) goto L_6A7C4;
    /* 6A77B: lea esi, [ebp + 0x14] */
    esi = (ebp + 0x14u);
    /* 6A77E: mov ecx, 0xe */
    ecx = 0xEu;
    /* 6A783: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 6A787: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 6A789: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 6A78D: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
    /* 6A790: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 6A794: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 6A797: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 6A799: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A79A: push 0x73bc50 */
    esp -= 4;
    P_U32(esp, 0) = 0x73BC50u;
    /* 6A79F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A7A0: mov ecx, ebx */
    ecx = ebx;
    /* 6A7A2: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A7A8: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 6A7AC: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 6A7AE: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 6A7B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A7B3: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6A7B6: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 6A7BA: mov byte ptr [ebp + 0x4d], 1 */
    U8((ebp + 0x4Du), 0) = (uint8_t)(0x1u);
    /* 6A7BE: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
L_6A7C4: ;
    /* 6A7C4: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6A7C9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A7CA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A7CC: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* 6A7D0: jl 0x6a730 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A730; }
    /* 6A7D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A7D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A7D8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A7D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A7DA: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A7DD: ret 0xc */
    goto Lret;
L_6A7E0: ;
    /* 6A7E0: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 6A7E5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6A7E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A7E9: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 6A7ED: jle 0x6a8ed */
    if (CC_LE(fl)) goto L_6A8ED;
    /* 6A7F3: mov eax, 0x3924fc */
    eax = 0x3924FCu;
    /* 6A7F8: sub eax, 0xa */
    eax = lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 6A7FB: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 6A7FF: nop  */
L_6A800: ;
    /* 6A800: mov eax, dword ptr [edi*4 + 0x73a558] */
    eax = U32((edi * 4 + 0x73A558u), 0);
    /* 6A807: mov ecx, dword ptr [eax + 0x16d8] */
    ecx = U32((eax + 0x16D8u), 0);
    /* 6A80D: lea esi, [eax + 0x16d0] */
    esi = (eax + 0x16D0u);
    /* 6A813: mov eax, dword ptr [eax + 0x1920] */
    eax = U32((eax + 0x1920u), 0);
    /* 6A819: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A81B: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 6A81E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A820: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 6A824: jne 0x6a876 */
    if (CC_NE(fl)) goto L_6A876;
    /* 6A826: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 6A828: je 0x6a876 */
    if (CC_E(fl)) goto L_6A876;
    /* 6A82A: mov dl, byte ptr [edi + ebp + 0x20] */
    SET_LO8(edx, U8((edi + ebp + 0x20u), 0));
    /* 6A82E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 6A830: jne 0x6a876 */
    if (CC_NE(fl)) goto L_6A876;
    /* 6A832: movss xmm0, dword ptr [esi + 0x3c] */
    xm0.u[0] = U32((esi + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6A837: comiss xmm0, dword ptr [0x3a37cc] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A37CCu, 0));
    /* 6A83E: jbe 0x6a846 */
    if (CC_BE(fl)) goto L_6A846;
    /* 6A840: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 6A843: mov dword ptr [esi + 0x3c], ecx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ecx);
L_6A846: ;
    /* 6A846: mov ecx, esi */
    ecx = esi;
    /* 6A848: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 6A84C: call 0x102f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00102F80)(eax, ecx);
    /* 6A851: mov ecx, dword ptr [0x572da8] */
    ecx = U32(0x00572DA8u, 0);
    /* 6A857: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 6A859: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 6A85D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A85E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A85F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A860: mov ecx, ebx */
    ecx = ebx;
    /* 6A862: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A868: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 6A86C: mov dword ptr [esp + 0x50], 0x57c748 */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0x57C748u);
    /* 6A874: jmp 0x6a8b0 */
    goto L_6A8B0;
L_6A876: ;
    /* 6A876: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A879: jne 0x6a8d5 */
    if (CC_NE(fl)) goto L_6A8D5;
    /* 6A87B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 6A87D: je 0x6a8d5 */
    if (CC_E(fl)) goto L_6A8D5;
    /* 6A87F: mov al, byte ptr [edi + ebp + 0x20] */
    SET_LO8(eax, U8((edi + ebp + 0x20u), 0));
    /* 6A883: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A885: jne 0x6a8d5 */
    if (CC_NE(fl)) goto L_6A8D5;
    /* 6A887: mov ecx, esi */
    ecx = esi;
    /* 6A889: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 6A88D: call 0x102f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00102F80)(eax, ecx);
    /* 6A892: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 6A894: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 6A898: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A899: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A89A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6A89C: mov ecx, ebx */
    ecx = ebx;
    /* 6A89E: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A8A4: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 6A8A8: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 6A8AC: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
L_6A8B0: ;
    /* 6A8B0: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 6A8B4: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 6A8B6: mov ecx, ebx */
    ecx = ebx;
    /* 6A8B8: call dword ptr [eax + 0xe8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xE8u), 0))(ecx);
    /* 6A8BE: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 6A8C2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 6A8C4: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 6A8C8: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 6A8CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A8CD: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6A8D0: mov byte ptr [edi + ebp + 0x20], 1 */
    U8((edi + ebp + 0x20u), 0) = (uint8_t)(0x1u);
L_6A8D5: ;
    /* 6A8D5: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 6A8D9: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 6A8DD: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A8DE: add ecx, 0xa */
    ecx = lf_add(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 6A8E1: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A8E3: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* 6A8E7: jl 0x6a800 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A800; }
L_6A8ED: ;
    /* 6A8ED: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6A8F2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6A8F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A8F6: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* 6A8FA: jle 0x6a9b6 */
    if (CC_LE(fl)) goto L_6A9B6;
    /* 6A900: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 6A906: jmp 0x6a910 */
    goto L_6A910;
L_6A910: ;
    /* 6A910: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 6A917: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A919: je 0x6a9a4 */
    if (CC_E(fl)) goto L_6A9A4;
    /* 6A91F: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 6A922: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6A924: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A926: jle 0x6a9a4 */
    if (CC_LE(fl)) goto L_6A9A4;
    /* 6A928: mov eax, 0x5a3530 */
    eax = 0x5A3530u;
    /* 6A92D: lea ecx, [ecx] */
    ecx = (ecx);
L_6A930: ;
    /* 6A930: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6A932: je 0x6a93e */
    if (CC_E(fl)) goto L_6A93E;
    /* 6A934: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A935: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A938: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A93A: jl 0x6a930 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A930; }
    /* 6A93C: jmp 0x6a9a4 */
    goto L_6A9A4;
L_6A93E: ;
    /* 6A93E: lea ebp, [ebp + ebp*4] */
    ebp = (ebp + ebp * 4);
    /* 6A942: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A945: add ebp, 0x5a3530 */
    ebp = lf_add(&fl, ebp, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A94B: je 0x6a9a4 */
    if (CC_E(fl)) goto L_6A9A4;
    /* 6A94D: mov al, byte ptr [ebp + 0x4c] */
    SET_LO8(eax, U8((ebp + 0x4Cu), 0));
    /* 6A950: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A952: je 0x6a9a4 */
    if (CC_E(fl)) goto L_6A9A4;
    /* 6A954: mov al, byte ptr [ebp + 0x4d] */
    SET_LO8(eax, U8((ebp + 0x4Du), 0));
    /* 6A957: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A959: jne 0x6a9a4 */
    if (CC_NE(fl)) goto L_6A9A4;
    /* 6A95B: lea esi, [ebp + 0x14] */
    esi = (ebp + 0x14u);
    /* 6A95E: mov ecx, 0xe */
    ecx = 0xEu;
    /* 6A963: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 6A967: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 6A969: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
    /* 6A96C: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 6A970: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 6A974: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 6A976: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 6A97A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A97B: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 6A97E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A97F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A980: mov ecx, ebx */
    ecx = ebx;
    /* 6A982: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A988: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 6A98C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 6A98E: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 6A992: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A993: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6A996: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 6A99A: mov byte ptr [ebp + 0x4d], 1 */
    U8((ebp + 0x4Du), 0) = (uint8_t)(0x1u);
    /* 6A99E: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
L_6A9A4: ;
    /* 6A9A4: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6A9A9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A9AA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A9AC: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* 6A9B0: jl 0x6a910 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A910; }
L_6A9B6: ;
    /* 6A9B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A9B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A9B8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A9B9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A9BA: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A9BD: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
