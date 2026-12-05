/* 0x0006AAF0 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0006A330(void);
extern void fn_0006B440(void);
extern void fn_0006B4D0(void);
extern void fn_00087AC0(void);
extern void fn_000FF2E0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0006AAF0(uint32_t edi)
{
    XB_COV(1801);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_6AAF0: ;
    /* 6AAF0: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6AAF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AAF6: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 6AAFC: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6AAFE: mov ecx, esi */
    ecx = esi;
    /* 6AB00: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x94u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6AB06: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6AB09: je 0x6ab54 */
    if (CC_E(fl)) goto L_6AB54;
    /* 6AB0B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6AB0C: jne 0x6ab67 */
    if (CC_NE(fl)) goto L_6AB67;
    /* 6AB0E: mov eax, edi */
    eax = edi;
    /* 6AB10: call 0x6b440 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_0006B440)(eax, esi); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6AB15: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AB16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AB17: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AB1C: call 0x87ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087AC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6AB21: call 0xff2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2E0)();
    /* 6AB26: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6AB28: je 0x6ab67 */
    if (CC_E(fl)) goto L_6AB67;
    /* 6AB2A: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6AB2F: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 6AB35: mov al, byte ptr [ecx + 0x73] */
    SET_LO8(eax, U8((ecx + 0x73u), 0));
    /* 6AB38: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6AB3A: je 0x6ab67 */
    if (CC_E(fl)) goto L_6AB67;
    /* 6AB3C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6AB3E: mov ecx, esi */
    ecx = esi;
    /* 6AB40: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x98u), 0))(ecx);
    /* 6AB46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AB47: push 0x55a478 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A478u;
    /* 6AB4C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AB4D: call 0x6a330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A330)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6AB52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AB53: ret  */
    goto Lret;
L_6AB54: ;
    /* 6AB54: mov eax, edi */
    eax = edi;
    /* 6AB56: call 0x6b4d0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_0006B4D0)(eax, esi); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6AB5B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AB5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AB5D: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AB62: call 0x87ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087AC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_6AB67: ;
    /* 6AB67: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AB68: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
