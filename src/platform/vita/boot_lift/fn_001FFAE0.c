/* 0x001FFAE0 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001FF760(void);
extern void fn_0020C0D0(void);
extern void fn_0020C160(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FFAE0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 40;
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
L_1FFAE0: ;
    /* 1FFAE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFAE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFAE2: mov edi, dword ptr [esp + 0xc] */
    edi = U32((esp + 0xCu), 0);
    /* 1FFAE6: mov esi, dword ptr [edi + 0x20] */
    esi = U32((edi + 0x20u), 0);
    /* 1FFAE9: mov dword ptr [esp + 0xc], 0 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1FFAF1: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 1FFAF7: add eax, 0x5c */
    eax = lf_add(&fl, eax, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFAFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFAFB: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(U32(esp, 0));
    /* 1FFB00: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFB03: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFB05: je 0x1ffb2c */
    if (CC_E(fl)) goto L_1FFB2C;
    /* 1FFB07: mov ecx, dword ptr [esi + 0x98] */
    ecx = U32((esi + 0x98u), 0);
    /* 1FFB0D: add ecx, 0x5c */
    ecx = lf_add(&fl, ecx, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFB10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFB11: call 0x20c160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C160)(U32(esp, 0));
    /* 1FFB16: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1FFB1A: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFB1B: push 0x1ff820 */
    esp -= 4;
    U32(esp, 0) = 0x1FF820u;
    /* 1FFB20: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FFB21: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 1FFB24: call 0x1ff760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF760)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1FFB29: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1FFB2C: ;
    /* 1FFB2C: mov dword ptr [edi + 0x50], 4 */
    U32((edi + 0x50u), 0) = (uint32_t)(0x4u);
    /* 1FFB33: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FFB34: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FFB35: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
