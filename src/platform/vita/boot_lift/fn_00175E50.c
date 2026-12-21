/* 0x00175E50 — elevado automáticamente de 1404 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `FUN_00175B10` reconciles occupied and target ownership after `00176290`. || FUN_0016AAC0 arbitrate: FUN_00175B10 (target follower, nav graph) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011640(void);
extern void fn_00169880(void);
extern void fn_00173F80(void);
extern void fn_00173FA0(void);
extern void fn_00174A80(void);
extern void fn_00174D90(void);
extern void fn_001763D0(void);
extern void fn_00176490(void);
extern void fn_001765D0(void);
extern void fn_00176E30(void);
extern void fn_001785F0(void);
extern void fn_00178650(void);
extern void fn_00178B10(void);
extern void fn_00179150(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00175E50(uint32_t a_s0)
{
    XB_COV(3544);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_175E50: ;
    /* 175E50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175E51: mov ebp, esp */
    ebp = esp;
    /* 175E53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 175E56: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 175E59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175E5A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 175E5D: mov al, byte ptr [ebx + 0x296] */
    SET_LO8(eax, U8((ebx + 0x296u), 0));
    /* 175E63: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 175E65: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175E66: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175E67: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 175E6C: je 0x175e7a */
    if (CC_E(fl)) goto L_175E7A;
    /* 175E6E: mov byte ptr [ebx + 0x296], 0 */
    U8((ebx + 0x296u), 0) = (uint8_t)(0x0u);
    /* 175E75: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_175E7A: ;
    /* 175E7A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175E7B: call 0x1765d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001765D0)(P_U32(esp, 0));
    esp += 4;
    /* 175E80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 175E82: je 0x1763c3 */
    if (CC_E(fl)) goto L_1763C3;
    /* 175E88: mov edi, dword ptr [ebx + 4] */
    edi = U32((ebx + 0x4u), 0);
    /* 175E8B: mov esi, dword ptr [edi + 0x18c4] */
    esi = U32((edi + 0x18C4u), 0);
    /* 175E91: mov eax, dword ptr [ebx + 0x1d4] */
    eax = U32((ebx + 0x1D4u), 0);
    /* 175E97: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 175E99: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 175E9D: je 0x1761bd */
    if (CC_E(fl)) goto L_1761BD;
    /* 175EA3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 175EA5: mov dx, word ptr [edi + 0x18c8] */
    SET_LO16(edx, U16((edi + 0x18C8u), 0));
    /* 175EAC: mov ecx, esi */
    ecx = esi;
    /* 175EAE: lea eax, [edx + 8] */
    eax = (edx + 0x8u);
    /* 175EB1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175EB2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175EB3: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 175EB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175EBA: jne 0x175ee1 */
    if (CC_NE(fl)) goto L_175EE1;
    /* 175EBC: mov dword ptr [ebx + 0x1d4], esi */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(esi);
    /* 175EC2: mov cx, word ptr [edi + 0x18c8] */
    SET_LO16(ecx, U16((edi + 0x18C8u), 0));
    /* 175EC9: mov word ptr [ebx + 0x1d8], cx */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(ecx));
    /* 175ED0: mov dl, byte ptr [edi + 0x18ca] */
    SET_LO8(edx, U8((edi + 0x18CAu), 0));
    /* 175ED6: mov byte ptr [ebx + 0x290], dl */
    U8((ebx + 0x290u), 0) = (uint8_t)(LO8(edx));
    /* 175EDC: jmp 0x1761b1 */
    goto L_1761B1;
L_175EE1: ;
    /* 175EE1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 175EE3: mov cx, word ptr [edi + 0x18c8] */
    SET_LO16(ecx, U16((edi + 0x18C8u), 0));
    /* 175EEA: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 175EED: mov edx, 1 */
    edx = 0x1u;
    /* 175EF2: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 175EF6: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 175EFB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 175EFD: movzx eax, word ptr [ebx + 0x1d8] */
    eax = U16((ebx + 0x1D8u), 0);
    /* 175F04: jne 0x176002 */
    if (CC_NE(fl)) goto L_176002;
    /* 175F0A: mov ecx, dword ptr [ebx + 0x1d4] */
    ecx = U32((ebx + 0x1D4u), 0);
    /* 175F10: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 175F13: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 175F16: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 175F19: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 175F1C: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 175F1E: cmp byte ptr [edx + eax + 4], 0xff */
    (void)lf_sub(&fl, U8((edx + eax + 0x4u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 175F23: je 0x175f5e */
    if (CC_E(fl)) goto L_175F5E;
L_175F25: ;
    /* 175F25: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 175F27: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 175F2A: mov cl, byte ptr [eax + edx + 4] */
    SET_LO8(ecx, U8((eax + edx + 0x4u), 0));
    /* 175F2E: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 175F30: mov ax, word ptr [eax + 6] */
    SET_LO16(eax, U16((eax + 0x6u), 0));
    /* 175F34: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 175F37: lea ecx, [ecx*8 + 0x60eddc] */
    ecx = (ecx * 8 + 0x60EDDCu);
    /* 175F3E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 175F40: je 0x1761bd */
    if (CC_E(fl)) goto L_1761BD;
    /* 175F46: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 175F49: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 175F4C: movzx eax, ax */
    eax = LO16(eax);
    /* 175F4F: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 175F52: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 175F55: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 175F57: cmp byte ptr [edx + eax + 4], 0xff */
    (void)lf_sub(&fl, U8((edx + eax + 0x4u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 175F5C: jne 0x175f25 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_175F25; }
L_175F5E: ;
    /* 175F5E: movzx eax, word ptr [ebx + 0x1d8] */
    eax = U16((ebx + 0x1D8u), 0);
    /* 175F65: mov esi, dword ptr [ebx + 0x1d4] */
    esi = U32((ebx + 0x1D4u), 0);
    /* 175F6B: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 175F6E: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 175F71: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 175F74: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 175F76: cmp byte ptr [edx + eax + 5], 0xff */
    (void)lf_sub(&fl, U8((edx + eax + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 175F7B: je 0x175fb9 */
    if (CC_E(fl)) goto L_175FB9;
    /* 175F7D: lea ecx, [ecx] */
    ecx = (ecx);
L_175F80: ;
    /* 175F80: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 175F83: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 175F86: mov cl, byte ptr [eax + edx + 5] */
    SET_LO8(ecx, U8((eax + edx + 0x5u), 0));
    /* 175F8A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 175F8C: mov ax, word ptr [eax + 8] */
    SET_LO16(eax, U16((eax + 0x8u), 0));
    /* 175F90: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 175F93: lea esi, [ecx*8 + 0x60eddc] */
    esi = (ecx * 8 + 0x60EDDCu);
    /* 175F9A: cmp esi, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 175F9E: je 0x1761bd */
    if (CC_E(fl)) goto L_1761BD;
    /* 175FA4: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 175FA7: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 175FAA: movzx eax, ax */
    eax = LO16(eax);
    /* 175FAD: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 175FB0: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 175FB2: cmp byte ptr [ecx + eax + 5], 0xff */
    (void)lf_sub(&fl, U8((ecx + eax + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 175FB7: jne 0x175f80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_175F80; }
L_175FB9: ;
    /* 175FB9: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 175FBD: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 175FC1: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 175FC4: mov edx, 1 */
    edx = 0x1u;
    /* 175FC9: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 175FCE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 175FD0: je 0x176102 */
    if (CC_E(fl)) goto L_176102;
    /* 175FD6: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 175FDA: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 175FDD: mov dword ptr [ebx + 0x1d4], ecx */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(ecx);
    /* 175FE3: mov dx, word ptr [eax + 0x18c8] */
    SET_LO16(edx, U16((eax + 0x18C8u), 0));
    /* 175FEA: mov word ptr [ebx + 0x1d8], dx */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(edx));
    /* 175FF1: mov al, byte ptr [eax + 0x18ca] */
    SET_LO8(eax, U8((eax + 0x18CAu), 0));
    /* 175FF7: mov byte ptr [ebx + 0x290], al */
    U8((ebx + 0x290u), 0) = (uint8_t)(LO8(eax));
    /* 175FFD: jmp 0x1761b1 */
    goto L_1761B1;
L_176002: ;
    /* 176002: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 176005: mov eax, dword ptr [ebx + 0x1d4] */
    eax = U32((ebx + 0x1D4u), 0);
    /* 17600B: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 17600E: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 176011: mov al, byte ptr [ecx + edx*2 + 4] */
    SET_LO8(eax, U8((ecx + edx * 2 + 0x4u), 0));
    /* 176015: lea ecx, [ecx + edx*2] */
    ecx = (ecx + edx * 2);
    /* 176018: mov dx, word ptr [ecx + 6] */
    SET_LO16(edx, U16((ecx + 0x6u), 0));
    /* 17601C: mov word ptr [esp + 0x10], dx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(edx));
L_176021: ;
    /* 176021: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 176023: je 0x176073 */
    if (CC_E(fl)) goto L_176073;
    /* 176025: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 176029: movzx esi, al */
    esi = LO8(eax);
    /* 17602C: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17602F: mov edi, dword ptr [esi + 0x60ede0] */
    edi = U32((esi + 0x60EDE0u), 0);
    /* 176035: mov edx, 1 */
    edx = 0x1u;
    /* 17603A: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 17603F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176041: je 0x176073 */
    if (CC_E(fl)) goto L_176073;
    /* 176043: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 176047: lea ecx, [esi + 0x60eddc] */
    ecx = (esi + 0x60EDDCu);
    /* 17604D: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17604F: je 0x1761bd */
    if (CC_E(fl)) goto L_1761BD;
    /* 176055: movzx eax, word ptr [esp + 0x10] */
    eax = P_U16((esp + 0x10u), 0);
    /* 17605A: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 17605D: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 176060: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 176063: lea ecx, [edx + eax*2] */
    ecx = (edx + eax * 2);
    /* 176066: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 176069: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 17606D: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 176071: jmp 0x176021 */
    XB_PUNTO();
    goto L_176021;
L_176073: ;
    /* 176073: movzx eax, word ptr [ebx + 0x1d8] */
    eax = U16((ebx + 0x1D8u), 0);
    /* 17607A: mov esi, dword ptr [ebx + 0x1d4] */
    esi = U32((ebx + 0x1D4u), 0);
    /* 176080: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 176083: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 176086: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 176089: mov al, byte ptr [ecx + edx*2 + 5] */
    SET_LO8(eax, U8((ecx + edx * 2 + 0x5u), 0));
    /* 17608D: lea ecx, [ecx + edx*2] */
    ecx = (ecx + edx * 2);
    /* 176090: mov dx, word ptr [ecx + 8] */
    SET_LO16(edx, U16((ecx + 0x8u), 0));
    /* 176094: mov word ptr [esp + 0x10], dx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(edx));
    /* 176099: lea esp, [esp] */
    esp = (esp);
L_1760A0: ;
    /* 1760A0: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1760A2: je 0x175fb9 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_175FB9; }
    /* 1760A8: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1760AC: movzx eax, al */
    eax = LO8(eax);
    /* 1760AF: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1760B2: mov edi, dword ptr [eax + 0x60ede0] */
    edi = U32((eax + 0x60EDE0u), 0);
    /* 1760B8: mov edx, 1 */
    edx = 0x1u;
    /* 1760BD: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1760C1: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 1760C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1760C8: je 0x175fb9 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_175FB9; }
    /* 1760CE: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1760D2: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1760D6: lea esi, [esi + 0x60eddc] */
    esi = (esi + 0x60EDDCu);
    /* 1760DC: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1760DE: je 0x1761bd */
    if (CC_E(fl)) goto L_1761BD;
    /* 1760E4: movzx eax, word ptr [esp + 0x10] */
    eax = P_U16((esp + 0x10u), 0);
    /* 1760E9: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1760EC: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1760EF: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1760F2: lea ecx, [edx + eax*2] */
    ecx = (edx + eax * 2);
    /* 1760F5: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 1760F8: movzx ecx, word ptr [ecx + 8] */
    ecx = U16((ecx + 0x8u), 0);
    /* 1760FC: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 176100: jmp 0x1760a0 */
    XB_PUNTO();
    goto L_1760A0;
L_176102: ;
    /* 176102: mov edi, dword ptr [ebx + 4] */
    edi = U32((ebx + 0x4u), 0);
    /* 176105: movzx eax, word ptr [edi + 0x18c8] */
    eax = U16((edi + 0x18C8u), 0);
    /* 17610C: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 17610F: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 176112: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 176115: lea ecx, [eax + ecx*2] */
    ecx = (eax + ecx * 2);
    /* 176118: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 17611B: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 17611F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176120: mov edx, 1 */
    edx = 0x1u;
    /* 176125: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 176129: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 17612D: call 0x173f80 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00173F80)(eax, edx, P_U32(esp, 0));
    /* 176132: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 176135: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176137: je 0x176159 */
    if (CC_E(fl)) goto L_176159;
    /* 176139: movzx ecx, byte ptr [esp + 0xf] */
    ecx = P_U8((esp + 0xFu), 0);
    /* 17613E: mov ax, word ptr [esp + 0x1c] */
    SET_LO16(eax, P_U16((esp + 0x1Cu), 0));
    /* 176143: lea edx, [ecx*8 + 0x60eddc] */
    edx = (ecx * 8 + 0x60EDDCu);
    /* 17614A: mov dword ptr [ebx + 0x1d4], edx */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(edx);
    /* 176150: mov word ptr [ebx + 0x1d8], ax */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(eax));
    /* 176157: jmp 0x1761a5 */
    goto L_1761A5;
L_176159: ;
    /* 176159: movzx eax, word ptr [edi + 0x18c8] */
    eax = U16((edi + 0x18C8u), 0);
    /* 176160: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 176163: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 176166: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 176169: mov al, byte ptr [ecx + edx*2 + 5] */
    SET_LO8(eax, U8((ecx + edx * 2 + 0x5u), 0));
    /* 17616D: lea ecx, [ecx + edx*2] */
    ecx = (ecx + edx * 2);
    /* 176170: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 176172: mov si, word ptr [ecx + 8] */
    SET_LO16(esi, U16((ecx + 0x8u), 0));
    /* 176176: mov edx, 1 */
    edx = 0x1u;
    /* 17617B: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 17617F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176180: call 0x173f80 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00173F80)(eax, edx, P_U32(esp, 0));
    /* 176185: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 176188: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17618A: je 0x1761b1 */
    if (CC_E(fl)) goto L_1761B1;
    /* 17618C: movzx edx, byte ptr [esp + 0xf] */
    edx = P_U8((esp + 0xFu), 0);
    /* 176191: lea eax, [edx*8 + 0x60eddc] */
    eax = (edx * 8 + 0x60EDDCu);
    /* 176198: mov dword ptr [ebx + 0x1d4], eax */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(eax);
    /* 17619E: mov word ptr [ebx + 0x1d8], si */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(esi));
L_1761A5: ;
    /* 1761A5: mov cl, byte ptr [edi + 0x18ca] */
    SET_LO8(ecx, U8((edi + 0x18CAu), 0));
    /* 1761AB: mov byte ptr [ebx + 0x290], cl */
    U8((ebx + 0x290u), 0) = (uint8_t)(LO8(ecx));
L_1761B1: ;
    /* 1761B1: mov eax, ebx */
    eax = ebx;
    /* 1761B3: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001763D0)(eax);
    /* 1761B8: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_1761BD: ;
    /* 1761BD: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1761C0: mov eax, dword ptr [edx + 0x2440] */
    eax = U32((edx + 0x2440u), 0);
    /* 1761C6: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 1761CC: movaps xmm0, xmmword ptr [ebx + 0x200] */
    lf_load_ps(&xm0, (ebx + 0x200u));
    /* 1761D3: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1761D6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1761D8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1761DB: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1761DF: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1761E2: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1761E6: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1761E9: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1761ED: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1761F1: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 1761F6: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1761F9: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1761FE: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 176201: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 176204: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 176208: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17620C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17620F: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 176213: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 176217: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 17621C: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 176220: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 176226: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 17622B: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 17622F: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 176233: movss xmm0, dword ptr [0x47a590] */
    xm0.u[0] = U32(0x0047A590u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17623B: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 176240: jbe 0x176247 */
    if (CC_BE(fl)) goto L_176247;
    /* 176242: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_176247: ;
    /* 176247: mov edi, dword ptr [ebx + 0x1d4] */
    edi = U32((ebx + 0x1D4u), 0);
    /* 17624D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17624F: mov si, word ptr [ebx + 0x1d8] */
    SET_LO16(esi, U16((ebx + 0x1D8u), 0));
    /* 176256: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 17625A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17625B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17625C: mov eax, esi */
    eax = esi;
    /* 17625E: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 176263: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 176266: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 17626A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 176270: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 176275: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 17627A: mulps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 17627F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 176282: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 176286: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 176289: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 17628D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 176291: movss xmm1, dword ptr [0x47a594] */
    xm1.u[0] = U32(0x0047A594u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 176299: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17629D: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1762A1: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1762A5: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1762AB: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 1762AE: jbe 0x1762be */
    if (CC_BE(fl)) goto L_1762BE;
    /* 1762B0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1762B3: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1762B7: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1762BA: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 1762BC: ja 0x1762c2 */
    if (CC_A(fl)) goto L_1762C2;
L_1762BE: ;
    /* 1762BE: mov cl, byte ptr [esp + 0xf] */
    SET_LO8(ecx, P_U8((esp + 0xFu), 0));
L_1762C2: ;
    /* 1762C2: mov eax, dword ptr [ebx + 0x1f8] */
    eax = U32((ebx + 0x1F8u), 0);
    /* 1762C8: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1762CB: je 0x176327 */
    if (CC_E(fl)) goto L_176327;
    /* 1762CD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1762CE: je 0x176304 */
    if (CC_E(fl)) goto L_176304;
    /* 1762D0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1762D1: jne 0x176355 */
    if (CC_NE(fl)) goto L_176355;
    /* 1762D7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1762D9: jne 0x1762ee */
    if (CC_NE(fl)) goto L_1762EE;
    /* 1762DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1762DC: mov si, word ptr [ebx + 0x218] */
    SET_LO16(esi, U16((ebx + 0x218u), 0));
    /* 1762E3: mov eax, edi */
    eax = edi;
    /* 1762E5: call 0x174d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174D90)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 1762EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1762EC: je 0x176355 */
    if (CC_E(fl)) goto L_176355;
L_1762EE: ;
    /* 1762EE: mov dword ptr [ebx + 0x1f8], 4 */
    U32((ebx + 0x1F8u), 0) = (uint32_t)(0x4u);
    /* 1762F8: mov dword ptr [ebx + 0x1fc], 2 */
    U32((ebx + 0x1FCu), 0) = (uint32_t)(0x2u);
    /* 176302: jmp 0x176348 */
    goto L_176348;
L_176304: ;
    /* 176304: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 176306: jne 0x17631b */
    if (CC_NE(fl)) goto L_17631B;
    /* 176308: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176309: mov si, word ptr [ebx + 0x216] */
    SET_LO16(esi, U16((ebx + 0x216u), 0));
    /* 176310: mov eax, edi */
    eax = edi;
    /* 176312: call 0x174d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174D90)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 176317: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176319: je 0x176355 */
    if (CC_E(fl)) goto L_176355;
L_17631B: ;
    /* 17631B: mov dword ptr [ebx + 0x1f8], 2 */
    U32((ebx + 0x1F8u), 0) = (uint32_t)(0x2u);
    /* 176325: jmp 0x176348 */
    goto L_176348;
L_176327: ;
    /* 176327: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 176329: jne 0x17633e */
    if (CC_NE(fl)) goto L_17633E;
    /* 17632B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17632C: mov si, word ptr [ebx + 0x214] */
    SET_LO16(esi, U16((ebx + 0x214u), 0));
    /* 176333: mov eax, edi */
    eax = edi;
    /* 176335: call 0x174d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174D90)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 17633A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17633C: je 0x176355 */
    if (CC_E(fl)) goto L_176355;
L_17633E: ;
    /* 17633E: mov dword ptr [ebx + 0x1f8], 1 */
    U32((ebx + 0x1F8u), 0) = (uint32_t)(0x1u);
L_176348: ;
    /* 176348: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176349: call 0x176e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00176E30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 17634E: mov eax, ebx */
    eax = ebx;
    /* 176350: call 0x178b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00178B10)(eax);
L_176355: ;
    /* 176355: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 176358: mov eax, dword ptr [eax + 0x2440] */
    eax = U32((eax + 0x2440u), 0);
    /* 17635E: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 176364: movaps xmm0, xmmword ptr [ebx + 0x200] */
    lf_load_ps(&xm0, (ebx + 0x200u));
    /* 17636B: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 17636E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 176370: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 176373: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 176377: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 17637A: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 17637E: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 176381: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 176385: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 176389: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 17638E: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 176391: mov ecx, ebx */
    ecx = ebx;
    /* 176393: movaps xmmword ptr [ebx + 0x280], xmm0 */
    lf_store_ps((ebx + 0x280u), &xm0);
    /* 17639A: call 0x1785f0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_001785F0)(ecx);
    /* 17639F: mov edi, ebx */
    edi = ebx;
    /* 1763A1: movss dword ptr [ebx + 0x1e0], xmm0 */
    U32((ebx + 0x1E0u), 0) = xm0.u[0];
    /* 1763A9: call 0x176490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00176490)(edi);
    /* 1763AE: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1763B1: call 0x179150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00179150)(ebx);
    /* 1763B6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1763B9: add eax, 0x170 */
    eax = lf_add(&fl, eax, 0x170u, 0xFFFFFFFFu, 0x80000000u);
    /* 1763BE: call 0x169880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00169880)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_1763C3: ;
    /* 1763C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1763C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1763C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1763C6: mov esp, ebp */
    esp = ebp;
    /* 1763C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1763C9: ret 4 */
    goto Lret;
Lret:
    xk_cr(27, "00175E50", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
