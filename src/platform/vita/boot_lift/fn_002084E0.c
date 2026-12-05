/* 0x002084E0 — elevado automáticamente de 124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FF530(void);
extern void fn_0020C0D0(void);
extern void fn_0020C160(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002084E0(uint32_t a_s0)
{
    XB_COV(5401);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2084E0: ;
    /* 2084E0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2084E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2084E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2084E6: mov esi, dword ptr [eax + 0x20] */
    esi = U32((eax + 0x20u), 0);
    /* 2084E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2084EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2084EB: call 0x1ff530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF530)(P_U32(esp, 0));
    /* 2084F0: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 2084F3: mov edi, eax */
    edi = eax;
    /* 2084F5: lea ecx, [edi + edi*2] */
    ecx = (edi + edi * 2);
    /* 2084F8: lea eax, [edx + ecx*8] */
    eax = (edx + ecx * 8);
    /* 2084FB: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2084FD: lea ebx, [esi + 0x64] */
    ebx = (esi + 0x64u);
    /* 208500: mov ecx, ebx */
    ecx = ebx;
    /* 208502: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 208504: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 208507: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 20850A: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 20850D: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 208510: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 208513: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 208516: mov ecx, dword ptr [esi + 0x98] */
    ecx = U32((esi + 0x98u), 0);
    /* 20851C: add ecx, 0x5c */
    ecx = lf_add(&fl, ecx, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 20851F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208520: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(P_U32(esp, 0));
    /* 208525: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 208528: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20852A: je 0x208540 */
    if (CC_E(fl)) goto L_208540;
    /* 20852C: mov edx, dword ptr [esi + 0x98] */
    edx = U32((esi + 0x98u), 0);
    /* 208532: add edx, 0x5c */
    edx = lf_add(&fl, edx, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 208535: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208536: call 0x20c160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C160)(P_U32(esp, 0));
    /* 20853B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20853E: jmp 0x208543 */
    goto L_208543;
L_208540: ;
    /* 208540: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
L_208543: ;
    /* 208543: mov ecx, dword ptr [esi + 0xa4] */
    ecx = U32((esi + 0xA4u), 0);
    /* 208549: imul ecx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20854C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20854E: mov ecx, dword ptr [esi + 0x6c] */
    ecx = U32((esi + 0x6Cu), 0);
    /* 208551: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208553: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208554: mov dword ptr [esi + 0x6c], ecx */
    U32((esi + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 208557: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208558: mov eax, ebx */
    eax = ebx;
    /* 20855A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20855B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
