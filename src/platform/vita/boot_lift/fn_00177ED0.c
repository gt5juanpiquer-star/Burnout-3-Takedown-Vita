/* 0x00177ED0 — elevado automáticamente de 1374 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000114E0(void);
extern void fn_00011640(void);
extern void fn_00013C40(void);
extern void fn_00173FA0(void);
extern void fn_00178650(void);
extern void fn_00178900(void);
extern void fn_00178970(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00177ED0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(3553);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_177ED0: ;
    /* 177ED0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177ED1: mov ebp, esp */
    ebp = esp;
    /* 177ED3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 177ED6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 177ED9: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 177EDC: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 177EDF: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 177EE2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177EE3: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 177EE6: mov byte ptr [eax], 0xff */
    U8((eax), 0) = (uint8_t)(0xFFu);
    /* 177EE9: mov word ptr [ecx], 0xffff */
    U16((ecx), 0) = (uint16_t)(0xFFFFu);
    /* 177EEE: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 177EF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177EF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177EF3: mov edi, dword ptr [ecx + 0x1d4] */
    edi = U32((ecx + 0x1D4u), 0);
    /* 177EF9: mov eax, 1 */
    eax = 0x1u;
    /* 177EFE: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177F00: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 177F04: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 177F08: jne 0x177f16 */
    if (CC_NE(fl)) goto L_177F16;
    /* 177F0A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 177F0C: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 177F10: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 177F14: jmp 0x177f24 */
    goto L_177F24;
L_177F16: ;
    /* 177F16: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 177F1A: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 177F22: mov esi, eax */
    esi = eax;
L_177F24: ;
    /* 177F24: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 177F27: mov edx, dword ptr [ecx + 0x1d4] */
    edx = U32((ecx + 0x1D4u), 0);
    /* 177F2D: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177F2F: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 177F32: jne 0x177f38 */
    if (CC_NE(fl)) goto L_177F38;
    /* 177F34: mov eax, ebx */
    eax = ebx;
    /* 177F36: jmp 0x177f69 */
    goto L_177F69;
L_177F38: ;
    /* 177F38: movzx ecx, bx */
    ecx = LO16(ebx);
    /* 177F3B: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 177F3E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 177F40: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 177F43: cmp byte ptr [ecx + 0xe], 0 */
    (void)lf_sub(&fl, U8((ecx + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 177F47: je 0x177f58 */
    if (CC_E(fl)) goto L_177F58;
    /* 177F49: mov edx, ecx */
    edx = ecx;
    /* 177F4B: movzx ecx, word ptr [edx + 0xc] */
    ecx = U16((edx + 0xCu), 0);
    /* 177F4F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 177F51: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 177F52: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 177F54: mov eax, edx */
    eax = edx;
    /* 177F56: jmp 0x177f69 */
    goto L_177F69;
L_177F58: ;
    /* 177F58: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 177F5C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 177F5D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177F5E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 177F60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177F61: call 0x13c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013C40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 177F66: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_177F69: ;
    /* 177F69: movzx edx, ax */
    edx = LO16(eax);
    /* 177F6C: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 177F6E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177F6F: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 177F74: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 177F77: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 177F7A: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 177F7E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 177F81: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 177F84: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177F85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177F86: mov ecx, edi */
    ecx = edi;
    /* 177F88: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 177F8D: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 177F8F: je 0x178147 */
    if (CC_E(fl)) goto L_178147;
    /* 177F95: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 177F98: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 177F9B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177F9C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177F9D: mov ecx, edi */
    ecx = edi;
    /* 177F9F: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 177FA4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177FA6: je 0x178061 */
    if (CC_E(fl)) goto L_178061;
    /* 177FAC: jmp 0x177fb2 */
    goto L_177FB2;
L_177FAE: ;
    /* 177FAE: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_177FB2: ;
    /* 177FB2: movzx eax, word ptr [esp + 0x1c] */
    eax = P_U16((esp + 0x1Cu), 0);
    /* 177FB7: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 177FBA: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 177FBD: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 177FC0: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 177FC3: mov bl, byte ptr [edx + esi + 4] */
    SET_LO8(ebx, U8((edx + esi + 0x4u), 0));
    /* 177FC7: lea edx, [esi + eax*4] */
    edx = (esi + eax * 4);
    /* 177FCA: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177FCC: cmp bl, 0xff */
    (void)lf_sub(&fl, LO8(ebx), 0xFFu, 0xFFu, 0x80u);
    /* 177FCF: movzx edx, word ptr [ecx + edx*2 + 6] */
    edx = U16((ecx + edx * 2 + 0x6u), 0);
    /* 177FD4: mov byte ptr [esp + 0x13], bl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* 177FD8: je 0x178061 */
    if (CC_E(fl)) goto L_178061;
    /* 177FDE: movzx esi, bl */
    esi = LO8(ebx);
    /* 177FE1: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 177FE4: mov eax, dword ptr [esi + 0x60ede0] */
    eax = U32((esi + 0x60EDE0u), 0);
    /* 177FEA: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 177FED: mov edi, 1 */
    edi = 0x1u;
    /* 177FF2: mov ecx, edx */
    ecx = edx;
L_177FF4: ;
    /* 177FF4: movzx eax, cx */
    eax = LO16(ecx);
    /* 177FF7: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 177FFA: mov al, byte ptr [ebx + eax*2 + 3] */
    SET_LO8(eax, U8((ebx + eax * 2 + 0x3u), 0));
    /* 177FFE: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 178000: add edi, 0xffff */
    edi = lf_add(&fl, edi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 178006: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 178008: je 0x17805d */
    if (CC_E(fl)) goto L_17805D;
    /* 17800A: mov eax, dword ptr [esi + 0x60ede0] */
    eax = U32((esi + 0x60EDE0u), 0);
    /* 178010: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 178011: cmp cx, word ptr [eax + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 178015: jb 0x178020 */
    if (CC_B(fl)) goto L_178020;
    /* 178017: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 17801A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 17801C: je 0x178025 */
    if (CC_E(fl)) goto L_178025;
    /* 17801E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_178020: ;
    /* 178020: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 178023: jne 0x177ff4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_177FF4; }
L_178025: ;
    /* 178025: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* 178029: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 17802C: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 17802E: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 178031: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 178034: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 178037: lea eax, [edx + 8] */
    eax = (edx + 0x8u);
    /* 17803A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17803B: lea esi, [esi + 0x60eddc] */
    esi = (esi + 0x60EDDCu);
    /* 178041: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178042: mov ecx, esi */
    ecx = esi;
    /* 178044: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 178048: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 17804C: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 178051: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 178053: mov edi, esi */
    edi = esi;
    /* 178055: jne 0x177fae */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_177FAE; }
    /* 17805B: jmp 0x178061 */
    goto L_178061;
L_17805D: ;
    /* 17805D: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_178061: ;
    /* 178061: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 178065: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 178068: lea eax, [edx + 8] */
    eax = (edx + 0x8u);
    /* 17806B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17806C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17806D: mov ecx, edi */
    ecx = edi;
    /* 17806F: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 178074: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 178076: je 0x178147 */
    if (CC_E(fl)) goto L_178147;
    /* 17807C: mov ecx, dword ptr [esi + 0x1d4] */
    ecx = U32((esi + 0x1D4u), 0);
    /* 178082: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 178085: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 178089: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 17808D: lea ecx, [ecx] */
    ecx = (ecx);
L_178090: ;
    /* 178090: movzx eax, word ptr [esp + 0x1c] */
    eax = P_U16((esp + 0x1Cu), 0);
    /* 178095: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 178099: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17809C: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 17809F: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1780A3: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 1780A6: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 1780A9: mov bl, byte ptr [edx + esi + 4] */
    SET_LO8(ebx, U8((edx + esi + 0x4u), 0));
    /* 1780AD: mov edx, esi */
    edx = esi;
    /* 1780AF: lea edx, [edx + eax*4] */
    edx = (edx + eax * 4);
    /* 1780B2: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1780B4: cmp bl, 0xff */
    (void)lf_sub(&fl, LO8(ebx), 0xFFu, 0xFFu, 0x80u);
    /* 1780B7: movzx edx, word ptr [ecx + edx*2 + 6] */
    edx = U16((ecx + edx * 2 + 0x6u), 0);
    /* 1780BC: mov byte ptr [esp + 0x13], bl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* 1780C0: je 0x178143 */
    if (CC_E(fl)) goto L_178143;
    /* 1780C6: movzx esi, bl */
    esi = LO8(ebx);
    /* 1780C9: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1780CC: mov eax, dword ptr [esi + 0x60ede0] */
    eax = U32((esi + 0x60EDE0u), 0);
    /* 1780D2: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 1780D5: mov edi, 1 */
    edi = 0x1u;
    /* 1780DA: mov ecx, edx */
    ecx = edx;
    /* 1780DC: lea esp, [esp] */
    esp = (esp);
L_1780E0: ;
    /* 1780E0: movzx eax, cx */
    eax = LO16(ecx);
    /* 1780E3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1780E6: mov al, byte ptr [ebx + eax*2 + 3] */
    SET_LO8(eax, U8((ebx + eax * 2 + 0x3u), 0));
    /* 1780EA: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 1780EC: add edi, 0xffff */
    edi = lf_add(&fl, edi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1780F2: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 1780F4: je 0x178143 */
    if (CC_E(fl)) goto L_178143;
    /* 1780F6: mov eax, dword ptr [esi + 0x60ede0] */
    eax = U32((esi + 0x60EDE0u), 0);
    /* 1780FC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1780FD: cmp cx, word ptr [eax + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 178101: jb 0x17810c */
    if (CC_B(fl)) goto L_17810C;
    /* 178103: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 178106: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178108: je 0x178111 */
    if (CC_E(fl)) goto L_178111;
    /* 17810A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_17810C: ;
    /* 17810C: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 17810F: jne 0x1780e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1780E0; }
L_178111: ;
    /* 178111: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 178115: lea ecx, [esi + 0x60eddc] */
    ecx = (esi + 0x60EDDCu);
    /* 17811B: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 17811E: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 178120: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 178123: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 178126: lea eax, [edx + 8] */
    eax = (edx + 0x8u);
    /* 178129: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17812A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 17812D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17812E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 178132: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 178136: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 17813B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17813D: jne 0x178090 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_178090; }
L_178143: ;
    /* 178143: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_178147: ;
    /* 178147: movzx esi, word ptr [esp + 0x1c] */
    esi = P_U16((esp + 0x1Cu), 0);
    /* 17814C: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 17814F: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 178152: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 178156: lea ebx, [edi + 4] */
    ebx = (edi + 0x4u);
    /* 178159: lea ecx, [edx + esi*4] */
    ecx = (edx + esi * 4);
    /* 17815C: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17815E: movzx ecx, word ptr [eax + ecx*2 + 6] */
    ecx = U16((eax + ecx * 2 + 0x6u), 0);
    /* 178163: lea edx, [ecx + 8] */
    edx = (ecx + 0x8u);
    /* 178166: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178167: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178168: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* 17816B: lea edx, [eax + ecx*2] */
    edx = (eax + ecx * 2);
    /* 17816E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 178171: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 178175: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178176: mov al, byte ptr [edx + ecx + 4] */
    SET_LO8(eax, U8((edx + ecx + 0x4u), 0));
    /* 17817A: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 17817E: call 0x178900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178900)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 178183: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 178185: jne 0x1782dc */
    if (CC_NE(fl)) goto L_1782DC;
    /* 17818B: jmp 0x178190 */
    goto L_178190;
L_178190: ;
    /* 178190: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 178192: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 178194: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* 178197: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* 17819A: lea edx, [edi + ecx*2] */
    edx = (edi + ecx * 2);
    /* 17819D: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1781A1: mov dl, byte ptr [edx + ecx + 4] */
    SET_LO8(edx, U8((edx + ecx + 0x4u), 0));
    /* 1781A5: mov byte ptr [esp + 0x13], dl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(edx));
    /* 1781A9: je 0x1781c5 */
    if (CC_E(fl)) goto L_1781C5;
    /* 1781AB: movzx edx, dl */
    edx = LO8(edx);
    /* 1781AE: lea eax, [ecx + esi*4] */
    eax = (ecx + esi * 4);
    /* 1781B1: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1781B3: mov ax, word ptr [edi + eax*2 + 6] */
    SET_LO16(eax, U16((edi + eax * 2 + 0x6u), 0));
    /* 1781B8: lea edx, [edx*8 + 0x60eddc] */
    edx = (edx * 8 + 0x60EDDCu);
    /* 1781BF: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1781C3: jmp 0x178230 */
    goto L_178230;
L_1781C5: ;
    /* 1781C5: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1781C8: movzx eax, dl */
    eax = LO8(edx);
    /* 1781CB: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1781CE: lea edi, [eax*8 + 0x60eddc] */
    edi = (eax * 8 + 0x60EDDCu);
    /* 1781D5: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1781D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1781DA: mov eax, dword ptr [edx + 0x1d4] */
    eax = U32((edx + 0x1D4u), 0);
    /* 1781E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1781E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1781E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1781E3: call 0x178970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178970)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1781E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1781EA: je 0x1782d0 */
    if (CC_E(fl)) goto L_1782D0;
    /* 1781F0: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1781F4: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1781F6: lea eax, [ecx + esi*4] */
    eax = (ecx + esi * 4);
    /* 1781F9: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1781FC: mov dl, byte ptr [esp + 0x13] */
    SET_LO8(edx, P_U8((esp + 0x13u), 0));
    /* 178200: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 178202: lea eax, [eax + eax + 6] */
    eax = (eax + eax + 0x6u);
    /* 178206: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 178208: mov si, word ptr [eax + ecx] */
    SET_LO16(esi, U16((eax + ecx), 0));
    /* 17820C: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 17820F: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 178211: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 178214: mov word ptr [edx], si */
    U16((edx), 0) = (uint16_t)(LO16(esi));
    /* 178217: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 178219: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 17821C: mov ax, word ptr [eax + edx] */
    SET_LO16(eax, U16((eax + edx), 0));
    /* 178220: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 178224: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 178228: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 17822C: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
L_178230: ;
    /* 178230: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 178234: movzx esi, ax */
    esi = LO16(eax);
    /* 178237: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 17823A: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 17823D: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 178240: lea ecx, [ecx + esi*4] */
    ecx = (ecx + esi * 4);
    /* 178243: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 178245: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 178247: mov di, word ptr [eax + ecx*2 + 6] */
    SET_LO16(edi, U16((eax + ecx * 2 + 0x6u), 0));
    /* 17824C: lea edx, [esi + esi*4] */
    edx = (esi + esi * 4);
    /* 17824F: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 178252: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 178256: mov al, byte ptr [eax + edx + 4] */
    SET_LO8(eax, U8((eax + edx + 0x4u), 0));
    /* 17825A: movzx edx, di */
    edx = LO16(edi);
    /* 17825D: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* 178260: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 178264: movzx edx, cx */
    edx = LO16(ecx);
    /* 178267: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 17826B: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17826D: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 178271: jns 0x178283 */
    if (CC_NS(fl)) goto L_178283;
    /* 178273: movzx ecx, al */
    ecx = LO8(eax);
    /* 178276: mov ecx, dword ptr [ecx*8 + 0x60ede0] */
    ecx = U32((ecx * 8 + 0x60EDE0u), 0);
    /* 17827D: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 178281: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_178283: ;
    /* 178283: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 178285: je 0x1782a2 */
    if (CC_E(fl)) goto L_1782A2;
    /* 178287: movzx eax, al */
    eax = LO8(eax);
    /* 17828A: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17828D: mov ecx, edi */
    ecx = edi;
    /* 17828F: mov edi, dword ptr [eax + 0x60ede0] */
    edi = U32((eax + 0x60EDE0u), 0);
    /* 178295: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 178299: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 17829E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1782A0: jne 0x1782a9 */
    if (CC_NE(fl)) goto L_1782A9;
L_1782A2: ;
    /* 1782A2: mov eax, 4 */
    eax = 0x4u;
    /* 1782A7: jmp 0x1782c8 */
    goto L_1782C8;
L_1782A9: ;
    /* 1782A9: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1782AD: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1782B0: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1782B4: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1782B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1782B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1782B9: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1782BD: lea ecx, [ecx + 0x60eddc] */
    ecx = (ecx + 0x60EDDCu);
    /* 1782C3: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1782C8: ;
    /* 1782C8: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1782CA: je 0x178190 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_178190; }
L_1782D0: ;
    /* 1782D0: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1782D4: cmp dword ptr [esp + 0x20], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1782D8: mov edi, eax */
    edi = eax;
    /* 1782DA: jne 0x1782ec */
    if (CC_NE(fl)) goto L_1782EC;
L_1782DC: ;
    /* 1782DC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1782DF: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1782E2: movss xmm0, dword ptr [ecx + 0x2444] */
    xm0.u[0] = U32((ecx + 0x2444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1782EA: jmp 0x1782f2 */
    goto L_1782F2;
L_1782EC: ;
    /* 1782EC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1782EF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_1782F2: ;
    /* 1782F2: mov cl, byte ptr [eax + 0x1f3] */
    SET_LO8(ecx, U8((eax + 0x1F3u), 0));
    /* 1782F8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1782FA: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 178300: je 0x178319 */
    if (CC_E(fl)) goto L_178319;
    /* 178302: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 178305: movss xmm0, dword ptr [edx + 0x2444] */
    xm0.u[0] = U32((edx + 0x2444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17830D: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 178313: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_178319: ;
    /* 178319: mov cl, byte ptr [eax + 0x213] */
    SET_LO8(ecx, U8((eax + 0x213u), 0));
    /* 17831F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178321: je 0x178337 */
    if (CC_E(fl)) goto L_178337;
    /* 178323: movss xmm0, dword ptr [0x47a5b4] */
    xm0.u[0] = U32(0x0047A5B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17832B: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 178331: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_178337: ;
    /* 178337: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 17833B: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 17833E: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 178340: movzx ecx, ax */
    ecx = LO16(eax);
    /* 178343: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 178346: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 17834A: cmp dx, word ptr [ecx] */
    (void)lf_sub(&fl, LO16(edx), U16((ecx), 0), 0xFFFFu, 0x8000u);
    /* 17834D: jne 0x17835c */
    if (CC_NE(fl)) goto L_17835C;
    /* 17834F: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 178352: jbe 0x17835b */
    if (CC_BE(fl)) goto L_17835B;
    /* 178354: add eax, 0xffff */
    eax = lf_add(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 178359: jmp 0x17835c */
    goto L_17835C;
L_17835B: ;
    /* 17835B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_17835C: ;
    /* 17835C: cmp dword ptr [ebp + 0x14], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 178360: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 178363: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 178365: movzx eax, ax */
    eax = LO16(eax);
    /* 178368: lea ecx, [edx + eax*4] */
    ecx = (edx + eax * 4);
    /* 17836B: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 178371: jne 0x1783d2 */
    if (CC_NE(fl)) goto L_1783D2;
    /* 178373: movzx eax, word ptr [ecx] */
    eax = U16((ecx), 0);
    /* 178376: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 178379: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 17837D: movzx eax, word ptr [ecx + 2] */
    eax = U16((ecx + 0x2u), 0);
    /* 178381: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 178384: movaps xmm1, xmmword ptr [eax + edx] */
    lf_load_ps(&xm1, (eax + edx));
    /* 178388: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 17838B: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 17838F: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 178394: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* 178399: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 17839E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1783A4: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1783A7: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1783AD: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 1783B2: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 1783B6: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1783BA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1783BE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1783C1: addps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1783C6: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 1783C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1783CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1783CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1783CC: mov esp, ebp */
    esp = ebp;
    /* 1783CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1783CF: ret 0x1c */
    goto Lret;
L_1783D2: ;
    /* 1783D2: movzx eax, word ptr [ecx + 2] */
    eax = U16((ecx + 0x2u), 0);
    /* 1783D6: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1783D9: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 1783DD: movzx eax, word ptr [ecx] */
    eax = U16((ecx), 0);
    /* 1783E0: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1783E3: movaps xmm1, xmmword ptr [eax + edx] */
    lf_load_ps(&xm1, (eax + edx));
    /* 1783E7: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1783EA: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1783EE: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 1783F3: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* 1783F8: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1783FD: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178403: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 178406: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 17840C: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 178411: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 178415: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 178419: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17841A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 17841E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 178421: addps xmm0, xmmword ptr [esp + 0x3c] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x3Cu));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 178426: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 178427: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 17842A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17842B: mov esp, ebp */
    esp = ebp;
    /* 17842D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17842E: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
