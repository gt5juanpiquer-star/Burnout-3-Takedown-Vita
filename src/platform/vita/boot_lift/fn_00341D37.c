#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x00341D37 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033E396(void);
extern void fn_003426B0(void);
extern void fn_00347DB4(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00341D37(uint32_t ecx)
{
    XB_COV(8239);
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
L_341D37: ;
    /* 341D37: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 341D3C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 341D3E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341D3F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341D40: mov esi, ecx */
    esi = ecx;
    /* 341D42: mov dword ptr [esi + 0x1dc], eax */
    U32((esi + 0x1DCu), 0) = (uint32_t)(eax);
    /* 341D48: lea eax, [esi + 0x1d8] */
    eax = (esi + 0x1D8u);
    /* 341D4E: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 341D50: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 341D52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341D53: lea edi, [esi + 0x1d0] */
    edi = (esi + 0x1D0u);
    /* 341D59: jmp 0x341d77 */
    goto L_341D77;
L_341D5B: ;
    /* 341D5B: cmp ebx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, ebx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 341D5E: jb 0x341d7d */
    if (CC_B(fl)) goto L_341D7D;
    /* 341D60: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 341D62: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 341D65: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 341D67: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 341D6A: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 341D6D: or dword ptr [eax + 8], 0xffffffff */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 341D71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341D72: mov ecx, esi */
    ecx = esi;
    /* 341D74: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_341D77: ;
    /* 341D77: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 341D79: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 341D7B: jne 0x341d5b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_341D5B; }
L_341D7D: ;
    /* 341D7D: mov ecx, esi */
    ecx = esi;
    /* 341D7F: call 0x3426b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003426B0)(ecx);
    /* 341D84: mov ecx, esi */
    ecx = esi;
    /* 341D86: call 0x33e396 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033E396)(ecx);
    /* 341D8B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 341D8C: mov ecx, esi */
    ecx = esi;
    /* 341D8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341D8F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 341D90: jmp 0x347db4 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00347DB4)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
