/* 0x0035A53C — elevado automáticamente de 636 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0035A7B8(void);
extern void fn_0035A7F7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0035A53C(uint32_t eax)
{
    XB_COV(8641);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_35A53C: ;
    /* 35A53C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A53D: mov ebp, esp */
    ebp = esp;
    /* 35A53F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35A542: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A543: mov ebx, eax */
    ebx = eax;
    /* 35A545: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A546: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 35A548: lea eax, [esi + 0x200] */
    eax = (esi + 0x200u);
    /* 35A54E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 35A550: and ecx, 0xffffefff */
    ecx = lf_logic(&fl, ecx & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35A556: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 35A558: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 35A55A: or ecx, 0x1000 */
    ecx = lf_logic(&fl, ecx | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A560: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 35A562: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35A564: mov dword ptr [ebx + 0x7ec], eax */
    U32((ebx + 0x7ECu), 0) = (uint32_t)(eax);
    /* 35A56A: mov dword ptr [ebx + 0x7fc], eax */
    U32((ebx + 0x7FCu), 0) = (uint32_t)(eax);
    /* 35A570: mov dword ptr [ebx + 0x808], eax */
    U32((ebx + 0x808u), 0) = (uint32_t)(eax);
    /* 35A576: mov dword ptr [ebx + 0x814], eax */
    U32((ebx + 0x814u), 0) = (uint32_t)(eax);
    /* 35A57C: mov dword ptr [ebx + 0x7f0], 0x118700 */
    U32((ebx + 0x7F0u), 0) = (uint32_t)(0x118700u);
    /* 35A586: mov dword ptr [ebx + 0x7f4], 0x28c3ff */
    U32((ebx + 0x7F4u), 0) = (uint32_t)(0x28C3FFu);
    /* 35A590: mov dword ptr [ebx + 0x7f8], 0xf3de0479 */
    U32((ebx + 0x7F8u), 0) = (uint32_t)(0xF3DE0479u);
    /* 35A59A: mov dword ptr [ebx + 0x800], 4 */
    U32((ebx + 0x800u), 0) = (uint32_t)(0x4u);
    /* 35A5A4: mov dword ptr [ebx + 0x804], 0x45ead10e */
    U32((ebx + 0x804u), 0) = (uint32_t)(0x45EAD10Eu);
    /* 35A5AE: mov dword ptr [ebx + 0x80c], 0x78 */
    U32((ebx + 0x80Cu), 0) = (uint32_t)(0x78u);
    /* 35A5B8: mov dword ptr [ebx + 0x810], 0x40 */
    U32((ebx + 0x810u), 0) = (uint32_t)(0x40u);
    /* 35A5C2: mov dword ptr [esi + 0x400080], eax */
    U32((esi + 0x400080u), 0) = (uint32_t)(eax);
    /* 35A5C8: mov eax, dword ptr [ebx + 0x7f0] */
    eax = U32((ebx + 0x7F0u), 0);
    /* 35A5CE: mov dword ptr [esi + 0x400084], eax */
    U32((esi + 0x400084u), 0) = (uint32_t)(eax);
    /* 35A5D4: mov eax, dword ptr [ebx + 0x7f4] */
    eax = U32((ebx + 0x7F4u), 0);
    /* 35A5DA: mov dword ptr [esi + 0x400880], eax */
    U32((esi + 0x400880u), 0) = (uint32_t)(eax);
    /* 35A5E0: mov eax, dword ptr [ebx + 0x7f8] */
    eax = U32((ebx + 0x7F8u), 0);
    /* 35A5E6: mov dword ptr [esi + 0x40008c], eax */
    U32((esi + 0x40008Cu), 0) = (uint32_t)(eax);
    /* 35A5EC: mov eax, dword ptr [ebx + 0x7fc] */
    eax = U32((ebx + 0x7FCu), 0);
    /* 35A5F2: mov dword ptr [esi + 0x400090], eax */
    U32((esi + 0x400090u), 0) = (uint32_t)(eax);
    /* 35A5F8: mov eax, dword ptr [ebx + 0x800] */
    eax = U32((ebx + 0x800u), 0);
    /* 35A5FE: mov dword ptr [esi + 0x400094], eax */
    U32((esi + 0x400094u), 0) = (uint32_t)(eax);
    /* 35A604: mov eax, dword ptr [ebx + 0x804] */
    eax = U32((ebx + 0x804u), 0);
    /* 35A60A: mov dword ptr [esi + 0x400b80], eax */
    U32((esi + 0x400B80u), 0) = (uint32_t)(eax);
    /* 35A610: mov eax, dword ptr [ebx + 0x808] */
    eax = U32((ebx + 0x808u), 0);
    /* 35A616: mov dword ptr [esi + 0x400b84], eax */
    U32((esi + 0x400B84u), 0) = (uint32_t)(eax);
    /* 35A61C: mov eax, dword ptr [ebx + 0x80c] */
    eax = U32((ebx + 0x80Cu), 0);
    /* 35A622: mov dword ptr [esi + 0x400098], eax */
    U32((esi + 0x400098u), 0) = (uint32_t)(eax);
    /* 35A628: mov eax, dword ptr [ebx + 0x810] */
    eax = U32((ebx + 0x810u), 0);
    /* 35A62E: mov dword ptr [esi + 0x40009c], eax */
    U32((esi + 0x40009Cu), 0) = (uint32_t)(eax);
    /* 35A634: mov eax, dword ptr [ebx + 0x814] */
    eax = U32((ebx + 0x814u), 0);
    /* 35A63A: mov dword ptr [esi + 0x400b88], eax */
    U32((esi + 0x400B88u), 0) = (uint32_t)(eax);
    /* 35A640: mov eax, dword ptr [ebx + 0x140] */
    eax = U32((ebx + 0x140u), 0);
    /* 35A646: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35A64B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A64C: mov ecx, ebx */
    ecx = ebx;
    /* 35A64E: mov dword ptr [esi + 0x400780], eax */
    U32((esi + 0x400780u), 0) = (uint32_t)(eax);
    /* 35A654: call 0x35a7b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035A7B8)(ecx);
    /* 35A659: mov dword ptr [ebp - 8], 0x50 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x50u);
    /* 35A660: lea eax, [esi + 0x400904] */
    eax = (esi + 0x400904u);
    /* 35A666: mov edx, 0x1ffc */
    edx = 0x1FFCu;
    /* 35A66B: mov ecx, 0xea0000 */
    ecx = 0xEA0000u;
L_35A670: ;
    /* 35A670: mov edi, dword ptr [eax - 0x3006c0] */
    edi = U32((eax + 0xFFCFF940u), 0);
    /* 35A676: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 35A678: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 35A67B: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35A67E: add edi, -0x20 */
    edi = lf_add(&fl, edi, 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A681: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A683: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A685: mov dword ptr [esi + 0x400750], edi */
    U32((esi + 0x400750u), 0) = (uint32_t)(edi);
    /* 35A68B: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35A68E: mov dword ptr [esi + 0x400754], edi */
    U32((esi + 0x400754u), 0) = (uint32_t)(edi);
    /* 35A694: mov edi, dword ptr [eax - 0x3006bc] */
    edi = U32((eax + 0xFFCFF944u), 0);
    /* 35A69A: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 35A69D: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 35A6A0: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35A6A3: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A6A5: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A6A7: mov dword ptr [esi + 0x400750], edi */
    U32((esi + 0x400750u), 0) = (uint32_t)(edi);
    /* 35A6AD: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35A6B0: mov dword ptr [esi + 0x400754], edi */
    U32((esi + 0x400754u), 0) = (uint32_t)(edi);
    /* 35A6B6: mov edi, dword ptr [eax - 0x3006c4] */
    edi = U32((eax + 0xFFCFF93Cu), 0);
    /* 35A6BC: mov dword ptr [eax - 4], edi */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 35A6BF: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 35A6C2: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35A6C5: add dword ptr [ebp - 8], 4 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35A6C9: add edi, -0x40 */
    edi = lf_add(&fl, edi, 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A6CC: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A6CE: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A6D0: mov dword ptr [esi + 0x400750], edi */
    U32((esi + 0x400750u), 0) = (uint32_t)(edi);
    /* 35A6D6: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35A6D9: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A6DC: cmp dword ptr [ebp - 8], 0x70 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A6E0: mov dword ptr [esi + 0x400754], edi */
    U32((esi + 0x400754u), 0) = (uint32_t)(edi);
    /* 35A6E6: jl 0x35a670 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_35A670; }
    /* 35A6E8: mov dword ptr [ebp - 8], 0xffbff710 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0xFFBFF710u);
    /* 35A6EF: sub dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 35A6F2: lea eax, [esi + 0x400980] */
    eax = (esi + 0x400980u);
    /* 35A6F8: mov dword ptr [ebp - 0xc], 8 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x8u);
L_35A6FF: ;
    /* 35A6FF: mov edi, dword ptr [eax - 0x300680] */
    edi = U32((eax + 0xFFCFF980u), 0);
    /* 35A705: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 35A707: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 35A70A: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35A70D: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35A70F: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A711: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A713: mov dword ptr [esi + 0x400750], edi */
    U32((esi + 0x400750u), 0) = (uint32_t)(edi);
    /* 35A719: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35A71C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A71F: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35A722: mov dword ptr [esi + 0x400754], edi */
    U32((esi + 0x400754u), 0) = (uint32_t)(edi);
    /* 35A728: jne 0x35a6ff */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35A6FF; }
    /* 35A72A: mov eax, dword ptr [esi + 0x100324] */
    eax = U32((esi + 0x100324u), 0);
    /* 35A730: mov dword ptr [esi + 0x4009a0], eax */
    U32((esi + 0x4009A0u), 0) = (uint32_t)(eax);
    /* 35A736: mov dword ptr [esi + 0x400750], 0xea000c */
    U32((esi + 0x400750u), 0) = (uint32_t)(0xEA000Cu);
    /* 35A740: mov dword ptr [esi + 0x400754], eax */
    U32((esi + 0x400754u), 0) = (uint32_t)(eax);
    /* 35A746: mov eax, dword ptr [esi + 0x100200] */
    eax = U32((esi + 0x100200u), 0);
    /* 35A74C: mov dword ptr [esi + 0x4009a4], eax */
    U32((esi + 0x4009A4u), 0) = (uint32_t)(eax);
    /* 35A752: mov dword ptr [esi + 0x400750], ecx */
    U32((esi + 0x400750u), 0) = (uint32_t)(ecx);
    /* 35A758: mov dword ptr [esi + 0x400754], eax */
    U32((esi + 0x400754u), 0) = (uint32_t)(eax);
    /* 35A75E: mov eax, dword ptr [esi + 0x100204] */
    eax = U32((esi + 0x100204u), 0);
    /* 35A764: mov dword ptr [esi + 0x4009a8], eax */
    U32((esi + 0x4009A8u), 0) = (uint32_t)(eax);
    /* 35A76A: mov dword ptr [esi + 0x400750], 0xea0004 */
    U32((esi + 0x400750u), 0) = (uint32_t)(0xEA0004u);
    /* 35A774: mov dword ptr [esi + 0x400754], eax */
    U32((esi + 0x400754u), 0) = (uint32_t)(eax);
    /* 35A77A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35A77C: mov dword ptr [esi + 0x40014c], eax */
    U32((esi + 0x40014Cu), 0) = (uint32_t)(eax);
    /* 35A782: mov dword ptr [esi + 0x400150], eax */
    U32((esi + 0x400150u), 0) = (uint32_t)(eax);
    /* 35A788: mov dword ptr [esi + 0x400154], eax */
    U32((esi + 0x400154u), 0) = (uint32_t)(eax);
    /* 35A78E: mov dword ptr [esi + 0x400158], eax */
    U32((esi + 0x400158u), 0) = (uint32_t)(eax);
    /* 35A794: mov dword ptr [esi + 0x400144], 0x10000000 */
    U32((esi + 0x400144u), 0) = (uint32_t)(0x10000000u);
    /* 35A79E: mov dword ptr [esi + 0x400764], 0x8000000 */
    U32((esi + 0x400764u), 0) = (uint32_t)(0x8000000u);
    /* 35A7A8: push dword ptr [ebx + 0x134] */
    { uint32_t lf_v = U32((ebx + 0x134u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A7AE: call 0x35a7f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0035A7F7)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 35A7B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35A7B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35A7B5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35A7B6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 35A7B7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
