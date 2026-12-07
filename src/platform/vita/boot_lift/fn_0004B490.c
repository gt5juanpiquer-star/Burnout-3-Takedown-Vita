/* 0x0004B490 — elevado automáticamente de 589 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 1. **The label**, laid out by `FUN_0004B280` over GlobalFont's charmap */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0004B490(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1602);
    uint32_t eax_ent_ = eax;      /* objeto etiqueta: [[eax]+4] = cadena UTF-16 (para la guarda de longitud) */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_4B490: ;
    /* 4B490: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B491: mov ebp, esp */
    ebp = esp;
    /* 4B493: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B496: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 4B498: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 4B49B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B49C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B49D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B49E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4B4A0: mov di, word ptr [eax] */
    SET_LO16(edi, U16((eax), 0));
    /* 4B4A3: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 4B4A6: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 4B4AB: mov edx, 0x49fe90 */
    edx = 0x49FE90u;
    /* 4B4B0: mov esi, 0x4a0e70 */
    esi = 0x4A0E70u;
    /* 4B4B5: mov dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
    /* 4B4BC: mov ecx, edi */
    ecx = edi;
    /* 4B4BE: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B4C1: mov ecx, dword ptr [eax + ecx*4 + 0x20] */
    ecx = U32((eax + ecx * 4 + 0x20u), 0);
    /* 4B4C5: cmp word ptr [ecx + 0x1c], di */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 4B4C9: je 0x4b4dd */
    if (CC_E(fl)) goto L_4B4DD;
    /* 4B4CB: mov ebx, dword ptr [eax + 0x1c] */
    ebx = U32((eax + 0x1Cu), 0);
    /* 4B4CE: mov edi, edi */
    edi = edi;
L_4B4D0: ;
    /* 4B4D0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4B4D2: je 0x4b4dd */
    if (CC_E(fl)) goto L_4B4DD;
    /* 4B4D4: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B4D7: cmp word ptr [ecx + 0x1c], di */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 4B4DB: jne 0x4b4d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4B4D0; }
L_4B4DD: ;
    /* 4B4DD: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 4B4E0: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 4B4E3: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 4B4E6: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 4B4E9: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 4B4EC: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B4F0: mulss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF0u), 0);
    /* 4B4F5: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 4B4F8: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 4B4FD: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B502: mulss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF4u), 0);
    /* 4B507: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 4B50A: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 4B50D: movss xmm1, dword ptr [ebp - 0x10] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B512: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 4B517: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 4B51A: movss xmm0, dword ptr [0x397900] */
    xm0.u[0] = U32(0x00397900u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B522: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4B526: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* 4B52B: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 4B52E: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 4B531: movss xmm1, dword ptr [ebp - 0xc] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B536: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4B53A: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* 4B53F: movss xmm1, dword ptr [ecx + 0x10] */
    xm1.u[0] = U32((ecx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B544: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 4B547: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 4B54A: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B54F: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 4B552: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 4B555: movss xmm2, dword ptr [edi] */
    xm2.u[0] = U32((edi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4B559: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4B55D: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 4B561: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B566: movss dword ptr [ebp - 0x18], xmm2 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm2.u[0];
    /* 4B56B: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 4B56E: movss xmm2, dword ptr [ebp - 0xc] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4B573: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* 4B578: mov dword ptr [ebp - 0x20], edi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edi);
    /* 4B57B: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 4B57E: movss xmm1, dword ptr [ebp - 0x20] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B583: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 4B586: movss xmm3, dword ptr [ebp - 0x1c] */
    xm3.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4B58B: jmp 0x4b590 */
    goto L_4B590;
L_4B590: ;
    /* 4B590: movss xmm5, dword ptr [ecx] */
    xm5.u[0] = U32((ecx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B594: comiss xmm5, xmm4 */
    lf_comiss(&fl, xm5.f[0], xm4.f[0]);
    /* 4B597: jb 0x4b689 */
    if (CC_B(fl)) goto L_4B689;
    /* 4B59D: movss xmm5, dword ptr [ecx + 0x10] */
    xm5.u[0] = U32((ecx + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B5A2: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 4B5A6: movss dword ptr [ebp - 0x20], xmm5 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm5.u[0];
    /* 4B5AB: movss xmm5, dword ptr [ecx + 0x14] */
    xm5.u[0] = U32((ecx + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B5B0: mov edi, dword ptr [ebp - 0x20] */
    edi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 4B5B3: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 4B5B7: movss dword ptr [ebp - 0x1c], xmm5 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm5.u[0];
    /* 4B5BC: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 4B5BF: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 4B5C2: movss xmm5, dword ptr [ebp - 0x18] */
    xm5.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B5C7: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* 4B5CB: movss dword ptr [ebp - 0x10], xmm5 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm5.u[0];
    /* 4B5D0: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 4B5D3: movss xmm5, dword ptr [ebp - 0x14] */
    xm5.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B5D8: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 4B5DB: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 4B5DD: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 4B5E1: movss dword ptr [ebp - 0xc], xmm5 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm5.u[0];
    /* 4B5E6: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 4B5E9: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* 4B5EC: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* 4B5EF: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 4B5F1: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 4B5F3: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 4B5F6: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 4B5F9: movss xmm5, dword ptr [ecx + 8] */
    xm5.u[0] = U32((ecx + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B5FE: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 4B602: movss dword ptr [ebp - 0x28], xmm5 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm5.u[0];
    /* 4B607: movss xmm5, dword ptr [ecx + 0xc] */
    xm5.u[0] = U32((ecx + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B60C: mov edi, dword ptr [ebp - 0x28] */
    edi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 4B60F: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 4B613: movss dword ptr [ebp - 0x24], xmm5 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm5.u[0];
    /* 4B618: mov dword ptr [ebp - 0x30], edi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edi);
    /* 4B61B: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 4B61E: movss xmm5, dword ptr [ebp - 0x30] */
    xm5.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B623: addss xmm5, dword ptr [ebp - 0x38] */
    xm5.f[0] = xm5.f[0] + F32((ebp + 0xFFFFFFC8u), 0);
    /* 4B628: mov dword ptr [ebp - 0x2c], edi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edi);
    /* 4B62B: movss dword ptr [ebp - 0x40], xmm5 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm5.u[0];
    /* 4B630: mov edi, dword ptr [ebp - 0x40] */
    edi = U32((ebp + 0xFFFFFFC0u), 0);
    /* 4B633: movss xmm5, dword ptr [ebp - 0x2c] */
    xm5.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B638: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
    /* 4B63B: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B63E: mov dword ptr [ebp - 0x34], ebx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ebx);
    /* 4B641: addss xmm5, dword ptr [ebp - 0x34] */
    xm5.f[0] = xm5.f[0] + F32((ebp + 0xFFFFFFCCu), 0);
    /* 4B646: movss dword ptr [ebp - 0x3c], xmm5 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm5.u[0];
    /* 4B64B: mov edi, dword ptr [ebp - 0x3c] */
    edi = U32((ebp + 0xFFFFFFC4u), 0);
    /* 4B64E: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* 4B651: movss xmm5, dword ptr [ecx] */
    xm5.u[0] = U32((ecx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B655: addss xmm5, dword ptr [ecx + 8] */
    xm5.f[0] = xm5.f[0] + F32((ecx + 0x8u), 0);
    /* 4B65A: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B65D: movss dword ptr [ebp - 0x48], xmm5 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm5.u[0];
    /* 4B662: movss xmm5, dword ptr [ecx + 0xc] */
    xm5.u[0] = U32((ecx + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B667: addss xmm5, dword ptr [ecx + 4] */
    xm5.f[0] = xm5.f[0] + F32((ecx + 0x4u), 0);
    /* 4B66C: mov edi, dword ptr [ebp - 0x48] */
    edi = U32((ebp + 0xFFFFFFB8u), 0);
    /* 4B66F: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 4B671: movss dword ptr [ebp - 0x44], xmm5 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm5.u[0];
    /* 4B676: mov edi, dword ptr [ebp - 0x44] */
    edi = U32((ebp + 0xFFFFFFBCu), 0);
    /* 4B679: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 4B67C: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4B67F: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B682: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B685: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4B686: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
L_4B689: ;
    /* 4B689: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 4B68C: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B68F: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 4B692: movzx edi, word ptr [edi] */
    edi = U16((edi), 0);
    /* 4B695: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 4B698: je 0x4b6d6 */
    if (CC_E(fl)) goto L_4B6D6;
    {   /* (6-dic, issue #1) guarda: el original no limita la cadena; los búferes de destino (posiciones 0x49FE90, UV 0x4A0E70) caben 254
         * letras. Una cadena sin terminador hacía que las coordenadas de las letras pisaran toda la memoria que sigue (máquina de estados del
         * frontend, lista de voces del sonido…): cuelgue con pitido. Se corta como si la cadena acabara aquí y se registra cuál era. */
        static unsigned nlarga_; uint32_t ini_ = U32((U32(eax_ent_, 0) + 4u), 0);
        if (U32((ebp + 0xFFFFFFFCu), 0) >= 254u || U32((ebp + 0xFFFFFFF8u), 0) - ini_ >= 8192u) {
            if (nlarga_++ < 8) { extern void boot_log(const char *, ...); char t_[48]; int k_; for (k_ = 0; k_ < 40; k_++) { uint32_t c_ = U16((ini_ + 2u * (uint32_t)k_), 0); t_[k_] = (char)((c_ >= 32u && c_ < 127u) ? c_ : '.'); } t_[40] = 0;
                boot_log("GUARDA 4B490: cadena %X sin terminar (letras=%u) «%s»", ini_, U32((ebp + 0xFFFFFFFCu), 0), t_); }
            goto L_4B6D6; } }
    /* 4B69A: movss xmm5, dword ptr [ecx + 0x18] */
    xm5.u[0] = U32((ecx + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B69F: mov ecx, edi */
    ecx = edi;
    /* 4B6A1: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B6A4: mov ecx, dword ptr [eax + ecx*4 + 0x20] */
    ecx = U32((eax + ecx * 4 + 0x20u), 0);
    /* 4B6A8: cmp word ptr [ecx + 0x1c], di */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 4B6AC: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 4B6B0: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* 4B6B4: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 4B6B7: je 0x4b590 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_4B590; }
    /* 4B6BD: mov ebx, dword ptr [eax + 0x1c] */
    ebx = U32((eax + 0x1Cu), 0);
L_4B6C0: ;
    /* 4B6C0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4B6C2: je 0x4b590 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_4B590; }
    /* 4B6C8: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B6CB: cmp word ptr [ecx + 0x1c], di */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 4B6CF: jne 0x4b6c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4B6C0; }
    /* 4B6D1: jmp 0x4b590 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_4B590; }
L_4B6D6: ;
    /* 4B6D6: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4B6D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4B6DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4B6DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4B6DC: mov esp, ebp */
    esp = ebp;
    /* 4B6DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4B6DF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
