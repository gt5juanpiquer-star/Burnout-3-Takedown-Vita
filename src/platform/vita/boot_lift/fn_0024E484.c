/* 0x0024E484 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024E321(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024E484(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6661);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24E484: ;
    /* 24E484: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 24E488: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 24E48C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E48D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E48F: cmp dword ptr [ecx + eax*4 + 0x28], esi */
    (void)lf_sub(&fl, U32((ecx + eax * 4 + 0x28u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E493: je 0x24e49d */
    if (CC_E(fl)) goto L_24E49D;
    /* 24E495: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E496: call 0x24e321 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E321)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E49B: jmp 0x24e4a2 */
    goto L_24E4A2;
L_24E49D: ;
    /* 24E49D: mov esi, 0x80004005 */
    esi = 0x80004005u;
L_24E4A2: ;
    /* 24E4A2: mov eax, esi */
    eax = esi;
    /* 24E4A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E4A5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
