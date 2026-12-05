/* 0x001ED2D0 — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001ED2D0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(4759);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1ED2D0: ;
    /* 1ED2D0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2D3: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2D5: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED2D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED2D7: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1ED2DB: je 0x1ed349 */
    if (CC_E(fl)) goto L_1ED349;
    /* 1ED2DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED2DE: mov ebx, eax */
    ebx = eax;
    /* 1ED2E0: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2E2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED2E3: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED2E6: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1ED2EA: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1ED2EE: mov edi, edi */
    edi = edi;
L_1ED2F0: ;
    /* 1ED2F0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1ED2F2: cmp dword ptr [ebx + esi], edx */
    (void)lf_sub(&fl, U32((ebx + esi), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2F5: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1ED2F9: mov edi, ebx */
    edi = ebx;
    /* 1ED2FB: jbe 0x1ed32f */
    if (CC_BE(fl)) goto L_1ED32F;
    /* 1ED2FD: lea ecx, [ecx] */
    ecx = (ecx);
L_1ED300: ;
    /* 1ED300: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED303: mov eax, edi */
    eax = edi;
    /* 1ED305: jb 0x1ed328 */
    if (CC_B(fl)) goto L_1ED328;
    /* 1ED307: mov esi, ecx */
    esi = ecx;
    /* 1ED309: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED30C: lea esp, [esp] */
    esp = (esp);
L_1ED310: ;
    /* 1ED310: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* 1ED312: mov edx, dword ptr [eax + ecx] */
    edx = U32((eax + ecx), 0);
    /* 1ED315: mov dword ptr [eax + ecx], ebp */
    U32((eax + ecx), 0) = (uint32_t)(ebp);
    /* 1ED318: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1ED31A: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED31D: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED31E: jne 0x1ed310 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED310; }
    /* 1ED320: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1ED324: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
L_1ED328: ;
    /* 1ED328: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED32A: cmp dword ptr [edi + esi], edx */
    (void)lf_sub(&fl, U32((edi + esi), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED32D: ja 0x1ed300 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1ED300; }
L_1ED32F: ;
    /* 1ED32F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1ED333: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1ED337: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED339: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED33B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED33C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1ED340: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1ED344: jne 0x1ed2f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED2F0; }
    /* 1ED346: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ED347: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ED348: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1ED349: ;
    /* 1ED349: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ED34A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED34D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
