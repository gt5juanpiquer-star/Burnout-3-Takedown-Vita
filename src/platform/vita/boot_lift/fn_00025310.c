/* 0x00025310 — elevado automáticamente de 272 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `0x00024F94` | 0x0A | **0.40** | `FUN_00024F10`, the crash-record handler — a car wrecked mid-race | || `FUN_0011BE50`'s rollover and `FUN_00024F10` pass) takes the branch at */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0010E070(void);
extern void fn_00125500(void);
extern void fn_0018E3F0(void);
extern void fn_001996F0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00025310(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1320);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_25310: ;
    /* 25310: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25311: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25312: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 25316: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25317: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25318: mov edi, dword ptr [eax + 0x4c] */
    edi = U32((eax + 0x4Cu), 0);
    /* 2531B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2531C: mov dword ptr [eax + 0x4c], edi */
    U32((eax + 0x4Cu), 0) = (uint32_t)(edi);
    /* 2531F: mov ax, di */
    SET_LO16(eax, LO16(edi));
    /* 25322: mov word ptr [ebp + 0x10d2], ax */
    U16((ebp + 0x10D2u), 0) = (uint16_t)(LO16(eax));
    /* 25329: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2532B: mov eax, ebp */
    eax = ebp;
    /* 2532D: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 25332: mov edx, dword ptr [ebp + 0x16c8] */
    edx = U32((ebp + 0x16C8u), 0);
    /* 25338: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2533A: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 2533D: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 2533F: mov dword ptr [ebp + 0x16c8], 0 */
    U32((ebp + 0x16C8u), 0) = (uint32_t)(0x0u);
    /* 25349: je 0x2535d */
    if (CC_E(fl)) goto L_2535D;
    /* 2534B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2534D: mov eax, dword ptr [0x73a554] */
    eax = U32(0x0073A554u, 0);
    /* 25352: je 0x25357 */
    if (CC_E(fl)) goto L_25357;
    /* 25354: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25355: jmp 0x25358 */
    goto L_25358;
L_25357: ;
    /* 25357: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_25358: ;
    /* 25358: mov dword ptr [0x73a554], eax */
    U32(0x0073A554u, 0) = (uint32_t)(eax);
L_2535D: ;
    /* 2535D: movsx eax, byte ptr [ebp + 0x19bc] */
    eax = SX8(U8((ebp + 0x19BCu), 0));
    /* 25364: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 25367: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2536A: mov ebx, dword ptr [ecx + 0x64b73c] */
    ebx = U32((ecx + 0x64B73Cu), 0);
    /* 25370: mov cl, byte ptr [ebp + 0x18fa] */
    SET_LO8(ecx, U8((ebp + 0x18FAu), 0));
    /* 25376: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 25378: jne 0x253af */
    if (CC_NE(fl)) goto L_253AF;
    /* 2537A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2537C: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 25381: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25383: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25385: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 2538A: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 25390: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 25393: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25394: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 25399: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 2539B: mov esi, ebx */
    esi = ebx;
    /* 2539D: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 253A2: mov ebx, dword ptr [ebx + 0xcc4] */
    ebx = U32((ebx + 0xCC4u), 0);
    /* 253A8: or byte ptr [ebx + 0x1015], 0x18 */
    U8((ebx + 0x1015u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x1015u), 0) | 0x18u, 0xFFu, 0x80u));
L_253AF: ;
    /* 253AF: mov eax, dword ptr [ebp + 0x1920] */
    eax = U32((ebp + 0x1920u), 0);
    /* 253B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253B7: jne 0x253c0 */
    if (CC_NE(fl)) goto L_253C0;
    /* 253B9: mov byte ptr [0x649f4e], 1 */
    U8(0x00649F4Eu, 0) = (uint8_t)(0x1u);
L_253C0: ;
    /* 253C0: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 253C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253C7: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 253CF: jle 0x2542c */
    if (CC_LE(fl)) goto L_2542C;
    /* 253D1: mov ebx, 0x73a580 */
    ebx = 0x73A580u;
L_253D6: ;
    /* 253D6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 253D8: je 0x25413 */
    if (CC_E(fl)) goto L_25413;
    /* 253DA: mov al, byte ptr [ebx + 0x19a8] */
    SET_LO8(eax, U8((ebx + 0x19A8u), 0));
    /* 253E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 253E2: lea esi, [ebx + 0x11f4] */
    esi = (ebx + 0x11F4u);
    /* 253E8: je 0x25413 */
    if (CC_E(fl)) goto L_25413;
    /* 253EA: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 253EC: je 0x25413 */
    if (CC_E(fl)) goto L_25413;
    /* 253EE: mov ecx, dword ptr [0x73a554] */
    ecx = U32(0x0073A554u, 0);
    /* 253F4: mov eax, 5 */
    eax = 0x5u;
    /* 253F9: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253FB: js 0x25413 */
    if (CC_S(fl)) goto L_25413;
    /* 253FD: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25400: jge 0x25413 */
    if (CC_GE(fl)) goto L_25413;
    /* 25402: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25404: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 25406: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25408: lea edi, [eax + 0x89] */
    edi = (eax + 0x89u);
    /* 2540E: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_25413: ;
    /* 25413: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 25417: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 2541D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2541E: add ebx, 0x27e0 */
    ebx = lf_add(&fl, ebx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 25424: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25426: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2542A: jl 0x253d6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253D6; }
L_2542C: ;
    /* 2542C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2542D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2542E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2542F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25430: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
