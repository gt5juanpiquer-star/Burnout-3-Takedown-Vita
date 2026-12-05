/* 0x000E3D80 — elevado automáticamente de 366 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000E3D80(uint32_t ecx)
{
    XB_COV(2790);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_E3D80: ;
    /* E3D80: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E3D83: mov dl, byte ptr [ecx + 0x58] */
    SET_LO8(edx, U8((ecx + 0x58u), 0));
    /* E3D86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3D87: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3D88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3D89: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3D8A: movsx edi, word ptr [ecx + 8] */
    edi = SX16(U16((ecx + 0x8u), 0));
    /* E3D8E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3D90: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E3D92: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* E3D94: mov byte ptr [ecx + 0xa], bl */
    U8((ecx + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* E3D97: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* E3D9B: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* E3D9E: jle 0xe3e0d */
    if (CC_LE(fl)) goto L_E3E0D;
    /* E3DA0: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E3DA3: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* E3DA7: lea edi, [ecx + 0x14] */
    edi = (ecx + 0x14u);
    /* E3DAA: lea ebx, [ebx] */
    ebx = (ebx);
L_E3DB0: ;
    /* E3DB0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* E3DB2: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E3DB8: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* E3DBC: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E3DBF: lea esi, [esi + edx + 4] */
    esi = (esi + edx + 0x4u);
    /* E3DC3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* E3DC5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3DC7: je 0xe3dd1 */
    if (CC_E(fl)) goto L_E3DD1;
    /* E3DC9: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* E3DCC: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* E3DCF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_E3DD1: ;
    /* E3DD1: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* E3DD4: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3DD6: je 0xe3de3 */
    if (CC_E(fl)) goto L_E3DE3;
    /* E3DD8: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* E3DDA: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* E3DDC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3DDE: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E3DE1: jmp 0xe3de8 */
    goto L_E3DE8;
L_E3DE3: ;
    /* E3DE3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* E3DE5: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_E3DE8: ;
    /* E3DE8: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* E3DEA: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* E3DED: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3DEF: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E3DF1: je 0xe3df6 */
    if (CC_E(fl)) goto L_E3DF6;
    /* E3DF3: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_E3DF6: ;
    /* E3DF6: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* E3DF8: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E3DFB: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* E3DFD: movsx eax, byte ptr [ecx + 0x58] */
    eax = SX8(U8((ecx + 0x58u), 0));
    /* E3E01: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E3E02: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E3E05: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E3E07: jl 0xe3db0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E3DB0; }
    /* E3E09: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_E3E0D: ;
    /* E3E0D: mov eax, dword ptr [ecx + 0x30] */
    eax = U32((ecx + 0x30u), 0);
    /* E3E10: mov esi, dword ptr [eax - 8] */
    esi = U32((eax + 0xFFFFFFF8u), 0);
    /* E3E13: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E3E19: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E3E1C: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E3E1F: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3E21: lea edx, [edi + edx + 4] */
    edx = (edi + edx + 0x4u);
    /* E3E25: je 0xe3e2d */
    if (CC_E(fl)) goto L_E3E2D;
    /* E3E27: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* E3E2A: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
L_E3E2D: ;
    /* E3E2D: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* E3E30: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3E32: je 0xe3e3d */
    if (CC_E(fl)) goto L_E3E3D;
    /* E3E34: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* E3E36: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* E3E38: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E3E3B: jmp 0xe3e42 */
    goto L_E3E42;
L_E3E3D: ;
    /* E3E3D: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* E3E3F: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_E3E42: ;
    /* E3E42: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* E3E44: mov esi, dword ptr [esi + 0x10] */
    esi = U32((esi + 0x10u), 0);
    /* E3E47: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3E49: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* E3E4B: je 0xe3e50 */
    if (CC_E(fl)) goto L_E3E50;
    /* E3E4D: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_E3E50: ;
    /* E3E50: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E3E52: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E3E55: mov eax, dword ptr [ecx + 0x34] */
    eax = U32((ecx + 0x34u), 0);
    /* E3E58: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E3E5B: mov dword ptr [ecx + 0x30], ebx */
    U32((ecx + 0x30u), 0) = (uint32_t)(ebx);
    /* E3E5E: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* E3E60: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3E62: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E3E68: lea edx, [edi + edx + 4] */
    edx = (edi + edx + 0x4u);
    /* E3E6C: je 0xe3e74 */
    if (CC_E(fl)) goto L_E3E74;
    /* E3E6E: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* E3E71: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
L_E3E74: ;
    /* E3E74: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* E3E77: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3E79: je 0xe3e84 */
    if (CC_E(fl)) goto L_E3E84;
    /* E3E7B: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* E3E7D: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* E3E7F: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E3E82: jmp 0xe3e89 */
    goto L_E3E89;
L_E3E84: ;
    /* E3E84: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* E3E86: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_E3E89: ;
    /* E3E89: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* E3E8B: mov esi, dword ptr [esi + 0x10] */
    esi = U32((esi + 0x10u), 0);
    /* E3E8E: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3E90: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* E3E92: je 0xe3e97 */
    if (CC_E(fl)) goto L_E3E97;
    /* E3E94: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_E3E97: ;
    /* E3E97: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E3E99: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E3E9C: mov dword ptr [ecx + 0x34], ebx */
    U32((ecx + 0x34u), 0) = (uint32_t)(ebx);
    /* E3E9F: mov eax, dword ptr [ecx + 0x38] */
    eax = U32((ecx + 0x38u), 0);
    /* E3EA2: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E3EA8: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E3EAB: lea esi, [edi + edx + 4] */
    esi = (edi + edx + 0x4u);
    /* E3EAF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* E3EB1: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3EB3: je 0xe3ebb */
    if (CC_E(fl)) goto L_E3EBB;
    /* E3EB5: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E3EB8: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_E3EBB: ;
    /* E3EBB: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* E3EBE: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3EC0: je 0xe3ecb */
    if (CC_E(fl)) goto L_E3ECB;
    /* E3EC2: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* E3EC4: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* E3EC6: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E3EC9: jmp 0xe3ed0 */
    goto L_E3ED0;
L_E3ECB: ;
    /* E3ECB: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* E3ECD: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_E3ED0: ;
    /* E3ED0: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* E3ED2: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* E3ED5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E3ED7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E3ED9: je 0xe3ede */
    if (CC_E(fl)) goto L_E3EDE;
    /* E3EDB: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_E3EDE: ;
    /* E3EDE: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* E3EE0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E3EE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E3EE2: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E3EE5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E3EE6: mov dword ptr [ecx + 0x38], ebx */
    U32((ecx + 0x38u), 0) = (uint32_t)(ebx);
    /* E3EE9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E3EEA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E3EED: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
