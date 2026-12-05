/* 0x00249330 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: ___ascii_strnicmp [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00249330(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6492);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_249330: ;
    /* 249330: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249331: mov ebp, esp */
    ebp = esp;
    /* 249333: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249334: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249335: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249336: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 249339: or ecx, ecx */
    ecx = lf_logic(&fl, ecx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24933B: je 0x24938a */
    if (CC_E(fl)) goto L_24938A;
    /* 24933D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 249340: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 249343: mov bh, 0x41 */
    SET_HI8(ebx, 0x41u);
    /* 249345: mov bl, 0x5a */
    SET_LO8(ebx, 0x5Au);
    /* 249347: mov dh, 0x20 */
    SET_HI8(edx, 0x20u);
    /* 249349: lea ecx, [ecx] */
    ecx = (ecx);
L_24934C: ;
    /* 24934C: mov ah, byte ptr [esi] */
    SET_HI8(eax, U8((esi), 0));
    /* 24934E: or ah, ah */
    SET_HI8(eax, lf_logic(&fl, HI8(eax) | HI8(eax), 0xFFu, 0x80u));
    /* 249350: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 249352: je 0x24937b */
    if (CC_E(fl)) goto L_24937B;
    /* 249354: or al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(eax), 0xFFu, 0x80u));
    /* 249356: je 0x24937b */
    if (CC_E(fl)) goto L_24937B;
    /* 249358: add esi, 1 */
    esi = lf_add(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24935B: add edi, 1 */
    edi = lf_add(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24935E: cmp ah, bh */
    (void)lf_sub(&fl, HI8(eax), HI8(ebx), 0xFFu, 0x80u);
    /* 249360: jb 0x249368 */
    if (CC_B(fl)) goto L_249368;
    /* 249362: cmp ah, bl */
    (void)lf_sub(&fl, HI8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 249364: ja 0x249368 */
    if (CC_A(fl)) goto L_249368;
    /* 249366: add ah, dh */
    SET_HI8(eax, lf_add(&fl, HI8(eax), HI8(edx), 0xFFu, 0x80u));
L_249368: ;
    /* 249368: cmp al, bh */
    (void)lf_sub(&fl, LO8(eax), HI8(ebx), 0xFFu, 0x80u);
    /* 24936A: jb 0x249372 */
    if (CC_B(fl)) goto L_249372;
    /* 24936C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 24936E: ja 0x249372 */
    if (CC_A(fl)) goto L_249372;
    /* 249370: add al, dh */
    SET_LO8(eax, lf_add(&fl, LO8(eax), HI8(edx), 0xFFu, 0x80u));
L_249372: ;
    /* 249372: cmp ah, al */
    (void)lf_sub(&fl, HI8(eax), LO8(eax), 0xFFu, 0x80u);
    /* 249374: jne 0x249381 */
    if (CC_NE(fl)) goto L_249381;
    /* 249376: sub ecx, 1 */
    ecx = lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 249379: jne 0x24934c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24934C; }
L_24937B: ;
    /* 24937B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24937D: cmp ah, al */
    (void)lf_sub(&fl, HI8(eax), LO8(eax), 0xFFu, 0x80u);
    /* 24937F: je 0x24938a */
    if (CC_E(fl)) goto L_24938A;
L_249381: ;
    /* 249381: mov ecx, 0xffffffff */
    ecx = 0xFFFFFFFFu;
    /* 249386: jb 0x24938a */
    if (CC_B(fl)) goto L_24938A;
    /* 249388: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
L_24938A: ;
    /* 24938A: mov eax, ecx */
    eax = ecx;
    /* 24938C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24938D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24938E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24938F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 249390: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
