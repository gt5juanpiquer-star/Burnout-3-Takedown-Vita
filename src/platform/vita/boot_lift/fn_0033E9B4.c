/* 0x0033E9B4 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033E332(void);
extern void fn_0034278F(void);
extern void fn_003465D2(void);
extern void fn_00346C8D(void);
extern void fn_00348963(void);
extern void fn_00349085(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0033E9B4(uint32_t ecx)
{
    XB_COV(8181);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_33E9B4: ;
    /* 33E9B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E9B5: mov esi, ecx */
    esi = ecx;
    /* 33E9B7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33E9B9: test eax, 0x100000 */
    (void)lf_logic(&fl, eax & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E9BE: je 0x33e9fc */
    if (CC_E(fl)) goto L_33E9FC;
    /* 33E9C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E9C1: mov edi, 0x800000 */
    edi = 0x800000u;
    /* 33E9C6: test edi, eax */
    (void)lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E9C8: jne 0x33e9fb */
    if (CC_NE(fl)) goto L_33E9FB;
    /* 33E9CA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E9CC: call 0x33e332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033E332)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33E9D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E9D3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E9D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E9D7: mov ecx, esi */
    ecx = esi;
    /* 33E9D9: call 0x3465d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003465D2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33E9DE: mov ecx, esi */
    ecx = esi;
    /* 33E9E0: call 0x349085 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349085)(ecx);
    /* 33E9E5: mov ecx, esi */
    ecx = esi;
    /* 33E9E7: call 0x34278f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0034278F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 33E9EC: mov ecx, esi */
    ecx = esi;
    /* 33E9EE: call 0x346c8d */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00346C8D)(ecx);
    /* 33E9F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E9F4: mov ecx, esi */
    ecx = esi;
    /* 33E9F6: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
L_33E9FB: ;
    /* 33E9FB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33E9FC: ;
    /* 33E9FC: mov ecx, esi */
    ecx = esi;
    /* 33E9FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33E9FF: jmp 0x348963 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00348963)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
