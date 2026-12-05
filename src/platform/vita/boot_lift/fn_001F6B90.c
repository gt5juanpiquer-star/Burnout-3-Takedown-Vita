// @difftest ret=u32 calls=fn_001F69F0:|fn_001F6AB0:s0|fn_001FEF30:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001F6B90 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t fn_001F69F0(void);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_001F6B90(void)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    U32(esp, 0) = 0;
L_1F6B90: ;
    /* 1F6B90: mov eax, dword ptr [0x764528] */
    eax = U32(0x00764528u, 0);
    /* 1F6B95: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F6B96: mov esi, 0x764528 */
    esi = 0x764528u;
    /* 1F6B9B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6B9D: mov dword ptr [0x41b880], 1 */
    U32(0x0041B880u, 0) = (uint32_t)(0x1u);
    /* 1F6BA7: je 0x1f6bc5 */
    if (CC_E(fl)) goto L_1F6BC5;
    /* 1F6BA9: lea esp, [esp] */
    esp = (esp);
L_1F6BB0: ;
    /* 1F6BB0: add eax, -0x1c */
    eax = lf_add(&fl, eax, 0xFFFFFFE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6BB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1F6BB4: call 0x1f6ab0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001F6AB0)(U32(esp, 0));
    /* 1F6BB9: mov eax, dword ptr [0x764528] */
    eax = U32(0x00764528u, 0);
    /* 1F6BBE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6BC1: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6BC3: jne 0x1f6bb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F6BB0; }
L_1F6BC5: ;
    /* 1F6BC5: push 0x764500 */
    esp -= 4;
    U32(esp, 0) = 0x764500u;
    /* 1F6BCA: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(U32(esp, 0));
    /* 1F6BCF: mov eax, dword ptr [0x41b874] */
    eax = U32(0x0041B874u, 0);
    /* 1F6BD4: mov dword ptr [0x764528], esi */
    U32(0x00764528u, 0) = (uint32_t)(esi);
    /* 1F6BDA: mov dword ptr [0x76452c], esi */
    U32(0x0076452Cu, 0) = (uint32_t)(esi);
    /* 1F6BE0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6BE2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6BE5: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6BE7: je 0x1f6bfd */
    if (CC_E(fl)) goto L_1F6BFD;
    /* 1F6BE9: cmp dword ptr [0x41b878], 1 */
    (void)lf_sub(&fl, U32(0x0041B878u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6BF0: jne 0x1f6bfd */
    if (CC_NE(fl)) goto L_1F6BFD;
    /* 1F6BF2: call 0x1f69f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001F69F0)();
    /* 1F6BF7: mov dword ptr [0x41b878], esi */
    U32(0x0041B878u, 0) = (uint32_t)(esi);
L_1F6BFD: ;
    /* 1F6BFD: mov dword ptr [0x41b884], esi */
    U32(0x0041B884u, 0) = (uint32_t)(esi);
    /* 1F6C03: mov dword ptr [0x41b888], esi */
    U32(0x0041B888u, 0) = (uint32_t)(esi);
    /* 1F6C09: mov dword ptr [0x41b87c], esi */
    U32(0x0041B87Cu, 0) = (uint32_t)(esi);
    /* 1F6C0F: mov dword ptr [0x41b880], esi */
    U32(0x0041B880u, 0) = (uint32_t)(esi);
    /* 1F6C15: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F6C16: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
