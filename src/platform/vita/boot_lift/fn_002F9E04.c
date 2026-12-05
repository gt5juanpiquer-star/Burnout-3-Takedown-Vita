/* 0x002F9E04 — elevado automáticamente de 8285 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F799E(void);
extern void fn_002F9831(void);
extern void fn_002F98A0(void);
extern void fn_002F9BA8(void);
extern void fn_002FBD22(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F9E04(uint32_t ecx)
{
    XB_COV(7247);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1808), esp;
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
    esp = lf_base + 1808 - 4;
    P_U32(esp, 0) = 0;
L_2F9E04: ;
    /* 2F9E04: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9E05: mov esi, ecx */
    esi = ecx;
    /* 2F9E07: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9E08: mov dword ptr [esi], 0x36c5bc */
    U32((esi), 0) = (uint32_t)(0x36C5BCu);
    /* 2F9E0E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_2F9E10: ;
    /* 2F9E10: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9E11: mov ecx, esi */
    ecx = esi;
    /* 2F9E13: call 0x2f98a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F98A0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9E18: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9E19: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9E1C: jb 0x2f9e10 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9E10; }
    /* 2F9E1E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F9E20: mov ecx, esi */
    ecx = esi;
    /* 2F9E22: call 0x2f9ba8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F9BA8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9E27: mov ecx, esi */
    ecx = esi;
    /* 2F9E29: call 0x2f9831 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002F9831)(ecx);
    esp += 16;
    /* 2F9E2E: lea edi, [esi + 0x80] */
    edi = (esi + 0x80u);
    /* 2F9E34: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F9E36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9E38: je 0x2f9e43 */
    if (CC_E(fl)) goto L_2F9E43;
    /* 2F9E3A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F9E3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9E3D: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F9E40: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F9E43: ;
    /* 2F9E43: lea edi, [esi + 0xc0] */
    edi = (esi + 0xC0u);
    /* 2F9E49: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F9E4B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9E4D: je 0x2f9e58 */
    if (CC_E(fl)) goto L_2F9E58;
    /* 2F9E4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9E50: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
    /* 2F9E55: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F9E58: ;
    /* 2F9E58: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F9E59: mov ecx, esi */
    ecx = esi;
    /* 2F9E5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9E5C: jmp 0x2fbe29 */
    goto L_2FBE29;
L_2FBE29: ;
    /* 2FBE29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBE2A: mov esi, ecx */
    esi = ecx;
    /* 2FBE2C: mov dword ptr [esi], 0x36c5f8 */
    U32((esi), 0) = (uint32_t)(0x36C5F8u);
    /* 2FBE32: call 0x2fbd22 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FBD22)(ecx);
    /* 2FBE37: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBE3A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBE3C: je 0x2fbe48 */
    if (CC_E(fl)) goto L_2FBE48;
    /* 2FBE3E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FBE40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBE41: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FBE44: and dword ptr [esi + 0x70], 0 */
    U32((esi + 0x70u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FBE48: ;
    /* 2FBE48: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FBE4B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBE4D: je 0x2fbe59 */
    if (CC_E(fl)) goto L_2FBE59;
    /* 2FBE4F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FBE51: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBE52: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FBE55: and dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FBE59: ;
    /* 2FBE59: mov dword ptr [esi], 0x36c51c */
    U32((esi), 0) = (uint32_t)(0x36C51Cu);
    /* 2FBE5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FBE60: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
