/* 0x00176E30 — elevado automáticamente de 1740 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * If no plan is found, `FUN_00176AF0` traverses forward links, then restarts || then publishes that record's A/B/C node window. `FUN_00176AF0` tests its */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00013C40(void);
extern void fn_00174D90(void);
extern void fn_00175C70(void);
extern void fn_001763D0(void);
extern void fn_00176D20(void);
extern void fn_00177510(void);
extern void fn_001775E0(void);
extern void fn_00177C00(void);
extern void fn_00177ED0(void);
extern void fn_001784D0(void);
extern void fn_00178900(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00176E30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(3549);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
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
    esp = lf_base + 528 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_176E30: ;
    /* 176E30: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 176E33: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176E34: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176E35: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 176E39: mov eax, dword ptr [ebp + 0x1fc] */
    eax = U32((ebp + 0x1FCu), 0);
    /* 176E3F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 176E41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176E42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176E43: je 0x17720a */
    if (CC_E(fl)) goto L_17720A;
    /* 176E49: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 176E4C: je 0x17720a */
    if (CC_E(fl)) goto L_17720A;
    /* 176E52: mov eax, ebp */
    eax = ebp;
    /* 176E54: call 0x177510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00177510)(eax);
    /* 176E59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176E5B: jne 0x176fe3 */
    if (CC_NE(fl)) goto L_176FE3;
    /* 176E61: movzx eax, word ptr [ebp + 0x1d8] */
    eax = U16((ebp + 0x1D8u), 0);
    /* 176E68: mov edi, dword ptr [ebp + 0x1d4] */
    edi = U32((ebp + 0x1D4u), 0);
    /* 176E6E: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 176E72: jmp 0x176e80 */
    goto L_176E80;
L_176E80: ;
    /* 176E80: mov ecx, dword ptr [ebp + 0x1d4] */
    ecx = U32((ebp + 0x1D4u), 0);
    /* 176E86: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 176E89: movzx eax, word ptr [ebp + 0x1d8] */
    eax = U16((ebp + 0x1D8u), 0);
    /* 176E90: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 176E93: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 176E96: mov bl, byte ptr [ecx + eax*2 + 4] */
    SET_LO8(ebx, U8((ecx + eax * 2 + 0x4u), 0));
    /* 176E9A: lea eax, [ecx + eax*2] */
    eax = (ecx + eax * 2);
    /* 176E9D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 176E9F: mov si, word ptr [eax + 6] */
    SET_LO16(esi, U16((eax + 0x6u), 0));
    /* 176EA3: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 176EA5: lea edx, [esi + 8] */
    edx = (esi + 0x8u);
    /* 176EA8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176EA9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176EAA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176EAB: call 0x178900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178900)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 176EB0: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 176EB2: jne 0x176ee7 */
    if (CC_NE(fl)) goto L_176EE7;
    /* 176EB4: movzx eax, bl */
    eax = LO8(ebx);
    /* 176EB7: lea ecx, [eax*8 + 0x60eddc] */
    ecx = (eax * 8 + 0x60EDDCu);
    /* 176EBE: mov eax, ebp */
    eax = ebp;
    /* 176EC0: mov dword ptr [ebp + 0x1d4], ecx */
    U32((ebp + 0x1D4u), 0) = (uint32_t)(ecx);
    /* 176EC6: mov word ptr [ebp + 0x1d8], si */
    U16((ebp + 0x1D8u), 0) = (uint16_t)(LO16(esi));
    /* 176ECD: mov byte ptr [ebp + 0x290], 0 */
    U8((ebp + 0x290u), 0) = (uint8_t)(0x0u);
    /* 176ED4: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001763D0)(eax);
    /* 176ED9: call 0x177510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00177510)(eax);
    /* 176EDE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176EE0: je 0x176e80 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_176E80; }
    /* 176EE2: jmp 0x176fe3 */
    goto L_176FE3;
L_176EE7: ;
    /* 176EE7: mov dx, word ptr [esp + 0x38] */
    SET_LO16(edx, P_U16((esp + 0x38u), 0));
    /* 176EEC: mov dword ptr [ebp + 0x1d4], edi */
    U32((ebp + 0x1D4u), 0) = (uint32_t)(edi);
    /* 176EF2: mov word ptr [ebp + 0x1d8], dx */
    U16((ebp + 0x1D8u), 0) = (uint16_t)(LO16(edx));
    /* 176EF9: lea esp, [esp] */
    esp = (esp);
L_176F00: ;
    /* 176F00: mov eax, dword ptr [ebp + 0x1d4] */
    eax = U32((ebp + 0x1D4u), 0);
    /* 176F06: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 176F09: movzx eax, word ptr [ebp + 0x1d8] */
    eax = U16((ebp + 0x1D8u), 0);
    /* 176F10: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 176F13: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 176F16: mov bl, byte ptr [eax + edx*2 + 5] */
    SET_LO8(ebx, U8((eax + edx * 2 + 0x5u), 0));
    /* 176F1A: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 176F1D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 176F1F: mov si, word ptr [eax + 8] */
    SET_LO16(esi, U16((eax + 0x8u), 0));
    /* 176F23: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 176F25: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 176F28: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176F29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176F2A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176F2B: call 0x178900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178900)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 176F30: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 176F32: jne 0x176f64 */
    if (CC_NE(fl)) goto L_176F64;
    /* 176F34: movzx edx, bl */
    edx = LO8(ebx);
    /* 176F37: lea eax, [edx*8 + 0x60eddc] */
    eax = (edx * 8 + 0x60EDDCu);
    /* 176F3E: mov dword ptr [ebp + 0x1d4], eax */
    U32((ebp + 0x1D4u), 0) = (uint32_t)(eax);
    /* 176F44: mov eax, ebp */
    eax = ebp;
    /* 176F46: mov word ptr [ebp + 0x1d8], si */
    U16((ebp + 0x1D8u), 0) = (uint16_t)(LO16(esi));
    /* 176F4D: mov byte ptr [ebp + 0x290], 0 */
    U8((ebp + 0x290u), 0) = (uint8_t)(0x0u);
    /* 176F54: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001763D0)(eax);
    /* 176F59: call 0x177510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00177510)(eax);
    /* 176F5E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176F60: je 0x176f00 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_176F00; }
    /* 176F62: jmp 0x176fe3 */
    goto L_176FE3;
L_176F64: ;
    /* 176F64: mov cx, word ptr [ebp + 0x1d8] */
    SET_LO16(ecx, U16((ebp + 0x1D8u), 0));
    /* 176F6B: mov edx, dword ptr [ebp + 0x1d4] */
    edx = U32((ebp + 0x1D4u), 0);
    /* 176F71: movss xmm0, dword ptr [0x3a37c8] */
    xm0.u[0] = U32(0x003A37C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 176F79: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 176F7B: mov dword ptr [ebp + 0x1f4], esi */
    U32((ebp + 0x1F4u), 0) = (uint32_t)(esi);
    /* 176F81: mov word ptr [ebp + 0x214], cx */
    U16((ebp + 0x214u), 0) = (uint16_t)(LO16(ecx));
    /* 176F88: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 176F8B: mov ax, word ptr [eax + 0xc] */
    SET_LO16(eax, U16((eax + 0xCu), 0));
    /* 176F8F: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 176F91: mov word ptr [ebp + 0x218], ax */
    U16((ebp + 0x218u), 0) = (uint16_t)(LO16(eax));
    /* 176F98: movzx eax, ax */
    eax = LO16(eax);
    /* 176F9B: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 176F9E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 176FA0: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 176FA1: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 176FA3: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 176FA5: movss dword ptr [ebp + 0x298], xmm0 */
    U32((ebp + 0x298u), 0) = xm0.u[0];
    /* 176FAD: movss dword ptr [ebp + 0x29c], xmm0 */
    U32((ebp + 0x29Cu), 0) = xm0.u[0];
    /* 176FB5: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 176FBD: mov word ptr [ebp + 0x216], ax */
    U16((ebp + 0x216u), 0) = (uint16_t)(LO16(eax));
    /* 176FC4: movss dword ptr [ebp + 0x2a0], xmm0 */
    U32((ebp + 0x2A0u), 0) = xm0.u[0];
    /* 176FCC: mov dword ptr [ebp + 0x1f4], esi */
    U32((ebp + 0x1F4u), 0) = (uint32_t)(esi);
    /* 176FD2: mov dword ptr [ebp + 0x1fc], 1 */
    U32((ebp + 0x1FCu), 0) = (uint32_t)(0x1u);
    /* 176FDC: mov byte ptr [ebp + 0x213], 0 */
    U8((ebp + 0x213u), 0) = (uint8_t)(0x0u);
L_176FE3: ;
    /* 176FE3: mov edx, dword ptr [ebp + 0x1f4] */
    edx = U32((ebp + 0x1F4u), 0);
    /* 176FE9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 176FEB: lea eax, [ebp + 0x260] */
    eax = (ebp + 0x260u);
    /* 176FF1: lea ecx, [ebp + 0x264] */
    ecx = (ebp + 0x264u);
    /* 176FF7: lea esi, [ebp + 0x261] */
    esi = (ebp + 0x261u);
    /* 176FFD: lea edi, [ebp + 0x266] */
    edi = (ebp + 0x266u);
    /* 177003: lea ebx, [ebp + 0x262] */
    ebx = (ebp + 0x262u);
    /* 177009: mov byte ptr [eax], 0xff */
    U8((eax), 0) = (uint8_t)(0xFFu);
    /* 17700C: mov word ptr [ecx], 0xffff */
    U16((ecx), 0) = (uint16_t)(0xFFFFu);
    /* 177011: mov byte ptr [esi], 0xff */
    U8((esi), 0) = (uint8_t)(0xFFu);
    /* 177014: mov word ptr [edi], 0xffff */
    U16((edi), 0) = (uint16_t)(0xFFFFu);
    /* 177019: mov byte ptr [ebx], 0xff */
    U8((ebx), 0) = (uint8_t)(0xFFu);
    /* 17701C: mov word ptr [ebp + 0x268], 0xffff */
    U16((ebp + 0x268u), 0) = (uint16_t)(0xFFFFu);
    /* 177025: je 0x177107 */
    if (CC_E(fl)) goto L_177107;
    /* 17702B: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17702E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17702F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177030: mov ax, word ptr [ebp + 0x214] */
    SET_LO16(eax, U16((ebp + 0x214u), 0));
    /* 177037: jne 0x17709b */
    if (CC_NE(fl)) goto L_17709B;
    /* 177039: lea edx, [ebp + 0x220] */
    edx = (ebp + 0x220u);
    /* 17703F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177040: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 177042: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177043: call 0x177c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00177C00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 177048: lea eax, [ebp + 0x268] */
    eax = (ebp + 0x268u);
    /* 17704E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17704F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177050: lea eax, [ebp + 0x240] */
    eax = (ebp + 0x240u);
    /* 177056: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177057: mov ax, word ptr [ebp + 0x218] */
    SET_LO16(eax, U16((ebp + 0x218u), 0));
    /* 17705E: mov ebx, 2 */
    ebx = 0x2u;
    /* 177063: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177064: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177065: call 0x177c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00177C00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 17706A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17706B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17706C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17706E: mov dx, word ptr [ebp + 0x214] */
    SET_LO16(edx, U16((ebp + 0x214u), 0));
    /* 177075: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177077: mov ax, word ptr [ebp + 0x216] */
    SET_LO16(eax, U16((ebp + 0x216u), 0));
    /* 17707E: lea ecx, [ebp + 0x230] */
    ecx = (ebp + 0x230u);
    /* 177084: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177085: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 177087: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177088: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177089: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17708A: call 0x177ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00177ED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 17708F: mov dword ptr [ebp + 0x270], 1 */
    U32((ebp + 0x270u), 0) = (uint32_t)(0x1u);
    /* 177099: jmp 0x1770fb */
    goto L_1770FB;
L_17709B: ;
    /* 17709B: lea ecx, [ebp + 0x220] */
    ecx = (ebp + 0x220u);
    /* 1770A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770A2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1770A4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770A5: call 0x177c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00177C00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1770AA: lea eax, [ebp + 0x268] */
    eax = (ebp + 0x268u);
    /* 1770B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770B1: mov ax, word ptr [ebp + 0x218] */
    SET_LO16(eax, U16((ebp + 0x218u), 0));
    /* 1770B8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770B9: lea edx, [ebp + 0x240] */
    edx = (ebp + 0x240u);
    /* 1770BF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770C0: mov ebx, 1 */
    ebx = 0x1u;
    /* 1770C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770C6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770C7: call 0x177c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00177C00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1770CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770CD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770CE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1770D0: mov cx, word ptr [ebp + 0x214] */
    SET_LO16(ecx, U16((ebp + 0x214u), 0));
    /* 1770D7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1770D9: mov dx, word ptr [ebp + 0x216] */
    SET_LO16(edx, U16((ebp + 0x216u), 0));
    /* 1770E0: lea eax, [ebp + 0x230] */
    eax = (ebp + 0x230u);
    /* 1770E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770E7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1770E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770EA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770EB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1770EC: call 0x177ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00177ED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1770F1: mov dword ptr [ebp + 0x270], 2 */
    U32((ebp + 0x270u), 0) = (uint32_t)(0x2u);
L_1770FB: ;
    /* 1770FB: mov dword ptr [ebp + 0x26c], ebx */
    U32((ebp + 0x26Cu), 0) = (uint32_t)(ebx);
    /* 177101: mov dword ptr [ebp + 0x274], ebx */
    U32((ebp + 0x274u), 0) = (uint32_t)(ebx);
L_177107: ;
    /* 177107: mov cx, word ptr [ebp + 0x216] */
    SET_LO16(ecx, U16((ebp + 0x216u), 0));
    /* 17710E: mov eax, dword ptr [ebp + 0x1d4] */
    eax = U32((ebp + 0x1D4u), 0);
    /* 177114: mov di, word ptr [ebp + 0x1d8] */
    SET_LO16(edi, U16((ebp + 0x1D8u), 0));
    /* 17711B: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 17711E: movzx edx, word ptr [esi + 0xc] */
    edx = U16((esi + 0xCu), 0);
    /* 177122: movzx ebx, cx */
    ebx = LO16(ecx);
    /* 177125: movzx ecx, di */
    ecx = LO16(edi);
    /* 177128: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17712A: mov bl, byte ptr [esi + 0xe] */
    SET_LO8(ebx, U8((esi + 0xEu), 0));
    /* 17712D: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17712F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 177131: je 0x17718a */
    if (CC_E(fl)) goto L_17718A;
    /* 177133: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 177135: jl 0x177182 */
    if (CC_L(fl)) goto L_177182;
    /* 177137: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 177139: jl 0x17718e */
    if (CC_L(fl)) goto L_17718E;
L_17713B: ;
    /* 17713B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17713D: mov si, word ptr [ebp + 0x214] */
    SET_LO16(esi, U16((ebp + 0x214u), 0));
    /* 177144: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177145: call 0x174d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174D90)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 17714A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17714C: je 0x1771da */
    if (CC_E(fl)) goto L_1771DA;
    /* 177152: mov ax, word ptr [ebp + 0x216] */
    SET_LO16(eax, U16((ebp + 0x216u), 0));
    /* 177159: mov word ptr [ebp + 0x210], ax */
    U16((ebp + 0x210u), 0) = (uint16_t)(LO16(eax));
    /* 177160: mov eax, ebp */
    eax = ebp;
    /* 177162: mov dword ptr [ebp + 0x1f8], 1 */
    U32((ebp + 0x1F8u), 0) = (uint32_t)(0x1u);
    /* 17716C: call 0x176d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00176D20)(eax);
    /* 177171: mov ebx, ebp */
    ebx = ebp;
    /* 177173: call 0x1784d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001784D0)(ebx);
    /* 177178: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 177179: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17717A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17717B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17717C: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 17717F: ret 4 */
    goto Lret;
L_177182: ;
    /* 177182: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 177184: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 177186: jge 0x17713b */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_17713B; }
    /* 177188: jmp 0x17718e */
    goto L_17718E;
L_17718A: ;
    /* 17718A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17718C: jl 0x17713b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17713B; }
L_17718E: ;
    /* 17718E: mov ax, word ptr [ebp + 0x218] */
    SET_LO16(eax, U16((ebp + 0x218u), 0));
    /* 177195: mov dword ptr [ebp + 0x1f8], 2 */
    U32((ebp + 0x1F8u), 0) = (uint32_t)(0x2u);
    /* 17719F: mov word ptr [ebp + 0x210], ax */
    U16((ebp + 0x210u), 0) = (uint16_t)(LO16(eax));
L_1771A6: ;
    /* 1771A6: mov eax, ebp */
    eax = ebp;
    /* 1771A8: call 0x176d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00176D20)(eax);
    /* 1771AD: lea ecx, [ebp + 0x200] */
    ecx = (ebp + 0x200u);
    /* 1771B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1771B5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1771B6: ;
    /* 1771B6: mov edi, dword ptr [ebp + 0x1d4] */
    edi = U32((ebp + 0x1D4u), 0);
    /* 1771BC: mov si, word ptr [ebp + 0x210] */
    SET_LO16(esi, U16((ebp + 0x210u), 0));
    /* 1771C3: call 0x175c70 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u)fn_00175C70)(esi, edi, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* 1771C8: movss dword ptr [ebp + 0x1dc], xmm0 */
    U32((ebp + 0x1DCu), 0) = xm0.u[0];
L_1771D0: ;
    /* 1771D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1771D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1771D2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1771D3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1771D4: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1771D7: ret 4 */
    goto Lret;
L_1771DA: ;
    /* 1771DA: mov eax, ebp */
    eax = ebp;
    /* 1771DC: mov dword ptr [ebp + 0x1f8], 0 */
    U32((ebp + 0x1F8u), 0) = (uint32_t)(0x0u);
    /* 1771E6: mov word ptr [ebp + 0x210], si */
    U16((ebp + 0x210u), 0) = (uint16_t)(LO16(esi));
    /* 1771ED: mov byte ptr [ebp + 0x212], 0 */
    U8((ebp + 0x212u), 0) = (uint8_t)(0x0u);
    /* 1771F4: call 0x176d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00176D20)(eax);
    /* 1771F9: mov ebx, ebp */
    ebx = ebp;
    /* 1771FB: call 0x1784d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001784D0)(ebx);
    /* 177200: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 177201: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 177202: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 177203: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 177204: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 177207: ret 4 */
    goto Lret;
L_17720A: ;
    /* 17720A: mov eax, dword ptr [ebp + 0x1f8] */
    eax = U32((ebp + 0x1F8u), 0);
    /* 177210: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 177211: je 0x1771a6 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1771A6; }
    /* 177213: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 177214: jne 0x1771d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1771D0; }
    /* 177216: mov ecx, dword ptr [ebp + 0x1d4] */
    ecx = U32((ebp + 0x1D4u), 0);
    /* 17721C: movzx eax, word ptr [ebp + 0x218] */
    eax = U16((ebp + 0x218u), 0);
    /* 177223: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 177226: mov bl, byte ptr [edx + 0xe] */
    SET_LO8(ebx, U8((edx + 0xEu), 0));
    /* 177229: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17722C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 17722E: je 0x17723d */
    if (CC_E(fl)) goto L_17723D;
    /* 177230: movzx ecx, word ptr [edx + 0xc] */
    ecx = U16((edx + 0xCu), 0);
    /* 177234: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 177236: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 177237: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 177239: mov eax, edx */
    eax = edx;
    /* 17723B: jmp 0x17724e */
    goto L_17724E;
L_17723D: ;
    /* 17723D: movzx ecx, word ptr [edx + 0xc] */
    ecx = U16((edx + 0xCu), 0);
    /* 177241: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 177242: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177243: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 177245: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177246: call 0x13c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013C40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 17724B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_17724E: ;
    /* 17724E: movzx esi, ax */
    esi = LO16(eax);
    /* 177251: mov eax, dword ptr [0x73a52c] */
    eax = U32(0x0073A52Cu, 0);
    /* 177256: lea edx, [esp + 0x13] */
    edx = (esp + 0x13u);
    /* 17725A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17725B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17725D: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 177261: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177262: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 177266: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177267: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 17726B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17726C: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 177270: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177271: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 177275: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177276: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 17727A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17727B: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 17727F: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 177283: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177284: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177285: mov ecx, dword ptr [ebp + 0x1d4] */
    ecx = U32((ebp + 0x1D4u), 0);
    /* 17728B: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 17728F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177290: jle 0x17729d */
    if (CC_LE(fl)) goto L_17729D;
    /* 177292: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177294: mov ax, word ptr [ebp + 0x216] */
    SET_LO16(eax, U16((ebp + 0x216u), 0));
    /* 17729B: jmp 0x1772a6 */
    goto L_1772A6;
L_17729D: ;
    /* 17729D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17729F: mov ax, word ptr [ebp + 0x2a6] */
    SET_LO16(eax, U16((ebp + 0x2A6u), 0));
L_1772A6: ;
    /* 1772A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1772A7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1772A8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1772A9: call 0x1775e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001775E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 1772AE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1772B0: je 0x1774f3 */
    if (CC_E(fl)) goto L_1774F3;
    /* 1772B6: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1772BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1772BC: je 0x1774f3 */
    if (CC_E(fl)) goto L_1774F3;
    /* 1772C2: mov edi, dword ptr [ebp + 0x1d4] */
    edi = U32((ebp + 0x1D4u), 0);
    /* 1772C8: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1772CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1772CD: mov esi, ebx */
    esi = ebx;
    /* 1772CF: mov eax, edi */
    eax = edi;
    /* 1772D1: call 0x174d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174D90)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 1772D6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1772D8: je 0x1774f3 */
    if (CC_E(fl)) goto L_1774F3;
    /* 1772DE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1772E0: mov si, word ptr [ebp + 0x1d8] */
    SET_LO16(esi, U16((ebp + 0x1D8u), 0));
    /* 1772E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1772E8: mov eax, edi */
    eax = edi;
    /* 1772EA: mov dword ptr [ebp + 0x1fc], 0 */
    U32((ebp + 0x1FCu), 0) = (uint32_t)(0x0u);
    /* 1772F4: call 0x174d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174D90)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 1772F9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1772FB: je 0x177317 */
    if (CC_E(fl)) goto L_177317;
    /* 1772FD: mov dword ptr [ebp + 0x1f8], 0 */
    U32((ebp + 0x1F8u), 0) = (uint32_t)(0x0u);
    /* 177307: mov word ptr [ebp + 0x210], bx */
    U16((ebp + 0x210u), 0) = (uint16_t)(LO16(ebx));
    /* 17730E: mov byte ptr [ebp + 0x212], 0 */
    U8((ebp + 0x212u), 0) = (uint8_t)(0x0u);
    /* 177315: jmp 0x177355 */
    goto L_177355;
L_177317: ;
    /* 177317: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 17731B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17731C: mov eax, edi */
    eax = edi;
    /* 17731E: call 0x174d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174D90)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 177323: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 177325: je 0x17733f */
    if (CC_E(fl)) goto L_17733F;
    /* 177327: mov ax, word ptr [esp + 0x18] */
    SET_LO16(eax, P_U16((esp + 0x18u), 0));
    /* 17732C: mov dword ptr [ebp + 0x1f8], 1 */
    U32((ebp + 0x1F8u), 0) = (uint32_t)(0x1u);
    /* 177336: mov word ptr [ebp + 0x210], ax */
    U16((ebp + 0x210u), 0) = (uint16_t)(LO16(eax));
    /* 17733D: jmp 0x177355 */
    goto L_177355;
L_17733F: ;
    /* 17733F: mov cx, word ptr [esp + 0x14] */
    SET_LO16(ecx, P_U16((esp + 0x14u), 0));
    /* 177344: mov dword ptr [ebp + 0x1f8], 2 */
    U32((ebp + 0x1F8u), 0) = (uint32_t)(0x2u);
    /* 17734E: mov word ptr [ebp + 0x210], cx */
    U16((ebp + 0x210u), 0) = (uint16_t)(LO16(ecx));
L_177355: ;
    /* 177355: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 177359: mov ax, word ptr [esp + 0x14] */
    SET_LO16(eax, P_U16((esp + 0x14u), 0));
    /* 17735E: mov dx, word ptr [esp + 0x18] */
    SET_LO16(edx, P_U16((esp + 0x18u), 0));
    /* 177363: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177369: mov dword ptr [ebp + 0x1f4], ecx */
    U32((ebp + 0x1F4u), 0) = (uint32_t)(ecx);
    /* 17736F: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* 177373: mov word ptr [ebp + 0x218], ax */
    U16((ebp + 0x218u), 0) = (uint16_t)(LO16(eax));
    /* 17737A: mov al, byte ptr [esp + 0x38] */
    SET_LO8(eax, P_U8((esp + 0x38u), 0));
    /* 17737E: mov word ptr [ebp + 0x216], dx */
    U16((ebp + 0x216u), 0) = (uint16_t)(LO16(edx));
    /* 177385: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 177389: mov byte ptr [ebp + 0x1f3], cl */
    U8((ebp + 0x1F3u), 0) = (uint8_t)(LO8(ecx));
    /* 17738F: lea ecx, [ebp + 0x264] */
    ecx = (ebp + 0x264u);
    /* 177395: movss dword ptr [ebp + 0x298], xmm0 */
    U32((ebp + 0x298u), 0) = xm0.u[0];
    /* 17739D: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1773A3: mov byte ptr [ebp + 0x213], al */
    U8((ebp + 0x213u), 0) = (uint8_t)(LO8(eax));
    /* 1773A9: lea eax, [ebp + 0x260] */
    eax = (ebp + 0x260u);
    /* 1773AF: mov dword ptr [ebp + 0x1fc], edx */
    U32((ebp + 0x1FCu), 0) = (uint32_t)(edx);
    /* 1773B5: cmp dword ptr [esp + 0x1c], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1773BA: mov word ptr [ebp + 0x214], bx */
    U16((ebp + 0x214u), 0) = (uint16_t)(LO16(ebx));
    /* 1773C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1773C2: movss dword ptr [ebp + 0x29c], xmm0 */
    U32((ebp + 0x29Cu), 0) = xm0.u[0];
    /* 1773CA: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1773D0: lea esi, [ebp + 0x261] */
    esi = (ebp + 0x261u);
    /* 1773D6: lea edi, [ebp + 0x266] */
    edi = (ebp + 0x266u);
    /* 1773DC: lea ebx, [ebp + 0x262] */
    ebx = (ebp + 0x262u);
    /* 1773E2: mov byte ptr [eax], 0xff */
    U8((eax), 0) = (uint8_t)(0xFFu);
    /* 1773E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1773E6: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1773EA: movss dword ptr [ebp + 0x2a0], xmm0 */
    U32((ebp + 0x2A0u), 0) = xm0.u[0];
    /* 1773F2: mov word ptr [ecx], 0xffff */
    U16((ecx), 0) = (uint16_t)(0xFFFFu);
    /* 1773F7: mov byte ptr [esi], 0xff */
    U8((esi), 0) = (uint8_t)(0xFFu);
    /* 1773FA: mov word ptr [edi], 0xffff */
    U16((edi), 0) = (uint16_t)(0xFFFFu);
    /* 1773FF: mov byte ptr [ebx], 0xff */
    U8((ebx), 0) = (uint8_t)(0xFFu);
    /* 177402: mov word ptr [ebp + 0x268], 0xffff */
    U16((ebp + 0x268u), 0) = (uint16_t)(0xFFFFu);
    /* 17740B: jne 0x17746f */
    if (CC_NE(fl)) goto L_17746F;
    /* 17740D: lea edx, [ebp + 0x220] */
    edx = (ebp + 0x220u);
    /* 177413: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177414: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 177416: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177417: call 0x177c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00177C00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 17741C: lea eax, [ebp + 0x268] */
    eax = (ebp + 0x268u);
    /* 177422: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177423: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177424: lea eax, [ebp + 0x240] */
    eax = (ebp + 0x240u);
    /* 17742A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17742B: mov ax, word ptr [ebp + 0x218] */
    SET_LO16(eax, U16((ebp + 0x218u), 0));
    /* 177432: mov ebx, 2 */
    ebx = 0x2u;
    /* 177437: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177438: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177439: call 0x177c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00177C00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 17743E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17743F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177440: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 177442: mov dx, word ptr [ebp + 0x214] */
    SET_LO16(edx, U16((ebp + 0x214u), 0));
    /* 177449: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17744B: mov ax, word ptr [ebp + 0x216] */
    SET_LO16(eax, U16((ebp + 0x216u), 0));
    /* 177452: lea ecx, [ebp + 0x230] */
    ecx = (ebp + 0x230u);
    /* 177458: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177459: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 17745B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17745C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17745D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17745E: call 0x177ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00177ED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 177463: mov dword ptr [ebp + 0x270], 1 */
    U32((ebp + 0x270u), 0) = (uint32_t)(0x1u);
    /* 17746D: jmp 0x1774cf */
    goto L_1774CF;
L_17746F: ;
    /* 17746F: lea ecx, [ebp + 0x220] */
    ecx = (ebp + 0x220u);
    /* 177475: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177476: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 177478: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177479: call 0x177c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00177C00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 17747E: lea eax, [ebp + 0x268] */
    eax = (ebp + 0x268u);
    /* 177484: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177485: mov ax, word ptr [ebp + 0x218] */
    SET_LO16(eax, U16((ebp + 0x218u), 0));
    /* 17748C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17748D: lea edx, [ebp + 0x240] */
    edx = (ebp + 0x240u);
    /* 177493: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177494: mov ebx, 1 */
    ebx = 0x1u;
    /* 177499: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17749A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17749B: call 0x177c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00177C00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1774A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1774A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1774A2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1774A4: mov cx, word ptr [ebp + 0x214] */
    SET_LO16(ecx, U16((ebp + 0x214u), 0));
    /* 1774AB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1774AD: mov dx, word ptr [ebp + 0x216] */
    SET_LO16(edx, U16((ebp + 0x216u), 0));
    /* 1774B4: lea eax, [ebp + 0x230] */
    eax = (ebp + 0x230u);
    /* 1774BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1774BB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1774BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1774BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1774BF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1774C0: call 0x177ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00177ED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1774C5: mov dword ptr [ebp + 0x270], 2 */
    U32((ebp + 0x270u), 0) = (uint32_t)(0x2u);
L_1774CF: ;
    /* 1774CF: mov eax, ebp */
    eax = ebp;
    /* 1774D1: mov dword ptr [ebp + 0x26c], ebx */
    U32((ebp + 0x26Cu), 0) = (uint32_t)(ebx);
    /* 1774D7: mov dword ptr [ebp + 0x274], ebx */
    U32((ebp + 0x274u), 0) = (uint32_t)(ebx);
    /* 1774DD: call 0x176d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00176D20)(eax);
    /* 1774E2: mov ebx, ebp */
    ebx = ebp;
    /* 1774E4: call 0x1784d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001784D0)(ebx);
    /* 1774E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1774EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1774EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1774EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1774ED: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1774F0: ret 4 */
    goto Lret;
L_1774F3: ;
    /* 1774F3: mov eax, ebp */
    eax = ebp;
    /* 1774F5: call 0x176d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00176D20)(eax);
    /* 1774FA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1774FC: lea eax, [ebp + 0x200] */
    eax = (ebp + 0x200u);
    /* 177502: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177503: jmp 0x1771b6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1771B6; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
