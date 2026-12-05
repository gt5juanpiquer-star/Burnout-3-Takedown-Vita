/* 0x0006BB20 — elevado automáticamente de 731 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_000147A0(void);
extern void fn_000173B0(void);
extern void fn_000173D0(void);
extern void fn_0002D5B0(void);
extern void fn_0006B9A0(void);
extern void fn_0006BA30(void);
extern void fn_000CC160(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006BB20(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1818);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6BB20: ;
    /* 6BB20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BB21: mov ebp, esp */
    ebp = esp;
    /* 6BB23: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BB26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BB27: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6BB2A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BB2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BB2C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BB2E: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BB30: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BB31: mov esi, ecx */
    esi = ecx;
    /* 6BB33: je 0x6bdec */
    if (CC_E(fl)) goto L_6BDEC;
    /* 6BB39: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BB3C: je 0x6bd1d */
    if (CC_E(fl)) goto L_6BD1D;
    /* 6BB42: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BB45: jne 0x6bdf2 */
    if (CC_NE(fl)) goto L_6BDF2;
    /* 6BB4B: cmp byte ptr [esi + 0x1c], bl */
    (void)lf_sub(&fl, U8((esi + 0x1Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BB4E: je 0x6bc3b */
    if (CC_E(fl)) goto L_6BC3B;
    /* 6BB54: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6BB57: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 6BB5A: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BB5D: ja 0x6bdf2 */
    if (CC_A(fl)) goto L_6BDF2;
    /* 6BB63: jmp dword ptr [eax*4 + 0x6bdfc] */
    switch (eax) {
    case 0: goto L_6BC19;
    case 1: goto L_6BC19;
    case 2: goto L_6BDF2;
    case 3: goto L_6BDF2;
    case 4: goto L_6BBC9;
    case 5: goto L_6BBAC;
    case 6: goto L_6BDF2;
    case 7: goto L_6BDF2;
    case 8: goto L_6BB6A;
    case 9: goto L_6BC58;
    case 10: goto L_6BCDB;
    case 11: goto L_6BCAA;
    case 12: goto L_6BCBC;
    case 13: goto L_6BDF2;
    default: goto Lret;
    }
L_6BB6A: ;
    /* 6BB6A: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 6BB6F: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 6BB74: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6BB79: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6BB7B: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6BB80: push 0x4d43c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D43C8u;
    /* 6BB85: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 6BB8A: mov dword ptr [0x4d4610], 0xc8514ca1 */
    U32(0x004D4610u, 0) = (uint32_t)(0xC8514CA1u);
    /* 6BB94: mov dword ptr [0x4d4614], 0x94413e09 */
    U32(0x004D4614u, 0) = (uint32_t)(0x94413E09u);
    /* 6BB9E: call 0x173b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000173B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6BBA3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BBA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BBA5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BBA6: mov esp, ebp */
    esp = ebp;
    /* 6BBA8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BBA9: ret 0x10 */
    goto Lret;
L_6BBAC: ;
    /* 6BBAC: cmp byte ptr [0x464109], bl */
    (void)lf_sub(&fl, U8(0x00464109u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BBB2: je 0x6bbc9 */
    if (CC_E(fl)) goto L_6BBC9;
    /* 6BBB4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6BBB6: mov edx, 0x4d55d0 */
    edx = 0x4D55D0u;
    /* 6BBBB: call 0x2d5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002D5B0)(eax, edx);
    /* 6BBC0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BBC1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BBC2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BBC3: mov esp, ebp */
    esp = ebp;
    /* 6BBC5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BBC6: ret 0x10 */
    goto Lret;
L_6BBC9: ;
    /* 6BBC9: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6BBCE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BBD0: je 0x6bbea */
    if (CC_E(fl)) goto L_6BBEA;
    /* 6BBD2: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 6BBD8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BBDA: je 0x6bbea */
    if (CC_E(fl)) goto L_6BBEA;
    /* 6BBDC: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 6BBDE: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x18u), 0))(ecx);
    /* 6BBE1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BBE2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BBE3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BBE4: mov esp, ebp */
    esp = ebp;
    /* 6BBE6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BBE7: ret 0x10 */
    goto Lret;
L_6BBEA: ;
    /* 6BBEA: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 6BBEF: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 6BBF4: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6BBF9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6BBFB: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6BC00: mov dword ptr [0x4d5774], 7 */
    U32(0x004D5774u, 0) = (uint32_t)(0x7u);
    /* 6BC0A: mov byte ptr [0x7530e2], bl */
    U8(0x007530E2u, 0) = (uint8_t)(LO8(ebx));
    /* 6BC10: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BC11: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BC12: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BC13: mov esp, ebp */
    esp = ebp;
    /* 6BC15: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BC16: ret 0x10 */
    goto Lret;
L_6BC19: ;
    /* 6BC19: movzx ecx, word ptr [0x467af0] */
    ecx = U16(0x00467AF0u, 0);
L_6BC20: ;
    /* 6BC20: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 6BC23: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6BC25: mov al, byte ptr [edx + ecx] */
    SET_LO8(eax, U8((edx + ecx), 0));
    /* 6BC28: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 6BC2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BC2B: mov eax, esi */
    eax = esi;
    /* 6BC2D: call 0x6ba30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0006BA30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6BC32: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BC33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BC34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BC35: mov esp, ebp */
    esp = ebp;
    /* 6BC37: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BC38: ret 0x10 */
    goto Lret;
L_6BC3B: ;
    /* 6BC3B: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 6BC3E: lea eax, [edi - 2] */
    eax = (edi + 0xFFFFFFFEu);
    /* 6BC41: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BC44: ja 0x6bdf2 */
    if (CC_A(fl)) goto L_6BDF2;
    /* 6BC4A: movzx ecx, byte ptr [eax + 0x6be34] */
    ecx = U8((eax + 0x6BE34u), 0);
    /* 6BC51: jmp dword ptr [ecx*4 + 0x6be20] */
    switch (ecx) {
    case 0: goto L_6BC58;
    case 1: goto L_6BCDB;
    case 2: goto L_6BCAA;
    case 3: goto L_6BCBC;
    case 4: goto L_6BDF2;
    default: goto Lret;
    }
L_6BC58: ;
    /* 6BC58: mov eax, 0x467af0 */
    eax = 0x467AF0u;
    /* 6BC5D: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 6BC62: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6BC64: je 0x6bc8e */
    if (CC_E(fl)) goto L_6BC8E;
    /* 6BC66: movzx edx, word ptr [0x467af0] */
    edx = U16(0x00467AF0u, 0);
    /* 6BC6D: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 6BC70: mov cl, byte ptr [edx + eax] */
    SET_LO8(ecx, U8((edx + eax), 0));
    /* 6BC73: mov byte ptr [esp + 0xc], cl */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 6BC77: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 6BC7B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BC7C: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 6BC7E: mov eax, esi */
    eax = esi;
    /* 6BC80: call 0x6ba30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0006BA30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6BC85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BC86: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BC87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BC88: mov esp, ebp */
    esp = ebp;
    /* 6BC8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BC8B: ret 0x10 */
    goto Lret;
L_6BC8E: ;
    /* 6BC8E: mov byte ptr [esp + 0xc], 3 */
    P_U8((esp + 0xCu), 0) = (uint8_t)(0x3u);
    /* 6BC93: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 6BC97: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BC98: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 6BC9A: mov eax, esi */
    eax = esi;
    /* 6BC9C: call 0x6ba30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0006BA30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6BCA1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BCA2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BCA3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BCA4: mov esp, ebp */
    esp = ebp;
    /* 6BCA6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BCA7: ret 0x10 */
    goto Lret;
L_6BCAA: ;
    /* 6BCAA: mov ecx, edi */
    ecx = edi;
    /* 6BCAC: mov eax, esi */
    eax = esi;
    /* 6BCAE: call 0x6b9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006B9A0)(eax, ecx);
    /* 6BCB3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BCB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BCB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BCB6: mov esp, ebp */
    esp = ebp;
    /* 6BCB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BCB9: ret 0x10 */
    goto Lret;
L_6BCBC: ;
    /* 6BCBC: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 6BCC1: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 6BCC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6BCC8: je 0x6bcaa */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6BCAA; }
    /* 6BCCA: cmp byte ptr [0x5a3b09], bl */
    (void)lf_sub(&fl, U8(0x005A3B09u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BCD0: jne 0x6bcaa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6BCAA; }
    /* 6BCD2: mov byte ptr [esi + 0x1c], 1 */
    U8((esi + 0x1Cu), 0) = (uint8_t)(0x1u);
    /* 6BCD6: jmp 0x6bbc9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6BBC9; }
L_6BCDB: ;
    /* 6BCDB: mov ax, word ptr [0x467af0] */
    SET_LO16(eax, U16(0x00467AF0u, 0));
    /* 6BCE1: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 6BCE4: je 0x6bcf6 */
    if (CC_E(fl)) goto L_6BCF6;
    /* 6BCE6: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 6BCE8: mov word ptr [0x467af0], ax */
    U16(0x00467AF0u, 0) = (uint16_t)(LO16(eax));
L_6BCEE: ;
    /* 6BCEE: movzx ecx, ax */
    ecx = LO16(eax);
    /* 6BCF1: jmp 0x6bc20 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6BC20; }
L_6BCF6: ;
    /* 6BCF6: cmp byte ptr [0x46410c], bl */
    (void)lf_sub(&fl, U8(0x0046410Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BCFC: je 0x6bcee */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6BCEE; }
    /* 6BCFE: push 0x94414082 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414082u;
    /* 6BD03: push 0xecc11c0a */
    esp -= 4;
    P_U32(esp, 0) = 0xECC11C0Au;
    /* 6BD08: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6BD0D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6BD0F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6BD14: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BD15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BD16: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BD17: mov esp, ebp */
    esp = ebp;
    /* 6BD19: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BD1A: ret 0x10 */
    goto Lret;
L_6BD1D: ;
    /* 6BD1D: cmp dword ptr [ebp + 0x10], 0x567758 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x567758u, 0xFFFFFFFFu, 0x80000000u);
    /* 6BD24: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 6BD27: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 6BD2A: mov al, byte ptr [0x46410f] */
    SET_LO8(eax, U8(0x0046410Fu, 0));
    /* 6BD2F: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 6BD32: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 6BD34: je 0x6bd67 */
    if (CC_E(fl)) goto L_6BD67;
    /* 6BD36: cmp byte ptr [0x46410a], bl */
    (void)lf_sub(&fl, U8(0x0046410Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BD3C: jne 0x6bd49 */
    if (CC_NE(fl)) goto L_6BD49;
    /* 6BD3E: mov dword ptr [esi + 0x18], 0x38d8b0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x38D8B0u);
    /* 6BD45: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 6BD47: jmp 0x6bdb2 */
    goto L_6BDB2;
L_6BD49: ;
    /* 6BD49: cmp byte ptr [0x464112], bl */
    (void)lf_sub(&fl, U8(0x00464112u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BD4F: je 0x6bd5c */
    if (CC_E(fl)) goto L_6BD5C;
    /* 6BD51: mov dword ptr [esi + 0x18], 0x38d8b4 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x38D8B4u);
    /* 6BD58: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 6BD5A: jmp 0x6bdb2 */
    goto L_6BDB2;
L_6BD5C: ;
    /* 6BD5C: mov dword ptr [esi + 0x18], 0x38d8ac */
    U32((esi + 0x18u), 0) = (uint32_t)(0x38D8ACu);
    /* 6BD63: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 6BD65: jmp 0x6bdb2 */
    goto L_6BDB2;
L_6BD67: ;
    /* 6BD67: cmp byte ptr [0x464111], bl */
    (void)lf_sub(&fl, U8(0x00464111u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BD6D: je 0x6bd78 */
    if (CC_E(fl)) goto L_6BD78;
    /* 6BD6F: mov dword ptr [esi + 0x18], 0x38d8b8 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x38D8B8u);
    /* 6BD76: jmp 0x6bdb2 */
    goto L_6BDB2;
L_6BD78: ;
    /* 6BD78: cmp byte ptr [0x46410d], bl */
    (void)lf_sub(&fl, U8(0x0046410Du, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BD7E: je 0x6bd89 */
    if (CC_E(fl)) goto L_6BD89;
    /* 6BD80: mov dword ptr [esi + 0x18], 0x38d8bc */
    U32((esi + 0x18u), 0) = (uint32_t)(0x38D8BCu);
    /* 6BD87: jmp 0x6bdb2 */
    goto L_6BDB2;
L_6BD89: ;
    /* 6BD89: cmp byte ptr [0x464109], bl */
    (void)lf_sub(&fl, U8(0x00464109u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BD8F: je 0x6bdab */
    if (CC_E(fl)) goto L_6BDAB;
    /* 6BD91: cmp byte ptr [0x46410a], bl */
    (void)lf_sub(&fl, U8(0x0046410Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BD97: je 0x6bda2 */
    if (CC_E(fl)) goto L_6BDA2;
    /* 6BD99: mov dword ptr [esi + 0x18], 0x38d8c0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x38D8C0u);
    /* 6BDA0: jmp 0x6bdb2 */
    goto L_6BDB2;
L_6BDA2: ;
    /* 6BDA2: mov dword ptr [esi + 0x18], 0x38d8c4 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x38D8C4u);
    /* 6BDA9: jmp 0x6bdb2 */
    goto L_6BDB2;
L_6BDAB: ;
    /* 6BDAB: mov dword ptr [esi + 0x18], 0x38d8c8 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x38D8C8u);
L_6BDB2: ;
    /* 6BDB2: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 6BDB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6BDB7: cmp byte ptr [edx], 3 */
    (void)lf_sub(&fl, U8((edx), 0), 0x3u, 0xFFu, 0x80u);
    /* 6BDBA: je 0x6bdc7 */
    if (CC_E(fl)) goto L_6BDC7;
    /* 6BDBC: lea esp, [esp] */
    esp = (esp);
L_6BDC0: ;
    /* 6BDC0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6BDC1: cmp byte ptr [edx + eax], 3 */
    (void)lf_sub(&fl, U8((edx + eax), 0), 0x3u, 0xFFu, 0x80u);
    /* 6BDC5: jne 0x6bdc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6BDC0; }
L_6BDC7: ;
    /* 6BDC7: mov word ptr [0x467af2], ax */
    U16(0x00467AF2u, 0) = (uint16_t)(LO16(eax));
    /* 6BDCD: mov word ptr [0x467af0], bx */
    U16(0x00467AF0u, 0) = (uint16_t)(LO16(ebx));
    /* 6BDD4: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 6BDD7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6BDD9: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 6BDDB: mov eax, esi */
    eax = esi;
    /* 6BDDD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BDDE: call 0x6ba30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0006BA30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6BDE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BDE4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BDE5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BDE6: mov esp, ebp */
    esp = ebp;
    /* 6BDE8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BDE9: ret 0x10 */
    goto Lret;
L_6BDEC: ;
    /* 6BDEC: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 6BDEF: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
L_6BDF2: ;
    /* 6BDF2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6BDF3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6BDF4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6BDF5: mov esp, ebp */
    esp = ebp;
    /* 6BDF7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6BDF8: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
