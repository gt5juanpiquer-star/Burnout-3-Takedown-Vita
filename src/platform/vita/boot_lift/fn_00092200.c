/* 0x00092200 — elevado automáticamente de 558 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CC1E0(void);
extern void fn_000CE1C0(void);
extern void fn_001B2F30(void);
extern void fn_001B3000(void);
extern void fn_001BA6D0(void);
extern void fn_00243BC6(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00092200(uint32_t ebx)
{
    XB_COV(2193);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_92200: ;
    /* 92200: mov al, byte ptr [ebx + 0x50] */
    SET_LO8(eax, U8((ebx + 0x50u), 0));
    /* 92203: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 92206: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 92208: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92209: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9220A: jne 0x92428 */
    if (CC_NE(fl)) goto L_92428;
    /* 92210: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 92212: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92214: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 92219: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9221E: mov eax, dword ptr [0x554304] */
    eax = U32(0x00554304u, 0);
    /* 92223: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 92225: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 92229: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9222E: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 92231: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 92234: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 92236: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 9223A: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 9223F: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 92243: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 92246: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 92249: lea esp, [esp] */
    esp = (esp);
L_92250: ;
    /* 92250: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 92252: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 92253: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 92255: jne 0x92250 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_92250; }
    /* 92257: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 92259: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9225C: ja 0x923c6 */
    if (CC_A(fl)) goto L_923C6;
    /* 92262: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 92266: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 92269: lea esp, [esp] */
    esp = (esp);
L_92270: ;
    /* 92270: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 92272: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 92273: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 92275: jne 0x92270 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_92270; }
    /* 92277: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 92279: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9227C: jb 0x923c6 */
    if (CC_B(fl)) goto L_923C6;
    /* 92282: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 92286: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 92288: jl 0x922b3 */
    if (CC_L(fl)) goto L_922B3;
    /* 9228A: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 9228C: jg 0x922b3 */
    if (CC_G(fl)) goto L_922B3;
    /* 9228E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 92290: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92292: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 92297: mov byte ptr [ebx + 0x50], 3 */
    U8((ebx + 0x50u), 0) = (uint8_t)(0x3u);
    /* 9229B: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 922A0: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 922A5: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 922A8: mov edi, dword ptr [eax + 0xf54] */
    edi = U32((eax + 0xF54u), 0);
    /* 922AE: jmp 0x923e7 */
    goto L_923E7;
L_922B3: ;
    /* 922B3: mov al, byte ptr [ebx + 0x51] */
    SET_LO8(eax, U8((ebx + 0x51u), 0));
    /* 922B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 922B8: je 0x9236d */
    if (CC_E(fl)) goto L_9236D;
    /* 922BE: mov edx, dword ptr [0x567d7c] */
    edx = U32(0x00567D7Cu, 0);
    /* 922C4: mov eax, dword ptr [0x567d78] */
    eax = U32(0x00567D78u, 0);
    /* 922C9: mov ecx, dword ptr [0x567d80] */
    ecx = U32(0x00567D80u, 0);
    /* 922CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 922D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 922D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 922D2: push 0x3ac7b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7B8u;
    /* 922D7: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 922DB: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 922DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 922DE: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 922E3: mov al, byte ptr [0x567e4c] */
    SET_LO8(eax, U8(0x00567E4Cu, 0));
    /* 922E8: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 922EA: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 922EC: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 922F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 922F1: push 0x567d84 */
    esp -= 4;
    P_U32(esp, 0) = 0x567D84u;
    /* 922F6: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 922F8: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 922FB: add eax, 0x46 */
    eax = lf_add(&fl, eax, 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 922FE: mov word ptr [esp + 0x30], ax */
    P_U16((esp + 0x30u), 0) = (uint16_t)(LO16(eax));
    /* 92303: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 92308: mov cl, byte ptr [0x567e4a] */
    SET_LO8(ecx, U8(0x00567E4Au, 0));
    /* 9230E: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 92312: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* 92316: mov dl, byte ptr [0x567e4b] */
    SET_LO8(edx, U8(0x00567E4Bu, 0));
    /* 9231C: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 92320: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 92323: lea edi, [esp + 0x2c] */
    edi = (esp + 0x2Cu);
    /* 92327: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 9232C: mov dword ptr [esp + 0x2c], 0x567d84 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x567D84u);
    /* 92334: mov dword ptr [esp + 0x30], 0x567da4 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x567DA4u);
    /* 9233C: mov dword ptr [esp + 0x34], 0x567dc4 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x567DC4u);
    /* 92344: mov dword ptr [esp + 0x38], 0x567e04 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x567E04u);
    /* 9234C: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 92350: mov byte ptr [esp + 0x4c], cl */
    P_U8((esp + 0x4Cu), 0) = (uint8_t)(LO8(ecx));
    /* 92354: mov byte ptr [esp + 0x4d], dl */
    P_U8((esp + 0x4Du), 0) = (uint8_t)(LO8(edx));
    /* 92358: mov dword ptr [esp + 0x44], 0x567e44 */
    P_U32((esp + 0x44u), 0) = (uint32_t)(0x567E44u);
    /* 92360: mov dword ptr [esp + 0x48], 0x567e47 */
    P_U32((esp + 0x48u), 0) = (uint32_t)(0x567E47u);
    /* 92368: call 0x1ba6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BA6D0)(esi, edi);
L_9236D: ;
    /* 9236D: mov byte ptr [ebx + 0x50], 2 */
    U8((ebx + 0x50u), 0) = (uint8_t)(0x2u);
    /* 92371: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 92376: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* 9237C: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 9237F: mov edi, dword ptr [eax + 0x288] */
    edi = U32((eax + 0x288u), 0);
    /* 92385: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 92387: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 92389: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9238C: jg 0x92398 */
    if (CC_G(fl)) goto L_92398;
    /* 9238E: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 92395: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_92398: ;
    /* 92398: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* 9239E: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 923A1: jg 0x923ad */
    if (CC_G(fl)) goto L_923AD;
    /* 923A3: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 923AA: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_923AD: ;
    /* 923AD: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 923AF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 923B0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 923B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 923B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 923B4: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 923B9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 923BB: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 923C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 923C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 923C2: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 923C5: ret  */
    goto Lret;
L_923C6: ;
    /* 923C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 923C8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 923CA: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 923CF: mov byte ptr [ebx + 0x50], 3 */
    U8((ebx + 0x50u), 0) = (uint8_t)(0x3u);
    /* 923D3: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 923D8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 923DE: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 923E1: mov edi, dword ptr [eax + 0xf50] */
    edi = U32((eax + 0xF50u), 0);
L_923E7: ;
    /* 923E7: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 923ED: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 923EF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 923F1: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 923F4: jg 0x92400 */
    if (CC_G(fl)) goto L_92400;
    /* 923F6: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 923FD: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_92400: ;
    /* 92400: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 92406: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 92409: jg 0x92415 */
    if (CC_G(fl)) goto L_92415;
    /* 9240B: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 92412: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_92415: ;
    /* 92415: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 92417: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92418: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92419: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9241A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9241C: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 92421: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 92423: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_92428: ;
    /* 92428: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 92429: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9242A: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 9242D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
