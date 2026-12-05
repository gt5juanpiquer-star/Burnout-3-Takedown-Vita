/* 0x0005AB20 — elevado automáticamente de 309 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern void fn_001B31C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0005AB20(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1677);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
L_5AB20: ;
    /* 5AB20: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB23: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB25: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 5AB28: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 5AB2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AB2C: mov edi, ecx */
    edi = ecx;
    /* 5AB2E: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 5AB32: je 0x5ab4a */
    if (CC_E(fl)) goto L_5AB4A;
L_5AB34: ;
    /* 5AB34: cmp dx, 0x5c */
    (void)lf_sub(&fl, LO16(edx), 0x5Cu, 0xFFFFu, 0x8000u);
    /* 5AB38: je 0x5ab70 */
    if (CC_E(fl)) goto L_5AB70;
    /* 5AB3A: mov dx, word ptr [edi + 2] */
    SET_LO16(edx, U16((edi + 0x2u), 0));
    /* 5AB3E: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB41: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 5AB44: jne 0x5ab34 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5AB34; }
    /* 5AB46: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
L_5AB4A: ;
    /* 5AB4A: mov dl, byte ptr [esp + 0x18] */
    SET_LO8(edx, P_U8((esp + 0x18u), 0));
    /* 5AB4E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5AB50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AB51: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AB52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AB53: mov ebp, ecx */
    ebp = ecx;
    /* 5AB55: je 0x5ab89 */
    if (CC_E(fl)) goto L_5AB89;
    /* 5AB57: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB59: mov ebp, edi */
    ebp = edi;
    /* 5AB5B: jbe 0x5ab89 */
    if (CC_BE(fl)) goto L_5AB89;
    /* 5AB5D: lea ecx, [ecx] */
    ecx = (ecx);
L_5AB60: ;
    /* 5AB60: sub ebp, 2 */
    ebp = lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB63: cmp word ptr [ebp], 0x20 */
    (void)lf_sub(&fl, U16((ebp), 0), 0x20u, 0xFFFFu, 0x8000u);
    /* 5AB68: je 0x5ab86 */
    if (CC_E(fl)) goto L_5AB86;
    /* 5AB6A: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB6C: ja 0x5ab60 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_5AB60; }
    /* 5AB6E: jmp 0x5ab89 */
    goto L_5AB89;
L_5AB70: ;
    /* 5AB70: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 5AB74: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AB75: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 5AB79: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 5AB7E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB81: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5AB82: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB85: ret  */
    goto Lret;
L_5AB86: ;
    /* 5AB86: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_5AB89: ;
    /* 5AB89: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 5AB8E: mov esi, eax */
    esi = eax;
    /* 5AB90: mov dword ptr [esp + 0x18], 0x34 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x34u);
    /* 5AB98: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB9A: lea ebx, [ebx] */
    ebx = (ebx);
L_5ABA0: ;
    /* 5ABA0: mov ax, word ptr [ecx] */
    SET_LO16(eax, U16((ecx), 0));
    /* 5ABA3: cmp ax, 0x20 */
    (void)lf_sub(&fl, LO16(eax), 0x20u, 0xFFFFu, 0x8000u);
    /* 5ABA7: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 5ABAA: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5ABAC: jne 0x5ac1e */
    if (CC_NE(fl)) goto L_5AC1E;
    /* 5ABAE: mov dl, byte ptr [esp + 0x13] */
    SET_LO8(edx, P_U8((esp + 0x13u), 0));
    /* 5ABB2: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5ABB4: jne 0x5abda */
    if (CC_NE(fl)) goto L_5ABDA;
    /* 5ABB6: cmp ax, 0x30 */
    (void)lf_sub(&fl, LO16(eax), 0x30u, 0xFFFFu, 0x8000u);
    /* 5ABBA: jb 0x5abc2 */
    if (CC_B(fl)) goto L_5ABC2;
    /* 5ABBC: cmp ax, 0x39 */
    (void)lf_sub(&fl, LO16(eax), 0x39u, 0xFFFFu, 0x8000u);
    /* 5ABC0: jbe 0x5abda */
    if (CC_BE(fl)) goto L_5ABDA;
L_5ABC2: ;
    /* 5ABC2: cmp ax, 0x21 */
    (void)lf_sub(&fl, LO16(eax), 0x21u, 0xFFFFu, 0x8000u);
    /* 5ABC6: je 0x5abda */
    if (CC_E(fl)) goto L_5ABDA;
    /* 5ABC8: cmp ax, 0x3f */
    (void)lf_sub(&fl, LO16(eax), 0x3Fu, 0xFFFFu, 0x8000u);
    /* 5ABCC: je 0x5abda */
    if (CC_E(fl)) goto L_5ABDA;
    /* 5ABCE: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABD0: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABD2: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABD5: add eax, 0x33 */
    eax = lf_add(&fl, eax, 0x33u, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABD8: jmp 0x5abe9 */
    goto L_5ABE9;
L_5ABDA: ;
    /* 5ABDA: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABDC: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABDE: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABE1: add eax, 0x34 */
    eax = lf_add(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABE4: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
L_5ABE9: ;
    /* 5ABE9: cmp ax, word ptr [esp + 0x18] */
    (void)lf_sub(&fl, LO16(eax), P_U16((esp + 0x18u), 0), 0xFFFFu, 0x8000u);
    /* 5ABEE: je 0x5ac15 */
    if (CC_E(fl)) goto L_5AC15;
    /* 5ABF0: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 5ABF4: mov edx, edi */
    edx = edi;
    /* 5ABF6: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABF8: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5ABF9: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5ABFB: jge 0x5ac48 */
    if (CC_GE(fl)) goto L_5AC48;
    /* 5ABFD: mov word ptr [esi], 0x5c */
    U16((esi), 0) = (uint16_t)(0x5Cu);
    /* 5AC02: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC05: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC08: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 5AC0B: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC0E: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC11: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_5AC15: ;
    /* 5AC15: mov ax, word ptr [ecx] */
    SET_LO16(eax, U16((ecx), 0));
    /* 5AC18: cmp ax, 0x2d */
    (void)lf_sub(&fl, LO16(eax), 0x2Du, 0xFFFFu, 0x8000u);
    /* 5AC1C: jne 0x5ac23 */
    if (CC_NE(fl)) goto L_5AC23;
L_5AC1E: ;
    /* 5AC1E: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_5AC23: ;
    /* 5AC23: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 5AC27: mov edx, edi */
    edx = edi;
    /* 5AC29: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC2B: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5AC2C: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC2E: jge 0x5ac48 */
    if (CC_GE(fl)) goto L_5AC48;
    /* 5AC30: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 5AC33: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 5AC37: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC3A: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC3D: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC40: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC42: jb 0x5aba0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_5ABA0; }
L_5AC48: ;
    /* 5AC48: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
    /* 5AC4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5AC4E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5AC4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5AC50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5AC51: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5AC54: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
