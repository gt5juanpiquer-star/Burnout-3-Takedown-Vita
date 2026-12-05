// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_002F4515::u8|fn_002F9526: virtuales=s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x002F51F5 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002F4515(void);
extern void fn_002F9526(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F51F5(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7096);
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
L_2F51F5: ;
    /* 2F51F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F51F6: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F51FB: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5202: movzx esi, al */
    esi = LO8(eax);
    /* 2F5205: je 0x2f521d */
    if (CC_E(fl)) goto L_2F521D;
    /* 2F5207: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5209: je 0x2f5216 */
    if (CC_E(fl)) goto L_2F5216;
    /* 2F520B: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F5210: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F5216: ;
    /* 2F5216: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F521B: jmp 0x2f5242 */
    goto L_2F5242;
L_2F521D: ;
    /* 2F521D: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2F5221: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 2F5224: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5225: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5229: call 0x2f9526 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002F9526)(ecx, P_U32(esp, 0));
    /* 2F522E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5230: mov edi, eax */
    edi = eax;
    /* 2F5232: je 0x2f523f */
    if (CC_E(fl)) goto L_2F523F;
    /* 2F5234: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F5239: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F523F: ;
    /* 2F523F: mov eax, edi */
    eax = edi;
    /* 2F5241: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2F5242: ;
    /* 2F5242: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F5243: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
