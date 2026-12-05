/* 0x00093E20 — elevado automáticamente de 928 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_00093160(void);
extern void fn_000941DD(void);
extern void fn_000957A0(void);
extern void fn_00095880(void);
extern void fn_000BBDB0(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_000E30E0(void);
extern void fn_00141350(void);
extern void fn_001416B0(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
extern void fn_00141780(void);
extern void fn_00211620(void);
extern void fn_00243C30(void);
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00093E20(uint32_t a_s0)
{
    XB_COV(2207);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_93E20: ;
    /* 93E20: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 93E23: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93E24: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 93E28: cmp dword ptr [ebp + 0xec], 0xa */
    (void)lf_sub(&fl, U32((ebp + 0xECu), 0), 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 93E2F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93E30: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93E31: jne 0x93fe1 */
    if (CC_NE(fl)) goto L_93FE1;
    /* 93E37: mov al, byte ptr [ebp + 0x152] */
    SET_LO8(eax, U8((ebp + 0x152u), 0));
    /* 93E3D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93E3F: je 0x93f3b */
    if (CC_E(fl)) goto L_93F3B;
    /* 93E45: mov al, byte ptr [ebp + 0x150] */
    SET_LO8(eax, U8((ebp + 0x150u), 0));
    /* 93E4B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93E4D: mov byte ptr [ebp + 0x152], 0 */
    U8((ebp + 0x152u), 0) = (uint8_t)(0x0u);
    /* 93E54: je 0x93ee1 */
    if (CC_E(fl)) goto L_93EE1;
    /* 93E5A: mov byte ptr [ebp + 0x150], 0 */
    U8((ebp + 0x150u), 0) = (uint8_t)(0x0u);
    /* 93E61: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_93E63: ;
    /* 93E63: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 93E68: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93E69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93E6A: call 0x211620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211620)(P_U32(esp, 0), P_U32(esp, 4));
    /* 93E6F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 93E72: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93E74: je 0x93ebc */
    if (CC_E(fl)) goto L_93EBC;
    /* 93E76: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 93E78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93E79: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 93E7D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93E7E: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 93E83: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 93E86: lea esi, [ebp + 4] */
    esi = (ebp + 0x4u);
    /* 93E89: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 93E8D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93E8E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93E8F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 93E90: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 93E95: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 93E98: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93E9A: jne 0x93e63 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_93E63; }
    /* 93E9C: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 93EA0: mov edx, esi */
    edx = esi;
    /* 93EA2: mov ecx, eax */
    ecx = eax;
    /* 93EA4: mov byte ptr [ebp + 0x150], 1 */
    U8((ebp + 0x150u), 0) = (uint8_t)(0x1u);
    /* 93EAB: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 93EAD: lea ecx, [ecx] */
    ecx = (ecx);
L_93EB0: ;
    /* 93EB0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 93EB2: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 93EB5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 93EB6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 93EB8: jne 0x93eb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_93EB0; }
    /* 93EBA: jmp 0x93e63 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_93E63; }
L_93EBC: ;
    /* 93EBC: mov al, byte ptr [ebp + 0x150] */
    SET_LO8(eax, U8((ebp + 0x150u), 0));
    /* 93EC2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93EC4: je 0x93ee1 */
    if (CC_E(fl)) goto L_93EE1;
    /* 93EC6: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93ECB: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 93ED0: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 93ED6: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 93ED9: mov edi, dword ptr [eax + 0x130] */
    edi = U32((eax + 0x130u), 0);
    /* 93EDF: jmp 0x93efa */
    goto L_93EFA;
L_93EE1: ;
    /* 93EE1: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93EE6: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 93EEB: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 93EF1: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 93EF4: mov edi, dword ptr [eax + 0x134] */
    edi = U32((eax + 0x134u), 0);
L_93EFA: ;
    /* 93EFA: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 93F00: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 93F02: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 93F04: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 93F07: jg 0x93f13 */
    if (CC_G(fl)) goto L_93F13;
    /* 93F09: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 93F10: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_93F13: ;
    /* 93F13: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 93F19: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 93F1C: jg 0x93f28 */
    if (CC_G(fl)) goto L_93F28;
    /* 93F1E: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 93F25: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_93F28: ;
    /* 93F28: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93F2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93F2B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93F2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 93F2D: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93F32: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93F34: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 93F36: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_93F3B: ;
    /* 93F3B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 93F3D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93F3F: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 93F44: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 93F49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93F4B: jne 0x941b7 */
    if (CC_NE(fl)) goto L_941B7;
    /* 93F51: mov al, byte ptr [ebp + 0x150] */
    SET_LO8(eax, U8((ebp + 0x150u), 0));
    /* 93F57: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93F59: je 0x93fbd */
    if (CC_E(fl)) goto L_93FBD;
    /* 93F5B: lea eax, [ebp + 4] */
    eax = (ebp + 0x4u);
    /* 93F5E: mov edx, ebp */
    edx = ebp;
    /* 93F60: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93F62: mov byte ptr [ebp + 0x150], 0 */
    U8((ebp + 0x150u), 0) = (uint8_t)(0x0u);
    /* 93F69: add edx, 0x13c */
    edx = lf_add(&fl, edx, 0x13Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 93F6F: nop  */
L_93F70: ;
    /* 93F70: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 93F72: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 93F75: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 93F76: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 93F78: jne 0x93f70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_93F70; }
    /* 93F7A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93F7F: mov dword ptr [ebp + 0xec], 3 */
    U32((ebp + 0xECu), 0) = (uint32_t)(0x3u);
    /* 93F89: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 93F8E: mov al, byte ptr [0x554eea] */
    SET_LO8(eax, U8(0x00554EEAu, 0));
    /* 93F93: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93F95: je 0x93fab */
    if (CC_E(fl)) goto L_93FAB;
    /* 93F97: mov ecx, 0x554ee0 */
    ecx = 0x554EE0u;
    /* 93F9C: call 0xbbdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BBDB0)(ecx);
    /* 93FA1: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 93FA6: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_93FAB: ;
    /* 93FAB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 93FAD: mov eax, ebp */
    eax = ebp;
    /* 93FAF: call 0x95880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00095880)(eax, P_U32(esp, 0));
    esp += 4;
    /* 93FB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93FB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93FB6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 93FB7: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 93FBA: ret 4 */
    goto Lret;
L_93FBD: ;
    /* 93FBD: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 93FC2: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 93FC7: mov eax, ebp */
    eax = ebp;
    /* 93FC9: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 93FCE: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 93FD3: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 93FD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 93FD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93FDA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 93FDB: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 93FDE: ret 4 */
    goto Lret;
L_93FE1: ;
    /* 93FE1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 93FE3: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93FE8: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 93FED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93FEF: je 0x94026 */
    if (CC_E(fl)) goto L_94026;
    /* 93FF1: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 93FF6: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
L_93FFB: ;
    /* 93FFB: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 94000: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94002: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94004: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 94009: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 9400E: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* 94013: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* 94018: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9401D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9401E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9401F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 94020: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 94023: ret 4 */
    goto Lret;
L_94026: ;
    /* 94026: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94028: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9402D: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 94032: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 94034: je 0x94042 */
    if (CC_E(fl)) goto L_94042;
    /* 94036: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9403B: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 94040: jmp 0x93ffb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_93FFB; }
L_94042: ;
    /* 94042: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94044: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 94049: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 9404E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 94050: je 0x9406f */
    if (CC_E(fl)) goto L_9406F;
    /* 94052: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 94057: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 9405C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 94061: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 94066: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94067: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94068: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 94069: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9406C: ret 4 */
    goto Lret;
L_9406F: ;
    /* 9406F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94071: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 94076: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 9407B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9407D: je 0x9409c */
    if (CC_E(fl)) goto L_9409C;
    /* 9407F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 94084: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 94089: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9408E: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 94093: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94094: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94095: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 94096: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 94099: ret 4 */
    goto Lret;
L_9409C: ;
    /* 9409C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9409E: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 940A3: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 940A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 940AA: je 0x940d6 */
    if (CC_E(fl)) goto L_940D6;
    /* 940AC: mov eax, dword ptr [0x551244] */
    eax = U32(0x00551244u, 0);
    /* 940B1: mov ecx, dword ptr [0x551240] */
    ecx = U32(0x00551240u, 0);
    /* 940B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 940B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 940B9: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 940BE: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 940C3: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 940C8: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 940CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 940CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 940CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 940D0: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 940D3: ret 4 */
    goto Lret;
L_940D6: ;
    /* 940D6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 940D8: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 940DD: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 940E2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 940E4: je 0x94103 */
    if (CC_E(fl)) goto L_94103;
    /* 940E6: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 940EB: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 940F0: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 940F5: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 940FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 940FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 940FC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 940FD: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 94100: ret 4 */
    goto Lret;
L_94103: ;
    /* 94103: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94105: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9410A: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 9410F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 94111: je 0x94130 */
    if (CC_E(fl)) goto L_94130;
    /* 94113: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 94118: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 9411D: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 94122: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 94127: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94128: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94129: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9412A: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9412D: ret 4 */
    goto Lret;
L_94130: ;
    /* 94130: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94132: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 94136: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9413B: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 94140: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_94142: ;
    /* 94142: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 94145: mov eax, dword ptr [esp + edx*4 + 0x20] */
    eax = U32((esp + edx * 4 + 0x20u), 0);
    /* 94149: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9414B: je 0x9415c */
    if (CC_E(fl)) goto L_9415C;
    /* 9414D: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 94155: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 94158: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9415A: jne 0x941c0 */
    if (CC_NE(fl)) goto L_941C0;
L_9415C: ;
    /* 9415C: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 9415E: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 94161: jl 0x94142 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_94142; }
    /* 94163: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94165: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 94169: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9416E: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 94173: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_94175: ;
    /* 94175: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 94178: mov eax, dword ptr [esp + eax*4 + 0x20] */
    eax = U32((esp + eax * 4 + 0x20u), 0);
    /* 9417C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9417E: je 0x9418f */
    if (CC_E(fl)) goto L_9418F;
    /* 94180: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 94188: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 9418B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9418D: jne 0x941dd */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000941DD)(P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
    }
L_9418F: ;
    /* 9418F: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 94191: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 94194: jl 0x94175 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_94175; }
    /* 94196: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94198: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9419D: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 941A2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 941A4: je 0x941b7 */
    if (CC_E(fl)) goto L_941B7;
    /* 941A6: mov esi, ebp */
    esi = ebp;
    /* 941A8: call 0x93160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00093160)(esi);
    /* 941AD: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 941B2: call 0x1416b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416B0)(eax);
L_941B7: ;
    /* 941B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 941B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 941B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 941BA: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 941BD: ret 4 */
    goto Lret;
L_941C0: ;
    /* 941C0: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 941C5: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 941CA: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 941CF: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 941D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 941D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 941D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
