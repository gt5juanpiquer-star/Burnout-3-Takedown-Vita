/* 0x001FF8B0 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001F5C30(void);
extern void fn_001FF400(void);
extern void fn_001FF840(void);
extern void fn_002025A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001FF8B0(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_1FF8B0: ;
    /* 1FF8B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF8B1: mov esi, dword ptr [esp + 8] */
    esi = U32((esp + 0x8u), 0);
    /* 1FF8B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF8B6: call 0x1ff840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF840)(U32(esp, 0));
    /* 1FF8BB: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1FF8BE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF8C1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF8C3: jne 0x1ff902 */
    if (CC_NE(fl)) goto L_1FF902;
    /* 1FF8C5: call 0x1f5c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001F5C30)();
    /* 1FF8CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF8CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF8CC: call 0x1ff400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF400)(U32(esp, 0), U32(esp, 4));
    /* 1FF8D1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF8D4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF8D6: je 0x1ff8fb */
    if (CC_E(fl)) goto L_1FF8FB;
    /* 1FF8D8: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 1FF8DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF8DC: call 0x2025a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002025A0)(U32(esp, 0));
    /* 1FF8E1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF8E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF8E6: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 1FF8E9: je 0x1ff8f2 */
    if (CC_E(fl)) goto L_1FF8F2;
    /* 1FF8EB: mov dword ptr [esi + 0x44], 0 */
    U32((esi + 0x44u), 0) = (uint32_t)(0x0u);
L_1FF8F2: ;
    /* 1FF8F2: and dword ptr [esi + 0x8c], 0xffffffef */
    U32((esi + 0x8Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8Cu), 0) & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u));
    /* 1FF8F9: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF8FA: ret  */
    goto Lret;
L_1FF8FB: ;
    /* 1FF8FB: or dword ptr [esi + 0x8c], 0x10 */
    U32((esi + 0x8Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8Cu), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
L_1FF902: ;
    /* 1FF902: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF903: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
