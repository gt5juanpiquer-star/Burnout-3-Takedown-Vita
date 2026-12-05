/* 0x001CFB41 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapipCalculateContentSignatureBegin [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_001D2C39(void);
extern void fn_001D73D8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001CFB41(void)
{
    XB_COV(4217);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1CFB41: ;
    /* 1CFB41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFB42: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 1CFB47: push 0x7c */
    esp -= 4;
    P_U32(esp, 0) = 0x7Cu;
    /* 1CFB49: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CFB4E: mov esi, eax */
    esi = eax;
    /* 1CFB50: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFB52: jne 0x1cfb60 */
    if (CC_NE(fl)) goto L_1CFB60;
    /* 1CFB54: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1CFB56: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1CFB5B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFB5E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CFB5F: ret  */
    goto Lret;
L_1CFB60: ;
    /* 1CFB60: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1CFB64: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 1CFB67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFB68: mov dword ptr [esi], 2 */
    U32((esi), 0) = (uint32_t)(0x2u);
    /* 1CFB6E: call 0x1d73d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D73D8)(P_U32(esp, 0));
    /* 1CFB73: mov eax, esi */
    eax = esi;
    /* 1CFB75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CFB76: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
