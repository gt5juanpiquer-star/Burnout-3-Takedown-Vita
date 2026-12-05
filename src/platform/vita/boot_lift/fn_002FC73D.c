/* 0x002FC73D — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F6695(void);
extern void fn_002F93D3(void);
extern void fn_002FA86C(void);
extern void fn_002FC048(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FC73D(uint32_t ecx)
{
    XB_COV(7323);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2FC73D: ;
    /* 2FC73D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC73E: mov edi, ecx */
    edi = ecx;
    /* 2FC740: lea ecx, [edi + 0x12] */
    ecx = (edi + 0x12u);
    /* 2FC743: mov edx, 0x100 */
    edx = 0x100u;
    /* 2FC748: test word ptr [ecx], dx */
    (void)lf_logic(&fl, U16((ecx), 0) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 2FC74B: jne 0x2fc78d */
    if (CC_NE(fl)) goto L_2FC78D;
    /* 2FC74D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC74E: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
    /* 2FC753: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2FC755: mov ecx, edi */
    ecx = edi;
    /* 2FC757: call 0x2f93d3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93D3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC75C: lea esi, [edi + 0x80] */
    esi = (edi + 0x80u);
    /* 2FC762: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FC764: mov edx, dword ptr [ecx + 0xd4] */
    edx = U32((ecx + 0xD4u), 0);
    /* 2FC76A: sub edx, 0xb */
    edx = lf_sub(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC76D: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2FC770: add edx, dword ptr [0x301048] */
    edx = lf_add(&fl, edx, U32(0x00301048u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FC776: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC777: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC778: call 0x2f6695 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F6695)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FC77D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FC77F: push dword ptr [eax + 0xc4] */
    { uint32_t lf_v = U32((eax + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC785: mov ecx, edi */
    ecx = edi;
    /* 2FC787: call 0x2fc048 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC048)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC78C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2FC78D: ;
    /* 2FC78D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC78E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
