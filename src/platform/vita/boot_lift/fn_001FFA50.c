/* 0x001FFA50 — elevado automáticamente de 136 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001F5C30(void);
extern void fn_001FF340(void);
extern void fn_001FF760(void);
extern void fn_0020C0D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001FFA50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
    U32(esp, 28) = a_s6;
    U32(esp, 32) = a_s7;
    U32(esp, 36) = a_s8;
L_1FFA50: ;
    /* 1FFA50: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFA51: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFA52: mov edi, dword ptr [esp + 0xc] */
    edi = U32((esp + 0xCu), 0);
    /* 1FFA56: mov esi, dword ptr [edi + 0x20] */
    esi = U32((edi + 0x20u), 0);
    /* 1FFA59: mov dword ptr [esp + 0xc], 1 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1FFA61: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 1FFA67: add eax, 0x5c */
    eax = lf_add(&fl, eax, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFA6A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFA6B: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(U32(esp, 0));
    /* 1FFA70: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFA73: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFA75: je 0x1ffa80 */
    if (CC_E(fl)) goto L_1FFA80;
    /* 1FFA77: test byte ptr [esi + 0x8c], 8 */
    (void)lf_logic(&fl, U8((esi + 0x8Cu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1FFA7E: je 0x1ffac4 */
    if (CC_E(fl)) goto L_1FFAC4;
L_1FFA80: ;
    /* 1FFA80: call 0x1f5c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001F5C30)();
    /* 1FFA85: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFA86: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFA87: call 0x1ff340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001FF340)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32), U32(esp, 36));
    /* 1FFA8C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFA8F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFA91: je 0x1fface */
    if (CC_E(fl)) goto L_1FFACE;
    /* 1FFA93: lea ecx, [esi + 0x54] */
    ecx = (esi + 0x54u);
    /* 1FFA96: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFA97: push 0x1ff7f0 */
    esp -= 4;
    U32(esp, 0) = 0x1FF7F0u;
    /* 1FFA9C: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFA9D: call 0x1ff760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF760)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1FFAA2: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1FFAA6: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFAA7: push 0x1ff820 */
    esp -= 4;
    U32(esp, 0) = 0x1FF820u;
    /* 1FFAAC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFAAD: call 0x1ff760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF760)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1FFAB2: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 1FFAB8: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFABB: and eax, 0xfffffff7 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFABE: mov dword ptr [esi + 0x8c], eax */
    U32((esi + 0x8Cu), 0) = (uint32_t)(eax);
L_1FFAC4: ;
    /* 1FFAC4: mov dword ptr [edi + 0x50], 6 */
    U32((edi + 0x50u), 0) = (uint32_t)(0x6u);
    /* 1FFACB: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FFACC: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FFACD: ret  */
    goto Lret;
L_1FFACE: ;
    /* 1FFACE: mov dword ptr [edi + 0x50], 4 */
    U32((edi + 0x50u), 0) = (uint32_t)(0x4u);
    /* 1FFAD5: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FFAD6: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FFAD7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
