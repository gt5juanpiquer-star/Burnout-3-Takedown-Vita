/* 0x00350860 — elevado automáticamente de 223 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00350860(uint32_t edx)
{
    XB_COV(8486);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
L_350860: ;
    /* 350860: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 350865: mov ecx, dword ptr [eax + 0x784] */
    ecx = U32((eax + 0x784u), 0);
    /* 35086B: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 35086D: mov eax, dword ptr [eax + 0x798] */
    eax = U32((eax + 0x798u), 0);
    /* 350873: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 350876: mov ecx, dword ptr [0x35d8e8] */
    ecx = U32(0x0035D8E8u, 0);
    /* 35087C: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 35087F: lea ecx, [edx + 0x14] */
    ecx = (edx + 0x14u);
    /* 350882: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350884: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350885: jmp 0x350890 */
    goto L_350890;
L_350890: ;
    /* 350890: mov esi, dword ptr [eax + 0x35c678] */
    esi = U32((eax + 0x35C678u), 0);
    /* 350896: mov esi, dword ptr [esi*4 + 0x35fef8] */
    esi = U32((esi * 4 + 0x35FEF8u), 0);
    /* 35089D: mov dword ptr [ecx - 4], esi */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 3508A0: mov esi, dword ptr [eax + 0x35c680] */
    esi = U32((eax + 0x35C680u), 0);
    /* 3508A6: mov esi, dword ptr [esi*4 + 0x35fef8] */
    esi = U32((esi * 4 + 0x35FEF8u), 0);
    /* 3508AD: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 3508AF: mov esi, dword ptr [eax + 0x35c688] */
    esi = U32((eax + 0x35C688u), 0);
    /* 3508B5: mov esi, dword ptr [esi*4 + 0x35fef8] */
    esi = U32((esi * 4 + 0x35FEF8u), 0);
    /* 3508BC: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 3508BF: mov esi, dword ptr [eax + 0x35c690] */
    esi = U32((eax + 0x35C690u), 0);
    /* 3508C5: mov esi, dword ptr [esi*4 + 0x35fef8] */
    esi = U32((esi * 4 + 0x35FEF8u), 0);
    /* 3508CC: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 3508CF: mov esi, dword ptr [eax + 0x35c698] */
    esi = U32((eax + 0x35C698u), 0);
    /* 3508D5: mov esi, dword ptr [esi*4 + 0x35fef8] */
    esi = U32((esi * 4 + 0x35FEF8u), 0);
    /* 3508DC: mov dword ptr [ecx + 0xc], esi */
    U32((ecx + 0xCu), 0) = (uint32_t)(esi);
    /* 3508DF: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 3508E2: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3508E5: cmp eax, 0xa0 */
    (void)lf_sub(&fl, eax, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3508EA: jb 0x350890 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_350890; }
    /* 3508EC: lea ecx, [edx + 0x60] */
    ecx = (edx + 0x60u);
    /* 3508EF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3508F1: ;
    /* 3508F1: mov esi, dword ptr [eax + 0x35c620] */
    esi = U32((eax + 0x35C620u), 0);
    /* 3508F7: mov esi, dword ptr [esi*4 + 0x35d838] */
    esi = U32((esi * 4 + 0x35D838u), 0);
    /* 3508FE: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 350900: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350903: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350906: cmp eax, 0x58 */
    (void)lf_sub(&fl, eax, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 350909: jb 0x3508f1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3508F1; }
    /* 35090B: cmp dword ptr [edx], 0 */
    (void)lf_sub(&fl, U32((edx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35090E: je 0x35093d */
    if (CC_E(fl)) goto L_35093D;
    /* 350910: lea ecx, [edx + 0x8c] */
    ecx = (edx + 0x8Cu);
    /* 350916: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350918: jmp 0x350920 */
    goto L_350920;
L_350920: ;
    /* 350920: mov esi, dword ptr [eax + 0x35fef8] */
    esi = U32((eax + 0x35FEF8u), 0);
    /* 350926: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 350928: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35092B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35092E: cmp eax, 0xe4 */
    (void)lf_sub(&fl, eax, 0xE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350933: jb 0x350920 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_350920; }
    /* 350935: mov eax, dword ptr [0x360118] */
    eax = U32(0x00360118u, 0);
    /* 35093A: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
L_35093D: ;
    /* 35093D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35093E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
