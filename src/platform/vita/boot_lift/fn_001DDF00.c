/* 0x001DDF00 — elevado automáticamente de 1454 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D7400(void);
extern void fn_001D9AC0(void);
extern void fn_001DA500(void);
extern void fn_001DAB20(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_00351FC0(void);
extern void fn_00352020(void);
extern void fn_00354FC0(void);
extern void fn_00355070(void);
extern void fn_003550F0(void);
extern void fn_00355700(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001DDF00(uint32_t eax, uint32_t esi, uint32_t edi, uint32_t a_s0)
{
    XB_COV(4510);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 320 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1DDF00: ;
    /* 1DDF00: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DDF03: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDF04: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDF05: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDF06: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1DDF08: mov ebx, eax */
    ebx = eax;
    /* 1DDF0A: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 1DDF0F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DDF11: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 1DDF16: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 1DDF1A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDF1B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1DDF1D: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1DDF22: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 1DDF26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDF27: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1DDF29: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1DDF2E: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 1DDF32: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDF33: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1DDF35: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1DDF3A: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 1DDF3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDF3F: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1DDF41: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1DDF46: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 1DDF4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDF4B: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1DDF4D: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1DDF52: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 1DDF56: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDF57: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1DDF59: call 0x1d9ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D9AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1DDF5E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DDF60: call 0x1da500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA500)(P_U32(esp, 0));
    /* 1DDF65: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DDF67: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1DDF69: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1DDF6E: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DDF71: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DDF73: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1DDF75: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1DDF7A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DDF7C: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1DDF7E: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1DDF83: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1DDF85: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1DDF87: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 1DDF8C: mov ebp, ebx */
    ebp = ebx;
    /* 1DDF8E: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DDF91: and ebp, 4 */
    ebp = lf_logic(&fl, ebp & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DDF94: je 0x1de0e9 */
    if (CC_E(fl)) goto L_1DE0E9;
    /* 1DDF9A: mov ecx, dword ptr [0x75daa4] */
    ecx = U32(0x0075DAA4u, 0);
    /* 1DDFA0: mov edx, dword ptr [0x75d970] */
    edx = U32(0x0075D970u, 0);
    /* 1DDFA6: mov eax, dword ptr [0x75daa0] */
    eax = U32(0x0075DAA0u, 0);
    /* 1DDFAB: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DDFAE: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1DDFB2: mov ecx, dword ptr [0x75d974] */
    ecx = U32(0x0075D974u, 0);
    /* 1DDFB8: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1DDFBC: mov edx, dword ptr [0x75d978] */
    edx = U32(0x0075D978u, 0);
    /* 1DDFC2: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1DDFC6: mov ecx, dword ptr [0x75d97c] */
    ecx = U32(0x0075D97Cu, 0);
    /* 1DDFCC: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1DDFD0: mov edx, dword ptr [0x75d980] */
    edx = U32(0x0075D980u, 0);
    /* 1DDFD6: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1DDFDA: mov ecx, dword ptr [0x75d984] */
    ecx = U32(0x0075D984u, 0);
    /* 1DDFE0: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1DDFE4: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1DDFE8: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1DDFEC: je 0x1ddfff */
    if (CC_E(fl)) goto L_1DDFFF;
    /* 1DDFEE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1DDFF0: mov dword ptr [0x75daa0], 1 */
    U32(0x0075DAA0u, 0) = (uint32_t)(0x1u);
    /* 1DDFFA: call 0x354fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00354FC0)(P_U32(esp, 0));
    esp += 4;
L_1DDFFF: ;
    /* 1DDFFF: mov eax, dword ptr [0x75daa4] */
    eax = U32(0x0075DAA4u, 0);
    /* 1DE004: mov edi, 0x1e01 */
    edi = 0x1E01u;
    /* 1DE009: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE00B: je 0x1de019 */
    if (CC_E(fl)) goto L_1DE019;
    /* 1DE00D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE00E: mov dword ptr [0x75daa4], edi */
    U32(0x0075DAA4u, 0) = (uint32_t)(edi);
    /* 1DE014: call 0x355070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00355070)(P_U32(esp, 0));
    esp += 4;
L_1DE019: ;
    /* 1DE019: cmp dword ptr [0x75d970], edi */
    (void)lf_sub(&fl, U32(0x0075D970u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE01F: je 0x1de039 */
    if (CC_E(fl)) goto L_1DE039;
    /* 1DE021: mov edx, edi */
    edx = edi;
    /* 1DE023: mov ecx, 0x40374 */
    ecx = 0x40374u;
    /* 1DE028: mov dword ptr [0x75d970], edi */
    U32(0x0075D970u, 0) = (uint32_t)(edi);
    /* 1DE02E: call 0x355700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355700)(ecx, edx);
    /* 1DE033: mov dword ptr [0x360008], edi */
    U32(0x00360008u, 0) = (uint32_t)(edi);
L_1DE039: ;
    /* 1DE039: cmp dword ptr [0x75d974], edi */
    (void)lf_sub(&fl, U32(0x0075D974u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE03F: je 0x1de059 */
    if (CC_E(fl)) goto L_1DE059;
    /* 1DE041: mov edx, edi */
    edx = edi;
    /* 1DE043: mov ecx, 0x40378 */
    ecx = 0x40378u;
    /* 1DE048: mov dword ptr [0x75d974], edi */
    U32(0x0075D974u, 0) = (uint32_t)(edi);
    /* 1DE04E: call 0x355700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355700)(ecx, edx);
    /* 1DE053: mov dword ptr [0x36000c], edi */
    U32(0x0036000Cu, 0) = (uint32_t)(edi);
L_1DE059: ;
    /* 1DE059: mov eax, dword ptr [0x75d978] */
    eax = U32(0x0075D978u, 0);
    /* 1DE05E: mov edi, 0x207 */
    edi = 0x207u;
    /* 1DE063: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE065: je 0x1de07f */
    if (CC_E(fl)) goto L_1DE07F;
    /* 1DE067: mov edx, edi */
    edx = edi;
    /* 1DE069: mov ecx, 0x40364 */
    ecx = 0x40364u;
    /* 1DE06E: mov dword ptr [0x75d978], edi */
    U32(0x0075D978u, 0) = (uint32_t)(edi);
    /* 1DE074: call 0x355700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355700)(ecx, edx);
    /* 1DE079: mov dword ptr [0x360010], edi */
    U32(0x00360010u, 0) = (uint32_t)(edi);
L_1DE07F: ;
    /* 1DE07F: mov edx, dword ptr [0x7595e0] */
    edx = U32(0x007595E0u, 0);
    /* 1DE085: cmp dword ptr [0x75d97c], edx */
    (void)lf_sub(&fl, U32(0x0075D97Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE08B: je 0x1de0a5 */
    if (CC_E(fl)) goto L_1DE0A5;
    /* 1DE08D: mov ecx, 0x40368 */
    ecx = 0x40368u;
    /* 1DE092: mov dword ptr [0x75d97c], edx */
    U32(0x0075D97Cu, 0) = (uint32_t)(edx);
    /* 1DE098: mov edi, edx */
    edi = edx;
    /* 1DE09A: call 0x355700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355700)(ecx, edx);
    /* 1DE09F: mov dword ptr [0x360014], edi */
    U32(0x00360014u, 0) = (uint32_t)(edi);
L_1DE0A5: ;
    /* 1DE0A5: mov eax, dword ptr [0x75d980] */
    eax = U32(0x0075D980u, 0);
    /* 1DE0AA: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE0AD: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE0AF: je 0x1de0c9 */
    if (CC_E(fl)) goto L_1DE0C9;
    /* 1DE0B1: mov edx, edi */
    edx = edi;
    /* 1DE0B3: mov ecx, 0x4036c */
    ecx = 0x4036Cu;
    /* 1DE0B8: mov dword ptr [0x75d980], edi */
    U32(0x0075D980u, 0) = (uint32_t)(edi);
    /* 1DE0BE: call 0x355700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355700)(ecx, edx);
    /* 1DE0C3: mov dword ptr [0x360018], edi */
    U32(0x00360018u, 0) = (uint32_t)(edi);
L_1DE0C9: ;
    /* 1DE0C9: cmp dword ptr [0x75d984], edi */
    (void)lf_sub(&fl, U32(0x0075D984u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE0CF: je 0x1de0e9 */
    if (CC_E(fl)) goto L_1DE0E9;
    /* 1DE0D1: mov edx, edi */
    edx = edi;
    /* 1DE0D3: mov ecx, 0x40360 */
    ecx = 0x40360u;
    /* 1DE0D8: mov dword ptr [0x75d984], edi */
    U32(0x0075D984u, 0) = (uint32_t)(edi);
    /* 1DE0DE: call 0x355700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355700)(ecx, edx);
    /* 1DE0E3: mov dword ptr [0x36001c], edi */
    U32(0x0036001Cu, 0) = (uint32_t)(edi);
L_1DE0E9: ;
    /* 1DE0E9: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 1DE0EC: je 0x1de0f2 */
    if (CC_E(fl)) goto L_1DE0F2;
    /* 1DE0EE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1DE0F0: jmp 0x1de0f4 */
    goto L_1DE0F4;
L_1DE0F2: ;
    /* 1DE0F2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_1DE0F4: ;
    /* 1DE0F4: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1DE0F6: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 1DE0FB: mov edi, ebx */
    edi = ebx;
    /* 1DE0FD: mov ebx, 1 */
    ebx = 0x1u;
    /* 1DE102: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE105: and edi, ebx */
    edi = lf_logic(&fl, edi & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE107: jne 0x1de132 */
    if (CC_NE(fl)) goto L_1DE132;
    /* 1DE109: mov eax, dword ptr [0x75d96c] */
    eax = U32(0x0075D96Cu, 0);
    /* 1DE10E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE110: je 0x1de132 */
    if (CC_E(fl)) goto L_1DE132;
    /* 1DE112: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE114: mov ecx, 0x40358 */
    ecx = 0x40358u;
    /* 1DE119: mov dword ptr [0x75d96c], 0 */
    U32(0x0075D96Cu, 0) = (uint32_t)(0x0u);
    /* 1DE123: call 0x355700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355700)(ecx, edx);
    /* 1DE128: mov dword ptr [0x360004], 0 */
    U32(0x00360004u, 0) = (uint32_t)(0x0u);
L_1DE132: ;
    /* 1DE132: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 1DE136: cmp dword ptr [0x75dab0], eax */
    (void)lf_sub(&fl, U32(0x0075DAB0u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE13C: je 0x1de149 */
    if (CC_E(fl)) goto L_1DE149;
    /* 1DE13E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE13F: mov dword ptr [0x75dab0], eax */
    U32(0x0075DAB0u, 0) = (uint32_t)(eax);
    /* 1DE144: call 0x3550f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003550F0)(P_U32(esp, 0));
    esp += 4;
L_1DE149: ;
    /* 1DE149: mov edx, dword ptr [0x75dbc0] */
    edx = U32(0x0075DBC0u, 0);
    /* 1DE14F: mov eax, 3 */
    eax = 0x3u;
    /* 1DE154: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE156: mov ecx, 0x800 */
    ecx = 0x800u;
    /* 1DE15B: je 0x1de175 */
    if (CC_E(fl)) goto L_1DE175;
    /* 1DE15D: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 1DE163: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE165: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 1DE16A: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 1DE170: mov dword ptr [0x35d868], eax */
    U32(0x0035D868u, 0) = (uint32_t)(eax);
L_1DE175: ;
    /* 1DE175: cmp dword ptr [0x75dbf0], eax */
    (void)lf_sub(&fl, U32(0x0075DBF0u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE17B: je 0x1de195 */
    if (CC_E(fl)) goto L_1DE195;
    /* 1DE17D: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 1DE183: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE185: mov dword ptr [0x75dbf0], eax */
    U32(0x0075DBF0u, 0) = (uint32_t)(eax);
    /* 1DE18A: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 1DE190: mov dword ptr [0x35d874], eax */
    U32(0x0035D874u, 0) = (uint32_t)(eax);
L_1DE195: ;
    /* 1DE195: cmp dword ptr [0x75dc00], eax */
    (void)lf_sub(&fl, U32(0x0075DC00u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE19B: je 0x1de1b5 */
    if (CC_E(fl)) goto L_1DE1B5;
    /* 1DE19D: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 1DE1A3: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE1A5: mov dword ptr [0x75dc00], eax */
    U32(0x0075DC00u, 0) = (uint32_t)(eax);
    /* 1DE1AA: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 1DE1B0: mov dword ptr [0x35d878], eax */
    U32(0x0035D878u, 0) = (uint32_t)(eax);
L_1DE1B5: ;
    /* 1DE1B5: cmp dword ptr [0x75dc30], eax */
    (void)lf_sub(&fl, U32(0x0075DC30u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE1BB: je 0x1de1d5 */
    if (CC_E(fl)) goto L_1DE1D5;
    /* 1DE1BD: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 1DE1C3: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE1C5: mov dword ptr [0x75dc30], eax */
    U32(0x0075DC30u, 0) = (uint32_t)(eax);
    /* 1DE1CA: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 1DE1D0: mov dword ptr [0x35d884], eax */
    U32(0x0035D884u, 0) = (uint32_t)(eax);
L_1DE1D5: ;
    /* 1DE1D5: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 1DE1DA: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 1DE1DC: call 0x351fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351FC0)(P_U32(esp, 0));
    esp += 4;
    /* 1DE1E1: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 1DE1E7: mov dword ptr [eax + 4], 8 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x8u);
    /* 1DE1EE: movss xmm1, dword ptr [0x36cb98] */
    xm1.u[0] = U32(0x0036CB98u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1DE1F6: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE1F9: mov dword ptr [eax + 4], 0x40401818 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x40401818u);
    /* 1DE200: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1DE204: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE207: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE20A: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1DE20E: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1DE212: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1DE216: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* 1DE21B: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1DE21F: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 1DE224: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1DE22C: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1DE231: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1DE235: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1DE239: movss dword ptr [eax + 0x10], xmm2 */
    U32((eax + 0x10u), 0) = xm2.u[0];
    /* 1DE23E: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1DE242: add ecx, dword ptr [esi + 0x10] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DE245: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 1DE24A: movss dword ptr [eax + 0x1c], xmm1 */
    U32((eax + 0x1Cu), 0) = xm1.u[0];
    /* 1DE24F: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 1DE253: movss dword ptr [eax + 0x14], xmm2 */
    U32((eax + 0x14u), 0) = xm2.u[0];
    /* 1DE258: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1DE25C: add edx, dword ptr [esi + 0xc] */
    edx = lf_add(&fl, edx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DE25F: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1DE263: movss dword ptr [eax + 0x20], xmm2 */
    U32((eax + 0x20u), 0) = xm2.u[0];
    /* 1DE268: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1DE26C: add ecx, dword ptr [esi + 0x10] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DE26F: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 1DE274: movss dword ptr [eax + 0x2c], xmm1 */
    U32((eax + 0x2Cu), 0) = xm1.u[0];
    /* 1DE279: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 1DE27D: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* 1DE282: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1DE286: add edx, dword ptr [esi + 0xc] */
    edx = lf_add(&fl, edx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DE289: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1DE28D: movss dword ptr [eax + 0x30], xmm2 */
    U32((eax + 0x30u), 0) = xm2.u[0];
    /* 1DE292: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1DE296: movss dword ptr [eax + 0x38], xmm0 */
    U32((eax + 0x38u), 0) = xm0.u[0];
    /* 1DE29B: movss dword ptr [eax + 0x3c], xmm1 */
    U32((eax + 0x3Cu), 0) = xm1.u[0];
    /* 1DE2A0: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 1DE2A4: movss dword ptr [eax + 0x34], xmm2 */
    U32((eax + 0x34u), 0) = xm2.u[0];
    /* 1DE2A9: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE2AC: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 1DE2B2: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE2B5: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 1DE2BB: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE2BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE2BF: call 0x352020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00352020)(P_U32(esp, 0));
    esp += 4;
    /* 1DE2C4: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE2C6: je 0x1de42a */
    if (CC_E(fl)) goto L_1DE42A;
    /* 1DE2CC: mov eax, dword ptr [0x75e180] */
    eax = U32(0x0075E180u, 0);
    /* 1DE2D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE2D3: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DE2D8: jne 0x1de2f1 */
    if (CC_NE(fl)) goto L_1DE2F1;
    /* 1DE2DA: mov dword ptr [eax*4 + 0x75e1e0], 0x90 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x90u);
    /* 1DE2E5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DE2E6: mov dword ptr [0x75e180], ebx */
    U32(0x0075E180u, 0) = (uint32_t)(ebx);
    /* 1DE2EC: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DE2F1: ;
    /* 1DE2F1: mov ecx, dword ptr [0x75e184] */
    ecx = U32(0x0075E184u, 0);
    /* 1DE2F7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE2F9: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1DE2FD: mov dword ptr [0x75daa0], edx */
    U32(0x0075DAA0u, 0) = (uint32_t)(edx);
    /* 1DE303: jne 0x1de31c */
    if (CC_NE(fl)) goto L_1DE31C;
    /* 1DE305: mov dword ptr [eax*4 + 0x75e1e0], 0x91 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x91u);
    /* 1DE310: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DE311: mov dword ptr [0x75e184], ebx */
    U32(0x0075E184u, 0) = (uint32_t)(ebx);
    /* 1DE317: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DE31C: ;
    /* 1DE31C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1DE320: mov dword ptr [0x75daa4], ecx */
    U32(0x0075DAA4u, 0) = (uint32_t)(ecx);
    /* 1DE326: mov ecx, dword ptr [0x75e050] */
    ecx = U32(0x0075E050u, 0);
    /* 1DE32C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE32E: jne 0x1de347 */
    if (CC_NE(fl)) goto L_1DE347;
    /* 1DE330: mov dword ptr [eax*4 + 0x75e1e0], 0x44 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x44u);
    /* 1DE33B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DE33C: mov dword ptr [0x75e050], ebx */
    U32(0x0075E050u, 0) = (uint32_t)(ebx);
    /* 1DE342: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DE347: ;
    /* 1DE347: mov ecx, dword ptr [0x75e054] */
    ecx = U32(0x0075E054u, 0);
    /* 1DE34D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE34F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1DE353: mov dword ptr [0x75d970], edx */
    U32(0x0075D970u, 0) = (uint32_t)(edx);
    /* 1DE359: jne 0x1de372 */
    if (CC_NE(fl)) goto L_1DE372;
    /* 1DE35B: mov dword ptr [eax*4 + 0x75e1e0], 0x45 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x45u);
    /* 1DE366: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DE367: mov dword ptr [0x75e054], ebx */
    U32(0x0075E054u, 0) = (uint32_t)(ebx);
    /* 1DE36D: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DE372: ;
    /* 1DE372: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1DE376: mov dword ptr [0x75d974], ecx */
    U32(0x0075D974u, 0) = (uint32_t)(ecx);
    /* 1DE37C: mov ecx, dword ptr [0x75e058] */
    ecx = U32(0x0075E058u, 0);
    /* 1DE382: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE384: jne 0x1de39d */
    if (CC_NE(fl)) goto L_1DE39D;
    /* 1DE386: mov dword ptr [eax*4 + 0x75e1e0], 0x46 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x46u);
    /* 1DE391: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DE392: mov dword ptr [0x75e058], ebx */
    U32(0x0075E058u, 0) = (uint32_t)(ebx);
    /* 1DE398: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DE39D: ;
    /* 1DE39D: mov ecx, dword ptr [0x75e05c] */
    ecx = U32(0x0075E05Cu, 0);
    /* 1DE3A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE3A5: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1DE3A9: mov dword ptr [0x75d978], edx */
    U32(0x0075D978u, 0) = (uint32_t)(edx);
    /* 1DE3AF: jne 0x1de3c8 */
    if (CC_NE(fl)) goto L_1DE3C8;
    /* 1DE3B1: mov dword ptr [eax*4 + 0x75e1e0], 0x47 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x47u);
    /* 1DE3BC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DE3BD: mov dword ptr [0x75e05c], ebx */
    U32(0x0075E05Cu, 0) = (uint32_t)(ebx);
    /* 1DE3C3: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DE3C8: ;
    /* 1DE3C8: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1DE3CC: mov dword ptr [0x75d97c], ecx */
    U32(0x0075D97Cu, 0) = (uint32_t)(ecx);
    /* 1DE3D2: mov ecx, dword ptr [0x75e060] */
    ecx = U32(0x0075E060u, 0);
    /* 1DE3D8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE3DA: jne 0x1de3f3 */
    if (CC_NE(fl)) goto L_1DE3F3;
    /* 1DE3DC: mov dword ptr [eax*4 + 0x75e1e0], 0x48 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x48u);
    /* 1DE3E7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DE3E8: mov dword ptr [0x75e060], ebx */
    U32(0x0075E060u, 0) = (uint32_t)(ebx);
    /* 1DE3EE: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DE3F3: ;
    /* 1DE3F3: mov ecx, dword ptr [0x75e064] */
    ecx = U32(0x0075E064u, 0);
    /* 1DE3F9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE3FB: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1DE3FF: mov dword ptr [0x75d980], edx */
    U32(0x0075D980u, 0) = (uint32_t)(edx);
    /* 1DE405: jne 0x1de41e */
    if (CC_NE(fl)) goto L_1DE41E;
    /* 1DE407: mov dword ptr [eax*4 + 0x75e1e0], 0x49 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x49u);
    /* 1DE412: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DE413: mov dword ptr [0x75e064], ebx */
    U32(0x0075E064u, 0) = (uint32_t)(ebx);
    /* 1DE419: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DE41E: ;
    /* 1DE41E: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1DE422: mov dword ptr [0x75d984], ecx */
    U32(0x0075D984u, 0) = (uint32_t)(ecx);
    /* 1DE428: jmp 0x1de42f */
    goto L_1DE42F;
L_1DE42A: ;
    /* 1DE42A: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
L_1DE42F: ;
    /* 1DE42F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE431: jne 0x1de45e */
    if (CC_NE(fl)) goto L_1DE45E;
    /* 1DE433: mov ecx, dword ptr [0x75e04c] */
    ecx = U32(0x0075E04Cu, 0);
    /* 1DE439: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE43B: jne 0x1de454 */
    if (CC_NE(fl)) goto L_1DE454;
    /* 1DE43D: mov dword ptr [eax*4 + 0x75e1e0], 0x43 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x43u);
    /* 1DE448: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DE449: mov dword ptr [0x75e04c], ebx */
    U32(0x0075E04Cu, 0) = (uint32_t)(ebx);
    /* 1DE44F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DE454: ;
    /* 1DE454: mov dword ptr [0x75d96c], 0x1010101 */
    U32(0x0075D96Cu, 0) = (uint32_t)(0x1010101u);
L_1DE45E: ;
    /* 1DE45E: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1DE462: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE463: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1DE465: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1DE46A: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1DE46E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE46F: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1DE471: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1DE476: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 1DE47A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE47B: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1DE47D: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1DE482: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 1DE486: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE487: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1DE489: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1DE48E: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 1DE492: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE493: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1DE495: call 0x1dab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DAB20)(ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112));
    /* 1DE49A: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 1DE49E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE49F: call 0x1da500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA500)(P_U32(esp, 0));
    /* 1DE4A4: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4A7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DE4A8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DE4A9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DE4AA: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
