/* 0x001A34B0 — elevado automáticamente de 669 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwMatrixRotateOneMinusCosineSine [shipa-2:community] — FUN_001A3110 does not reissue three full request windows every frame, as the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001A3750(void);
extern void fn_001A3810(void);
extern void fn_001A5B30(void);
extern void fn_001A5C20(void);
extern void fn_001A7940(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f_u)(uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001A34B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3742);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1A34B0: ;
    /* 1A34B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A34B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A34B2: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1A34B6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A34B7: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1A34BB: mov al, byte ptr [ebx + ebp + 0x363a7] */
    SET_LO8(eax, U8((ebx + ebp + 0x363A7u), 0));
    /* 1A34C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A34C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A34C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A34C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A34C6: mov esi, ebp */
    esi = ebp;
    /* 1A34C8: mov byte ptr [esp + 0x20], al */
    P_U8((esp + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 1A34CC: call 0x1a3750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001A3750)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1A34D1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A34D3: je 0x1a358b */
    if (CC_E(fl)) goto L_1A358B;
    /* 1A34D9: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 1A34DC: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 1A34E0: mov edx, dword ptr [ecx + 0xa8] */
    edx = U32((ecx + 0xA8u), 0);
    /* 1A34E6: movzx esi, al */
    esi = LO8(eax);
    /* 1A34E9: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A34EA: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A34EC: je 0x1a3504 */
    if (CC_E(fl)) goto L_1A3504;
    /* 1A34EE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A34F0: je 0x1a3504 */
    if (CC_E(fl)) goto L_1A3504;
    /* 1A34F2: cmp al, byte ptr [ebx + ebp + 0x363a7] */
    (void)lf_sub(&fl, LO8(eax), U8((ebx + ebp + 0x363A7u), 0), 0xFFu, 0x80u);
    /* 1A34F9: setb al */
    SET_LO8(eax, (CC_B(fl) ? 1u : 0u));
    /* 1A34FC: mov byte ptr [ebp + 0x363bc], al */
    U8((ebp + 0x363BCu), 0) = (uint8_t)(LO8(eax));
    /* 1A3502: jmp 0x1a3523 */
    goto L_1A3523;
L_1A3504: ;
    /* 1A3504: mov al, byte ptr [ebx + ebp + 0x363a7] */
    SET_LO8(eax, U8((ebx + ebp + 0x363A7u), 0));
    /* 1A350B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A350D: je 0x1a351c */
    if (CC_E(fl)) goto L_1A351C;
    /* 1A350F: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 1A3511: je 0x1a351c */
    if (CC_E(fl)) goto L_1A351C;
    /* 1A3513: mov byte ptr [ebp + 0x363bc], 0 */
    U8((ebp + 0x363BCu), 0) = (uint8_t)(0x0u);
    /* 1A351A: jmp 0x1a3523 */
    goto L_1A3523;
L_1A351C: ;
    /* 1A351C: mov byte ptr [ebp + 0x363bc], 1 */
    U8((ebp + 0x363BCu), 0) = (uint8_t)(0x1u);
L_1A3523: ;
    /* 1A3523: movzx eax, byte ptr [ebx + ebp + 0x363a7] */
    eax = U8((ebx + ebp + 0x363A7u), 0);
    /* 1A352B: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1A352E: mov eax, dword ptr [ecx + 0xa4] */
    eax = U32((ecx + 0xA4u), 0);
    /* 1A3534: mov cl, byte ptr [eax + edx*8 + 0x14] */
    SET_LO8(ecx, U8((eax + edx * 8 + 0x14u), 0));
    /* 1A3538: lea esi, [eax + edx*8] */
    esi = (eax + edx * 8);
    /* 1A353B: mov byte ptr [ebx + ebp + 0x363a9], cl */
    U8((ebx + ebp + 0x363A9u), 0) = (uint8_t)(LO8(ecx));
    /* 1A3542: mov al, byte ptr [esi + 0x15] */
    SET_LO8(eax, U8((esi + 0x15u), 0));
    /* 1A3545: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1A3547: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A3549: jbe 0x1a3745 */
    if (CC_BE(fl)) goto L_1A3745;
    /* 1A354F: nop  */
L_1A3550: ;
    /* 1A3550: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1A3553: movzx edx, bl */
    edx = LO8(ebx);
    /* 1A3556: movzx ecx, byte ptr [edx + eax] */
    ecx = U8((edx + eax), 0);
    /* 1A355A: imul ecx, ecx, 0x118 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x118u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A3560: mov edx, dword ptr [ecx + ebp + 0x44] */
    edx = U32((ecx + ebp + 0x44u), 0);
    /* 1A3564: test byte ptr [edx + 0xc], 2 */
    (void)lf_logic(&fl, U8((edx + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1A3568: lea edi, [ecx + ebp + 4] */
    edi = (ecx + ebp + 0x4u);
    /* 1A356C: jne 0x1a357a */
    if (CC_NE(fl)) goto L_1A357A;
    /* 1A356E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1A3572: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1A3574: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A3575: call 0x1a5b30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_u)fn_001A5B30)(edi, P_F32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1A357A: ;
    /* 1A357A: mov al, byte ptr [esi + 0x15] */
    SET_LO8(eax, U8((esi + 0x15u), 0));
    /* 1A357D: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1A357F: cmp bl, al */
    (void)lf_sub(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u);
    /* 1A3581: jb 0x1a3550 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1A3550; }
    /* 1A3583: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A3584: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A3585: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A3586: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A3587: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1A3588: ret 0xc */
    goto Lret;
L_1A358B: ;
    /* 1A358B: movzx eax, byte ptr [ebx + ebp + 0x363a7] */
    eax = U8((ebx + ebp + 0x363A7u), 0);
    /* 1A3593: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1A3596: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1A3599: mov eax, dword ptr [edx + 0xa4] */
    eax = U32((edx + 0xA4u), 0);
    /* 1A359F: lea esi, [ebx + ebp + 0x363a9] */
    esi = (ebx + ebp + 0x363A9u);
    /* 1A35A6: lea edi, [eax + ecx*8] */
    edi = (eax + ecx * 8);
    /* 1A35A9: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 1A35AB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A35AD: jbe 0x1a35d4 */
    if (CC_BE(fl)) goto L_1A35D4;
    /* 1A35AF: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1A35B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A35B2: movzx eax, al */
    eax = LO8(eax);
    /* 1A35B5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1A35B7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1A35B9: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1A35BC: lea eax, [edx + ecx*2 - 6] */
    eax = (edx + ecx * 2 + 0xFFFFFFFAu);
    /* 1A35C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A35C1: call 0x1a3810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001A3810)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A35C6: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 1A35C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A35C9: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1A35CB: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 1A35CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A35CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A35CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A35D0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1A35D1: ret 0xc */
    goto Lret;
L_1A35D4: ;
    /* 1A35D4: mov al, byte ptr [edi + 0x15] */
    SET_LO8(eax, U8((edi + 0x15u), 0));
    /* 1A35D7: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1A35D9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A35DB: jbe 0x1a3625 */
    if (CC_BE(fl)) goto L_1A3625;
    /* 1A35DD: lea ecx, [ecx] */
    ecx = (ecx);
L_1A35E0: ;
    /* 1A35E0: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1A35E4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A35E6: mov cl, byte ptr [ebp + 0x363b7] */
    SET_LO8(ecx, U8((ebp + 0x363B7u), 0));
    /* 1A35EC: movzx eax, bl */
    eax = LO8(ebx);
    /* 1A35EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A35F0: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1A35F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A35F4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A35F6: mov dx, word ptr [ecx + eax*2] */
    SET_LO16(edx, U16((ecx + eax * 2), 0));
    /* 1A35FA: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1A35FE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A35FF: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 1A3602: movzx eax, byte ptr [edx + eax] */
    eax = U8((edx + eax), 0);
    /* 1A3606: imul eax, eax, 0x118 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x118u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A360C: lea esi, [eax + ebp + 4] */
    esi = (eax + ebp + 0x4u);
    /* 1A3610: mov al, byte ptr [ebp + 0x363b8] */
    SET_LO8(eax, U8((ebp + 0x363B8u), 0));
    /* 1A3616: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A3617: call 0x1a5c20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_f_u)fn_001A5C20)(LO8(eax), esi, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A361C: mov al, byte ptr [edi + 0x15] */
    SET_LO8(eax, U8((edi + 0x15u), 0));
    /* 1A361F: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1A3621: cmp bl, al */
    (void)lf_sub(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u);
    /* 1A3623: jb 0x1a35e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1A35E0; }
L_1A3625: ;
    /* 1A3625: mov cl, byte ptr [edi + 0x14] */
    SET_LO8(ecx, U8((edi + 0x14u), 0));
    /* 1A3628: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A362A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A362C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1A3630: jbe 0x1a3745 */
    if (CC_BE(fl)) goto L_1A3745;
    /* 1A3636: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1A363A: lea ebx, [ebx] */
    ebx = (ebx);
L_1A3640: ;
    /* 1A3640: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1A3644: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1A3646: mov si, word ptr [eax + edx] */
    SET_LO16(esi, U16((eax + edx), 0));
    /* 1A364A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A364C: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 1A3650: cmp dx, si */
    (void)lf_sub(&fl, LO16(edx), LO16(esi), 0xFFFFu, 0x8000u);
    /* 1A3653: jl 0x1a3725 */
    if (CC_L(fl)) goto L_1A3725;
    /* 1A3659: movzx ecx, byte ptr [eax + 4] */
    ecx = U8((eax + 0x4u), 0);
    /* 1A365D: mov bl, byte ptr [eax + 5] */
    SET_LO8(ebx, U8((eax + 0x5u), 0));
    /* 1A3660: imul ecx, ecx, 0x4c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x4Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A3663: add ecx, 0x60efdc */
    ecx = lf_add(&fl, ecx, 0x60EFDCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3669: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1A366B: jne 0x1a3676 */
    if (CC_NE(fl)) goto L_1A3676;
    /* 1A366D: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 1A3670: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1A3674: jmp 0x1a367d */
    goto L_1A367D;
L_1A3676: ;
    /* 1A3676: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 1A3679: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_1A367D: ;
    /* 1A367D: mov si, word ptr [ecx + 4] */
    SET_LO16(esi, U16((ecx + 0x4u), 0));
    /* 1A3681: mov edx, dword ptr [ebp + 0x3639c] */
    edx = U32((ebp + 0x3639Cu), 0);
    /* 1A3687: movzx ecx, si */
    ecx = LO16(esi);
    /* 1A368A: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A368C: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1A3690: mov al, byte ptr [ecx + edx] */
    SET_LO8(eax, U8((ecx + edx), 0));
    /* 1A3693: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1A3695: je 0x1a3725 */
    if (CC_E(fl)) goto L_1A3725;
    /* 1A369B: movzx eax, al */
    eax = LO8(eax);
    /* 1A369E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1A36A1: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A36A4: lea ebx, [eax + ebp + 0x2a4d0] */
    ebx = (eax + ebp + 0x2A4D0u);
    /* 1A36AB: fld dword ptr [ebx + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x30u), 0)));
    /* 1A36AE: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1A36B3: mov cl, byte ptr [ebp + 0x363b9] */
    SET_LO8(ecx, U8((ebp + 0x363B9u), 0));
    /* 1A36B9: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A36BB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A36BD: je 0x1a36f4 */
    if (CC_E(fl)) goto L_1A36F4;
    /* 1A36BF: movzx ecx, ax */
    ecx = LO16(eax);
    /* 1A36C2: mov edx, ecx */
    edx = ecx;
    /* 1A36C4: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A36C7: mov al, byte ptr [edx + 0x499140] */
    SET_LO8(eax, U8((edx + 0x499140u), 0));
    /* 1A36CD: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1A36D1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A36D3: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1A36D6: and ecx, 0x80000003 */
    ecx = lf_logic(&fl, ecx & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A36DC: jns 0x1a36e3 */
    if (CC_NS(fl)) goto L_1A36E3;
    /* 1A36DE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A36DF: or ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A36E2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1A36E3: ;
    /* 1A36E3: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 1A36E5: add cl, dl */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
    /* 1A36E7: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1A36E9: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1A36EB: test al, dl */
    (void)lf_logic(&fl, LO8(eax) & LO8(edx), 0xFFu, 0x80u);
    /* 1A36ED: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1A36F0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A36F2: jne 0x1a3725 */
    if (CC_NE(fl)) goto L_1A3725;
L_1A36F4: ;
    /* 1A36F4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1A36F8: cvttss2si ecx, dword ptr [ebx + 0x30] */
    ecx = (uint32_t)x86_cvtt(F32((ebx + 0x30u), 0));
    /* 1A36FD: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3700: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3702: jge 0x1a3725 */
    if (CC_GE(fl)) goto L_1A3725;
    /* 1A3704: movzx eax, byte ptr [ebx + 0x4a] */
    eax = U8((ebx + 0x4Au), 0);
    /* 1A3708: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1A370B: shl edx, 7 */
    edx = lf_shl(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A370E: mov al, byte ptr [edx + ebp + 0x12944] */
    SET_LO8(eax, U8((edx + ebp + 0x12944u), 0));
    /* 1A3715: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1A3717: lea ecx, [edx + ebp + 0x127d0] */
    ecx = (edx + ebp + 0x127D0u);
    /* 1A371E: jne 0x1a3725 */
    if (CC_NE(fl)) goto L_1A3725;
    /* 1A3720: call 0x1a7940 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001A7940)(ecx);
L_1A3725: ;
    /* 1A3725: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1A3729: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1A372D: movzx ecx, byte ptr [edi + 0x14] */
    ecx = U8((edi + 0x14u), 0);
    /* 1A3731: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A3732: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3735: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3737: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1A373B: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1A373F: jl 0x1a3640 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A3640; }
L_1A3745: ;
    /* 1A3745: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A3746: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A3747: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A3748: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A3749: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1A374A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
