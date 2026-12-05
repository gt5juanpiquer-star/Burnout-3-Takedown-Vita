/* 0x00330179 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00330179(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7923);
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_330179: ;
    /* 330179: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33017B: lea eax, [ecx + 0x1500] */
    eax = (ecx + 0x1500u);
    /* 330181: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_330182: ;
    /* 330182: mov edi, dword ptr [eax - 4] */
    edi = U32((eax + 0xFFFFFFFCu), 0);
    /* 330185: cmp edi, dword ptr [esp + 8] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 330189: jne 0x3301a5 */
    if (CC_NE(fl)) goto L_3301A5;
    /* 33018B: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 33018D: cmp edi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 330191: jne 0x3301a5 */
    if (CC_NE(fl)) goto L_3301A5;
    /* 330193: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 330196: cmp edi, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33019A: jne 0x3301a5 */
    if (CC_NE(fl)) goto L_3301A5;
    /* 33019C: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 33019F: cmp edi, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3301A3: je 0x3301b0 */
    if (CC_E(fl)) goto L_3301B0;
L_3301A5: ;
    /* 3301A5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3301A6: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3301A9: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3301AC: jb 0x330182 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_330182; }
    /* 3301AE: jmp 0x3301d9 */
    goto L_3301D9;
L_3301B0: ;
    /* 3301B0: mov eax, edx */
    eax = edx;
    /* 3301B2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3301B5: add edx, 0x150 */
    edx = lf_add(&fl, edx, 0x150u, 0xFFFFFFFFu, 0x80000000u);
    /* 3301BB: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3301BD: and dword ptr [eax + 0x14fc], 0 */
    U32((eax + 0x14FCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x14FCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3301C4: or dword ptr [eax + 0x1504], 0xffffffff */
    U32((eax + 0x1504u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x1504u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 3301CB: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3301CE: and dword ptr [edx + ecx], 0 */
    U32((edx + ecx), 0) = (uint32_t)(lf_logic(&fl, U32((edx + ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3301D2: and dword ptr [eax + 0x1508], 0 */
    U32((eax + 0x1508u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x1508u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3301D9: ;
    /* 3301D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3301DA: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
