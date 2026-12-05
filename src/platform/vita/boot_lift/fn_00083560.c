/* 0x00083560 — elevado automáticamente de 635 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00020E40(void);
extern void fn_000EFA00(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_001B45D0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00083560(uint32_t ecx)
{
    XB_COV(2071);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_00083560 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_83560: ;
    /* 83560: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 83561: mov esi, ecx */
    esi = ecx;
    /* 83563: mov ecx, dword ptr [0x557e24] */
    ecx = U32(0x00557E24u, 0);
    /* 83569: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8356B: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 8356E: jne 0x837d9 */
    if (CC_NE(fl)) goto L_837D9;
    /* 83574: mov ecx, dword ptr [esi + 0x58] */
    ecx = U32((esi + 0x58u), 0);
    /* 83577: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8357A: jne 0x8358b */
    if (CC_NE(fl)) goto L_8358B;
    /* 8357C: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* 83582: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 83584: jne 0x8358b */
    if (CC_NE(fl)) goto L_8358B;
    /* 83586: mov al, byte ptr [0x4d573c] */
    SET_LO8(eax, U8(0x004D573Cu, 0));
L_8358B: ;
    /* 8358B: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 8358E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8358F: mov bl, byte ptr [edx + 0x4af105] */
    SET_LO8(ebx, U8((edx + 0x4AF105u), 0));
    /* 83595: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
    /* 83598: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8359E: add ecx, 0x4aeae4 */
    ecx = lf_add(&fl, ecx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 835A4: cmp word ptr [ecx + 0x28], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 835A9: je 0x835be */
    if (CC_E(fl)) goto L_835BE;
    /* 835AB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 835AD: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 835B1: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 835B4: je 0x835be */
    if (CC_E(fl)) goto L_835BE;
    /* 835B6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 835B7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 835B8: mov word ptr [esi + 4], ax */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 835BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 835BD: ret  */
    goto Lret;
L_835BE: ;
    /* 835BE: cmp word ptr [ecx + 0x34], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 835C3: je 0x835e3 */
    if (CC_E(fl)) goto L_835E3;
    /* 835C5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 835C6: movzx ebp, word ptr [esi + 6] */
    ebp = U16((esi + 0x6u), 0);
    /* 835CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 835CC: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 835D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 835D1: movzx edi, ax */
    edi = LO16(eax);
    /* 835D4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 835D5: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 835D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 835D8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 835D9: jge 0x835e3 */
    if (CC_GE(fl)) goto L_835E3;
    /* 835DB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 835DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 835DD: mov word ptr [esi + 4], ax */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 835E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 835E2: ret  */
    goto Lret;
L_835E3: ;
    /* 835E3: cmp word ptr [ecx + 0x10], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 835E8: jne 0x83748 */
    if (CC_NE(fl)) goto L_83748;
    /* 835EE: cmp word ptr [ecx + 0x1c], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 835F3: jne 0x83748 */
    if (CC_NE(fl)) goto L_83748;
    /* 835F9: cmp word ptr [ecx + 0x4c], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x4Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 835FE: je 0x836a4 */
    if (CC_E(fl)) goto L_836A4;
    /* 83604: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8360C: mov byte ptr [esi + 0x5c], 1 */
    U8((esi + 0x5Cu), 0) = (uint8_t)(0x1u);
    /* 83610: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 83617: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 8361C: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 83621: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 83629: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
L_83633: ;
    /* 83633: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
L_8363D: ;
    /* 8363D: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
L_83644: ;
    /* 83644: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83646: jne 0x837d8 */
    if (CC_NE(fl)) goto L_837D8;
    /* 8364C: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 83651: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83653: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 8365A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8365C: je 0x83681 */
    if (CC_E(fl)) goto L_83681;
    /* 8365E: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 83663: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 83665: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8366A: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8366F: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 83674: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 83679: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8367E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8367F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 83680: ret  */
    goto Lret;
L_83681: ;
    /* 83681: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 83686: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 83688: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8368D: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 83692: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 83697: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8369C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 836A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 836A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 836A3: ret  */
    goto Lret;
L_836A4: ;
    /* 836A4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 836A6: call 0x20e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00020E40)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 836AB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 836AD: je 0x836fd */
    if (CC_E(fl)) goto L_836FD;
    /* 836AF: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 836B2: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 836BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 836BC: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 836C1: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 836CB: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 836D3: jne 0x836e7 */
    if (CC_NE(fl)) goto L_836E7;
    /* 836D5: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 836DC: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 836E2: jmp 0x83633 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_83633; }
L_836E7: ;
    /* 836E7: mov dword ptr [0x557e28], 6 */
    U32(0x00557E28u, 0) = (uint32_t)(0x6u);
    /* 836F1: mov byte ptr [0x55963f], 1 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x1u);
    /* 836F8: jmp 0x83644 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_83644; }
L_836FD: ;
    /* 836FD: cmp word ptr [ecx + 0x58], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 83702: je 0x837d8 */
    if (CC_E(fl)) goto L_837D8;
    /* 83708: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8370A: push 0x4a */
    esp -= 4;
    P_U32(esp, 0) = 0x4Au;
    /* 8370C: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 83711: mov byte ptr [esi + 0x5c], 1 */
    U8((esi + 0x5Cu), 0) = (uint8_t)(0x1u);
    /* 83715: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8371A: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 83722: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 83727: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 83731: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 83739: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 83743: jmp 0x8363d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_8363D; }
L_83748: ;
    /* 83748: cmp dword ptr [esi + 0x58], 1 */
    (void)lf_sub(&fl, U32((esi + 0x58u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 8374C: jne 0x83766 */
    if (CC_NE(fl)) goto L_83766;
    /* 8374E: mov al, byte ptr [edx + 0x4af107] */
    SET_LO8(eax, U8((edx + 0x4AF107u), 0));
    /* 83754: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 83756: jne 0x8375f */
    if (CC_NE(fl)) goto L_8375F;
    /* 83758: or al, 0xff */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0xFFu, 0xFFu, 0x80u));
    /* 8375A: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 8375D: jmp 0x8376a */
    goto L_8376A;
L_8375F: ;
    /* 8375F: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 83761: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 83764: jmp 0x8376a */
    goto L_8376A;
L_83766: ;
    /* 83766: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
L_8376A: ;
    /* 8376A: mov bl, byte ptr [eax + 0x4ae58c] */
    SET_LO8(ebx, U8((eax + 0x4AE58Cu), 0));
    /* 83770: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 83772: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 83775: mov byte ptr [eax + 0x4ae58c], dl */
    U8((eax + 0x4AE58Cu), 0) = (uint8_t)(LO8(edx));
    /* 8377B: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 8377F: mov esi, dword ptr [0x550e9c] */
    esi = U32(0x00550E9Cu, 0);
    /* 83785: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 83788: mov cl, byte ptr [esi + ecx*4 + 0xd] */
    SET_LO8(ecx, U8((esi + ecx * 4 + 0xDu), 0));
    /* 8378C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8378E: je 0x837b4 */
    if (CC_E(fl)) goto L_837B4;
    /* 83790: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 83793: je 0x837b4 */
    if (CC_E(fl)) goto L_837B4;
    /* 83795: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 83797: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 83799: sete bl */
    SET_LO8(ebx, (CC_E(fl) ? 1u : 0u));
    /* 8379C: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 8379F: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 837A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 837A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 837AA: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 837AF: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_837B4: ;
    /* 837B4: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 837B9: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 837BE: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 837C4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 837C6: je 0x837d8 */
    if (CC_E(fl)) goto L_837D8;
    /* 837C8: mov eax, dword ptr [0x567538] */
    eax = U32(0x00567538u, 0);
    /* 837CD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 837CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 837D1: push 0x4b */
    esp -= 4;
    P_U32(esp, 0) = 0x4Bu;
    /* 837D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 837D4: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 837D6: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_837D8: ;
    /* 837D8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_837D9: ;
    /* 837D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 837DA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
