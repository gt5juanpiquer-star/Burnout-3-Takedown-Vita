/* 0x00135C40 — elevado automáticamente de 311 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00135FC0(void);
extern void fn_00136100(void);
extern void fn_00137630(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00135C40(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3154);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_135C40: ;
    /* 135C40: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135C41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135C42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135C43: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 135C47: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135C48: mov esi, ecx */
    esi = ecx;
    /* 135C4A: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 135C4C: call 0x137630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00137630)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 135C51: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 135C56: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 135C58: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 135C5A: jle 0x135c81 */
    if (CC_LE(fl)) goto L_135C81;
    /* 135C5C: mov edx, 0x73be7a */
    edx = 0x73BE7Au;
L_135C61: ;
    /* 135C61: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 135C63: jne 0x135c6e */
    if (CC_NE(fl)) goto L_135C6E;
    /* 135C65: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* 135C68: jne 0x135c6e */
    if (CC_NE(fl)) goto L_135C6E;
    /* 135C6A: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 135C6C: jmp 0x135c70 */
    goto L_135C70;
L_135C6E: ;
    /* 135C6E: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_135C70: ;
    /* 135C70: add edx, 0x27e0 */
    edx = lf_add(&fl, edx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 135C76: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 135C77: jne 0x135c61 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_135C61; }
    /* 135C79: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 135C7B: jne 0x135d0b */
    if (CC_NE(fl)) goto L_135D0B;
L_135C81: ;
    /* 135C81: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 135C88: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 135C8B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 135C8E: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 135C94: mov bl, byte ptr [eax + 0x8d3] */
    SET_LO8(ebx, U8((eax + 0x8D3u), 0));
    /* 135C9A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 135C9C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 135C9E: je 0x135ca5 */
    if (CC_E(fl)) goto L_135CA5;
    /* 135CA0: mov edx, 1 */
    edx = 0x1u;
L_135CA5: ;
    /* 135CA5: mov bl, byte ptr [eax + 0x993] */
    SET_LO8(ebx, U8((eax + 0x993u), 0));
    /* 135CAB: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 135CAD: je 0x135cb0 */
    if (CC_E(fl)) goto L_135CB0;
    /* 135CAF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_135CB0: ;
    /* 135CB0: mov bl, byte ptr [eax + 0xa53] */
    SET_LO8(ebx, U8((eax + 0xA53u), 0));
    /* 135CB6: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 135CB8: je 0x135cbb */
    if (CC_E(fl)) goto L_135CBB;
    /* 135CBA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_135CBB: ;
    /* 135CBB: mov bl, byte ptr [eax + 0xb13] */
    SET_LO8(ebx, U8((eax + 0xB13u), 0));
    /* 135CC1: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 135CC3: je 0x135cc6 */
    if (CC_E(fl)) goto L_135CC6;
    /* 135CC5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_135CC6: ;
    /* 135CC6: cmp dword ptr [eax + 0x198], ecx */
    (void)lf_sub(&fl, U32((eax + 0x198u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 135CCC: jne 0x135d0b */
    if (CC_NE(fl)) goto L_135D0B;
    /* 135CCE: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 135CD0: jne 0x135d0b */
    if (CC_NE(fl)) goto L_135D0B;
    /* 135CD2: mov edx, dword ptr [esi + 0x148] */
    edx = U32((esi + 0x148u), 0);
    /* 135CD8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 135CD9: mov eax, edx */
    eax = edx;
    /* 135CDB: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 135CDE: mov dword ptr [esi + 0x148], edx */
    U32((esi + 0x148u), 0) = (uint32_t)(edx);
    /* 135CE4: jl 0x135d71 */
    if (CC_L(fl)) goto L_135D71;
    /* 135CEA: cmp dword ptr [esi + 0x158], ecx */
    (void)lf_sub(&fl, U32((esi + 0x158u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 135CF0: jne 0x135cfe */
    if (CC_NE(fl)) goto L_135CFE;
    /* 135CF2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135CF3: call 0x135fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00135FC0)(P_U32(esp, 0));
    esp += 4;
    /* 135CF8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 135CF9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 135CFA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 135CFB: ret 4 */
    goto Lret;
L_135CFE: ;
    /* 135CFE: mov eax, edi */
    eax = edi;
    /* 135D00: call 0x136100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00136100)(eax, esi);
    /* 135D05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 135D06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 135D07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 135D08: ret 4 */
    goto Lret;
L_135D0B: ;
    /* 135D0B: mov eax, dword ptr [esi + 0x158] */
    eax = U32((esi + 0x158u), 0);
    /* 135D11: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 135D13: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 135D1B: mov dword ptr [esi + 0x148], ecx */
    U32((esi + 0x148u), 0) = (uint32_t)(ecx);
    /* 135D21: mov dl, 4 */
    SET_LO8(edx, 0x4u);
    /* 135D23: je 0x135d43 */
    if (CC_E(fl)) goto L_135D43;
    /* 135D25: mov bl, byte ptr [eax + 0x37] */
    SET_LO8(ebx, U8((eax + 0x37u), 0));
    /* 135D28: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 135D2D: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 135D32: or bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(edx), 0xFFu, 0x80u));
    /* 135D34: mov byte ptr [eax + 0x37], bl */
    U8((eax + 0x37u), 0) = (uint8_t)(LO8(ebx));
    /* 135D37: mov dword ptr [esi + 0x160], ecx */
    U32((esi + 0x160u), 0) = (uint32_t)(ecx);
    /* 135D3D: mov dword ptr [esi + 0x158], ecx */
    U32((esi + 0x158u), 0) = (uint32_t)(ecx);
L_135D43: ;
    /* 135D43: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 135D49: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 135D4B: je 0x135d6b */
    if (CC_E(fl)) goto L_135D6B;
    /* 135D4D: mov bl, byte ptr [eax + 0x37] */
    SET_LO8(ebx, U8((eax + 0x37u), 0));
    /* 135D50: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 135D55: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 135D5A: or bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(edx), 0xFFu, 0x80u));
    /* 135D5C: mov byte ptr [eax + 0x37], bl */
    U8((eax + 0x37u), 0) = (uint8_t)(LO8(ebx));
    /* 135D5F: mov dword ptr [esi + 0x164], ecx */
    U32((esi + 0x164u), 0) = (uint32_t)(ecx);
    /* 135D65: mov dword ptr [esi + 0x15c], ecx */
    U32((esi + 0x15Cu), 0) = (uint32_t)(ecx);
L_135D6B: ;
    /* 135D6B: mov dword ptr [esi + 0x148], ecx */
    U32((esi + 0x148u), 0) = (uint32_t)(ecx);
L_135D71: ;
    /* 135D71: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 135D72: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 135D73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 135D74: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
