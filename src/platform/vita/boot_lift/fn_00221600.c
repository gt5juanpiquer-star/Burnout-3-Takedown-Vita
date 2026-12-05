/* 0x00221600 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021CA60(void);
extern void fn_0021CAC0(void);
extern void fn_0021CCB0(void);
extern void fn_00220D60(void);
extern void fn_00339BD4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00221600(void)
{
    XB_COV(5942);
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
L_221600: ;
    /* 221600: push 0x41d3a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D3A4u;
    /* 221605: push 0x220be0 */
    esp -= 4;
    P_U32(esp, 0) = 0x220BE0u;
    /* 22160A: call 0x21ca60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021CA60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22160F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221612: call 0x21cac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0021CAC0)();
    /* 221617: mov eax, dword ptr [0x41d3a4] */
    eax = U32(0x0041D3A4u, 0);
    /* 22161C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22161E: je 0x221632 */
    if (CC_E(fl)) goto L_221632;
L_221620: ;
    /* 221620: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221621: call 0x220d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00220D60)(P_U32(esp, 0));
    /* 221626: mov eax, dword ptr [0x41d3a4] */
    eax = U32(0x0041D3A4u, 0);
    /* 22162B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22162E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221630: jne 0x221620 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_221620; }
L_221632: ;
    /* 221632: call 0x21ccb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0021CCB0)();
    /* 221637: jmp 0x339bd4 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339BD4)();
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
