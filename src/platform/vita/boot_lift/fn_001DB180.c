/* 0x001DB180 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwEngineClose [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001DB180(void)
{
    XB_COV(4458);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1DB180: ;
    /* 1DB180: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB183: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DB184: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DB186: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DB188: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DB18A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1DB18C: call dword ptr [0x759674] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x00759674u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1DB192: mov esi, eax */
    esi = eax;
    /* 1DB194: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB197: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB199: jne 0x1db1c4 */
    if (CC_NE(fl)) goto L_1DB1C4;
    /* 1DB19B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1DB19D: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 1DB19F: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DB1A7: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DB1AC: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1DB1B0: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1DB1B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DB1B5: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DB1BA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB1BD: mov eax, esi */
    eax = esi;
    /* 1DB1BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DB1C0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB1C3: ret  */
    goto Lret;
L_1DB1C4: ;
    /* 1DB1C4: dec dword ptr [0x41ae8c] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041AE8Cu, 0) = (uint32_t)(lf_dec(&fl, U32(0x0041AE8Cu, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1DB1CA: mov eax, esi */
    eax = esi;
    /* 1DB1CC: mov dword ptr [0x7597b0], 1 */
    U32(0x007597B0u, 0) = (uint32_t)(0x1u);
    /* 1DB1D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DB1D7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB1DA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
