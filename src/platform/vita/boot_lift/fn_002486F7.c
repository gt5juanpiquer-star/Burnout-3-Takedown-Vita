/* 0x002486F7 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _getptd [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1CDE(void);
extern void fn_002444AD(void);
extern void fn_00247294(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002486F7(void)
{
    XB_COV(6472);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_2486F7: ;
    /* 2486F7: movzx eax, byte ptr fs:[0x24] */
    eax = U8(0x00002024u, 0);
    /* 2486FF: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 248701: jb 0x24870b */
    if (CC_B(fl)) goto L_24870B;
    /* 248703: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 248705: call dword ptr [0x36bd84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD84u, 0))(P_U32(esp, 0));
    esp += 4;
L_24870B: ;
    /* 24870B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24870C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24870D: mov eax, dword ptr fs:[0x28] */
    eax = U32(0x00002028u, 0);
    /* 248713: cmp dword ptr [eax + 0x28], 0 */
    (void)lf_sub(&fl, U32((eax + 0x28u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248717: je 0x248730 */
    if (CC_E(fl)) goto L_248730;
    /* 248719: mov eax, dword ptr [0x41ab94] */
    eax = U32(0x0041AB94u, 0);
    /* 24871E: mov ecx, dword ptr fs:[4] */
    ecx = U32(0x00002004u, 0);
    /* 248725: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 248728: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24872E: jmp 0x248735 */
    goto L_248735;
L_248730: ;
    /* 248730: mov edi, 0x76bce4 */
    edi = 0x76BCE4u;
L_248735: ;
    /* 248735: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 248737: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 248739: jne 0x248774 */
    if (CC_NE(fl)) goto L_248774;
    /* 24873B: push 0x88 */
    esp -= 4;
    P_U32(esp, 0) = 0x88u;
    /* 248740: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 248742: call 0x2444ad */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002444AD)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248747: mov esi, eax */
    esi = eax;
    /* 248749: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24874B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24874C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24874D: je 0x24876c */
    if (CC_E(fl)) goto L_24876C;
    /* 24874F: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 248751: mov dword ptr [esi + 0x54], 0x3c6e50 */
    U32((esi + 0x54u), 0) = (uint32_t)(0x3C6E50u);
    /* 248758: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 24875F: call 0x1d1cde */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CDE)();
    /* 248764: or dword ptr [esi + 4], 0xffffffff */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 248768: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 24876A: jmp 0x248774 */
    goto L_248774;
L_24876C: ;
    /* 24876C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 24876E: call 0x247294 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247294)(P_U32(esp, 0));
    /* 248773: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_248774: ;
    /* 248774: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 248775: mov eax, esi */
    eax = esi;
    /* 248777: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 248778: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
