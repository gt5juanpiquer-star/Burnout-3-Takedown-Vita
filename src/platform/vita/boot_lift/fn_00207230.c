/* 0x00207230 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00207230(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5389);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_207230: ;
    /* 207230: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 207233: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 207237: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207239: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20723B: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 20723E: je 0x2072fb */
    if (CC_E(fl)) goto L_2072FB;
    /* 207244: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207245: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 207249: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20724A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20724B: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 20724F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207250: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_207254: ;
    /* 207254: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 207257: mov edi, eax */
    edi = eax;
    /* 207259: shr edi, 4 */
    edi = lf_shr(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20725C: mov ebp, dword ptr [edi*8 + 0x3c2db4] */
    ebp = U32((edi * 8 + 0x3C2DB4u), 0);
    /* 207263: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 207266: mov ecx, 0x1c */
    ecx = 0x1Cu;
    /* 20726B: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20726D: mov eax, dword ptr [edi*8 + 0x3c2db0] */
    eax = U32((edi * 8 + 0x3C2DB0u), 0);
    /* 207274: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 207278: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20727B: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 20727F: mov dword ptr [esp + 0x10], 0xe */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xEu);
L_207287: ;
    /* 207287: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 20728A: imul edi, ebp */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20728D: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 207290: sar eax, 0x1c */
    eax = lf_sar(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 207293: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 207295: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 207298: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20729B: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20729D: mov edi, edx */
    edi = edx;
    /* 20729F: imul edi, dword ptr [esp + 0x28] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)P_U32((esp + 0x28u), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2072A4: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2072A6: mov edi, edx */
    edi = edx;
    /* 2072A8: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2072AB: imul edi, ebp */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2072AE: mov word ptr [ebx - 4], ax */
    U16((ebx + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(eax));
    /* 2072B2: movzx edx, byte ptr [esi] */
    edx = U8((esi), 0);
    /* 2072B5: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2072B8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2072BC: imul eax, dword ptr [esp + 0x28] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x28u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2072C1: shl edx, 0x1c */
    edx = lf_shl(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2072C4: sar edx, 0x1c */
    edx = lf_sar(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2072C7: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2072C9: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2072CB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2072CF: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2072D1: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 2072D5: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2072D8: mov word ptr [ebx - 2], dx */
    U16((ebx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(edx));
    /* 2072DC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2072DD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2072DE: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2072E2: jne 0x207287 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_207287; }
    /* 2072E4: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2072E8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2072E9: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 2072ED: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2072F1: jne 0x207254 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_207254; }
    /* 2072F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2072F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2072F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2072FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2072FB: ;
    /* 2072FB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2072FE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
