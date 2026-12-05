/* 0x0008EBC0 — elevado automáticamente de 1487 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0008F200(void);
extern void fn_0008F220(void);
extern void fn_000CC1E0(void);
extern void fn_000CE1C0(void);
extern void fn_000EFA00(void);
extern void fn_000F10B0(void);
extern void fn_000F1130(void);
extern void fn_001B2F30(void);
extern void fn_001B31C0(void);
extern void fn_00243E80(void);
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0008EBC0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2177);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_8EBC0: ;
    /* 8EBC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EBC1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EBC2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EBC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EBC4: mov esi, eax */
    esi = eax;
    /* 8EBC6: cmp byte ptr [esi + 0xc8], 1 */
    (void)lf_sub(&fl, U8((esi + 0xC8u), 0), 0x1u, 0xFFu, 0x80u);
    /* 8EBCD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EBCE: jne 0x8f18c */
    if (CC_NE(fl)) goto L_8F18C;
    /* 8EBD4: movzx eax, word ptr [esi + 0xc0] */
    eax = U16((esi + 0xC0u), 0);
    /* 8EBDB: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EBDE: ja 0x8f161 */
    if (CC_A(fl)) goto L_8F161;
    /* 8EBE4: jmp dword ptr [eax*4 + 0x8f194] */
    switch (eax) {
    case 0: goto L_8EBEB;
    case 1: goto L_8ECC3;
    case 2: goto L_8EE9E;
    case 3: goto L_8EFD4;
    default: goto Lret;
    }
L_8EBEB: ;
    /* 8EBEB: mov ecx, dword ptr [esi + 0xc4] */
    ecx = U32((esi + 0xC4u), 0);
    /* 8EBF1: mov eax, dword ptr [0x554304] */
    eax = U32(0x00554304u, 0);
    /* 8EBF6: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 8EBF8: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8EBFB: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 8EC00: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 8EC06: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 8EC0C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EC0F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 8EC11: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 8EC16: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EC19: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EC1B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EC1D: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8EC22: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 8EC27: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 8EC2D: lea edx, [eax + 0xc] */
    edx = (eax + 0xCu);
    /* 8EC30: mov eax, edx */
    eax = edx;
    /* 8EC32: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_8EC35: ;
    /* 8EC35: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8EC37: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EC38: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8EC3A: jne 0x8ec35 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EC35; }
    /* 8EC3C: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8EC3E: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EC41: ja 0x8ec96 */
    if (CC_A(fl)) goto L_8EC96;
    /* 8EC43: mov eax, edx */
    eax = edx;
    /* 8EC45: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_8EC48: ;
    /* 8EC48: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8EC4A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EC4B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8EC4D: jne 0x8ec48 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EC48; }
    /* 8EC4F: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8EC51: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EC54: jb 0x8ec96 */
    if (CC_B(fl)) goto L_8EC96;
    /* 8EC56: mov dl, byte ptr [edx] */
    SET_LO8(edx, U8((edx), 0));
    /* 8EC58: cmp dl, 0x30 */
    (void)lf_sub(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u);
    /* 8EC5B: jl 0x8f161 */
    if (CC_L(fl)) goto L_8F161;
    /* 8EC61: cmp dl, 0x39 */
    (void)lf_sub(&fl, LO8(edx), 0x39u, 0xFFu, 0x80u);
    /* 8EC64: jg 0x8f161 */
    if (CC_G(fl)) goto L_8F161;
    /* 8EC6A: mov ebx, 2 */
    ebx = 0x2u;
    /* 8EC6F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EC71: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8EC73: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8EC78: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8EC7E: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8EC83: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8EC88: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 8EC8B: mov ebp, dword ptr [eax + 0xf54] */
    ebp = U32((eax + 0xF54u), 0);
    /* 8EC91: jmp 0x8f0f0 */
    goto L_8F0F0;
L_8EC96: ;
    /* 8EC96: mov ebx, 2 */
    ebx = 0x2u;
    /* 8EC9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EC9D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8EC9F: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8ECA4: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8ECAA: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8ECAF: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8ECB5: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8ECB8: mov ebp, dword ptr [eax + 0xf50] */
    ebp = U32((eax + 0xF50u), 0);
    /* 8ECBE: jmp 0x8f0f0 */
    goto L_8F0F0;
L_8ECC3: ;
    /* 8ECC3: mov ecx, dword ptr [esi + 0xc4] */
    ecx = U32((esi + 0xC4u), 0);
    /* 8ECC9: mov eax, dword ptr [0x554304] */
    eax = U32(0x00554304u, 0);
    /* 8ECCE: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 8ECD0: add ecx, 0x2c */
    ecx = lf_add(&fl, ecx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8ECD3: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 8ECD8: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 8ECDE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8ECE1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8ECE3: add eax, 0x2c */
    eax = lf_add(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8ECE6: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 8ECE9: lea esp, [esp] */
    esp = (esp);
L_8ECF0: ;
    /* 8ECF0: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8ECF2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8ECF3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8ECF5: jne 0x8ecf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8ECF0; }
    /* 8ECF7: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8ECF9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8ECFD: je 0x8ed2d */
    if (CC_E(fl)) goto L_8ED2D;
    /* 8ECFF: nop  */
L_8ED00: ;
    /* 8ED00: mov edx, dword ptr [esi + 0xb4] */
    edx = U32((esi + 0xB4u), 0);
    /* 8ED06: mov word ptr [edx + ecx*2], 0x2a */
    U16((edx + ecx * 2), 0) = (uint16_t)(0x2Au);
    /* 8ED0C: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 8ED12: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8ED13: add eax, 0x2c */
    eax = lf_add(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8ED16: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 8ED19: lea esp, [esp] */
    esp = (esp);
L_8ED20: ;
    /* 8ED20: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8ED22: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8ED23: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8ED25: jne 0x8ed20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8ED20; }
    /* 8ED27: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8ED29: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8ED2B: jb 0x8ed00 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_8ED00; }
L_8ED2D: ;
    /* 8ED2D: mov eax, dword ptr [esi + 0xb4] */
    eax = U32((esi + 0xB4u), 0);
    /* 8ED33: mov word ptr [eax + ecx*2], 0 */
    U16((eax + ecx * 2), 0) = (uint16_t)(0x0u);
    /* 8ED39: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 8ED3F: mov al, byte ptr [ecx + 0x21] */
    SET_LO8(eax, U8((ecx + 0x21u), 0));
    /* 8ED42: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8ED44: je 0x8ed64 */
    if (CC_E(fl)) goto L_8ED64;
    /* 8ED46: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8ED48: je 0x8ed64 */
    if (CC_E(fl)) goto L_8ED64;
    /* 8ED4A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8ED4C: movzx edx, al */
    edx = LO8(eax);
    /* 8ED4F: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8ED58: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8ED5A: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8ED5F: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8ED64: ;
    /* 8ED64: mov byte ptr [0x55124c], 0 */
    U8(0x0055124Cu, 0) = (uint8_t)(0x0u);
    /* 8ED6B: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 8ED71: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
    /* 8ED74: mov eax, edx */
    eax = edx;
    /* 8ED76: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 8ED79: lea esp, [esp] */
    esp = (esp);
L_8ED80: ;
    /* 8ED80: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8ED82: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8ED83: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8ED85: jne 0x8ed80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8ED80; }
    /* 8ED87: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8ED89: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8ED8C: ja 0x8ee31 */
    if (CC_A(fl)) goto L_8EE31;
    /* 8ED92: mov eax, edx */
    eax = edx;
    /* 8ED94: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_8ED97: ;
    /* 8ED97: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8ED99: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8ED9A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8ED9C: jne 0x8ed97 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8ED97; }
    /* 8ED9E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EDA0: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EDA3: jb 0x8ee31 */
    if (CC_B(fl)) goto L_8EE31;
    /* 8EDA9: mov byte ptr [0x55124c], cl */
    U8(0x0055124Cu, 0) = (uint8_t)(LO8(ecx));
    /* 8EDAF: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 8EDB5: lea edi, [eax + 0x2c] */
    edi = (eax + 0x2Cu);
    /* 8EDB8: mov eax, edi */
    eax = edi;
    /* 8EDBA: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 8EDBD: lea ecx, [ecx] */
    ecx = (ecx);
L_8EDC0: ;
    /* 8EDC0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8EDC2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EDC3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8EDC5: jne 0x8edc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EDC0; }
    /* 8EDC7: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EDC9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8EDCD: je 0x8f161 */
    if (CC_E(fl)) goto L_8F161;
    /* 8EDD3: lea edx, [esi + 4] */
    edx = (esi + 0x4u);
    /* 8EDD6: mov eax, edx */
    eax = edx;
    /* 8EDD8: lea ebp, [eax + 1] */
    ebp = (eax + 0x1u);
    /* 8EDDB: jmp 0x8ede0 */
    goto L_8EDE0;
L_8EDE0: ;
    /* 8EDE0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8EDE2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EDE3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8EDE5: jne 0x8ede0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EDE0; }
    /* 8EDE7: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 8EDE9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8EDED: je 0x8f161 */
    if (CC_E(fl)) goto L_8F161;
    /* 8EDF3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EDF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EDF5: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8EDFA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EDFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8EDFF: je 0x8f161 */
    if (CC_E(fl)) goto L_8F161;
    /* 8EE05: mov ebx, 2 */
    ebx = 0x2u;
    /* 8EE0A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EE0C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8EE0E: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8EE13: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8EE19: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8EE1E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8EE23: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 8EE26: mov ebp, dword ptr [eax + 0xf5c] */
    ebp = U32((eax + 0xF5Cu), 0);
    /* 8EE2C: jmp 0x8f0f0 */
    goto L_8F0F0;
L_8EE31: ;
    /* 8EE31: mov ebx, 2 */
    ebx = 0x2u;
L_8EE36: ;
    /* 8EE36: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8EE3B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8EE3D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EE3F: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8EE45: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8EE4A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8EE50: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8EE53: mov ebp, dword ptr [0x3ec070] */
    ebp = U32(0x003EC070u, 0);
    /* 8EE59: mov edi, dword ptr [eax + 0xf58] */
    edi = U32((eax + 0xF58u), 0);
    /* 8EE5F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EE61: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EE63: cmp ebp, 0xa */
    (void)lf_sub(&fl, ebp, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8EE66: jg 0x8ee72 */
    if (CC_G(fl)) goto L_8EE72;
    /* 8EE68: mov edx, dword ptr [ebp*4 + 0x3ec020] */
    edx = U32((ebp * 4 + 0x3EC020u), 0);
    /* 8EE6F: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_8EE72: ;
    /* 8EE72: mov ebp, dword ptr [0x3ec074] */
    ebp = U32(0x003EC074u, 0);
    /* 8EE78: cmp ebp, 0xa */
    (void)lf_sub(&fl, ebp, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8EE7B: jg 0x8ee87 */
    if (CC_G(fl)) goto L_8EE87;
    /* 8EE7D: mov ecx, dword ptr [ebp*4 + 0x3ec020] */
    ecx = U32((ebp * 4 + 0x3EC020u), 0);
    /* 8EE84: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_8EE87: ;
    /* 8EE87: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EE89: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EE8A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EE8B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EE8C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EE8D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8EE8F: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8EE94: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 8EE99: jmp 0x8f176 */
    goto L_8F176;
L_8EE9E: ;
    /* 8EE9E: mov eax, dword ptr [0x554304] */
    eax = U32(0x00554304u, 0);
    /* 8EEA3: lea ebp, [esi + 4] */
    ebp = (esi + 0x4u);
    /* 8EEA6: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 8EEA8: mov ecx, ebp */
    ecx = ebp;
    /* 8EEAA: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 8EEAF: mov eax, ebp */
    eax = ebp;
    /* 8EEB1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EEB4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EEB6: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 8EEB9: lea esp, [esp] */
    esp = (esp);
L_8EEC0: ;
    /* 8EEC0: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8EEC2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EEC3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8EEC5: jne 0x8eec0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EEC0; }
    /* 8EEC7: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8EEC9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8EECD: je 0x8eeef */
    if (CC_E(fl)) goto L_8EEEF;
    /* 8EECF: nop  */
L_8EED0: ;
    /* 8EED0: mov edx, dword ptr [esi + 0xb8] */
    edx = U32((esi + 0xB8u), 0);
    /* 8EED6: mov eax, ebp */
    eax = ebp;
    /* 8EED8: mov word ptr [edx + ecx*2], 0x2a */
    U16((edx + ecx * 2), 0) = (uint16_t)(0x2Au);
    /* 8EEDE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EEDF: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_8EEE2: ;
    /* 8EEE2: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8EEE4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EEE5: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8EEE7: jne 0x8eee2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EEE2; }
    /* 8EEE9: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8EEEB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8EEED: jb 0x8eed0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_8EED0; }
L_8EEEF: ;
    /* 8EEEF: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 8EEF5: mov word ptr [eax + ecx*2], 0 */
    U16((eax + ecx * 2), 0) = (uint16_t)(0x0u);
    /* 8EEFB: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 8EF01: mov al, byte ptr [ecx + 0x35] */
    SET_LO8(eax, U8((ecx + 0x35u), 0));
    /* 8EF04: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8EF06: mov ebx, 2 */
    ebx = 0x2u;
    /* 8EF0B: je 0x8ef2a */
    if (CC_E(fl)) goto L_8EF2A;
    /* 8EF0D: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8EF0F: je 0x8ef2a */
    if (CC_E(fl)) goto L_8EF2A;
    /* 8EF11: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EF13: movzx edx, al */
    edx = LO8(eax);
    /* 8EF16: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8EF1F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EF20: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8EF25: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8EF2A: ;
    /* 8EF2A: mov eax, ebp */
    eax = ebp;
    /* 8EF2C: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 8EF2F: nop  */
L_8EF30: ;
    /* 8EF30: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8EF32: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EF33: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8EF35: jne 0x8ef30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EF30; }
    /* 8EF37: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EF39: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EF3C: ja 0x8ee36 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_8EE36; }
    /* 8EF42: mov eax, ebp */
    eax = ebp;
    /* 8EF44: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_8EF47: ;
    /* 8EF47: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8EF49: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EF4A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8EF4C: jne 0x8ef47 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EF47; }
    /* 8EF4E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EF50: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EF53: jb 0x8ee36 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_8EE36; }
    /* 8EF59: mov byte ptr [0x55124c], cl */
    U8(0x0055124Cu, 0) = (uint8_t)(LO8(ecx));
    /* 8EF5F: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 8EF65: lea edi, [eax + 0x2c] */
    edi = (eax + 0x2Cu);
    /* 8EF68: mov eax, edi */
    eax = edi;
    /* 8EF6A: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 8EF6D: lea ecx, [ecx] */
    ecx = (ecx);
L_8EF70: ;
    /* 8EF70: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8EF72: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EF73: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8EF75: jne 0x8ef70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EF70; }
    /* 8EF77: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EF79: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8EF7D: je 0x8f161 */
    if (CC_E(fl)) goto L_8F161;
    /* 8EF83: mov eax, ebp */
    eax = ebp;
    /* 8EF85: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_8EF88: ;
    /* 8EF88: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8EF8A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8EF8B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8EF8D: jne 0x8ef88 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8EF88; }
    /* 8EF8F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8EF91: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8EF95: je 0x8f161 */
    if (CC_E(fl)) goto L_8F161;
    /* 8EF9B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EF9C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8EF9D: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8EFA2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EFA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8EFA7: je 0x8f161 */
    if (CC_E(fl)) goto L_8F161;
    /* 8EFAD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8EFAF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8EFB1: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8EFB6: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8EFBC: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8EFC1: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8EFC6: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 8EFC9: mov ebp, dword ptr [eax + 0xf5c] */
    ebp = U32((eax + 0xF5Cu), 0);
    /* 8EFCF: jmp 0x8f0f0 */
    goto L_8F0F0;
L_8EFD4: ;
    /* 8EFD4: mov ecx, dword ptr [esi + 0xc4] */
    ecx = U32((esi + 0xC4u), 0);
    /* 8EFDA: mov eax, dword ptr [0x554304] */
    eax = U32(0x00554304u, 0);
    /* 8EFDF: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 8EFE1: add ecx, 0x4c */
    ecx = lf_add(&fl, ecx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8EFE4: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 8EFE9: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 8EFEF: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 8EFF5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8EFF8: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 8EFFA: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 8EFFF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F002: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8F004: mov ecx, 3 */
    ecx = 0x3u;
    /* 8F009: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 8F00E: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 8F013: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 8F019: lea ecx, [eax + 0x4c] */
    ecx = (eax + 0x4Cu);
    /* 8F01C: mov eax, ecx */
    eax = ecx;
    /* 8F01E: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_8F021: ;
    /* 8F021: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8F023: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F024: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8F026: jne 0x8f021 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F021; }
    /* 8F028: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8F02A: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F02D: jae 0x8f05c */
    if (CC_AE(fl)) goto L_8F05C;
    /* 8F02F: mov ebx, 2 */
    ebx = 0x2u;
    /* 8F034: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8F036: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F038: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8F03D: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8F043: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8F048: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F04E: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8F051: mov ebp, dword ptr [eax + 0xf60] */
    ebp = U32((eax + 0xF60u), 0);
    /* 8F057: jmp 0x8f0f0 */
    goto L_8F0F0;
L_8F05C: ;
    /* 8F05C: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 8F05E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F05F: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8F064: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F067: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8F069: je 0x8f13d */
    if (CC_E(fl)) goto L_8F13D;
    /* 8F06F: mov edx, dword ptr [esi + 0xc4] */
    edx = U32((esi + 0xC4u), 0);
    /* 8F075: add edx, 0x4c */
    edx = lf_add(&fl, edx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8F078: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 8F07A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F07B: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8F080: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8F083: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8F085: je 0x8f13d */
    if (CC_E(fl)) goto L_8F13D;
    /* 8F08B: mov ecx, dword ptr [esi + 0xc4] */
    ecx = U32((esi + 0xC4u), 0);
    /* 8F091: lea edi, [ecx + 0x4c] */
    edi = (ecx + 0x4Cu);
    /* 8F094: mov eax, edi */
    eax = edi;
    /* 8F096: lea ebp, [eax + 1] */
    ebp = (eax + 0x1u);
    /* 8F099: lea esp, [esp] */
    esp = (esp);
L_8F0A0: ;
    /* 8F0A0: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8F0A2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F0A3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8F0A5: jne 0x8f0a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F0A0; }
    /* 8F0A7: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 8F0A9: cmp byte ptr [ecx + eax + 0x4b], 0x2e */
    (void)lf_sub(&fl, U8((ecx + eax + 0x4Bu), 0), 0x2Eu, 0xFFu, 0x80u);
    /* 8F0AE: je 0x8f0c9 */
    if (CC_E(fl)) goto L_8F0C9;
    /* 8F0B0: mov eax, edi */
    eax = edi;
    /* 8F0B2: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_8F0B5: ;
    /* 8F0B5: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8F0B7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8F0B8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8F0BA: jne 0x8f0b5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8F0B5; }
    /* 8F0BC: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8F0BE: cmp byte ptr [ecx + eax + 0x4b], 0x40 */
    (void)lf_sub(&fl, U8((ecx + eax + 0x4Bu), 0), 0x40u, 0xFFu, 0x80u);
    /* 8F0C3: jne 0x8f161 */
    if (CC_NE(fl)) goto L_8F161;
L_8F0C9: ;
    /* 8F0C9: mov ebx, 2 */
    ebx = 0x2u;
    /* 8F0CE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8F0D0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F0D2: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8F0D7: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8F0DD: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8F0E2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8F0E7: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
L_8F0EA: ;
    /* 8F0EA: mov ebp, dword ptr [eax + 0xf64] */
    ebp = U32((eax + 0xF64u), 0);
L_8F0F0: ;
    /* 8F0F0: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* 8F0F6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F0F8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F0FA: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8F0FD: jg 0x8f109 */
    if (CC_G(fl)) goto L_8F109;
    /* 8F0FF: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 8F106: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_8F109: ;
    /* 8F109: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* 8F10F: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8F112: jg 0x8f11e */
    if (CC_G(fl)) goto L_8F11E;
    /* 8F114: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* 8F11B: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_8F11E: ;
    /* 8F11E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8F120: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F121: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F122: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F123: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F124: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F126: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8F12B: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 8F130: mov ebx, esi */
    ebx = esi;
    /* 8F132: call 0x8f200 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0008F200)(ebx);
    /* 8F137: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8F138: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8F139: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8F13A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8F13B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8F13C: ret  */
    goto Lret;
L_8F13D: ;
    /* 8F13D: mov ebx, 2 */
    ebx = 0x2u;
    /* 8F142: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8F144: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F146: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8F14B: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8F151: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8F156: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8F15C: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8F15F: jmp 0x8f0ea */
    XB_PUNTO();
    goto L_8F0EA;
L_8F161: ;
    /* 8F161: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8F163: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F165: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8F16A: mov byte ptr [esi + 0xc8], 0 */
    U8((esi + 0xC8u), 0) = (uint8_t)(0x0u);
    /* 8F171: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_8F176: ;
    /* 8F176: mov ebx, esi */
    ebx = esi;
    /* 8F178: call 0x8f220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008F220)(ebx);
    /* 8F17D: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 8F182: mov edi, 6 */
    edi = 0x6u;
    /* 8F187: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
L_8F18C: ;
    /* 8F18C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8F18D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8F18E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8F18F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8F190: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8F191: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
