/* 0x0024FAA1 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00227A99(void);
extern void fn_0024F3AB(void);
extern void fn_0025003C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_0024FAA1(uint32_t ecx)
{
    XB_COV(6748);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_24FAA1: ;
    /* 24FAA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FAA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FAA3: mov esi, ecx */
    esi = ecx;
    /* 24FAA5: call 0x25003c */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_0025003C)();
    /* 24FAAA: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24FAAC: push dword ptr [esi + 0x7c] */
    { uint32_t lf_v = U32((esi + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FAAF: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FAB4: mov edi, 0x24f5bd */
    edi = 0x24F5BDu;
    /* 24FAB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FABA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24FABC: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 24FABE: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
    /* 24FAC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FAC2: call 0x227a99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00227A99)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24FAC7: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24FAC9: push dword ptr [esi + 0x30] */
    { uint32_t lf_v = U32((esi + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FACC: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FAD1: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24FAD3: push dword ptr [esi + 0x24] */
    { uint32_t lf_v = U32((esi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FAD6: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FADB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FADC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24FADE: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 24FAE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FAE1: call 0x227a99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00227A99)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24FAE6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24FAE7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FAE8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
