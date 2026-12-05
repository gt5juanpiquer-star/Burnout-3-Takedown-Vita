/* 0x00233050 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00233050(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6215);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_233050: ;
    /* 233050: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 233054: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233055: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 233059: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23305A: add eax, 0x3fc */
    eax = lf_add(&fl, eax, 0x3FCu, 0xFFFFFFFFu, 0x80000000u);
    /* 23305F: mov edx, 0xa280 */
    edx = 0xA280u;
    /* 233064: mov ecx, 0xff */
    ecx = 0xFFu;
    /* 233069: lea esp, [esp] */
    esp = (esp);
L_233070: ;
    /* 233070: sub edx, 0xa2 */
    edx = lf_sub(&fl, edx, 0xA2u, 0xFFFFFFFFu, 0x80000000u);
    /* 233076: mov edi, edx */
    edi = edx;
    /* 233078: shr edi, 8 */
    edi = lf_shr(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23307B: add edi, 0x41 */
    edi = lf_add(&fl, edi, 0x41u, 0xFFFFFFFFu, 0x80000000u);
    /* 23307E: imul edi, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 233081: add edi, 0xd1 */
    edi = lf_add(&fl, edi, 0xD1u, 0xFFFFFFFFu, 0x80000000u);
    /* 233087: shr edi, 8 */
    edi = lf_shr(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23308A: mov edi, dword ptr [esi + edi*4 + 0x74] */
    edi = U32((esi + edi * 4 + 0x74u), 0);
    /* 23308E: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 233090: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233093: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 233094: cmp ecx, 0x56 */
    (void)lf_sub(&fl, ecx, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 233097: ja 0x233070 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_233070; }
    /* 233099: mov ecx, 0x457d */
    ecx = 0x457Du;
    /* 23309E: mov edx, 0x57 */
    edx = 0x57u;
L_2330A3: ;
    /* 2330A3: sub ecx, 0xcb */
    ecx = lf_sub(&fl, ecx, 0xCBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2330A9: mov edi, ecx */
    edi = ecx;
    /* 2330AB: shr edi, 8 */
    edi = lf_shr(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2330AE: mov edi, dword ptr [esi + edi*4] */
    edi = U32((esi + edi * 4), 0);
    /* 2330B1: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 2330B3: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2330B6: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2330B7: jne 0x2330a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2330A3; }
    /* 2330B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2330BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2330BB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
