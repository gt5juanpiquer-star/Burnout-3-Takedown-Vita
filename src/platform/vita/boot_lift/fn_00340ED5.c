/* 0x00340ED5 — elevado automáticamente de 294 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00340942(void);
extern void fn_00343163(void);
extern void fn_00347344(void);
extern void fn_0034BB42(void);
extern void fn_0034BC8C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00340ED5(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8206);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_340ED5: ;
    /* 340ED5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340ED6: mov ebp, esp */
    ebp = esp;
    /* 340ED8: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 340EDB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EDC: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 340EDF: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340EE2: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 340EE5: jb 0x340ff6 */
    if (CC_B(fl)) goto L_340FF6;
    /* 340EEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EEC: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 340EEF: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 340EF3: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 340EF5: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 340EF7: movzx eax, dx */
    eax = LO16(edx);
    /* 340EFA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 340EFC: jne 0x340ff5 */
    if (CC_NE(fl)) goto L_340FF5;
    /* 340F02: mov ax, word ptr [esi + 2] */
    SET_LO16(eax, U16((esi + 0x2u), 0));
    /* 340F06: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 340F09: je 0x340ff5 */
    if (CC_E(fl)) goto L_340FF5;
    /* 340F0F: cmp word ptr [esi], 0 */
    (void)lf_sub(&fl, U16((esi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 340F13: je 0x340ff5 */
    if (CC_E(fl)) goto L_340FF5;
    /* 340F19: cmp ax, 0x20c */
    (void)lf_sub(&fl, LO16(eax), 0x20Cu, 0xFFFFu, 0x8000u);
    /* 340F1D: je 0x340f28 */
    if (CC_E(fl)) goto L_340F28;
    /* 340F1F: cmp ax, word ptr [ecx + 0x8ce] */
    (void)lf_sub(&fl, LO16(eax), U16((ecx + 0x8CEu), 0), 0xFFFFu, 0x8000u);
    /* 340F26: jne 0x340f3a */
    if (CC_NE(fl)) goto L_340F3A;
L_340F28: ;
    /* 340F28: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340F29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340F2A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340F2D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340F30: call 0x340942 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00340942)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 340F35: jmp 0x340ff5 */
    goto L_340FF5;
L_340F3A: ;
    /* 340F3A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340F3B: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 340F3E: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 340F41: cmp ecx, 0x1000000 */
    (void)lf_sub(&fl, ecx, 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 340F47: je 0x340ff4 */
    if (CC_E(fl)) goto L_340FF4;
    /* 340F4D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 340F50: test byte ptr [edx + 0xb], 2 */
    (void)lf_logic(&fl, U8((edx + 0xBu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 340F54: jne 0x340fc6 */
    if (CC_NE(fl)) goto L_340FC6;
    /* 340F56: cmp word ptr [esi + 6], 0 */
    (void)lf_sub(&fl, U16((esi + 0x6u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 340F5B: je 0x340f92 */
    if (CC_E(fl)) goto L_340F92;
    /* 340F5D: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 340F60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340F61: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 340F64: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 340F68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340F69: mov word ptr [ebp - 6], ax */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(eax));
    /* 340F6D: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 340F6F: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 340F72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340F73: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340F75: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 340F78: mov byte ptr [ebp - 8], 0 */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(0x0u);
    /* 340F7C: mov byte ptr [ebp - 7], 0x11 */
    U8((ebp + 0xFFFFFFF9u), 0) = (uint8_t)(0x11u);
    /* 340F80: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 340F85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340F86: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 340F8B: cmp eax, 0xffff */
    (void)lf_sub(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 340F90: jne 0x340ff4 */
    if (CC_NE(fl)) goto L_340FF4;
L_340F92: ;
    /* 340F92: mov ax, word ptr [esi + 2] */
    SET_LO16(eax, U16((esi + 0x2u), 0));
    /* 340F96: cmp ax, 0x4400 */
    (void)lf_sub(&fl, LO16(eax), 0x4400u, 0xFFFFu, 0x8000u);
    /* 340F9A: jne 0x340fae */
    if (CC_NE(fl)) goto L_340FAE;
    /* 340F9C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 340F9F: add edi, -8 */
    edi = lf_add(&fl, edi, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340FA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FA4: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FA7: call 0x347344 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00347344)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 12;
    /* 340FAC: jmp 0x340ff4 */
    goto L_340FF4;
L_340FAE: ;
    /* 340FAE: cmp ax, 0xe804 */
    (void)lf_sub(&fl, LO16(eax), 0xE804u, 0xFFFFu, 0x8000u);
    /* 340FB2: jne 0x340fc6 */
    if (CC_NE(fl)) goto L_340FC6;
    /* 340FB4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 340FB7: add edi, -8 */
    edi = lf_add(&fl, edi, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340FBA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FBB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FBC: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FBF: call 0x343163 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00343163)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 340FC4: jmp 0x340ff4 */
    goto L_340FF4;
L_340FC6: ;
    /* 340FC6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 340FC8: cmp dword ptr [ebx + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 340FCB: je 0x340ff4 */
    if (CC_E(fl)) goto L_340FF4;
    /* 340FCD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FCE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FCF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 340FD2: mov word ptr [ebp + 0xc], ax */
    U16((ebp + 0xCu), 0) = (uint16_t)(LO16(eax));
    /* 340FD6: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 340FD9: add edi, -8 */
    edi = lf_add(&fl, edi, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340FDC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FDD: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340FE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FE1: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FE4: mov word ptr [ebp + 0x14], ax */
    U16((ebp + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* 340FE8: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FEB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FEC: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FEF: call 0x34bb42 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0034BB42)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
L_340FF4: ;
    /* 340FF4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_340FF5: ;
    /* 340FF5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_340FF6: ;
    /* 340FF6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 340FF7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 340FF8: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
