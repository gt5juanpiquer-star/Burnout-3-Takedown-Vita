/* 0x001CBF80 — elevado automáticamente de 220 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F9500(void);
extern void fn_001F9830(void);
extern void fn_001F9A00(void);
extern void fn_001FAB60(void);
extern void fn_0020C630(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001CBF80(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(4143);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1CBF80: ;
    /* 1CBF80: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF83: mov edx, dword ptr [esi + 0x16c] */
    edx = U32((esi + 0x16Cu), 0);
    /* 1CBF89: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBF8A: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 1CBF8E: mov edi, eax */
    edi = eax;
    /* 1CBF90: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 1CBF94: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBF95: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBF96: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1CBF9A: mov dword ptr [esp + 0x34], 3 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x3u);
    /* 1CBFA2: mov dword ptr [esp + 0x3c], 2 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x2u);
    /* 1CBFAA: call 0x1f9830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9830)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CBFAF: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1CBFB3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBFB6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBFB8: ja 0x1cc015 */
    if (CC_A(fl)) goto L_1CC015;
    /* 1CBFBA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBFBB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1CBFBC: ;
    /* 1CBFBC: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* 1CBFC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBFC4: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1CBFC8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1CBFCC: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1CBFD0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBFD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBFD2: call 0x1f9a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9A00)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CBFD7: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1CBFDB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBFDC: call 0x20c630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C630)(P_U32(esp, 0));
    /* 1CBFE1: mov ebx, eax */
    ebx = eax;
    /* 1CBFE3: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* 1CBFE9: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1CBFEA: idiv dword ptr [esi + 0x13c] */
    { int32_t lf_d = (int32_t)U32((esi + 0x13Cu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1CBFF0: mov ebp, 0x24 */
    ebp = 0x24u;
    /* 1CBFF5: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBFF8: mov ecx, eax */
    ecx = eax;
    /* 1CBFFA: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1CBFFB: idiv ebp */
    { int32_t lf_d = (int32_t)ebp; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1CBFFD: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBFFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC000: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC001: call 0x1fab60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FAB60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CC006: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC008: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 1CC00C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC00F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC011: jbe 0x1cbfbc */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1CBFBC; }
    /* 1CC013: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CC014: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1CC015: ;
    /* 1CC015: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 1CC019: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1CC01D: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 1CC021: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1CC025: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 1CC02B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC02C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC02D: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 1CC035: mov dword ptr [esp + 0x24], 3 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x3u);
    /* 1CC03D: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1CC041: mov dword ptr [esp + 0x2c], 2 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x2u);
    /* 1CC049: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 1CC04D: call 0x1f9500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9500)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CC052: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC055: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CC056: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC059: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
