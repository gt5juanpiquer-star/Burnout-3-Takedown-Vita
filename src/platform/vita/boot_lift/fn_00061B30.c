/* 0x00061B30 — elevado automáticamente de 234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00061B30(uint32_t eax)
{
    XB_COV(1708);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_61B30: ;
    /* 61B30: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61B31: mov dword ptr [eax + 0x1c], 0xd */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0xDu);
    /* 61B38: mov dword ptr [eax + 0x20], 9 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x9u);
    /* 61B3F: mov dword ptr [eax + 0x14], 0x9b5 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x9B5u);
    /* 61B46: mov cx, word ptr [0x73bc52] */
    SET_LO16(ecx, U16(0x0073BC52u, 0));
    /* 61B4D: cmp cx, -1 */
    (void)lf_sub(&fl, LO16(ecx), 0xFFFFFFFFu, 0xFFFFu, 0x8000u);
    /* 61B51: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61B52: mov edi, 1 */
    edi = 0x1u;
    /* 61B57: mov esi, edi */
    esi = edi;
    /* 61B59: je 0x61b67 */
    if (CC_E(fl)) goto L_61B67;
    /* 61B5B: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 61B61: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 61B64: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 61B66: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_61B67: ;
    /* 61B67: mov ecx, esi */
    ecx = esi;
    /* 61B69: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61B6A: je 0x61bb6 */
    if (CC_E(fl)) goto L_61BB6;
    /* 61B6C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61B6D: je 0x61b9d */
    if (CC_E(fl)) goto L_61B9D;
    /* 61B6F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61B70: mov ecx, 0x329 */
    ecx = 0x329u;
    /* 61B75: je 0x61b85 */
    if (CC_E(fl)) goto L_61B85;
    /* 61B77: mov edx, 0x318 */
    edx = 0x318u;
    /* 61B7C: mov dword ptr [eax + 0xc], 4 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x4u);
    /* 61B83: jmp 0x61bcd */
    goto L_61BCD;
L_61B85: ;
    /* 61B85: mov edx, 0x317 */
    edx = 0x317u;
    /* 61B8A: mov dword ptr [eax + 0xc], 3 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x3u);
    /* 61B91: mov dword ptr [eax + 0xc4], 2 */
    U32((eax + 0xC4u), 0) = (uint32_t)(0x2u);
    /* 61B9B: jmp 0x61bcd */
    goto L_61BCD;
L_61B9D: ;
    /* 61B9D: mov ecx, 0x329 */
    ecx = 0x329u;
    /* 61BA2: mov edx, 0x316 */
    edx = 0x316u;
    /* 61BA7: mov dword ptr [eax + 0xc], 2 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x2u);
    /* 61BAE: mov dword ptr [eax + 0xc4], edi */
    U32((eax + 0xC4u), 0) = (uint32_t)(edi);
    /* 61BB4: jmp 0x61bcd */
    goto L_61BCD;
L_61BB6: ;
    /* 61BB6: mov ecx, 0x328 */
    ecx = 0x328u;
    /* 61BBB: mov edx, 0x315 */
    edx = 0x315u;
    /* 61BC0: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 61BC3: mov dword ptr [eax + 0xc4], 0 */
    U32((eax + 0xC4u), 0) = (uint32_t)(0x0u);
L_61BCD: ;
    /* 61BCD: add esi, 0x30c */
    esi = lf_add(&fl, esi, 0x30Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 61BD3: cmp esi, 0xf91 */
    (void)lf_sub(&fl, esi, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61BD9: jge 0x61be9 */
    if (CC_GE(fl)) goto L_61BE9;
    /* 61BDB: mov edi, dword ptr [0x4d56ec] */
    edi = U32(0x004D56ECu, 0);
    /* 61BE1: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 61BE4: mov esi, dword ptr [edi + esi*4] */
    esi = U32((edi + esi * 4), 0);
    /* 61BE7: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_61BE9: ;
    /* 61BE9: cmp ecx, 0xf91 */
    (void)lf_sub(&fl, ecx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61BEF: jge 0x61c00 */
    if (CC_GE(fl)) goto L_61C00;
    /* 61BF1: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 61BF7: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 61BFA: mov ecx, dword ptr [esi + ecx*4] */
    ecx = U32((esi + ecx * 4), 0);
    /* 61BFD: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_61C00: ;
    /* 61C00: cmp edx, 0xf91 */
    (void)lf_sub(&fl, edx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61C06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 61C07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 61C08: jge 0x61c19 */
    if (CC_GE(fl)) goto L_61C19;
    /* 61C0A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 61C10: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 61C13: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
    /* 61C16: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_61C19: ;
    /* 61C19: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
