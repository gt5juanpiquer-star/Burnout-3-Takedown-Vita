/* 0x002F90AF — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F8FFD(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F90AF(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7217);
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
L_2F90AF: ;
    /* 2F90AF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F90B0: mov ebp, esp */
    ebp = esp;
    /* 2F90B2: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F90B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F90B6: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2F90B9: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 2F90BC: or eax, dword ptr [esi + 0x1c] */
    eax = lf_logic(&fl, eax | U32((esi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F90BF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F90C0: mov edi, ecx */
    edi = ecx;
    /* 2F90C2: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2F90C5: je 0x2f9178 */
    if (CC_E(fl)) goto L_2F9178;
    /* 2F90CB: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2F90CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F90CF: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F90D5: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2F90D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F90DA: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2F90DD: jg 0x2f90f5 */
    if (CC_G(fl)) goto L_2F90F5;
    /* 2F90DF: jl 0x2f90e5 */
    if (CC_L(fl)) goto L_2F90E5;
    /* 2F90E1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F90E3: ja 0x2f90f5 */
    if (CC_A(fl)) goto L_2F90F5;
L_2F90E5: ;
    /* 2F90E5: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2F90E8: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F90EA: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F90ED: sbb ecx, eax */
    ecx = lf_sbb(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F90EF: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 2F90F2: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
L_2F90F5: ;
    /* 2F90F5: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2F90F8: cmp eax, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F90FB: jl 0x2f9178 */
    if (CC_L(fl)) goto L_2F9178;
    /* 2F90FD: jg 0x2f9107 */
    if (CC_G(fl)) goto L_2F9107;
    /* 2F90FF: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 2F9102: cmp eax, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F9105: jbe 0x2f9178 */
    if (CC_BE(fl)) goto L_2F9178;
L_2F9107: ;
    /* 2F9107: test byte ptr [esi + 8], 2 */
    (void)lf_logic(&fl, U8((esi + 0x8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2F910B: mov dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 2F9112: je 0x2f911c */
    if (CC_E(fl)) goto L_2F911C;
    /* 2F9114: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9115: mov ecx, edi */
    ecx = edi;
    /* 2F9117: call 0x2f8ffd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F8FFD)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F911C: ;
    /* 2F911C: lea ecx, [edi + 0x4a8] */
    ecx = (edi + 0x4A8u);
    /* 2F9122: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F9124: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9126: je 0x2f9149 */
    if (CC_E(fl)) goto L_2F9149;
    /* 2F9128: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 2F912B: mov edi, dword ptr [esi + 0x1c] */
    edi = U32((esi + 0x1Cu), 0);
    /* 2F912E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2F912F: ;
    /* 2F912F: mov ebx, dword ptr [eax + 0x1c] */
    ebx = U32((eax + 0x1Cu), 0);
    /* 2F9132: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9134: jg 0x2f9145 */
    if (CC_G(fl)) goto L_2F9145;
    /* 2F9136: jl 0x2f913f */
    if (CC_L(fl)) goto L_2F913F;
    /* 2F9138: mov ebx, dword ptr [eax + 0x18] */
    ebx = U32((eax + 0x18u), 0);
    /* 2F913B: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F913D: ja 0x2f9145 */
    if (CC_A(fl)) goto L_2F9145;
L_2F913F: ;
    /* 2F913F: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2F9141: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9143: jne 0x2f912f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F912F; }
L_2F9145: ;
    /* 2F9145: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2F9148: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2F9149: ;
    /* 2F9149: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2F914B: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 2F914E: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 2F9151: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2F9153: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F9155: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 2F9158: cmp esi, dword ptr [ecx] */
    (void)lf_sub(&fl, esi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F915A: jne 0x2f917c */
    if (CC_NE(fl)) goto L_2F917C;
    /* 2F915C: lea eax, [edi + 0x510] */
    eax = (edi + 0x510u);
    /* 2F9162: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9163: push dword ptr [esi + 0x1c] */
    { uint32_t lf_v = U32((esi + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9166: add edi, 0x4e8 */
    edi = lf_add(&fl, edi, 0x4E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F916C: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F916F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9170: call dword ptr [0x36bc80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x0036BC80u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2F9176: jmp 0x2f917c */
    goto L_2F917C;
L_2F9178: ;
    /* 2F9178: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F917C: ;
    /* 2F917C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2F917F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F9180: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9181: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F9182: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
