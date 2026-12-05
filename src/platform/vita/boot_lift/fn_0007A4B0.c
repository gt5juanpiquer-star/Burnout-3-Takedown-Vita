/* 0x0007A4B0 — elevado automáticamente de 734 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017CC0(void);
extern void fn_000CC160(void);
extern void fn_000F1560(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0007A4B0(uint32_t ecx)
{
    XB_COV(1986);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_7A4B0: ;
    /* 7A4B0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A4B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A4B4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A4B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A4B6: mov ebp, ecx */
    ebp = ecx;
    /* 7A4B8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A4BA: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 7A4BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A4BD: mov eax, 0x4aeae8 */
    eax = 0x4AEAE8u;
    /* 7A4C2: mov ecx, 4 */
    ecx = 0x4u;
    /* 7A4C7: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7A4CA: lea ebx, [ebx] */
    ebx = (ebx);
L_7A4D0: ;
    /* 7A4D0: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 7A4D2: cmp dword ptr [edi + 0x11c], esi */
    (void)lf_sub(&fl, U32((edi + 0x11Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7A4D8: je 0x7a4dc */
    if (CC_E(fl)) goto L_7A4DC;
    /* 7A4DA: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_7A4DC: ;
    /* 7A4DC: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A4E1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A4E2: jne 0x7a4d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7A4D0; }
    /* 7A4E4: mov cl, byte ptr [ebp + 0x4c] */
    SET_LO8(ecx, U8((ebp + 0x4Cu), 0));
    /* 7A4E7: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 7A4EA: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
    /* 7A4ED: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 7A4EF: je 0x7a54c */
    if (CC_E(fl)) goto L_7A54C;
    /* 7A4F1: mov byte ptr [ebp + 0x4c], al */
    U8((ebp + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* 7A4F4: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 7A4F7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7A4F9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A4FB: jle 0x7a54c */
    if (CC_LE(fl)) goto L_7A54C;
    /* 7A4FD: lea ecx, [ecx] */
    ecx = (ecx);
L_7A500: ;
    /* 7A500: cmp byte ptr [esi + ebp + 0x42], bl */
    (void)lf_sub(&fl, U8((esi + ebp + 0x42u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A504: je 0x7a544 */
    if (CC_E(fl)) goto L_7A544;
    /* 7A506: cmp byte ptr [ebp + 0x4c], bl */
    (void)lf_sub(&fl, U8((ebp + 0x4Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A509: jne 0x7a515 */
    if (CC_NE(fl)) goto L_7A515;
    /* 7A50B: cmp byte ptr [esi + ebp + 0x38], bl */
    (void)lf_sub(&fl, U8((esi + ebp + 0x38u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A50F: jne 0x7a515 */
    if (CC_NE(fl)) goto L_7A515;
    /* 7A511: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7A513: jmp 0x7a517 */
    goto L_7A517;
L_7A515: ;
    /* 7A515: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_7A517: ;
    /* 7A517: mov ecx, dword ptr [0x550dc4] */
    ecx = U32(0x00550DC4u, 0);
    /* 7A51D: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7A51F: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7A522: mov byte ptr [ecx + esi*8 + 4], al */
    U8((ecx + esi * 8 + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 7A526: mov edi, dword ptr [0x550e58] */
    edi = U32(0x00550E58u, 0);
    /* 7A52C: movss xmm5, dword ptr [0x550e70] */
    xm5.u[0] = U32(0x00550E70u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 7A534: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7A536: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A537: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 7A53A: push 0x550db4 */
    esp -= 4;
    P_U32(esp, 0) = 0x550DB4u;
    /* 7A53F: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_7A544: ;
    /* 7A544: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 7A547: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A548: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A54A: jl 0x7a500 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A500; }
L_7A54C: ;
    /* 7A54C: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A553: jne 0x7a789 */
    if (CC_NE(fl)) goto L_7A789;
    /* 7A559: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7A55B: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 7A55F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7A564: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7A569: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7A56B: jmp 0x7a570 */
    goto L_7A570;
L_7A570: ;
    /* 7A570: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 7A573: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* 7A577: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A579: je 0x7a588 */
    if (CC_E(fl)) goto L_7A588;
    /* 7A57B: cmp word ptr [eax + 0x100], bx */
    (void)lf_sub(&fl, U16((eax + 0x100u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7A582: jne 0x7a636 */
    if (CC_NE(fl)) goto L_7A636;
L_7A588: ;
    /* 7A588: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7A58A: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 7A58D: jl 0x7a570 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A570; }
    /* 7A58F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7A591: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 7A596: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 7A59B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7A59D: je 0x7a6a0 */
    if (CC_E(fl)) goto L_7A6A0;
    /* 7A5A3: movzx eax, word ptr [ebp + 0x4e] */
    eax = U16((ebp + 0x4Eu), 0);
    /* 7A5A7: cmp byte ptr [ebp + eax*8 + 0x58], bl */
    (void)lf_sub(&fl, U8((ebp + eax * 8 + 0x58u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A5AB: jne 0x7a789 */
    if (CC_NE(fl)) goto L_7A789;
    /* 7A5B1: cmp byte ptr [ebp + 0x4c], bl */
    (void)lf_sub(&fl, U8((ebp + 0x4Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A5B4: je 0x7a5c0 */
    if (CC_E(fl)) goto L_7A5C0;
    /* 7A5B6: cmp byte ptr [eax + ebp + 0x42], bl */
    (void)lf_sub(&fl, U8((eax + ebp + 0x42u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A5BA: jne 0x7a789 */
    if (CC_NE(fl)) goto L_7A789;
L_7A5C0: ;
    /* 7A5C0: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7A5C8: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 7A5CB: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 7A5D2: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 7A5D7: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A5DD: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* 7A5E3: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7A5E9: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7A5F1: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 7A5FB: jne 0x7a789 */
    if (CC_NE(fl)) goto L_7A789;
    /* 7A601: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A607: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7A60E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A60F: je 0x7a67c */
    if (CC_E(fl)) goto L_7A67C;
L_7A611: ;
    /* 7A611: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7A613: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7A618: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7A61D: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7A622: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7A627: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A629: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7A62E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A62F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A630: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A631: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A632: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A635: ret  */
    goto Lret;
L_7A636: ;
    /* 7A636: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A63C: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7A644: mov dword ptr [0x557e28], 0x3e */
    U32(0x00557E28u, 0) = (uint32_t)(0x3Eu);
    /* 7A64E: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7A654: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7A65C: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 7A666: jne 0x7a789 */
    if (CC_NE(fl)) goto L_7A789;
    /* 7A66C: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A672: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7A679: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A67A: jne 0x7a611 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7A611; }
L_7A67C: ;
    /* 7A67C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A67D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7A682: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7A687: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7A68C: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7A691: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A693: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7A698: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A699: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A69A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A69B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A69C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A69F: ret  */
    goto Lret;
L_7A6A0: ;
    /* 7A6A0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7A6A2: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7A6A7: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 7A6AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7A6AE: je 0x7a749 */
    if (CC_E(fl)) goto L_7A749;
    /* 7A6B4: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A6BA: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7A6C2: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 7A6CC: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7A6D2: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7A6DA: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 7A6E4: jne 0x7a789 */
    if (CC_NE(fl)) goto L_7A789;
    /* 7A6EA: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7A6F0: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 7A6F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A6F8: je 0x7a722 */
    if (CC_E(fl)) goto L_7A722;
    /* 7A6FA: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 7A6FF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7A701: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7A706: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7A70B: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7A710: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7A715: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7A71A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A71B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A71C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A71D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A71E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A721: ret  */
    goto Lret;
L_7A722: ;
    /* 7A722: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7A727: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A728: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7A72D: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7A732: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7A737: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7A73C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7A741: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A742: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A743: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A744: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A745: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A748: ret  */
    goto Lret;
L_7A749: ;
    /* 7A749: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7A74B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7A750: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 7A755: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7A757: je 0x7a771 */
    if (CC_E(fl)) goto L_7A771;
    /* 7A759: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A75B: mov ax, word ptr [ebp + 0x4e] */
    SET_LO16(eax, U16((ebp + 0x4Eu), 0));
    /* 7A75F: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7A762: je 0x7a771 */
    if (CC_E(fl)) goto L_7A771;
    /* 7A764: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A765: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A766: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A767: mov word ptr [ebp + 0x4e], ax */
    U16((ebp + 0x4Eu), 0) = (uint16_t)(LO16(eax));
    /* 7A76B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A76C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A76D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A770: ret  */
    goto Lret;
L_7A771: ;
    /* 7A771: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7A773: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7A778: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 7A77D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7A77F: je 0x7a789 */
    if (CC_E(fl)) goto L_7A789;
    /* 7A781: lea eax, [ebp + 0x4e] */
    eax = (ebp + 0x4Eu);
    /* 7A784: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
L_7A789: ;
    /* 7A789: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A78A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A78B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A78C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A78D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A790: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
