/* 0x0034971D — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341957(void);
extern void fn_00349515(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0034971D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8369);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34971D: ;
    /* 34971D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34971E: mov ebp, esp */
    ebp = esp;
    /* 349720: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349721: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 349724: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 349727: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 34972A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34972B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34972C: lea esi, [ecx + 0x24] */
    esi = (ecx + 0x24u);
    /* 34972F: mov edx, eax */
    edx = eax;
    /* 349731: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 349733: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349735: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349737: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349739: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34973A: je 0x3497a8 */
    if (CC_E(fl)) goto L_3497A8;
    /* 34973C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34973F: sub eax, dword ptr [edx + 0xc] */
    eax = lf_sub(&fl, eax, U32((edx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349742: jns 0x3497a8 */
    if (CC_NS(fl)) goto L_3497A8;
L_349744: ;
    /* 349744: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 349747: mov eax, edx */
    eax = edx;
    /* 349749: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34974B: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34974D: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34974F: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349751: mov edx, eax */
    edx = eax;
    /* 349753: je 0x349761 */
    if (CC_E(fl)) goto L_349761;
    /* 349755: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 349758: sub eax, dword ptr [edx + 0xc] */
    eax = lf_sub(&fl, eax, U32((edx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34975B: js 0x349744 */
    if (CC_S(fl)) { XB_PUNTO(); goto L_349744; }
    /* 34975D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34975F: jne 0x349765 */
    if (CC_NE(fl)) goto L_349765;
L_349761: ;
    /* 349761: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 349763: jmp 0x349767 */
    goto L_349767;
L_349765: ;
    /* 349765: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
L_349767: ;
    /* 349767: mov eax, edi */
    eax = edi;
    /* 349769: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34976B: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34976D: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34976F: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 349771: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 349774: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 349777: sub ebx, dword ptr [eax + 0xc] */
    ebx = lf_sub(&fl, ebx, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34977A: mov esi, dword ptr [edi + 0xc] */
    esi = U32((edi + 0xCu), 0);
    /* 34977D: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34977F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 349781: jle 0x34979f */
    if (CC_LE(fl)) goto L_34979F;
    /* 349783: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 349786: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349788: jb 0x349795 */
    if (CC_B(fl)) goto L_349795;
    /* 34978A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34978D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34978E: call 0x341957 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341957)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 349793: jmp 0x3497b8 */
    goto L_3497B8;
L_349795: ;
    /* 349795: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 349797: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 349799: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 34979C: mov dword ptr [edi + 0xc], esi */
    U32((edi + 0xCu), 0) = (uint32_t)(esi);
L_34979F: ;
    /* 34979F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3497A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3497A1: call 0x349515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349515)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3497A6: jmp 0x3497b8 */
    goto L_3497B8;
L_3497A8: ;
    /* 3497A8: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3497AB: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3497AE: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 3497B0: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 3497B3: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 3497B5: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_3497B8: ;
    /* 3497B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3497B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3497BA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3497BB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3497BC: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
