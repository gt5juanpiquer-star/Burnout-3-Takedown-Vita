/* 0x00085280 — elevado automáticamente de 466 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F10B0(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_001B45D0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00085280(uint32_t ecx)
{
    XB_COV(2086);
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
L_85280: ;
    /* 85280: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 85287: jne 0x85451 */
    if (CC_NE(fl)) goto L_85451;
    /* 8528D: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 85294: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8529A: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8529F: cmp word ptr [eax + 0x28], 0 */
    (void)lf_sub(&fl, U16((eax + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 852A4: je 0x852b7 */
    if (CC_E(fl)) goto L_852B7;
    /* 852A6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 852A8: mov dx, word ptr [ecx + 4] */
    SET_LO16(edx, U16((ecx + 0x4u), 0));
    /* 852AC: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 852AF: je 0x852b7 */
    if (CC_E(fl)) goto L_852B7;
    /* 852B1: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 852B2: mov word ptr [ecx + 4], dx */
    U16((ecx + 0x4u), 0) = (uint16_t)(LO16(edx));
    /* 852B6: ret  */
    goto Lret;
L_852B7: ;
    /* 852B7: cmp word ptr [eax + 0x34], 0 */
    (void)lf_sub(&fl, U16((eax + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 852BC: je 0x852da */
    if (CC_E(fl)) goto L_852DA;
    /* 852BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 852BF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 852C1: mov dx, word ptr [ecx + 4] */
    SET_LO16(edx, U16((ecx + 0x4u), 0));
    /* 852C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 852C6: movzx edi, word ptr [ecx + 6] */
    edi = U16((ecx + 0x6u), 0);
    /* 852CA: movzx esi, dx */
    esi = LO16(edx);
    /* 852CD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 852CE: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 852D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 852D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 852D2: jge 0x852da */
    if (CC_GE(fl)) goto L_852DA;
    /* 852D4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 852D5: mov word ptr [ecx + 4], dx */
    U16((ecx + 0x4u), 0) = (uint16_t)(LO16(edx));
    /* 852D9: ret  */
    goto Lret;
L_852DA: ;
    /* 852DA: cmp word ptr [eax + 0x10], 0 */
    (void)lf_sub(&fl, U16((eax + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 852DF: jne 0x853e7 */
    if (CC_NE(fl)) goto L_853E7;
    /* 852E5: cmp word ptr [eax + 0x1c], 0 */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 852EA: jne 0x853e7 */
    if (CC_NE(fl)) goto L_853E7;
    /* 852F0: cmp word ptr [eax + 0x40], 0 */
    (void)lf_sub(&fl, U16((eax + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 852F5: je 0x8533f */
    if (CC_E(fl)) goto L_8533F;
    /* 852F7: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 852FE: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 85306: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 8530C: mov cl, byte ptr [0x411942] */
    SET_LO8(ecx, U8(0x00411942u, 0));
    /* 85312: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 85314: mov eax, 1 */
    eax = 0x1u;
    /* 85319: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 8531E: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 85325: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8532D: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 85337: jne 0x85451 */
    if (CC_NE(fl)) goto L_85451;
    /* 8533D: jmp 0x85395 */
    goto L_85395;
L_8533F: ;
    /* 8533F: cmp word ptr [eax + 0x58], 0 */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 85344: je 0x85451 */
    if (CC_E(fl)) goto L_85451;
    /* 8534A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8534C: push 0x4a */
    esp -= 4;
    P_U32(esp, 0) = 0x4Au;
    /* 8534E: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 85353: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 85358: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 8535D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8535F: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 85367: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 85371: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 85378: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 85380: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 8538A: jne 0x85451 */
    if (CC_NE(fl)) goto L_85451;
    /* 85390: mov eax, 1 */
    eax = 0x1u;
L_85395: ;
    /* 85395: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* 8539B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8539D: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* 853A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 853A4: je 0x853c6 */
    if (CC_E(fl)) goto L_853C6;
    /* 853A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 853A7: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 853AC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 853B1: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 853B6: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 853BB: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 853C0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 853C5: ret  */
    goto Lret;
L_853C6: ;
    /* 853C6: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 853CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 853CD: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 853D2: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 853D7: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 853DC: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 853E1: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 853E6: ret  */
    goto Lret;
L_853E7: ;
    /* 853E7: movzx eax, word ptr [ecx + 4] */
    eax = U16((ecx + 0x4u), 0);
    /* 853EB: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 853EE: je 0x8540c */
    if (CC_E(fl)) goto L_8540C;
    /* 853F0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 853F1: jne 0x8542d */
    if (CC_NE(fl)) goto L_8542D;
    /* 853F3: mov al, byte ptr [0x4ae59c] */
    SET_LO8(eax, U8(0x004AE59Cu, 0));
    /* 853F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 853FA: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 853FD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 853FF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 85401: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 85404: mov byte ptr [0x4ae59c], al */
    U8(0x004AE59Cu, 0) = (uint8_t)(LO8(eax));
    /* 85409: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8540A: jmp 0x8541f */
    goto L_8541F;
L_8540C: ;
    /* 8540C: cmp byte ptr [0x4ae59b], 1 */
    (void)lf_sub(&fl, U8(0x004AE59Bu, 0), 0x1u, 0xFFu, 0x80u);
    /* 85413: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 85416: mov byte ptr [0x4ae59b], al */
    U8(0x004AE59Bu, 0) = (uint8_t)(LO8(eax));
    /* 8541B: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 8541E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_8541F: ;
    /* 8541F: movzx ecx, word ptr [ecx + 4] */
    ecx = U16((ecx + 0x4u), 0);
    /* 85423: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 85428: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
L_8542D: ;
    /* 8542D: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 85432: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 85437: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 8543D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8543F: je 0x85451 */
    if (CC_E(fl)) goto L_85451;
    /* 85441: mov eax, dword ptr [0x567538] */
    eax = U32(0x00567538u, 0);
    /* 85446: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 85448: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8544A: push 0x4b */
    esp -= 4;
    P_U32(esp, 0) = 0x4Bu;
    /* 8544C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8544D: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 8544F: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_85451: ;
    /* 85451: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
