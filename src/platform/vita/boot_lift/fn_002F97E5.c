/* 0x002F97E5 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F933D(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F97E5(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7233);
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F97E5: ;
    /* 2F97E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F97E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F97E7: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2F97EB: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 2F97EE: cmp eax, 0x8000000a */
    (void)lf_sub(&fl, eax, 0x8000000Au, 0xFFFFFFFFu, 0x80000000u);
    /* 2F97F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F97F4: mov ebx, ecx */
    ebx = ecx;
    /* 2F97F6: je 0x2f97fc */
    if (CC_E(fl)) goto L_2F97FC;
    /* 2F97F8: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_2F97FC: ;
    /* 2F97FC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F97FE: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9801: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
    /* 2F9804: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9806: call dword ptr [0x36bce4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F980C: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9810: mov eax, dword ptr [ebx + 0x80] */
    eax = U32((ebx + 0x80u), 0);
    /* 2F9816: push dword ptr [eax + 0xc4] */
    { uint32_t lf_v = U32((eax + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F981C: push dword ptr [eax + 0xc0] */
    { uint32_t lf_v = U32((eax + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9822: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9825: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9826: call 0x2f933d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002F933D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 2F982B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F982C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F982D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F982E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
