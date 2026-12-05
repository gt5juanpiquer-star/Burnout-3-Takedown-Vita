// @difftest args=s0:u32 ret=u32 calls=fn_002F4515::u8|fn_002F9BA8:ecx,s0:pop virtuales=s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x002F51AA — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002F4515(void);
extern void fn_002F9BA8(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_002F51AA(uint32_t a_s0)
{
    XB_COV(7095);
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F51AA: ;
    /* 2F51AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F51AB: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F51B0: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F51B7: movzx esi, al */
    esi = LO8(eax);
    /* 2F51BA: je 0x2f51d2 */
    if (CC_E(fl)) goto L_2F51D2;
    /* 2F51BC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F51BE: je 0x2f51cb */
    if (CC_E(fl)) goto L_2F51CB;
    /* 2F51C0: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F51C5: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F51CB: ;
    /* 2F51CB: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F51D0: jmp 0x2f51f1 */
    goto L_2F51F1;
L_2F51D2: ;
    /* 2F51D2: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2F51D6: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 2F51D9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F51DB: call 0x2f9ba8 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_002F9BA8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F51E0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F51E2: je 0x2f51ef */
    if (CC_E(fl)) goto L_2F51EF;
    /* 2F51E4: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F51E9: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F51EF: ;
    /* 2F51EF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F51F1: ;
    /* 2F51F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F51F2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
