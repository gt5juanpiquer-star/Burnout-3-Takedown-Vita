/* 0x003495B0 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003495B0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8367);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3495B0: ;
    /* 3495B0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 3495B4: mov edx, dword ptr [ecx + 0x1d8] */
    edx = U32((ecx + 0x1D8u), 0);
    /* 3495BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3495BB: lea esi, [eax + 0xe4] */
    esi = (eax + 0xE4u);
    /* 3495C1: sub edx, dword ptr [esi] */
    edx = lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3495C3: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3495C6: mov esi, dword ptr [eax + 0xd4] */
    esi = U32((eax + 0xD4u), 0);
    /* 3495CC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3495CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3495CF: je 0x349618 */
    if (CC_E(fl)) goto L_349618;
    /* 3495D1: sar esi, 3 */
    esi = lf_sar(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3495D4: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3495D6: add dword ptr [eax + 0xd4], edx */
    U32((eax + 0xD4u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0xD4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 3495DC: mov esi, dword ptr [eax + 0xd4] */
    esi = U32((eax + 0xD4u), 0);
    /* 3495E2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3495E4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3495E5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3495E7: jg 0x3495ef */
    if (CC_G(fl)) goto L_3495EF;
    /* 3495E9: mov dword ptr [eax + 0xd4], edi */
    U32((eax + 0xD4u), 0) = (uint32_t)(edi);
L_3495EF: ;
    /* 3495EF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3495F1: jge 0x3495f5 */
    if (CC_GE(fl)) goto L_3495F5;
    /* 3495F3: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
L_3495F5: ;
    /* 3495F5: mov esi, dword ptr [eax + 0xd8] */
    esi = U32((eax + 0xD8u), 0);
    /* 3495FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3495FC: mov ebx, esi */
    ebx = esi;
    /* 3495FE: sar ebx, 2 */
    ebx = lf_sar(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 349601: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 349603: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 349605: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349607: mov dword ptr [eax + 0xd8], edx */
    U32((eax + 0xD8u), 0) = (uint32_t)(edx);
    /* 34960D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34960E: jg 0x349640 */
    if (CC_G(fl)) goto L_349640;
    /* 349610: mov dword ptr [eax + 0xd8], edi */
    U32((eax + 0xD8u), 0) = (uint32_t)(edi);
    /* 349616: jmp 0x349640 */
    goto L_349640;
L_349618: ;
    /* 349618: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34961A: jne 0x34962d */
    if (CC_NE(fl)) goto L_34962D;
    /* 34961C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34961E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34961F: mov dword ptr [eax + 0xd8], edi */
    U32((eax + 0xD8u), 0) = (uint32_t)(edi);
    /* 349625: mov dword ptr [eax + 0xd4], edi */
    U32((eax + 0xD4u), 0) = (uint32_t)(edi);
    /* 34962B: jmp 0x349640 */
    goto L_349640;
L_34962D: ;
    /* 34962D: mov esi, edx */
    esi = edx;
    /* 34962F: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 349632: add edx, edx */
    edx = lf_add(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349634: mov dword ptr [eax + 0xd4], esi */
    U32((eax + 0xD4u), 0) = (uint32_t)(esi);
    /* 34963A: mov dword ptr [eax + 0xd8], edx */
    U32((eax + 0xD8u), 0) = (uint32_t)(edx);
L_349640: ;
    /* 349640: mov edx, dword ptr [eax + 0xd4] */
    edx = U32((eax + 0xD4u), 0);
    /* 349646: mov esi, dword ptr [eax + 0xd8] */
    esi = U32((eax + 0xD8u), 0);
    /* 34964C: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34964F: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 349651: lea esi, [eax + 0xdc] */
    esi = (eax + 0xDCu);
    /* 349657: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 349659: movzx eax, byte ptr [ecx + 0x39] */
    eax = U8((ecx + 0x39u), 0);
    /* 34965D: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 349660: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349662: jae 0x349666 */
    if (CC_AE(fl)) goto L_349666;
    /* 349664: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_349666: ;
    /* 349666: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349667: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349668: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
