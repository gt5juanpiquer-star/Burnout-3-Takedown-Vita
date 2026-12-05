/* 0x000EF3D0 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000EF3D0(uint32_t ecx)
{
    XB_COV(2882);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_EF3D0: ;
    /* EF3D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF3D1: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* EF3D4: movsx eax, word ptr [ecx + 8] */
    eax = SX16(U16((ecx + 0x8u), 0));
    /* EF3D8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF3D9: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* EF3DB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* EF3DD: mov byte ptr [ecx + 0xa], 0 */
    U8((ecx + 0xAu), 0) = (uint8_t)(0x0u);
    /* EF3E1: jle 0xef44f */
    if (CC_LE(fl)) goto L_EF44F;
    /* EF3E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF3E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF3E5: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EF3E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF3E9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* EF3ED: lea edi, [ecx + 0x14] */
    edi = (ecx + 0x14u);
L_EF3F0: ;
    /* EF3F0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* EF3F2: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EF3F8: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* EF3FC: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EF3FF: lea esi, [esi + edx + 4] */
    esi = (esi + edx + 0x4u);
    /* EF403: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EF405: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* EF407: je 0xef40f */
    if (CC_E(fl)) goto L_EF40F;
    /* EF409: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* EF40C: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_EF40F: ;
    /* EF40F: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EF412: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* EF414: je 0xef423 */
    if (CC_E(fl)) goto L_EF423;
    /* EF416: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* EF418: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* EF41A: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* EF421: jmp 0xef428 */
    goto L_EF428;
L_EF423: ;
    /* EF423: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EF425: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_EF428: ;
    /* EF428: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EF42A: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* EF42D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* EF42F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EF431: je 0xef436 */
    if (CC_E(fl)) goto L_EF436;
    /* EF433: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EF436: ;
    /* EF436: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EF438: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EF43B: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* EF441: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* EF444: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EF445: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EF448: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EF44A: jl 0xef3f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EF3F0; }
    /* EF44C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EF44D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EF44E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_EF44F: ;
    /* EF44F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EF450: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* EF451: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
