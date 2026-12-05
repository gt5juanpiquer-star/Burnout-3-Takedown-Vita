/* 0x0035A7F7 — elevado automáticamente de 289 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003573A0(void);
extern void fn_0035A7B8(void);
extern void fn_0035A918(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0035A7F7(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(8643);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_35A7F7: ;
    /* 35A7F7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A7F8: mov ebp, esp */
    ebp = esp;
    /* 35A7FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A7FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A7FC: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 35A7FE: mov eax, dword ptr [esi + 0x400100] */
    eax = U32((esi + 0x400100u), 0);
    /* 35A804: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35A806: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A807: je 0x35a810 */
    if (CC_E(fl)) goto L_35A810;
    /* 35A809: mov ecx, ebx */
    ecx = ebx;
    /* 35A80B: call 0x3573a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003573A0)(ecx);
L_35A810: ;
    /* 35A810: mov eax, dword ptr [esi + 0x400720] */
    eax = U32((esi + 0x400720u), 0);
    /* 35A816: mov ecx, ebx */
    ecx = ebx;
    /* 35A818: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 35A81B: mov dword ptr [esi + 0x400720], 0 */
    U32((esi + 0x400720u), 0) = (uint32_t)(0x0u);
    /* 35A825: call 0x35a7b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035A7B8)(ecx);
    /* 35A82A: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 35A82D: lea edi, [ebx + 0x134] */
    edi = (ebx + 0x134u);
    /* 35A833: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 35A835: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A837: je 0x35a844 */
    if (CC_E(fl)) goto L_35A844;
    /* 35A839: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A83A: mov ecx, ebx */
    ecx = ebx;
    /* 35A83C: call 0x35a918 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0035A918)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 35A841: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
L_35A844: ;
    /* 35A844: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A847: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35A849: jne 0x35a870 */
    if (CC_NE(fl)) goto L_35A870;
    /* 35A84B: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35A84E: mov dword ptr [esi + 0x400144], 0x10000100 */
    U32((esi + 0x400144u), 0) = (uint32_t)(0x10000100u);
    /* 35A858: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A85B: mov dword ptr [esi + 0x400764], 0x8000000 */
    U32((esi + 0x400764u), 0) = (uint32_t)(0x8000000u);
    /* 35A865: mov dword ptr [esi + 0x400720], eax */
    U32((esi + 0x400720u), 0) = (uint32_t)(eax);
    /* 35A86B: jmp 0x35a912 */
    goto L_35A912;
L_35A870: ;
    /* 35A870: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A872: cmp dword ptr [ebx + edx*4 + 0x144], ecx */
    (void)lf_sub(&fl, U32((ebx + edx * 4 + 0x144u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A879: je 0x35a8a3 */
    if (CC_E(fl)) goto L_35A8A3;
    /* 35A87B: lea eax, [esi + 0x400080] */
    eax = (esi + 0x400080u);
    /* 35A881: mov dword ptr [eax], 0x70000 */
    U32((eax), 0) = (uint32_t)(0x70000u);
    /* 35A887: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 35A889: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 35A88B: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 35A88D: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 35A88F: mov dword ptr [esi + 0x400750], 0x3d0000 */
    U32((esi + 0x400750u), 0) = (uint32_t)(0x3D0000u);
    /* 35A899: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_35A89A: ;
    /* 35A89A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35A89B: mov dword ptr [esi + 0x400754], ecx */
    U32((esi + 0x400754u), 0) = (uint32_t)(ecx);
    /* 35A8A1: jne 0x35a89a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35A89A; }
L_35A8A3: ;
    /* 35A8A3: lea ecx, [esi + 0x400084] */
    ecx = (esi + 0x400084u);
    /* 35A8A9: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 35A8AB: or eax, 0x1000000 */
    eax = lf_logic(&fl, eax | 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A8B0: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 35A8B2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 35A8B5: mov edi, edx */
    edi = edx;
    /* 35A8B7: and edi, 0x1f */
    edi = lf_logic(&fl, edi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 35A8BA: shl edi, 0x18 */
    edi = lf_shl(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A8BD: mov dword ptr [esi + 0x400148], edi */
    U32((esi + 0x400148u), 0) = (uint32_t)(edi);
    /* 35A8C3: mov eax, dword ptr [ebx + eax*4 + 0x138] */
    eax = U32((ebx + eax * 4 + 0x138u), 0);
    /* 35A8CA: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35A8CF: mov dword ptr [esi + 0x400784], eax */
    U32((esi + 0x400784u), 0) = (uint32_t)(eax);
    /* 35A8D5: mov dword ptr [esi + 0x400788], 1 */
    U32((esi + 0x400788u), 0) = (uint32_t)(0x1u);
    /* 35A8DF: mov ecx, ebx */
    ecx = ebx;
    /* 35A8E1: call 0x35a7b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035A7B8)(ecx);
    /* 35A8E6: mov eax, dword ptr [esi + 0x400148] */
    eax = U32((esi + 0x400148u), 0);
    /* 35A8EC: and eax, 0xe0ffffff */
    eax = lf_logic(&fl, eax & 0xE0FFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35A8F1: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35A8F3: mov dword ptr [esi + 0x400148], eax */
    U32((esi + 0x400148u), 0) = (uint32_t)(eax);
    /* 35A8F9: mov dword ptr [esi + 0x400144], 0x10010100 */
    U32((esi + 0x400144u), 0) = (uint32_t)(0x10010100u);
    /* 35A903: add esi, 0x400764 */
    esi = lf_add(&fl, esi, 0x400764u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A909: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 35A90B: and eax, 0xcfffffff */
    eax = lf_logic(&fl, eax & 0xCFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35A910: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_35A912: ;
    /* 35A912: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35A913: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35A914: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 35A915: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
