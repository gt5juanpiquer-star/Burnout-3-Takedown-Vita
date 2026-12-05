/* 0x000C2C50 — elevado automáticamente de 1237 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000C2C50(uint32_t ecx)
{
    XB_COV(2573);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_C2C50: ;
    /* C2C50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C2C51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C2C52: mov esi, ecx */
    esi = ecx;
    /* C2C54: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* C2C58: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* C2C5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C2C5C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2C5E: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C2C63: mov byte ptr [esi + 0xa], bl */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* C2C66: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C2C6B: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* C2C6F: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* C2C72: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* C2C78: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2C7B: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2C7E: lea ecx, [ecx + edx + 4] */
    ecx = (ecx + edx + 0x4u);
    /* C2C82: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2C84: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2C86: je 0xc2c8e */
    if (CC_E(fl)) goto L_C2C8E;
    /* C2C88: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2C8B: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2C8E: ;
    /* C2C8E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2C91: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2C93: je 0xc2c9e */
    if (CC_E(fl)) goto L_C2C9E;
    /* C2C95: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2C97: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2C99: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2C9C: jmp 0xc2ca3 */
    goto L_C2CA3;
L_C2C9E: ;
    /* C2C9E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2CA0: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2CA3: ;
    /* C2CA3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2CA5: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2CA8: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2CAA: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2CAC: je 0xc2cb1 */
    if (CC_E(fl)) goto L_C2CB1;
    /* C2CAE: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2CB1: ;
    /* C2CB1: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2CB3: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2CB6: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2CBA: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C2CBD: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2CC3: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2CC6: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2CC9: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* C2CCD: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2CCF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2CD1: je 0xc2cd9 */
    if (CC_E(fl)) goto L_C2CD9;
    /* C2CD3: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2CD6: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2CD9: ;
    /* C2CD9: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2CDC: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2CDE: je 0xc2ce9 */
    if (CC_E(fl)) goto L_C2CE9;
    /* C2CE0: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2CE2: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2CE4: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2CE7: jmp 0xc2cee */
    goto L_C2CEE;
L_C2CE9: ;
    /* C2CE9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2CEB: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2CEE: ;
    /* C2CEE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2CF0: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2CF3: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2CF5: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2CF7: je 0xc2cfc */
    if (CC_E(fl)) goto L_C2CFC;
    /* C2CF9: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2CFC: ;
    /* C2CFC: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2CFE: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2D01: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2D05: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* C2D08: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2D0E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2D11: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2D14: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* C2D18: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2D1A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2D1C: je 0xc2d24 */
    if (CC_E(fl)) goto L_C2D24;
    /* C2D1E: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2D21: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2D24: ;
    /* C2D24: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2D27: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2D29: je 0xc2d34 */
    if (CC_E(fl)) goto L_C2D34;
    /* C2D2B: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2D2D: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2D2F: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2D32: jmp 0xc2d39 */
    goto L_C2D39;
L_C2D34: ;
    /* C2D34: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2D36: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2D39: ;
    /* C2D39: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2D3B: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2D3E: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2D40: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2D42: je 0xc2d47 */
    if (CC_E(fl)) goto L_C2D47;
    /* C2D44: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2D47: ;
    /* C2D47: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2D49: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2D4C: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2D50: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* C2D53: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2D59: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2D5C: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2D5F: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* C2D63: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2D65: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2D67: je 0xc2d6f */
    if (CC_E(fl)) goto L_C2D6F;
    /* C2D69: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2D6C: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2D6F: ;
    /* C2D6F: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2D72: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2D74: je 0xc2d7f */
    if (CC_E(fl)) goto L_C2D7F;
    /* C2D76: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2D78: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2D7A: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2D7D: jmp 0xc2d84 */
    goto L_C2D84;
L_C2D7F: ;
    /* C2D7F: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2D81: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2D84: ;
    /* C2D84: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2D86: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2D89: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2D8B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2D8D: je 0xc2d92 */
    if (CC_E(fl)) goto L_C2D92;
    /* C2D8F: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2D92: ;
    /* C2D92: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2D94: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2D97: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2D9B: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* C2D9E: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2DA4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2DA7: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2DAA: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* C2DAE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2DB0: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2DB2: je 0xc2dba */
    if (CC_E(fl)) goto L_C2DBA;
    /* C2DB4: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2DB7: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2DBA: ;
    /* C2DBA: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2DBD: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2DBF: je 0xc2dca */
    if (CC_E(fl)) goto L_C2DCA;
    /* C2DC1: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2DC3: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2DC5: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2DC8: jmp 0xc2dcf */
    goto L_C2DCF;
L_C2DCA: ;
    /* C2DCA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2DCC: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2DCF: ;
    /* C2DCF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2DD1: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2DD4: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2DD6: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2DD8: je 0xc2ddd */
    if (CC_E(fl)) goto L_C2DDD;
    /* C2DDA: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2DDD: ;
    /* C2DDD: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2DDF: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2DE2: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2DE6: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* C2DE9: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2DEF: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2DF2: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2DF5: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* C2DF9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2DFB: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2DFD: je 0xc2e05 */
    if (CC_E(fl)) goto L_C2E05;
    /* C2DFF: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2E02: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2E05: ;
    /* C2E05: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2E08: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2E0A: je 0xc2e15 */
    if (CC_E(fl)) goto L_C2E15;
    /* C2E0C: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2E0E: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2E10: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2E13: jmp 0xc2e1a */
    goto L_C2E1A;
L_C2E15: ;
    /* C2E15: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2E17: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2E1A: ;
    /* C2E1A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2E1C: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2E1F: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2E21: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2E23: je 0xc2e28 */
    if (CC_E(fl)) goto L_C2E28;
    /* C2E25: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2E28: ;
    /* C2E28: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2E2A: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2E2D: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2E31: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* C2E34: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2E3A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2E3D: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2E40: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* C2E44: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2E46: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2E48: je 0xc2e50 */
    if (CC_E(fl)) goto L_C2E50;
    /* C2E4A: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2E4D: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2E50: ;
    /* C2E50: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2E53: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2E55: je 0xc2e60 */
    if (CC_E(fl)) goto L_C2E60;
    /* C2E57: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2E59: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2E5B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2E5E: jmp 0xc2e65 */
    goto L_C2E65;
L_C2E60: ;
    /* C2E60: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2E62: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2E65: ;
    /* C2E65: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2E67: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2E6A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2E6C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2E6E: je 0xc2e73 */
    if (CC_E(fl)) goto L_C2E73;
    /* C2E70: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2E73: ;
    /* C2E73: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2E75: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2E78: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2E7C: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* C2E7F: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2E85: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2E88: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2E8B: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* C2E8F: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2E91: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2E93: je 0xc2e9b */
    if (CC_E(fl)) goto L_C2E9B;
    /* C2E95: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2E98: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2E9B: ;
    /* C2E9B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2E9E: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2EA0: je 0xc2eab */
    if (CC_E(fl)) goto L_C2EAB;
    /* C2EA2: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2EA4: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2EA6: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2EA9: jmp 0xc2eb0 */
    goto L_C2EB0;
L_C2EAB: ;
    /* C2EAB: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2EAD: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2EB0: ;
    /* C2EB0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2EB2: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2EB5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2EB7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2EB9: je 0xc2ebe */
    if (CC_E(fl)) goto L_C2EBE;
    /* C2EBB: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2EBE: ;
    /* C2EBE: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2EC0: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2EC3: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2EC7: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* C2ECA: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2ED0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2ED3: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2ED6: lea ecx, [edx + ecx + 0x14] */
    ecx = (edx + ecx + 0x14u);
    /* C2EDA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2EDC: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2EDE: je 0xc2ee6 */
    if (CC_E(fl)) goto L_C2EE6;
    /* C2EE0: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2EE3: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2EE6: ;
    /* C2EE6: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2EE9: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2EEB: je 0xc2ef6 */
    if (CC_E(fl)) goto L_C2EF6;
    /* C2EED: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2EEF: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2EF1: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2EF4: jmp 0xc2efb */
    goto L_C2EFB;
L_C2EF6: ;
    /* C2EF6: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2EF8: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2EFB: ;
    /* C2EFB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2EFD: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2F00: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2F02: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2F04: je 0xc2f09 */
    if (CC_E(fl)) goto L_C2F09;
    /* C2F06: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2F09: ;
    /* C2F09: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2F0B: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2F0E: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2F12: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* C2F15: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2F1B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2F1E: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2F21: lea ecx, [edx + ecx + 0x14] */
    ecx = (edx + ecx + 0x14u);
    /* C2F25: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2F27: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2F29: je 0xc2f31 */
    if (CC_E(fl)) goto L_C2F31;
    /* C2F2B: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2F2E: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2F31: ;
    /* C2F31: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2F34: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2F36: je 0xc2f41 */
    if (CC_E(fl)) goto L_C2F41;
    /* C2F38: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2F3A: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2F3C: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2F3F: jmp 0xc2f46 */
    goto L_C2F46;
L_C2F41: ;
    /* C2F41: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2F43: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2F46: ;
    /* C2F46: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2F48: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2F4B: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2F4D: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2F4F: je 0xc2f54 */
    if (CC_E(fl)) goto L_C2F54;
    /* C2F51: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2F54: ;
    /* C2F54: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2F56: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2F59: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2F5D: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* C2F60: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2F66: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2F69: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2F6C: lea ecx, [edx + ecx + 0x14] */
    ecx = (edx + ecx + 0x14u);
    /* C2F70: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2F72: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2F74: je 0xc2f7c */
    if (CC_E(fl)) goto L_C2F7C;
    /* C2F76: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2F79: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2F7C: ;
    /* C2F7C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2F7F: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2F81: je 0xc2f8c */
    if (CC_E(fl)) goto L_C2F8C;
    /* C2F83: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2F85: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2F87: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2F8A: jmp 0xc2f91 */
    goto L_C2F91;
L_C2F8C: ;
    /* C2F8C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2F8E: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2F91: ;
    /* C2F91: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2F93: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2F96: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2F98: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2F9A: je 0xc2f9f */
    if (CC_E(fl)) goto L_C2F9F;
    /* C2F9C: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2F9F: ;
    /* C2F9F: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2FA1: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2FA4: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2FA8: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* C2FAB: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2FB1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2FB4: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2FB7: lea ecx, [edx + ecx + 0x14] */
    ecx = (edx + ecx + 0x14u);
    /* C2FBB: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2FBD: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2FBF: je 0xc2fc7 */
    if (CC_E(fl)) goto L_C2FC7;
    /* C2FC1: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C2FC4: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C2FC7: ;
    /* C2FC7: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C2FCA: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2FCC: je 0xc2fd7 */
    if (CC_E(fl)) goto L_C2FD7;
    /* C2FCE: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C2FD0: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C2FD2: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C2FD5: jmp 0xc2fdc */
    goto L_C2FDC;
L_C2FD7: ;
    /* C2FD7: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C2FD9: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C2FDC: ;
    /* C2FDC: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C2FDE: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C2FE1: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2FE3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C2FE5: je 0xc2fea */
    if (CC_E(fl)) goto L_C2FEA;
    /* C2FE7: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C2FEA: ;
    /* C2FEA: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C2FEC: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C2FEF: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C2FF3: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* C2FF6: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C2FFC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2FFF: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C3002: lea ecx, [edx + ecx + 0x14] */
    ecx = (edx + ecx + 0x14u);
    /* C3006: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C3008: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C300A: je 0xc3012 */
    if (CC_E(fl)) goto L_C3012;
    /* C300C: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C300F: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C3012: ;
    /* C3012: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C3015: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3017: je 0xc3022 */
    if (CC_E(fl)) goto L_C3022;
    /* C3019: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C301B: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C301D: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C3020: jmp 0xc3027 */
    goto L_C3027;
L_C3022: ;
    /* C3022: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C3024: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C3027: ;
    /* C3027: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C3029: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C302C: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C302E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C3030: je 0xc3035 */
    if (CC_E(fl)) goto L_C3035;
    /* C3032: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C3035: ;
    /* C3035: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C3037: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C303A: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C303E: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* C3041: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C3047: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C304A: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C304D: lea ecx, [edx + ecx + 0x14] */
    ecx = (edx + ecx + 0x14u);
    /* C3051: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C3053: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3055: je 0xc305d */
    if (CC_E(fl)) goto L_C305D;
    /* C3057: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C305A: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C305D: ;
    /* C305D: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C3060: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3062: je 0xc306d */
    if (CC_E(fl)) goto L_C306D;
    /* C3064: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C3066: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C3068: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C306B: jmp 0xc3072 */
    goto L_C3072;
L_C306D: ;
    /* C306D: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C306F: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C3072: ;
    /* C3072: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C3074: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C3077: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3079: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C307B: je 0xc3080 */
    if (CC_E(fl)) goto L_C3080;
    /* C307D: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C3080: ;
    /* C3080: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C3082: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C3085: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C3089: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* C308C: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C3092: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C3095: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C3098: lea ecx, [edx + ecx + 0x14] */
    ecx = (edx + ecx + 0x14u);
    /* C309C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C309E: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C30A0: je 0xc30a8 */
    if (CC_E(fl)) goto L_C30A8;
    /* C30A2: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* C30A5: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_C30A8: ;
    /* C30A8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C30AB: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C30AD: je 0xc30b8 */
    if (CC_E(fl)) goto L_C30B8;
    /* C30AF: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C30B1: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* C30B3: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C30B6: jmp 0xc30bd */
    goto L_C30BD;
L_C30B8: ;
    /* C30B8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C30BA: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C30BD: ;
    /* C30BD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C30BF: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* C30C2: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C30C4: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C30C6: je 0xc30cb */
    if (CC_E(fl)) goto L_C30CB;
    /* C30C8: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C30CB: ;
    /* C30CB: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* C30CD: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C30D0: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* C30D4: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* C30D7: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C30DD: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C30E0: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C30E3: lea edx, [edx + ecx + 0x14] */
    edx = (edx + ecx + 0x14u);
    /* C30E7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C30E9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C30EB: je 0xc30f3 */
    if (CC_E(fl)) goto L_C30F3;
    /* C30ED: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* C30F0: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_C30F3: ;
    /* C30F3: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C30F6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C30F8: je 0xc3103 */
    if (CC_E(fl)) goto L_C3103;
    /* C30FA: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* C30FC: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* C30FE: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C3101: jmp 0xc3108 */
    goto L_C3108;
L_C3103: ;
    /* C3103: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C3105: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_C3108: ;
    /* C3108: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C310A: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C310D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C310E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C310F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3111: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3113: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C3114: je 0xc311f */
    if (CC_E(fl)) goto L_C311F;
    /* C3116: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* C3119: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* C311B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C311E: ret  */
    goto Lret;
L_C311F: ;
    /* C311F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C3121: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C3124: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
