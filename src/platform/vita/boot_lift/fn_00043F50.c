/* 0x00043F50 — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00043F50(uint32_t eax)
{
    XB_COV(1570);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_43F50: ;
    /* 43F50: mov dword ptr [0x4a20f0], eax */
    U32(0x004A20F0u, 0) = (uint32_t)(eax);
    /* 43F55: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43F56: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43F57: mov ecx, 1 */
    ecx = 0x1u;
    /* 43F5C: mov edx, 0x3e */
    edx = 0x3Eu;
    /* 43F61: jne 0x43fa7 */
    if (CC_NE(fl)) goto L_43FA7;
    /* 43F63: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 43F68: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 43F6A: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 43F6F: jne 0x43f84 */
    if (CC_NE(fl)) goto L_43F84;
    /* 43F71: mov dword ptr [eax*4 + 0x75e1e0], edx */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(edx);
    /* 43F78: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43F79: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 43F7F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43F84: ;
    /* 43F84: mov edi, dword ptr [0x75e03c] */
    edi = U32(0x0075E03Cu, 0);
    /* 43F8A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43F8C: jne 0x43fac */
    if (CC_NE(fl)) goto L_43FAC;
    /* 43F8E: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 43F99: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43F9A: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 43FA0: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
    /* 43FA5: jmp 0x43fac */
    goto L_43FAC;
L_43FA7: ;
    /* 43FA7: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
L_43FAC: ;
    /* 43FAC: mov edi, dword ptr [0x75e038] */
    edi = U32(0x0075E038u, 0);
    /* 43FB2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43FB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 43FB5: jne 0x43fca */
    if (CC_NE(fl)) goto L_43FCA;
    /* 43FB7: mov dword ptr [eax*4 + 0x75e1e0], edx */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(edx);
    /* 43FBE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43FBF: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 43FC5: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43FCA: ;
    /* 43FCA: mov edx, dword ptr [0x75e03c] */
    edx = U32(0x0075E03Cu, 0);
    /* 43FD0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 43FD2: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 43FDC: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 43FE6: jne 0x43fff */
    if (CC_NE(fl)) goto L_43FFF;
    /* 43FE8: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 43FF3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43FF4: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 43FFA: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43FFF: ;
    /* 43FFF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
