/* 0x001DCD70 — elevado automáticamente de 333 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DCB20(void);
extern void fn_001DCC70(void);
extern void fn_001E1AD0(void);
extern void fn_001E4570(void);
extern void fn_00208B80(void);
extern void fn_0036103D(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001DCD70(uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4481);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1DCD70: ;
    /* 1DCD70: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1DCD74: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCD76: mov ah, byte ptr [ecx + 0x23] */
    SET_HI8(eax, U8((ecx + 0x23u), 0));
    /* 1DCD79: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCD7C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCD7D: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 1DCD81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCD82: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCD83: mov edi, eax */
    edi = eax;
    /* 1DCD85: mov esi, edi */
    esi = edi;
    /* 1DCD87: and esi, 0x4000 */
    esi = lf_logic(&fl, esi & 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCD8D: jne 0x1dcdb2 */
    if (CC_NE(fl)) goto L_1DCDB2;
    /* 1DCD8F: test edi, 0x2000 */
    (void)lf_logic(&fl, edi & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCD95: jne 0x1dcdb2 */
    if (CC_NE(fl)) goto L_1DCDB2;
    /* 1DCD97: mov eax, ebp */
    eax = ebp;
    /* 1DCD99: imul eax, eax, 0xb */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xBu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1DCD9C: mov edx, edi */
    edx = edi;
    /* 1DCD9E: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDA1: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDA4: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDA6: mov esi, dword ptr [edx*8 + 0x3c0d08] */
    esi = U32((edx * 8 + 0x3C0D08u), 0);
    /* 1DCDAD: jmp 0x1dce4e */
    goto L_1DCE4E;
L_1DCDB2: ;
    /* 1DCDB2: mov ecx, dword ptr [0x41ae9c] */
    ecx = U32(0x0041AE9Cu, 0);
    /* 1DCDB8: push 0x30411 */
    esp -= 4;
    P_U32(esp, 0) = 0x30411u;
    /* 1DCDBD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCDBE: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DCDC4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDC7: mov edx, esi */
    edx = esi;
    /* 1DCDC9: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDCB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DCDCD: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCDD0: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDD3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCDD4: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 1DCDD7: call 0x36103d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0036103D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1DCDDC: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDDE: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDE0: and esi, 0xffffff20 */
    esi = lf_logic(&fl, esi & 0xFFFFFF20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDE6: add esi, 0x100 */
    esi = lf_add(&fl, esi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDEC: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 1DCDEE: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCDF2: call 0x1e4570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4570)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DCDF7: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1DCDFA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCDFF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1DCE02: jne 0x1dce49 */
    if (CC_NE(fl)) goto L_1DCE49;
    /* 1DCE04: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1DCE07: mov eax, dword ptr [0x41ae9c] */
    eax = U32(0x0041AE9Cu, 0);
    /* 1DCE0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCE0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCE0E: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DCE14: push 0x36ca4c */
    esp -= 4;
    P_U32(esp, 0) = 0x36CA4Cu;
    /* 1DCE19: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1DCE1B: mov dword ptr [ebx + 4], 0 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1DCE22: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 1DCE2A: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DCE2F: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1DCE33: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCE34: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1DCE38: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DCE3D: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCE40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DCE41: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DCE42: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCE44: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DCE45: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCE48: ret  */
    goto Lret;
L_1DCE49: ;
    /* 1DCE49: mov esi, 0xb */
    esi = 0xBu;
L_1DCE4E: ;
    /* 1DCE4E: imul ebp, ebp, 0xb */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0xBu; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1DCE51: shr edi, 8 */
    edi = lf_shr(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCE54: and edi, 0xf */
    edi = lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCE57: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCE59: mov dl, byte ptr [edi*8 + 0x3c0d0d] */
    SET_LO8(edx, U8((edi * 8 + 0x3C0D0Du), 0));
    /* 1DCE60: mov byte ptr [ebx + 0x12], dl */
    U8((ebx + 0x12u), 0) = (uint8_t)(LO8(edx));
    /* 1DCE63: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1DCE67: mov eax, esi */
    eax = esi;
    /* 1DCE69: mov ecx, ebx */
    ecx = ebx;
    /* 1DCE6B: call 0x1dcb20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DCB20)(eax, ecx, edx);
    /* 1DCE70: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCE72: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1DCE74: jne 0x1dceb1 */
    if (CC_NE(fl)) goto L_1DCEB1;
    /* 1DCE76: cmp esi, 0xb */
    (void)lf_sub(&fl, esi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCE79: jne 0x1dce83 */
    if (CC_NE(fl)) goto L_1DCE83;
    /* 1DCE7B: mov edi, dword ptr [ebx + 4] */
    edi = U32((ebx + 0x4u), 0);
    /* 1DCE7E: call 0x1dcc70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DCC70)(edi);
L_1DCE83: ;
    /* 1DCE83: push 0x36ca30 */
    esp -= 4;
    P_U32(esp, 0) = 0x36CA30u;
    /* 1DCE88: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1DCE8A: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1DCE92: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DCE97: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1DCE9B: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1DCE9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCEA0: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DCEA5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCEA8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DCEA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DCEAA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCEAC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DCEAD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCEB0: ret  */
    goto Lret;
L_1DCEB1: ;
    /* 1DCEB1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DCEB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DCEB3: mov eax, 1 */
    eax = 0x1u;
    /* 1DCEB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DCEB9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCEBC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
