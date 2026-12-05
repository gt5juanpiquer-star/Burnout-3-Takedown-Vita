/* 0x001B9DC0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00215950(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B9DC0(uint32_t esi)
{
    XB_COV(3898);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1B9DC0: ;
    /* 1B9DC0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B9DC2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B9DC4: push 0x706c7567 */
    esp -= 4;
    P_U32(esp, 0) = 0x706C7567u;
    /* 1B9DC9: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B9DCE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9DD1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9DD3: jne 0x1b9dda */
    if (CC_NE(fl)) goto L_1B9DDA;
    /* 1B9DD5: inc dword ptr [esi + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1Cu), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1B9DD8: jmp 0x1b9de8 */
    goto L_1B9DE8;
L_1B9DDA: ;
    /* 1B9DDA: mov dword ptr [esi + 0x1c], 0 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 1B9DE1: mov byte ptr [esi + 0x4cf], 1 */
    U8((esi + 0x4CFu), 0) = (uint8_t)(0x1u);
L_1B9DE8: ;
    /* 1B9DE8: cmp dword ptr [esi + 0x1c], 0xa */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9DEC: jle 0x1b9e06 */
    if (CC_LE(fl)) goto L_1B9E06;
    /* 1B9DEE: mov al, byte ptr [esi + 0x23] */
    SET_LO8(eax, U8((esi + 0x23u), 0));
    /* 1B9DF1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B9DF3: je 0x1b9dfc */
    if (CC_E(fl)) goto L_1B9DFC;
    /* 1B9DF5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1B9DF7: mov ecx, esi */
    ecx = esi;
    /* 1B9DF9: call dword ptr [eax + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x24u), 0))(ecx);
L_1B9DFC: ;
    /* 1B9DFC: mov byte ptr [esi + 0x4cf], 0 */
    U8((esi + 0x4CFu), 0) = (uint8_t)(0x0u);
    /* 1B9E03: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1B9E05: ret  */
    goto Lret;
L_1B9E06: ;
    /* 1B9E06: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1B9E08: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
