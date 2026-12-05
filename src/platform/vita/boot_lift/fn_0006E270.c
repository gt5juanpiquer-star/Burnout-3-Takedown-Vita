/* 0x0006E270 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009ED40(void);
extern void fn_001BCA00(void);
extern void fn_001BCAD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0006E270(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1847);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_6E270: ;
    /* 6E270: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E273: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6E274: je 0x6e27b */
    if (CC_E(fl)) goto L_6E27B;
    /* 6E276: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E279: jne 0x6e2c7 */
    if (CC_NE(fl)) goto L_6E2C7;
L_6E27B: ;
    /* 6E27B: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 6E27F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E280: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6E285: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6E28A: push 0x55e27c */
    esp -= 4;
    P_U32(esp, 0) = 0x55E27Cu;
    /* 6E28F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6E294: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6E299: mov ecx, dword ptr [0x55e290] */
    ecx = U32(0x0055E290u, 0);
    /* 6E29F: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 6E2A3: mov eax, 1 */
    eax = 0x1u;
    /* 6E2A8: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6E2AA: mov dword ptr [0x55e290], ecx */
    U32(0x0055E290u, 0) = (uint32_t)(ecx);
    /* 6E2B0: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 6E2B4: mov byte ptr [0x55e308], al */
    U8(0x0055E308u, 0) = (uint8_t)(LO8(eax));
    /* 6E2B9: mov byte ptr [ecx + 0x18], al */
    U8((ecx + 0x18u), 0) = (uint8_t)(LO8(eax));
    /* 6E2BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E2BD: mov eax, 0x55cf60 */
    eax = 0x55CF60u;
    /* 6E2C2: call 0x9ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009ED40)(eax, P_U32(esp, 0));
    esp += 4;
L_6E2C7: ;
    /* 6E2C7: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E2CA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
