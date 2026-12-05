/* 0x003499A9 — elevado automáticamente de 293 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033CF38(void);
extern void fn_0033F819(void);
extern void fn_00341653(void);
extern void fn_00341B00(void);
extern void fn_00341F13(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003499A9(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8374);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3499A9: ;
    /* 3499A9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3499AA: mov ebp, esp */
    ebp = esp;
    /* 3499AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3499AD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3499AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3499AF: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3499B2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3499B3: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 3499B6: cmp dword ptr [edi + 0x24], 1 */
    (void)lf_sub(&fl, U32((edi + 0x24u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3499BA: mov ebx, ecx */
    ebx = ecx;
    /* 3499BC: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 3499BF: jg 0x349a52 */
    if (CC_G(fl)) goto L_349A52;
    /* 3499C5: and dword ptr [esi + 0x88], 0 */
    U32((esi + 0x88u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x88u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3499CC: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3499D0: je 0x3499e8 */
    if (CC_E(fl)) goto L_3499E8;
    /* 3499D2: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 3499D5: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 3499D7: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 3499D9: jb 0x3499e8 */
    if (CC_B(fl)) goto L_3499E8;
    /* 3499DB: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3499DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3499DF: call 0x33cf38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0033CF38)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 3499E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3499E6: je 0x349a52 */
    if (CC_E(fl)) goto L_349A52;
L_3499E8: ;
    /* 3499E8: mov ecx, edi */
    ecx = edi;
    /* 3499EA: call 0x341f13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F13)(ecx);
    /* 3499EF: mov ebx, eax */
    ebx = eax;
    /* 3499F1: mov al, byte ptr [edi + 0x33] */
    SET_LO8(eax, U8((edi + 0x33u), 0));
    /* 3499F4: add al, 3 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u));
    /* 3499F6: shl al, 2 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 3499F9: and al, 0xf0 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xF0u, 0xFFu, 0x80u));
    /* 3499FB: mov byte ptr [ebx + 8], al */
    U8((ebx + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 3499FE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349A00: mov ax, word ptr [esi + 0x48] */
    SET_LO16(eax, U16((esi + 0x48u), 0));
    /* 349A04: mov ecx, edi */
    ecx = edi;
    /* 349A06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349A07: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349A09: mov ax, word ptr [esi + 0x4a] */
    SET_LO16(eax, U16((esi + 0x4Au), 0));
    /* 349A0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349A0E: call 0x341b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341B00)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349A13: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 349A16: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 349A18: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 349A1A: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 349A20: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 349A22: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 349A25: mov al, byte ptr [edi + 0x32] */
    SET_LO8(eax, U8((edi + 0x32u), 0));
    /* 349A28: mov byte ptr [ebx + 9], al */
    U8((ebx + 0x9u), 0) = (uint8_t)(LO8(eax));
    /* 349A2B: mov ax, word ptr [esi + 0xc8] */
    SET_LO16(eax, U16((esi + 0xC8u), 0));
    /* 349A32: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 349A34: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 349A36: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
    /* 349A39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349A3A: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 349A3C: mov word ptr [ebx + 0xa], cx */
    U16((ebx + 0xAu), 0) = (uint16_t)(LO16(ecx));
    /* 349A40: inc dword ptr [edi + 0x24] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x24u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 349A43: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349A46: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 349A49: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349A4A: call 0x33f819 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033F819)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 349A4F: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_349A52: ;
    /* 349A52: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 349A55: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 349A57: mov edx, ecx */
    edx = ecx;
    /* 349A59: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349A5B: add ecx, -0x14 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 349A5E: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349A60: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349A62: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349A64: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349A66: jne 0x349ac3 */
    if (CC_NE(fl)) goto L_349AC3;
    /* 349A68: test byte ptr [esi + 0xd], 2 */
    (void)lf_logic(&fl, U8((esi + 0xDu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 349A6C: je 0x349a73 */
    if (CC_E(fl)) goto L_349A73;
    /* 349A6E: mov al, byte ptr [ebx + 0x3b] */
    SET_LO8(eax, U8((ebx + 0x3Bu), 0));
    /* 349A71: jmp 0x349a76 */
    goto L_349A76;
L_349A73: ;
    /* 349A73: mov al, byte ptr [ebx + 0x39] */
    SET_LO8(eax, U8((ebx + 0x39u), 0));
L_349A76: ;
    /* 349A76: mov cl, byte ptr [edi + 0x30] */
    SET_LO8(ecx, U8((edi + 0x30u), 0));
    /* 349A79: movzx eax, al */
    eax = LO8(eax);
    /* 349A7C: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 349A7F: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* 349A85: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 349A87: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349A89: mov dword ptr [esi + 0x90], eax */
    U32((esi + 0x90u), 0) = (uint32_t)(eax);
    /* 349A8F: jae 0x349a97 */
    if (CC_AE(fl)) goto L_349A97;
    /* 349A91: mov dword ptr [esi + 0x90], edx */
    U32((esi + 0x90u), 0) = (uint32_t)(edx);
L_349A97: ;
    /* 349A97: movzx eax, byte ptr [ebx + 0x3a] */
    eax = U8((ebx + 0x3Au), 0);
    /* 349A9B: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 349A9E: cmp dword ptr [esi + 0x90], eax */
    (void)lf_sub(&fl, U32((esi + 0x90u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349AA4: jbe 0x349aac */
    if (CC_BE(fl)) goto L_349AAC;
    /* 349AA6: mov dword ptr [esi + 0x90], eax */
    U32((esi + 0x90u), 0) = (uint32_t)(eax);
L_349AAC: ;
    /* 349AAC: push dword ptr [esi + 0x90] */
    { uint32_t lf_v = U32((esi + 0x90u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349AB2: lea eax, [esi + 0x6c] */
    eax = (esi + 0x6Cu);
    /* 349AB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349AB6: mov ecx, ebx */
    ecx = ebx;
    /* 349AB8: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349ABD: mov dword ptr [esi + 0x90], eax */
    U32((esi + 0x90u), 0) = (uint32_t)(eax);
L_349AC3: ;
    /* 349AC3: inc word ptr [edi + 0x30] */
    { uint32_t lf_c = fl.cf;
      U16((edi + 0x30u), 0) = (uint16_t)(lf_inc(&fl, U16((edi + 0x30u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 349AC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349AC8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349AC9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 349ACA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 349ACB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
