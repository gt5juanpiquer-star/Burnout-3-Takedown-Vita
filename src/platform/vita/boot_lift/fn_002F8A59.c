/* 0x002F8A59 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F42E0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F8A59(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7199);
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F8A59: ;
    /* 2F8A59: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F8A5D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8A5E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8A5F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8A60: mov edi, ecx */
    edi = ecx;
    /* 2F8A62: lea esi, [edi + 0x4a8] */
    esi = (edi + 0x4A8u);
    /* 2F8A68: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8A6A: cmp eax, dword ptr [esi] */
    (void)lf_sub(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F8A6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8A6D: sete bl */
    SET_LO8(ebx, (CC_E(fl) ? 1u : 0u));
    /* 2F8A70: call 0x2f42e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42E0)(P_U32(esp, 0));
    esp += 4;
    /* 2F8A75: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F8A77: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8A79: jne 0x2f8a97 */
    if (CC_NE(fl)) goto L_2F8A97;
    /* 2F8A7B: lea eax, [edi + 0x4e8] */
    eax = (edi + 0x4E8u);
    /* 2F8A81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8A82: call dword ptr [0x36bc84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC84u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F8A88: add edi, 0x510 */
    edi = lf_add(&fl, edi, 0x510u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8A8E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8A8F: call dword ptr [0x36bd14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD14u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F8A95: jmp 0x2f8ab5 */
    goto L_2F8AB5;
L_2F8A97: ;
    /* 2F8A97: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8A99: je 0x2f8ab5 */
    if (CC_E(fl)) goto L_2F8AB5;
    /* 2F8A9B: lea ecx, [edi + 0x510] */
    ecx = (edi + 0x510u);
    /* 2F8AA1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8AA2: push dword ptr [eax + 0x1c] */
    { uint32_t lf_v = U32((eax + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8AA5: add edi, 0x4e8 */
    edi = lf_add(&fl, edi, 0x4E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8AAB: push dword ptr [eax + 0x18] */
    { uint32_t lf_v = U32((eax + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8AAE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8AAF: call dword ptr [0x36bc80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x0036BC80u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2F8AB5: ;
    /* 2F8AB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F8AB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8AB7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F8AB8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
