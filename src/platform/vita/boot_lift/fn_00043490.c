/* 0x00043490 — elevado automáticamente de 208 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00043490(void)
{
    XB_COV(1563);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_43490: ;
    /* 43490: mov ecx, dword ptr [0x75de20] */
    ecx = U32(0x0075DE20u, 0);
    /* 43496: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 43498: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
    /* 434A2: mov eax, 1 */
    eax = 0x1u;
    /* 434A7: jne 0x434ca */
    if (CC_NE(fl)) goto L_434CA;
    /* 434A9: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 434AF: mov edx, ecx */
    edx = ecx;
    /* 434B1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 434B4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 434B5: mov dword ptr [0x75de20], eax */
    U32(0x0075DE20u, 0) = (uint32_t)(eax);
    /* 434BA: mov dword ptr [edx + 0x75d660], 0x10 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 434C4: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_434CA: ;
    /* 434CA: mov ecx, dword ptr [0x75dde0] */
    ecx = U32(0x0075DDE0u, 0);
    /* 434D0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 434D2: mov dword ptr [0x75dc00], eax */
    U32(0x0075DC00u, 0) = (uint32_t)(eax);
    /* 434D7: jne 0x434fa */
    if (CC_NE(fl)) goto L_434FA;
    /* 434D9: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 434DF: mov edx, ecx */
    edx = ecx;
    /* 434E1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 434E4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 434E5: mov dword ptr [0x75dde0], eax */
    U32(0x0075DDE0u, 0) = (uint32_t)(eax);
    /* 434EA: mov dword ptr [edx + 0x75d660], 0xc */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 434F4: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_434FA: ;
    /* 434FA: mov ecx, dword ptr [0x75e038] */
    ecx = U32(0x0075E038u, 0);
    /* 43500: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 43502: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 43507: jne 0x43526 */
    if (CC_NE(fl)) goto L_43526;
    /* 43509: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 4350F: mov dword ptr [ecx*4 + 0x75e1e0], 0x3e */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 4351A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4351B: mov dword ptr [0x75e038], eax */
    U32(0x0075E038u, 0) = (uint32_t)(eax);
    /* 43520: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_43526: ;
    /* 43526: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 4352C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4352E: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 43538: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 43542: jne 0x4355f */
    if (CC_NE(fl)) goto L_4355F;
    /* 43544: mov dword ptr [0x75e03c], eax */
    U32(0x0075E03Cu, 0) = (uint32_t)(eax);
    /* 43549: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 4354E: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 43559: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4355A: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4355F: ;
    /* 4355F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
