/* 0x00345C11 — elevado automáticamente de 153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00345C11(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8319);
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_345C11: ;
    /* 345C11: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345C12: mov ebp, esp */
    ebp = esp;
    /* 345C14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345C15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345C16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345C17: mov ebx, ecx */
    ebx = ecx;
    /* 345C19: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 345C1F: mov cx, word ptr [ebp + 0xc] */
    SET_LO16(ecx, U16((ebp + 0xCu), 0));
    /* 345C23: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345C25: cmp cx, si */
    (void)lf_sub(&fl, LO16(ecx), LO16(esi), 0xFFFFu, 0x8000u);
    /* 345C28: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 345C2B: jne 0x345c34 */
    if (CC_NE(fl)) goto L_345C34;
    /* 345C2D: mov eax, 0x20c */
    eax = 0x20Cu;
    /* 345C32: jmp 0x345c3d */
    goto L_345C3D;
L_345C34: ;
    /* 345C34: mov ax, cx */
    SET_LO16(eax, LO16(ecx));
    /* 345C37: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 345C39: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 345C3B: mov eax, edx */
    eax = edx;
L_345C3D: ;
    /* 345C3D: mov word ptr [ebx + 0x8ce], ax */
    U16((ebx + 0x8CEu), 0) = (uint16_t)(LO16(eax));
    /* 345C44: mov al, byte ptr [ebx + 0x8c8] */
    SET_LO8(eax, U8((ebx + 0x8C8u), 0));
    /* 345C4A: cmp al, 0xc */
    (void)lf_sub(&fl, LO8(eax), 0xCu, 0xFFu, 0x80u);
    /* 345C4C: jb 0x345c99 */
    if (CC_B(fl)) goto L_345C99;
    /* 345C4E: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* 345C50: ja 0x345c99 */
    if (CC_A(fl)) goto L_345C99;
    /* 345C52: lea edx, [ebx + 0x934] */
    edx = (ebx + 0x934u);
    /* 345C58: cmp dword ptr [edx], esi */
    (void)lf_sub(&fl, U32((edx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345C5A: jne 0x345c62 */
    if (CC_NE(fl)) goto L_345C62;
    /* 345C5C: cmp word ptr [edx + 4], si */
    (void)lf_sub(&fl, U16((edx + 0x4u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 345C60: je 0x345c99 */
    if (CC_E(fl)) goto L_345C99;
L_345C62: ;
    /* 345C62: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 345C65: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345C66: lea edi, [eax + 0x18c] */
    edi = (eax + 0x18Cu);
    /* 345C6C: mov esi, edx */
    esi = edx;
    /* 345C6E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345C6F: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 345C71: mov word ptr [eax + 0x192], cx */
    U16((eax + 0x192u), 0) = (uint16_t)(LO16(ecx));
    /* 345C78: or byte ptr [ebx + 0x8cd], 1 */
    U8((ebx + 0x8CDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x8CDu), 0) | 0x1u, 0xFFu, 0x80u));
    /* 345C7F: mov ah, cl */
    SET_HI8(eax, LO8(ecx));
    /* 345C81: lea edi, [ebx + 0x918] */
    edi = (ebx + 0x918u);
    /* 345C87: mov esi, edx */
    esi = edx;
    /* 345C89: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 345C8A: mov al, ch */
    SET_LO8(eax, HI8(ecx));
    /* 345C8C: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 345C8E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345C90: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345C91: mov word ptr [ebx + 0x91e], ax */
    U16((ebx + 0x91Eu), 0) = (uint16_t)(LO16(eax));
    /* 345C98: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_345C99: ;
    /* 345C99: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 345C9C: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 345CA2: mov eax, esi */
    eax = esi;
    /* 345CA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 345CA5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 345CA6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 345CA7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
