/* 0x002F584E — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4515(void);
extern void fn_002F4BE7(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F584E(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7105);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F584E: ;
    /* 2F584E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F584F: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F5854: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F585B: movzx esi, al */
    esi = LO8(eax);
    /* 2F585E: je 0x2f5876 */
    if (CC_E(fl)) goto L_2F5876;
    /* 2F5860: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5862: je 0x2f586f */
    if (CC_E(fl)) goto L_2F586F;
    /* 2F5864: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F5869: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F586F: ;
    /* 2F586F: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F5874: jmp 0x2f589c */
    goto L_2F589C;
L_2F5876: ;
    /* 2F5876: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2F587A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F587B: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F587F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5882: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5883: call 0x2f4be7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F4BE7)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F5888: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F588A: mov edi, eax */
    edi = eax;
    /* 2F588C: je 0x2f5899 */
    if (CC_E(fl)) goto L_2F5899;
    /* 2F588E: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F5893: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F5899: ;
    /* 2F5899: mov eax, edi */
    eax = edi;
    /* 2F589B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2F589C: ;
    /* 2F589C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F589D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
