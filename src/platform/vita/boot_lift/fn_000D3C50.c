/* 0x000D3C50 — elevado automáticamente de 530 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000D3C50(uint32_t ebx)
{
    XB_COV(2708);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_D3C50: ;
    /* D3C50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3C51: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3C52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3C53: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3C54: lea edi, [ebx + 0x1c] */
    edi = (ebx + 0x1Cu);
    /* D3C57: mov dword ptr [esp + 0xc], 3 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3u);
    /* D3C5F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_D3C61: ;
    /* D3C61: mov eax, dword ptr [edi - 0xc] */
    eax = U32((edi + 0xFFFFFFF4u), 0);
    /* D3C64: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3C66: je 0xd3cb3 */
    if (CC_E(fl)) goto L_D3CB3;
    /* D3C68: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* D3C6C: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D3C72: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D3C75: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D3C78: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* D3C7C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3C7E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3C80: je 0xd3c88 */
    if (CC_E(fl)) goto L_D3C88;
    /* D3C82: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D3C85: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_D3C88: ;
    /* D3C88: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D3C8B: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3C8D: je 0xd3c98 */
    if (CC_E(fl)) goto L_D3C98;
    /* D3C8F: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D3C91: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* D3C93: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D3C96: jmp 0xd3c9d */
    goto L_D3C9D;
L_D3C98: ;
    /* D3C98: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3C9A: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D3C9D: ;
    /* D3C9D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D3C9F: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D3CA2: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3CA4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D3CA6: je 0xd3cab */
    if (CC_E(fl)) goto L_D3CAB;
    /* D3CA8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D3CAB: ;
    /* D3CAB: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D3CAD: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D3CB0: mov dword ptr [edi - 0xc], esi */
    U32((edi + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
L_D3CB3: ;
    /* D3CB3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* D3CB5: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3CB7: je 0xd3d03 */
    if (CC_E(fl)) goto L_D3D03;
    /* D3CB9: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* D3CBD: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D3CC3: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D3CC6: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D3CC9: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* D3CCD: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3CCF: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3CD1: je 0xd3cd9 */
    if (CC_E(fl)) goto L_D3CD9;
    /* D3CD3: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D3CD6: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_D3CD9: ;
    /* D3CD9: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D3CDC: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3CDE: je 0xd3ce9 */
    if (CC_E(fl)) goto L_D3CE9;
    /* D3CE0: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D3CE2: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* D3CE4: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D3CE7: jmp 0xd3cee */
    goto L_D3CEE;
L_D3CE9: ;
    /* D3CE9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3CEB: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D3CEE: ;
    /* D3CEE: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D3CF0: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D3CF3: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3CF5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D3CF7: je 0xd3cfc */
    if (CC_E(fl)) goto L_D3CFC;
    /* D3CF9: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D3CFC: ;
    /* D3CFC: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D3CFE: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D3D01: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
L_D3D03: ;
    /* D3D03: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* D3D06: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3D08: je 0xd3d55 */
    if (CC_E(fl)) goto L_D3D55;
    /* D3D0A: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* D3D0E: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D3D14: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D3D17: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D3D1A: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* D3D1E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3D20: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3D22: je 0xd3d2a */
    if (CC_E(fl)) goto L_D3D2A;
    /* D3D24: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D3D27: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_D3D2A: ;
    /* D3D2A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D3D2D: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3D2F: je 0xd3d3a */
    if (CC_E(fl)) goto L_D3D3A;
    /* D3D31: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D3D33: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* D3D35: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D3D38: jmp 0xd3d3f */
    goto L_D3D3F;
L_D3D3A: ;
    /* D3D3A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3D3C: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D3D3F: ;
    /* D3D3F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D3D41: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D3D44: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3D46: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D3D48: je 0xd3d4d */
    if (CC_E(fl)) goto L_D3D4D;
    /* D3D4A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D3D4D: ;
    /* D3D4D: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D3D4F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D3D52: mov dword ptr [edi + 0xc], esi */
    U32((edi + 0xCu), 0) = (uint32_t)(esi);
L_D3D55: ;
    /* D3D55: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* D3D58: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3D5A: je 0xd3da7 */
    if (CC_E(fl)) goto L_D3DA7;
    /* D3D5C: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* D3D60: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D3D66: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D3D69: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D3D6C: lea edx, [ecx + edx + 0x24] */
    edx = (ecx + edx + 0x24u);
    /* D3D70: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3D72: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3D74: je 0xd3d7c */
    if (CC_E(fl)) goto L_D3D7C;
    /* D3D76: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D3D79: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_D3D7C: ;
    /* D3D7C: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D3D7F: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3D81: je 0xd3d8c */
    if (CC_E(fl)) goto L_D3D8C;
    /* D3D83: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D3D85: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* D3D87: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D3D8A: jmp 0xd3d91 */
    goto L_D3D91;
L_D3D8C: ;
    /* D3D8C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3D8E: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D3D91: ;
    /* D3D91: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D3D93: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D3D96: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3D98: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D3D9A: je 0xd3d9f */
    if (CC_E(fl)) goto L_D3D9F;
    /* D3D9C: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D3D9F: ;
    /* D3D9F: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D3DA1: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D3DA4: mov dword ptr [edi + 0x18], esi */
    U32((edi + 0x18u), 0) = (uint32_t)(esi);
L_D3DA7: ;
    /* D3DA7: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* D3DAA: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3DAC: je 0xd3df9 */
    if (CC_E(fl)) goto L_D3DF9;
    /* D3DAE: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* D3DB2: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D3DB8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D3DBB: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D3DBE: lea edx, [ecx + edx + 0x24] */
    edx = (ecx + edx + 0x24u);
    /* D3DC2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3DC4: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3DC6: je 0xd3dce */
    if (CC_E(fl)) goto L_D3DCE;
    /* D3DC8: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D3DCB: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_D3DCE: ;
    /* D3DCE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D3DD1: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3DD3: je 0xd3dde */
    if (CC_E(fl)) goto L_D3DDE;
    /* D3DD5: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D3DD7: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* D3DD9: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D3DDC: jmp 0xd3de3 */
    goto L_D3DE3;
L_D3DDE: ;
    /* D3DDE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3DE0: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D3DE3: ;
    /* D3DE3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D3DE5: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D3DE8: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3DEA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D3DEC: je 0xd3df1 */
    if (CC_E(fl)) goto L_D3DF1;
    /* D3DEE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D3DF1: ;
    /* D3DF1: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D3DF3: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D3DF6: mov dword ptr [edi + 0x30], esi */
    U32((edi + 0x30u), 0) = (uint32_t)(esi);
L_D3DF9: ;
    /* D3DF9: mov eax, dword ptr [edi + 0x3c] */
    eax = U32((edi + 0x3Cu), 0);
    /* D3DFC: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3DFE: je 0xd3e4b */
    if (CC_E(fl)) goto L_D3E4B;
    /* D3E00: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* D3E04: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D3E0A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D3E0D: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D3E10: lea edx, [ecx + edx + 0x24] */
    edx = (ecx + edx + 0x24u);
    /* D3E14: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3E16: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3E18: je 0xd3e20 */
    if (CC_E(fl)) goto L_D3E20;
    /* D3E1A: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D3E1D: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_D3E20: ;
    /* D3E20: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D3E23: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3E25: je 0xd3e30 */
    if (CC_E(fl)) goto L_D3E30;
    /* D3E27: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D3E29: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* D3E2B: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D3E2E: jmp 0xd3e35 */
    goto L_D3E35;
L_D3E30: ;
    /* D3E30: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D3E32: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D3E35: ;
    /* D3E35: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D3E37: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D3E3A: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3E3C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D3E3E: je 0xd3e43 */
    if (CC_E(fl)) goto L_D3E43;
    /* D3E40: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D3E43: ;
    /* D3E43: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D3E45: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D3E48: mov dword ptr [edi + 0x3c], esi */
    U32((edi + 0x3Cu), 0) = (uint32_t)(esi);
L_D3E4B: ;
    /* D3E4B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* D3E4F: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D3E52: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3E53: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* D3E57: jne 0xd3c61 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D3C61; }
    /* D3E5D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D3E5E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D3E5F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D3E60: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D3E61: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
