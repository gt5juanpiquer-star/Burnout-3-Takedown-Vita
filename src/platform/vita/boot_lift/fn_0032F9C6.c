/* 0x0032F9C6 — elevado automáticamente de 880 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244FC0(void);
extern void fn_0032C14D(void);
extern void fn_0032D51C(void);
extern void fn_0032D5F0(void);
extern void fn_0032D610(void);
extern void fn_0032DB37(void);
extern void fn_0032DD2D(void);
extern void fn_0032DEA7(void);
extern void fn_0032DF45(void);
extern void fn_0032E0F3(void);
extern void fn_0032E3A3(void);
extern void fn_0032E9ED(void);
extern void fn_0032F844(void);
extern void fn_0033963E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032F9C6(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7917);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(720), esp;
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
    esp = lf_base + 720 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_32F9C6: ;
    /* 32F9C6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F9C7: lea ebp, [esp - 0x68] */
    ebp = (esp + 0xFFFFFF98u);
    /* 32F9CB: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F9D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F9D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F9D3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F9D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F9D6: mov eax, 0xbb8 */
    eax = 0xBB8u;
    /* 32F9DB: mov esi, ecx */
    esi = ecx;
    /* 32F9DD: mov dword ptr [ebp + 0x28], ebx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ebx);
    /* 32F9E0: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 32F9E5: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 32F9E8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 32F9EA: mov edi, esp */
    edi = esp;
    /* 32F9EC: lea eax, [edi + 0xbb8] */
    eax = (edi + 0xBB8u);
    /* 32F9F2: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* 32F9F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F9F7: mov ecx, 0x2ee */
    ecx = 0x2EEu;
    /* 32F9FC: mov dword ptr [ebp + 0x2c], edi */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 32F9FF: mov dword ptr [ebp + 0x3c], ebx */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 32FA02: mov dword ptr [ebp + 0x34], edi */
    U32((ebp + 0x34u), 0) = (uint32_t)(edi);
    /* 32FA05: mov dword ptr [ebp + 0x40], ebx */
    U32((ebp + 0x40u), 0) = (uint32_t)(ebx);
    /* 32FA08: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32FA0A: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 32FA0D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32FA0F: mov dword ptr [ebp + 0x38], eax */
    U32((ebp + 0x38u), 0) = (uint32_t)(eax);
    /* 32FA12: je 0x32fa17 */
    if (CC_E(fl)) goto L_32FA17;
    /* 32FA14: mov dword ptr [ebp + 0x3c], edx */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(edx);
L_32FA17: ;
    /* 32FA17: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FA19: mov ebx, dword ptr [ebp + 0x7c] */
    ebx = U32((ebp + 0x7Cu), 0);
    /* 32FA1C: lea edi, [ebp + 0x10] */
    edi = (ebp + 0x10u);
    /* 32FA1F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FA20: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FA21: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FA22: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FA23: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FA25: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* 32FA28: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FA29: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FA2A: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 32FA2C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FA2D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32FA2E: mov dword ptr [ebp + 0x64], esi */
    U32((ebp + 0x64u), 0) = (uint32_t)(esi);
    /* 32FA31: mov esi, dword ptr [ebp + 0x70] */
    esi = U32((ebp + 0x70u), 0);
    /* 32FA34: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 32FA36: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FA38: lea edi, [ebp - 0x8c] */
    edi = (ebp + 0xFFFFFF74u);
    /* 32FA3E: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32FA40: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32FA41: add esi, 0x108 */
    esi = lf_add(&fl, esi, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FA47: lea edi, [ebx + 0x2a0] */
    edi = (ebx + 0x2A0u);
    /* 32FA4D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32FA4F: mov esi, 0x3c6020 */
    esi = 0x3C6020u;
    /* 32FA54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FA55: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32FA57: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FA58: lea eax, [ebp - 0x4e] */
    eax = (ebp + 0xFFFFFFB2u);
    /* 32FA5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FA5C: call 0x32d51c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032D51C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32FA61: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FA62: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FA63: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 32FA66: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FA67: call 0x32d51c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032D51C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32FA6C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32FA6E: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 32FA71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FA72: call 0x33963e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033963E)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32FA77: cmp dword ptr [ebx + 0x30], 0xc */
    (void)lf_sub(&fl, U32((ebx + 0x30u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32FA7B: mov dword ptr [ebp - 0x2c], 0x3c6018 */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(0x3C6018u);
    /* 32FA82: ja 0x32fa89 */
    if (CC_A(fl)) goto L_32FA89;
    /* 32FA84: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* 32FA87: jmp 0x32fa96 */
    goto L_32FA96;
L_32FA89: ;
    /* 32FA89: mov al, byte ptr [ebx + 0x34] */
    SET_LO8(eax, U8((ebx + 0x34u), 0));
    /* 32FA8C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 32FA8E: movzx eax, al */
    eax = LO8(eax);
    /* 32FA91: jne 0x32fa96 */
    if (CC_NE(fl)) goto L_32FA96;
    /* 32FA93: mov eax, dword ptr [ebx + 0x54] */
    eax = U32((ebx + 0x54u), 0);
L_32FA96: ;
    /* 32FA96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FA97: push 0x77383c */
    esp -= 4;
    P_U32(esp, 0) = 0x77383Cu;
    /* 32FA9C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32FA9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32FA9F: lea eax, [ebp - 0x9c] */
    eax = (ebp + 0xFFFFFF64u);
    /* 32FAA5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FAA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FAA7: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32FAAC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FAAF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FAB1: jl 0x32fd09 */
    if (CC_L(fl)) goto L_32FD09;
    /* 32FAB7: lea eax, [ebp - 0x9c] */
    eax = (ebp + 0xFFFFFF64u);
    /* 32FABD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FABE: push 0x773838 */
    esp -= 4;
    P_U32(esp, 0) = 0x773838u;
    /* 32FAC3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 32FAC5: lea eax, [ebp - 0x64] */
    eax = (ebp + 0xFFFFFF9Cu);
    /* 32FAC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FAC9: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 32FACC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FACD: call 0x32df45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DF45)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32FAD2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FAD4: jne 0x32fd09 */
    if (CC_NE(fl)) goto L_32FD09;
    /* 32FADA: or byte ptr [ebp - 0x7c], 0x40 */
    U8((ebp + 0xFFFFFF84u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFF84u), 0) | 0x40u, 0xFFu, 0x80u));
    /* 32FADE: push 0x10000 */
    esp -= 4;
    P_U32(esp, 0) = 0x10000u;
    /* 32FAE3: call 0x32d5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032D5F0)(P_U32(esp, 0));
    esp += 4;
    /* 32FAE8: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 32FAEB: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 32FAEE: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 32FAF1: mov dword ptr [ebp - 0x74], eax */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(eax);
    /* 32FAF4: lea eax, [ebx + 0x2a0] */
    eax = (ebx + 0x2A0u);
    /* 32FAFA: mov dword ptr [ebp - 0x68], eax */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(eax);
    /* 32FAFD: mov dword ptr [ebp + 4], esi */
    U32((ebp + 0x4u), 0) = (uint32_t)(esi);
    /* 32FB00: mov esi, dword ptr [ebp + 0x70] */
    esi = U32((ebp + 0x70u), 0);
    /* 32FB03: lea eax, [esi + 0x140] */
    eax = (esi + 0x140u);
    /* 32FB09: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 32FB0C: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 32FB0F: mov dword ptr [ebp - 0x78], 0x20 */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(0x20u);
    /* 32FB16: mov dword ptr [ebp + eax*4 + 0x44], ecx */
    U32((ebp + eax * 4 + 0x44u), 0) = (uint32_t)(ecx);
    /* 32FB1A: inc dword ptr [ebp + 0x40] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x40u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32FB1D: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 32FB20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB21: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32FB24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB25: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 32FB28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB29: mov dword ptr [ebp], 0x17 */
    U32((ebp), 0) = (uint32_t)(0x17u);
    /* 32FB30: call 0x32e0f3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032E0F3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32FB35: mov edx, eax */
    edx = eax;
    /* 32FB37: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32FB39: jl 0x32fbaf */
    if (CC_L(fl)) goto L_32FBAF;
    /* 32FB3B: lea eax, [ebp + 0x28] */
    eax = (ebp + 0x28u);
    /* 32FB3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB3F: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 32FB41: push dword ptr [esi + 0x164] */
    { uint32_t lf_v = U32((esi + 0x164u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB47: lea eax, [esi + 0x168] */
    eax = (esi + 0x168u);
    /* 32FB4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB4E: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 32FB51: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB52: call 0x32dea7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DEA7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32FB57: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FB59: jne 0x32fbaa */
    if (CC_NE(fl)) goto L_32FBAA;
    /* 32FB5B: mov eax, dword ptr [ebx + 0x74] */
    eax = U32((ebx + 0x74u), 0);
    /* 32FB5E: lea eax, [ebx + eax*8 + 0x98] */
    eax = (ebx + eax * 8 + 0x98u);
    /* 32FB65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB66: call 0x32d610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032D610)(P_U32(esp, 0));
    esp += 4;
    /* 32FB6B: lea eax, [ebp + 0x1c] */
    eax = (ebp + 0x1Cu);
    /* 32FB6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB6F: lea eax, [ebp + 0x18] */
    eax = (ebp + 0x18u);
    /* 32FB72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB73: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32FB75: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 32FB78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB79: mov eax, dword ptr [ebx + 0x74] */
    eax = U32((ebx + 0x74u), 0);
    /* 32FB7C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB7D: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB80: lea eax, [ebx + eax*8 + 0x98] */
    eax = (ebx + eax * 8 + 0x98u);
    /* 32FB87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB88: push dword ptr [ebp - 0x30] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB8B: lea eax, [ebp] */
    eax = (ebp);
    /* 32FB8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB8F: lea eax, [esi + 0xf0] */
    eax = (esi + 0xF0u);
    /* 32FB95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB96: add esi, 0xb0 */
    esi = lf_add(&fl, esi, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FB9C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FB9D: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 32FBA0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FBA1: call 0x32f844 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0032F844)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 48;
    /* 32FBA6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBA8: je 0x32fbd3 */
    if (CC_E(fl)) goto L_32FBD3;
L_32FBAA: ;
    /* 32FBAA: mov edx, 0xc000009a */
    edx = 0xC000009Au;
L_32FBAF: ;
    /* 32FBAF: dec dword ptr [ebp + 0x40] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x40u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32FBB2: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 32FBB5: mov edi, dword ptr [ebp + eax*4 + 0x44] */
    edi = U32((ebp + eax * 4 + 0x44u), 0);
    /* 32FBB9: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 32FBBC: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBBE: mov esi, ecx */
    esi = ecx;
    /* 32FBC0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBC3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBC5: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32FBC7: mov ecx, esi */
    ecx = esi;
    /* 32FBC9: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBCC: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32FBCE: jmp 0x32fd24 */
    goto L_32FD24;
L_32FBD3: ;
    /* 32FBD3: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 32FBD6: cmp dword ptr [ebp + 0x3c], esi */
    (void)lf_sub(&fl, U32((ebp + 0x3Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBD9: jb 0x32fbdf */
    if (CC_B(fl)) goto L_32FBDF;
    /* 32FBDB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBDD: jmp 0x32fbee */
    goto L_32FBEE;
L_32FBDF: ;
    /* 32FBDF: mov eax, esi */
    eax = esi;
    /* 32FBE1: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBE4: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBE7: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 32FBEC: mov edx, esp */
    edx = esp;
L_32FBEE: ;
    /* 32FBEE: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32FBF0: mov dword ptr [ebp + 0x7c], esi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 32FBF3: jne 0x32fbf8 */
    if (CC_NE(fl)) goto L_32FBF8;
    /* 32FBF5: mov edx, dword ptr [ebp + 0x38] */
    edx = U32((ebp + 0x38u), 0);
L_32FBF8: ;
    /* 32FBF8: mov ecx, esi */
    ecx = esi;
    /* 32FBFA: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 32FBFD: mov eax, ecx */
    eax = ecx;
    /* 32FBFF: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC02: mov edi, edx */
    edi = edx;
    /* 32FC04: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32FC06: mov ecx, eax */
    ecx = eax;
    /* 32FC08: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC0B: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32FC0D: dec dword ptr [ebp + 0x40] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x40u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32FC10: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 32FC13: mov edi, dword ptr [ebp + eax*4 + 0x44] */
    edi = U32((ebp + eax * 4 + 0x44u), 0);
    /* 32FC17: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 32FC1A: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC1C: mov esi, ecx */
    esi = ecx;
    /* 32FC1E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC21: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC23: mov dword ptr [ebp + 0x34], edi */
    U32((ebp + 0x34u), 0) = (uint32_t)(edi);
    /* 32FC26: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32FC28: mov ecx, esi */
    ecx = esi;
    /* 32FC2A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC2D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC2F: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32FC31: je 0x32fc62 */
    if (CC_E(fl)) goto L_32FC62;
    /* 32FC33: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 32FC36: mov edi, dword ptr [ebp + 0x34] */
    edi = U32((ebp + 0x34u), 0);
    /* 32FC39: lea eax, [ecx + 3] */
    eax = (ecx + 0x3u);
    /* 32FC3C: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC3F: add dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x34u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32FC42: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 32FC45: cmp eax, dword ptr [ebp + 0x30] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32FC48: jbe 0x32fc4f */
    if (CC_BE(fl)) goto L_32FC4F;
    /* 32FC4A: mov dword ptr [ebp + 0x34], edi */
    U32((ebp + 0x34u), 0) = (uint32_t)(edi);
    /* 32FC4D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_32FC4F: ;
    /* 32FC4F: mov eax, ecx */
    eax = ecx;
    /* 32FC51: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC54: mov dword ptr [ebp + 0x1c], edi */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 32FC57: mov esi, edx */
    esi = edx;
    /* 32FC59: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32FC5B: mov ecx, eax */
    ecx = eax;
    /* 32FC5D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC60: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_32FC62: ;
    /* 32FC62: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32FC66: or byte ptr [ebp - 0x8c], 0x80 */
    U8((ebp + 0xFFFFFF74u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFF74u), 0) | 0x80u, 0xFFu, 0x80u));
    /* 32FC6D: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 32FC70: mov dword ptr [ebp - 0x80], eax */
    U32((ebp + 0xFFFFFF80u), 0) = (uint32_t)(eax);
    /* 32FC73: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 32FC76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FC77: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32FC79: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 32FC7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FC7D: mov dword ptr [ebp + 0x14], 1 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 32FC84: call 0x32e3a3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032E3A3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32FC89: mov edx, eax */
    edx = eax;
    /* 32FC8B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32FC8D: jl 0x32fd24 */
    if (CC_L(fl)) goto L_32FD24;
    /* 32FC93: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 32FC96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FC97: push dword ptr [ebp - 0x30] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FC9A: lea eax, [ebp] */
    eax = (ebp);
    /* 32FC9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FC9E: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 32FCA1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCA2: call 0x32db37 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032DB37)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32FCA7: mov edx, eax */
    edx = eax;
    /* 32FCA9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32FCAB: jl 0x32fd24 */
    if (CC_L(fl)) goto L_32FD24;
    /* 32FCAD: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 32FCB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCB1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCB2: push dword ptr [ebp - 0x30] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCB5: lea eax, [ebp] */
    eax = (ebp);
    /* 32FCB8: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCBC: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 32FCBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCC0: call 0x32e9ed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0032E9ED)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 32FCC5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FCC7: jl 0x32fd09 */
    if (CC_L(fl)) goto L_32FD09;
    /* 32FCC9: mov esi, dword ptr [ebp + 0x78] */
    esi = U32((ebp + 0x78u), 0);
    /* 32FCCC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32FCCE: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 32FCD1: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 32FCD4: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 32FCD7: lea eax, [ebp + 0x24] */
    eax = (ebp + 0x24u);
    /* 32FCDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCDB: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 32FCDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCDF: push 0x31 */
    esp -= 4;
    P_U32(esp, 0) = 0x31u;
    /* 32FCE1: lea eax, [ebp - 0x8c] */
    eax = (ebp + 0xFFFFFF74u);
    /* 32FCE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCE8: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 32FCEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FCEC: mov dword ptr [ebp - 0x88], 5 */
    U32((ebp + 0xFFFFFF78u), 0) = (uint32_t)(0x5u);
    /* 32FCF6: mov dword ptr [ebp - 0x84], 0xc */
    U32((ebp + 0xFFFFFF7Cu), 0) = (uint32_t)(0xCu);
    /* 32FD00: call 0x32dd2d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DD2D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32FD05: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FD07: je 0x32fd10 */
    if (CC_E(fl)) goto L_32FD10;
L_32FD09: ;
    /* 32FD09: mov edx, 0xc000009a */
    edx = 0xC000009Au;
    /* 32FD0E: jmp 0x32fd24 */
    goto L_32FD24;
L_32FD10: ;
    /* 32FD10: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 32FD13: mov ecx, dword ptr [ebp - 0x30] */
    ecx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 32FD16: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 32FD18: mov eax, dword ptr [ebx + 0x74] */
    eax = U32((ebx + 0x74u), 0);
    /* 32FD1B: mov dword ptr [ebx + eax*4 + 0x78], ecx */
    U32((ebx + eax * 4 + 0x78u), 0) = (uint32_t)(ecx);
    /* 32FD1F: inc dword ptr [ebx + 0x74] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x74u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32FD22: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_32FD24: ;
    /* 32FD24: mov eax, edx */
    eax = edx;
    /* 32FD26: lea esp, [ebp - 0xa8] */
    esp = (ebp + 0xFFFFFF58u);
    /* 32FD2C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32FD2D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32FD2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32FD2F: add ebp, 0x68 */
    ebp = lf_add(&fl, ebp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FD32: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32FD33: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
