/* 0x0021C540 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021C540(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5844);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21C540: ;
    /* 21C540: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21C544: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21C548: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C549: mov edi, dword ptr [ecx + 0x18] */
    edi = U32((ecx + 0x18u), 0);
    /* 21C54C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C54E: jl 0x21c554 */
    if (CC_L(fl)) goto L_21C554;
    /* 21C550: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21C552: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21C553: ret  */
    goto Lret;
L_21C554: ;
    /* 21C554: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 21C557: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C558: mov esi, dword ptr [edx + eax*4] */
    esi = U32((edx + eax * 4), 0);
    /* 21C55B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C55D: jne 0x21c564 */
    if (CC_NE(fl)) goto L_21C564;
    /* 21C55F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21C560: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21C562: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21C563: ret  */
    goto Lret;
L_21C564: ;
    /* 21C564: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 21C567: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C569: jge 0x21c578 */
    if (CC_GE(fl)) goto L_21C578;
    /* 21C56B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C56C: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 21C56F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21C570: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21C571: mov dword ptr [ecx + 8], ebx */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebx);
    /* 21C574: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 21C577: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_21C578: ;
    /* 21C578: lea edx, [edi - 1] */
    edx = (edi + 0xFFFFFFFFu);
    /* 21C57B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C57D: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 21C580: jge 0x21c596 */
    if (CC_GE(fl)) goto L_21C596;
L_21C582: ;
    /* 21C582: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 21C585: mov edi, dword ptr [edx + eax*4 + 4] */
    edi = U32((edx + eax * 4 + 0x4u), 0);
    /* 21C589: lea edx, [edx + eax*4] */
    edx = (edx + eax * 4);
    /* 21C58C: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 21C58E: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 21C591: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21C592: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C594: jl 0x21c582 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21C582; }
L_21C596: ;
    /* 21C596: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 21C598: mov edx, dword ptr [ecx + 0x38] */
    edx = U32((ecx + 0x38u), 0);
    /* 21C59B: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 21C59D: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 21C5A0: mov dword ptr [ecx + 0x38], esi */
    U32((ecx + 0x38u), 0) = (uint32_t)(esi);
    /* 21C5A3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21C5A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21C5A5: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 21C5A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21C5A9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
