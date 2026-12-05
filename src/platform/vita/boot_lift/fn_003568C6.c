/* 0x003568C6 — elevado automáticamente de 436 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00356C65(void);
extern void fn_00357140(void);
extern void fn_003573A0(void);
extern void fn_00357460(void);
extern void fn_0035A7F7(void);
extern void fn_0035A9D6(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003568C6(uint32_t eax)
{
    XB_COV(8599);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_3568C6: ;
    /* 3568C6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3568C7: mov ebp, esp */
    ebp = esp;
    /* 3568C9: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3568CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3568CD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3568CE: mov esi, eax */
    esi = eax;
    /* 3568D0: lea eax, [esi + 0x818] */
    eax = (esi + 0x818u);
    /* 3568D6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3568D8: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3568DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3568DB: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 3568DD: je 0x3568e7 */
    if (CC_E(fl)) goto L_3568E7;
    /* 3568DF: mov dword ptr [edi + 0x9140], ebx */
    U32((edi + 0x9140u), 0) = (uint32_t)(ebx);
    /* 3568E5: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_3568E7: ;
    /* 3568E7: call dword ptr [0x36bcf0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BCF0u, 0))();
    /* 3568ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3568EF: jne 0x3568fd */
    if (CC_NE(fl)) goto L_3568FD;
    /* 3568F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3568F2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3568F4: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3568F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3568F7: call dword ptr [0x36bcf4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x0036BCF4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_3568FD: ;
    /* 3568FD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3568FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356900: call 0x356c65 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00356C65)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 356905: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 356906: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 356909: jl 0x3568fd */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3568FD; }
    /* 35690B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35690D: mov dword ptr [edi + 0x2044], ebx */
    U32((edi + 0x2044u), 0) = (uint32_t)(ebx);
L_356913: ;
    /* 356913: test byte ptr [edi + 0x3214], 0x10 */
    (void)lf_logic(&fl, U8((edi + 0x3214u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 35691A: je 0x35692e */
    if (CC_E(fl)) goto L_35692E;
    /* 35691C: test byte ptr [edi + 0x2400], 0x10 */
    (void)lf_logic(&fl, U8((edi + 0x2400u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 356923: je 0x35692e */
    if (CC_E(fl)) goto L_35692E;
    /* 356925: test byte ptr [edi + 0x3220], 0x10 */
    (void)lf_logic(&fl, U8((edi + 0x3220u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 35692C: je 0x356958 */
    if (CC_E(fl)) goto L_356958;
L_35692E: ;
    /* 35692E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35692F: call 0x357460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00357460)(P_U32(esp, 0));
    esp += 4;
    /* 356934: cmp dword ptr [edi + 0x400100], ebx */
    (void)lf_sub(&fl, U32((edi + 0x400100u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35693A: je 0x356943 */
    if (CC_E(fl)) goto L_356943;
    /* 35693C: mov ecx, esi */
    ecx = esi;
    /* 35693E: call 0x3573a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003573A0)(ecx);
L_356943: ;
    /* 356943: test dword ptr [edi + 0x100], 0x1000000 */
    (void)lf_logic(&fl, U32((edi + 0x100u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35694D: je 0x356913 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_356913; }
    /* 35694F: mov eax, esi */
    eax = esi;
    /* 356951: call 0x357140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00357140)(eax);
    /* 356956: jmp 0x356913 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_356913; }
L_356958: ;
    /* 356958: lea eax, [edi + 0x3220] */
    eax = (edi + 0x3220u);
    /* 35695E: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_356960: ;
    /* 356960: test byte ptr [eax], 0x10 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x10u, 0xFFu, 0x80u);
    /* 356963: jne 0x356960 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_356960; }
    /* 356965: mov dword ptr [edi + 0x2500], ebx */
    U32((edi + 0x2500u), 0) = (uint32_t)(ebx);
    /* 35696B: mov dword ptr [edi + 0x3000], ebx */
    U32((edi + 0x3000u), 0) = (uint32_t)(ebx);
    /* 356971: mov dword ptr [edi + 0x3050], ebx */
    U32((edi + 0x3050u), 0) = (uint32_t)(ebx);
    /* 356977: mov dword ptr [edi + 0x3200], ebx */
    U32((edi + 0x3200u), 0) = (uint32_t)(ebx);
    /* 35697D: mov dword ptr [edi + 0x3250], ebx */
    U32((edi + 0x3250u), 0) = (uint32_t)(ebx);
    /* 356983: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 356985: call 0x35a9d6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0035A9D6)(esi, P_U32(esp, 0));
    esp += 4;
    /* 35698A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35698C: mov dword ptr [edi + 0x3210], edx */
    U32((edi + 0x3210u), 0) = (uint32_t)(edx);
    /* 356992: mov dword ptr [edi + 0x3270], edx */
    U32((edi + 0x3270u), 0) = (uint32_t)(edx);
    /* 356998: mov eax, dword ptr [edi + 0x2500] */
    eax = U32((edi + 0x2500u), 0);
    /* 35699E: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 3569A1: mov eax, dword ptr [edi + 0x3200] */
    eax = U32((edi + 0x3200u), 0);
    /* 3569A7: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3569AA: mov eax, dword ptr [edi + 0x3250] */
    eax = U32((edi + 0x3250u), 0);
    /* 3569B0: mov dword ptr [edi + 0x2500], edx */
    U32((edi + 0x2500u), 0) = (uint32_t)(edx);
    /* 3569B6: mov dword ptr [edi + 0x3200], edx */
    U32((edi + 0x3200u), 0) = (uint32_t)(edx);
    /* 3569BC: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3569BF: mov dword ptr [edi + 0x3250], edx */
    U32((edi + 0x3250u), 0) = (uint32_t)(edx);
    /* 3569C5: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_3569C8: ;
    /* 3569C8: cmp dword ptr [esi + 0x108], edx */
    (void)lf_sub(&fl, U32((esi + 0x108u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3569CE: je 0x3569ef */
    if (CC_E(fl)) goto L_3569EF;
    /* 3569D0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3569D3: lea eax, [esi + 0x128] */
    eax = (esi + 0x128u);
    /* 3569D9: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 3569DB: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3569DD: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3569DF: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 3569E1: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 3569E4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3569E7: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3569E9: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3569EB: mov dword ptr [ecx + eax + 0x10], edx */
    U32((ecx + eax + 0x10u), 0) = (uint32_t)(edx);
L_3569EF: ;
    /* 3569EF: add dword ptr [ebp - 4], 0x40 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 3569F3: cmp dword ptr [ebp - 4], 0x80 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 3569FA: jb 0x3569c8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3569C8; }
    /* 3569FC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3569FF: mov dword ptr [edi + 0x3250], eax */
    U32((edi + 0x3250u), 0) = (uint32_t)(eax);
    /* 356A05: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 356A08: mov dword ptr [edi + 0x3200], eax */
    U32((edi + 0x3200u), 0) = (uint32_t)(eax);
    /* 356A0E: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 356A11: mov dword ptr [edi + 0x2500], eax */
    U32((edi + 0x2500u), 0) = (uint32_t)(eax);
    /* 356A17: mov dword ptr [edi + 0x2508], edx */
    U32((edi + 0x2508u), 0) = (uint32_t)(edx);
    /* 356A1D: mov dword ptr [edi + 0x2140], edx */
    U32((edi + 0x2140u), 0) = (uint32_t)(edx);
    /* 356A23: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 356A25: mov ebx, esi */
    ebx = esi;
    /* 356A27: call 0x35a7f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0035A7F7)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 356A2C: mov eax, dword ptr [esi + 0x14c] */
    eax = U32((esi + 0x14Cu), 0);
    /* 356A32: mov dword ptr [edi + 0x100200], eax */
    U32((edi + 0x100200u), 0) = (uint32_t)(eax);
    /* 356A38: mov eax, dword ptr [esi + 0x150] */
    eax = U32((esi + 0x150u), 0);
    /* 356A3E: mov dword ptr [edi + 0x100204], eax */
    U32((edi + 0x100204u), 0) = (uint32_t)(eax);
    /* 356A44: mov eax, dword ptr [esi + 0x154] */
    eax = U32((esi + 0x154u), 0);
    /* 356A4A: mov dword ptr [edi + 0x200], eax */
    U32((edi + 0x200u), 0) = (uint32_t)(eax);
    /* 356A50: mov eax, dword ptr [esi + 0x158] */
    eax = U32((esi + 0x158u), 0);
    /* 356A56: mov dword ptr [edi + 0x140], eax */
    U32((edi + 0x140u), 0) = (uint32_t)(eax);
    /* 356A5C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 356A5E: lea eax, [esi + 0x164] */
    eax = (esi + 0x164u);
    /* 356A64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356A65: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 356A6B: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 356A6E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356A6F: call dword ptr [0x36bd00] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD00u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 356A75: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 356A76: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 356A77: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 356A78: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 356A79: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
