/* 0x0031C632 — elevado automáticamente de 284 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D25F8(void);
extern void fn_0032EC21(void);
extern void fn_003397C6(void);
extern void fn_00339C64(void);
extern void fn_0033BF39(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031C632(uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(7640);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1680), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 1680 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31C632: ;
    /* 31C632: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C633: mov ebp, esp */
    ebp = esp;
    /* 31C635: sub esp, 0x5dc */
    esp = lf_sub(&fl, esp, 0x5DCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C63B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C63C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31C63F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C640: push dword ptr [esi + 0x66c] */
    { uint32_t lf_v = U32((esi + 0x66Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C646: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 31C649: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C64A: lea eax, [ebp - 0x5dc] */
    eax = (ebp + 0xFFFFFA24u);
    /* 31C650: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C651: push dword ptr [esi + 0x38] */
    { uint32_t lf_v = U32((esi + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C654: mov edi, ecx */
    edi = ecx;
    /* 31C656: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C659: mov dword ptr [ebp - 4], 0x5c0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x5C0u);
    /* 31C660: call 0x32ec21 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0032EC21)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31C665: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C667: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 31C66A: jge 0x31c682 */
    if (CC_GE(fl)) goto L_31C682;
    /* 31C66C: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31C672: or dword ptr [edi + 0x30], 8 */
    U32((edi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C676: mov dword ptr [ebp + 8], 0x80150008 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80150008u);
    /* 31C67D: jmp 0x31c745 */
    goto L_31C745;
L_31C682: ;
    /* 31C682: mov ecx, dword ptr [esi + 0x54] */
    ecx = U32((esi + 0x54u), 0);
    /* 31C685: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 31C688: mov word ptr [ebp - 0x1c], 2 */
    U16((ebp + 0xFFFFFFE4u), 0) = (uint16_t)(0x2u);
    /* 31C68E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C690: div dword ptr [ecx + 4] */
    { uint32_t lf_d = U32((ecx + 0x4u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 31C693: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31C695: mov eax, dword ptr [ecx + edx*4 + 8] */
    eax = U32((ecx + edx * 4 + 0x8u), 0);
    /* 31C699: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 31C69C: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31C69F: lea ecx, [esi + 0x58] */
    ecx = (esi + 0x58u);
    /* 31C6A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C6A3: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31C6A5: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 31C6A8: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 31C6AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C6AC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31C6AE: lea eax, [ebp - 0x5dc] */
    eax = (ebp + 0xFFFFFA24u);
    /* 31C6B4: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 31C6B7: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 31C6BA: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 31C6BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C6BE: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 31C6C1: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31C6C7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31C6C9: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 31C6CC: mov word ptr [ebp - 0x1a], 0x5800 */
    U16((ebp + 0xFFFFFFE6u), 0) = (uint16_t)(0x5800u);
    /* 31C6D2: mov eax, dword ptr [eax + 0x4c] */
    eax = U32((eax + 0x4Cu), 0);
    /* 31C6D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C6D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C6D7: call 0x3397c6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_003397C6)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 31C6DC: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C6DF: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31C6E5: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31C6E8: jne 0x31c710 */
    if (CC_NE(fl)) goto L_31C710;
    /* 31C6EA: and ecx, 0xfffff3ff */
    ecx = lf_logic(&fl, ecx & 0xFFFFF3FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C6F0: or ecx, 0x1000 */
    ecx = lf_logic(&fl, ecx | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C6F6: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31C6F9: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 31C6FE: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 31C704: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 31C707: mov dword ptr [ebp + 8], 0x80151908 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80151908u);
    /* 31C70E: jmp 0x31c745 */
    goto L_31C745;
L_31C710: ;
    /* 31C710: and ecx, 0xffffe7ff */
    ecx = lf_logic(&fl, ecx & 0xFFFFE7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C716: or ecx, 0x400 */
    ecx = lf_logic(&fl, ecx | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C71C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C71D: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31C720: mov ebx, dword ptr [esi + 0x18] */
    ebx = U32((esi + 0x18u), 0);
    /* 31C723: lea ebx, [ebx*4 + 0x3c4850] */
    ebx = (ebx * 4 + 0x3C4850u);
    /* 31C72A: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31C72F: add eax, dword ptr [ebx] */
    eax = lf_add(&fl, eax, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31C731: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C734: mov dword ptr [esi - 4], eax */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 31C737: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C739: mov ecx, edi */
    ecx = edi;
    /* 31C73B: push dword ptr [esi - 0x18] */
    { uint32_t lf_v = U32((esi + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C73E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C73F: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31C744: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_31C745: ;
    /* 31C745: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31C748: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31C749: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31C74A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31C74B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
