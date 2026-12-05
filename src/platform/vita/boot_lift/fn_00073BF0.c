/* 0x00073BF0 — elevado automáticamente de 240 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00073BF0(uint32_t eax, uint32_t edx)
{
    XB_COV(1917);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
L_73BF0: ;
    /* 73BF0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 73BF2: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 73BF4: je 0x73c8c */
    if (CC_E(fl)) goto L_73C8C;
    /* 73BFA: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73C01: mov dword ptr [eax + edx*4 + 4], 0xe */
    U32((eax + edx * 4 + 0x4u), 0) = (uint32_t)(0xEu);
    /* 73C09: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73C10: mov dword ptr [eax + edx*4 + 0x78], ecx */
    U32((eax + edx * 4 + 0x78u), 0) = (uint32_t)(ecx);
    /* 73C14: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73C1B: mov dword ptr [eax + edx*4 + 0xec], ecx */
    U32((eax + edx * 4 + 0xECu), 0) = (uint32_t)(ecx);
    /* 73C22: mov dl, byte ptr [eax + 0x174] */
    SET_LO8(edx, U8((eax + 0x174u), 0));
    /* 73C28: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73C2A: mov byte ptr [eax + 0x174], dl */
    U8((eax + 0x174u), 0) = (uint8_t)(LO8(edx));
    /* 73C30: movzx edx, dl */
    edx = LO8(edx);
    /* 73C33: mov dword ptr [eax + edx*4 + 4], 0xf */
    U32((eax + edx * 4 + 0x4u), 0) = (uint32_t)(0xFu);
    /* 73C3B: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73C42: mov dword ptr [eax + edx*4 + 0x78], ecx */
    U32((eax + edx * 4 + 0x78u), 0) = (uint32_t)(ecx);
    /* 73C46: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73C4D: mov dword ptr [eax + edx*4 + 0xec], ecx */
    U32((eax + edx * 4 + 0xECu), 0) = (uint32_t)(ecx);
    /* 73C54: mov dl, byte ptr [eax + 0x174] */
    SET_LO8(edx, U8((eax + 0x174u), 0));
    /* 73C5A: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73C5C: mov byte ptr [eax + 0x174], dl */
    U8((eax + 0x174u), 0) = (uint8_t)(LO8(edx));
    /* 73C62: movzx edx, dl */
    edx = LO8(edx);
    /* 73C65: mov dword ptr [eax + edx*4 + 4], 0x10 */
    U32((eax + edx * 4 + 0x4u), 0) = (uint32_t)(0x10u);
    /* 73C6D: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73C74: mov dword ptr [eax + edx*4 + 0x78], ecx */
    U32((eax + edx * 4 + 0x78u), 0) = (uint32_t)(ecx);
    /* 73C78: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73C7F: mov dword ptr [eax + edx*4 + 0xec], ecx */
    U32((eax + edx * 4 + 0xECu), 0) = (uint32_t)(ecx);
    /* 73C86: inc byte ptr [eax + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((eax + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((eax + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_73C8C: ;
    /* 73C8C: mov ecx, dword ptr [0x73bce8] */
    ecx = U32(0x0073BCE8u, 0);
    /* 73C92: mov edx, dword ptr [0x73e4c8] */
    edx = U32(0x0073E4C8u, 0);
    /* 73C98: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 73C9A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73C9B: movzx esi, byte ptr [eax + 0x174] */
    esi = U8((eax + 0x174u), 0);
    /* 73CA2: mov dword ptr [eax + esi*4 + 4], 0x12 */
    U32((eax + esi * 4 + 0x4u), 0) = (uint32_t)(0x12u);
    /* 73CAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 73CAB: jne 0x73cb4 */
    if (CC_NE(fl)) goto L_73CB4;
    /* 73CAD: mov ecx, 0xa */
    ecx = 0xAu;
    /* 73CB2: jmp 0x73cc0 */
    goto L_73CC0;
L_73CB4: ;
    /* 73CB4: mov ecx, 8 */
    ecx = 0x8u;
    /* 73CB9: jg 0x73cc0 */
    if (CC_G(fl)) goto L_73CC0;
    /* 73CBB: mov ecx, 9 */
    ecx = 0x9u;
L_73CC0: ;
    /* 73CC0: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73CC7: mov dword ptr [eax + edx*4 + 0x78], ecx */
    U32((eax + edx * 4 + 0x78u), 0) = (uint32_t)(ecx);
    /* 73CCB: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73CD2: mov dword ptr [eax + edx*4 + 0xec], ecx */
    U32((eax + edx * 4 + 0xECu), 0) = (uint32_t)(ecx);
    /* 73CD9: inc byte ptr [eax + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((eax + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((eax + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73CDF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
