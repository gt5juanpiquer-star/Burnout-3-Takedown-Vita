/* 0x00200230 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00200230(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5272);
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_200230: ;
    /* 200230: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 200234: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 200238: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200239: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20023A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20023C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20023E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200240: test edx, 0xfffffffe */
    (void)lf_logic(&fl, edx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 200246: je 0x200276 */
    if (CC_E(fl)) goto L_200276;
L_200248: ;
    /* 200248: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20024A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20024C: jns 0x200256 */
    if (CC_NS(fl)) goto L_200256;
    /* 20024E: or ecx, 1 */
    ecx = lf_logic(&fl, ecx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 200251: and eax, 0x7fffffff */
    eax = lf_logic(&fl, eax & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_200256: ;
    /* 200256: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 200259: je 0x20026a */
    if (CC_E(fl)) goto L_20026A;
    /* 20025B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20025D: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20025F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 200261: jns 0x20026a */
    if (CC_NS(fl)) goto L_20026A;
    /* 200263: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200264: and esi, 0x7fffffff */
    esi = lf_logic(&fl, esi & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_20026A: ;
    /* 20026A: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20026C: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20026E: test edx, 0xfffffffe */
    (void)lf_logic(&fl, edx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 200274: jne 0x200248 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_200248; }
L_200276: ;
    /* 200276: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 200278: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20027A: jns 0x200284 */
    if (CC_NS(fl)) goto L_200284;
    /* 20027C: or ecx, 1 */
    ecx = lf_logic(&fl, ecx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20027F: and eax, 0x7fffffff */
    eax = lf_logic(&fl, eax & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_200284: ;
    /* 200284: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 200287: je 0x200298 */
    if (CC_E(fl)) goto L_200298;
    /* 200289: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20028B: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20028D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20028F: jns 0x200298 */
    if (CC_NS(fl)) goto L_200298;
    /* 200291: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200292: and esi, 0x7fffffff */
    esi = lf_logic(&fl, esi & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_200298: ;
    /* 200298: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 20029C: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 2002A0: mov eax, edi */
    eax = edi;
    /* 2002A2: shl edi, 0x1f */
    edi = lf_shl(&fl, edi, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2002A5: or edi, esi */
    edi = lf_logic(&fl, edi | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2002A7: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2002A9: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2002AB: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 2002AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2002AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2002AF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
