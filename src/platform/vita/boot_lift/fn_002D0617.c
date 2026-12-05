/* 0x002D0617 — elevado automáticamente de 631 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D0617(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7017);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2D0617: ;
    /* 2D0617: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0618: mov ebp, esp */
    ebp = esp;
    /* 2D061A: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D061D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D0620: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D0623: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0626: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2D0629: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2D062C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D062D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D062E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0631: mov dword ptr [ebp - 0x18], 4 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x4u);
    /* 2D0638: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2D0639: ;
    /* 2D0639: movsx eax, word ptr [edx + 4] */
    eax = SX16(U16((edx + 0x4u), 0));
    /* 2D063D: movsx esi, word ptr [edx + 2] */
    esi = SX16(U16((edx + 0x2u), 0));
    /* 2D0641: movsx ebx, word ptr [edx + 0xe] */
    ebx = SX16(U16((edx + 0xEu), 0));
    /* 2D0645: lea edi, [ebx + esi] */
    edi = (ebx + esi);
    /* 2D0648: imul ebx, ebx, 0xd4e */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xD4Eu; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D064E: imul esi, esi, 0x8e4 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x8E4u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0654: imul edi, edi, 0x235 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x235u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D065A: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2D065D: movsx eax, word ptr [edx + 6] */
    eax = SX16(U16((edx + 0x6u), 0));
    /* 2D0661: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0663: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0665: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 2D0668: movsx eax, word ptr [edx + 8] */
    eax = SX16(U16((edx + 0x8u), 0));
    /* 2D066C: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 2D066F: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 2D0672: shl eax, 0xb */
    eax = lf_shl(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0675: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2D0678: movsx eax, word ptr [edx + 0xa] */
    eax = SX16(U16((edx + 0xAu), 0));
    /* 2D067C: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2D067F: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D0682: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0684: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D0687: imul edi, edi, 0x968 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x968u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D068D: imul ebx, ebx, 0x31f */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x31Fu; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0693: movsx eax, word ptr [edx + 0xc] */
    eax = SX16(U16((edx + 0xCu), 0));
    /* 2D0697: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 2D069A: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D069C: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 2D069F: imul ebx, ebx, 0xfb1 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xFB1u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D06A5: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 2D06A8: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 2D06AB: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D06AD: mov dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(edi);
    /* 2D06B0: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2D06B3: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2D06B6: movsx eax, word ptr [edx] */
    eax = SX16(U16((edx), 0));
    /* 2D06B9: shl eax, 0xb */
    eax = lf_shl(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D06BC: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D06C1: lea ebx, [eax + edi] */
    ebx = (eax + edi);
    /* 2D06C4: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 2D06C7: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2D06CA: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D06CC: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D06CF: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D06D1: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D06D4: imul edi, edi, 0x454 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x454u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D06DA: imul ebx, ebx, 0xec8 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xEC8u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D06E0: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 2D06E3: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D06E5: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2D06E8: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D06EB: imul edi, edi, 0x620 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x620u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D06F1: add edi, dword ptr [ebp - 0xc] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D06F4: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 2D06F7: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D06FA: lea ebx, [edi + esi] */
    ebx = (edi + esi);
    /* 2D06FD: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 2D0700: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 2D0703: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0705: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D0708: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D070A: sub edi, dword ptr [ebp + 0x10] */
    edi = lf_sub(&fl, edi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D070D: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 2D0710: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2D0713: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 2D0716: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 2D0719: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D071B: sub edi, dword ptr [ebp + 0xc] */
    edi = lf_sub(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D071E: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 2D0721: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D0724: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0726: sub eax, dword ptr [ebp - 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0729: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 2D072C: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D072F: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0731: sub esi, dword ptr [ebp - 0x10] */
    esi = lf_sub(&fl, esi, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0734: imul ebx, ebx, 0xb5 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xB5u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D073A: add ebx, 0x80 */
    ebx = lf_add(&fl, ebx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0740: sar ebx, 8 */
    ebx = lf_sar(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0743: imul esi, esi, 0xb5 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xB5u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0749: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2D074C: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2D074F: add esi, 0x80 */
    esi = lf_add(&fl, esi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0755: sar esi, 8 */
    esi = lf_sar(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0758: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 2D075B: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 2D075E: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0760: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D0763: sar ebx, 8 */
    ebx = lf_sar(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0766: mov word ptr [ecx - 4], bx */
    U16((ecx + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(ebx));
    /* 2D076A: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2D076D: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D076F: sar ebx, 8 */
    ebx = lf_sar(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0772: mov word ptr [ecx - 2], bx */
    U16((ecx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ebx));
    /* 2D0776: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 2D0779: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D077B: sub eax, dword ptr [ebp - 0x14] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D077E: sar ebx, 8 */
    ebx = lf_sar(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0781: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0784: mov word ptr [ecx + 6], ax */
    U16((ecx + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* 2D0788: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D078B: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D078D: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0790: mov word ptr [ecx], bx */
    U16((ecx), 0) = (uint16_t)(LO16(ebx));
    /* 2D0793: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D0796: mov word ptr [ecx + 8], ax */
    U16((ecx + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* 2D079A: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D079D: sub eax, dword ptr [ebp - 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D07A0: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D07A2: sub edi, dword ptr [ebp - 8] */
    edi = lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D07A5: sar ebx, 8 */
    ebx = lf_sar(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D07A8: sar edi, 8 */
    edi = lf_sar(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D07AB: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D07AE: mov word ptr [ecx + 2], bx */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(ebx));
    /* 2D07B2: mov word ptr [ecx + 4], di */
    U16((ecx + 0x4u), 0) = (uint16_t)(LO16(edi));
    /* 2D07B6: mov word ptr [ecx + 0xa], ax */
    U16((ecx + 0xAu), 0) = (uint16_t)(LO16(eax));
    /* 2D07BA: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D07BD: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D07C0: dec dword ptr [ebp - 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D07C3: jne 0x2d0639 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D0639; }
    /* 2D07C9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2D07CC: lea esi, [ecx + 0x10] */
    esi = (ecx + 0x10u);
    /* 2D07CF: lea ebx, [esi + 0x10] */
    ebx = (esi + 0x10u);
    /* 2D07D2: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 2D07D5: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 2D07D8: sub dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 2D07DB: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D07DD: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2D07E0: sub dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 2D07E3: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 2D07E6: mov dword ptr [ebp - 0x18], 8 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x8u);
L_2D07ED: ;
    /* 2D07ED: movsx edx, word ptr [ebx + esi] */
    edx = SX16(U16((ebx + esi), 0));
    /* 2D07F1: movsx edi, word ptr [esi] */
    edi = SX16(U16((esi), 0));
    /* 2D07F4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D07F7: movsx ecx, word ptr [eax + esi] */
    ecx = SX16(U16((eax + esi), 0));
    /* 2D07FB: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D07FE: movsx ebx, word ptr [esi + eax] */
    ebx = SX16(U16((esi + eax), 0));
    /* 2D0802: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* 2D0805: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0807: imul eax, eax, 0x5a8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x5A8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D080D: mov edx, edi */
    edx = edi;
    /* 2D080F: imul edi, edi, 0x310 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x310u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0815: imul ecx, ecx, 0x5a8 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x5A8u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D081B: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 2D081E: imul ebx, ebx, 0x310 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x310u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0824: imul edx, edx, 0x764 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x764u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D082A: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D082C: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 2D082F: imul ebx, ebx, 0x764 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x764u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0835: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0837: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D083A: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 2D083D: lea edi, [eax + edx + 0x8000] */
    edi = (eax + edx + 0x8000u);
    /* 2D0844: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0847: mov word ptr [ebx + esi], di */
    U16((ebx + esi), 0) = (uint16_t)(LO16(edi));
    /* 2D084B: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D084E: lea ebx, [ecx + edi + 0x8000] */
    ebx = (ecx + edi + 0x8000u);
    /* 2D0855: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0857: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D085A: mov word ptr [esi], bx */
    U16((esi), 0) = (uint16_t)(LO16(ebx));
    /* 2D085D: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 2D0860: mov edi, 0x8000 */
    edi = 0x8000u;
    /* 2D0865: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0867: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0869: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D086C: mov word ptr [ebx + esi], cx */
    U16((ebx + esi), 0) = (uint16_t)(LO16(ecx));
    /* 2D0870: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D0873: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0875: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0878: mov word ptr [esi + ecx], ax */
    U16((esi + ecx), 0) = (uint16_t)(LO16(eax));
    /* 2D087C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D087D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D087E: dec dword ptr [ebp - 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D0881: jne 0x2d07ed */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D07ED; }
    /* 2D0887: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D0888: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D0889: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D088A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D088B: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
