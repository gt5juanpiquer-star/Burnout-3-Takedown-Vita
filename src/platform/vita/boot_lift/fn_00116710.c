/* 0x00116710 — elevado automáticamente de 513 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00014150(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00116710(void)
{
    XB_COV(3068);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 4;
    P_U32(esp, 0) = 0;
L_116710: ;
    /* 116710: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 116711: mov ebp, esp */
    ebp = esp;
    /* 116713: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 116716: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 116719: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 11671C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116724: mov eax, dword ptr [0x668230] */
    eax = U32(0x00668230u, 0);
    /* 116729: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11672A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11672B: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 116731: movss xmm1, dword ptr [0x73a5c4] */
    xm1.u[0] = U32(0x0073A5C4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 116739: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 11673B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11673D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11673E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 116744: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11674A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 116750: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 116756: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 11675C: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 116762: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 116768: jle 0x11690a */
    if (CC_LE(fl)) goto L_11690A;
    /* 11676E: mov esi, 0x64b730 */
    esi = 0x64B730u;
    /* 116773: jmp 0x116780 */
    goto L_116780;
L_116775: ;
    /* 116775: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11677D: lea ecx, [ecx] */
    ecx = (ecx);
L_116780: ;
    /* 116780: mov edi, dword ptr [0x735350] */
    edi = U32(0x00735350u, 0);
    /* 116786: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 116789: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11678B: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11678E: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 116794: jl 0x1167fd */
    if (CC_L(fl)) goto L_1167FD;
    /* 116796: lea ecx, [edi - 4] */
    ecx = (edi + 0xFFFFFFFCu);
    /* 116799: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11679C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11679D: mov eax, 0x732378 */
    eax = 0x732378u;
    /* 1167A2: lea edx, [ecx*4] */
    edx = (ecx * 4);
    /* 1167A9: lea esp, [esp] */
    esp = (esp);
L_1167B0: ;
    /* 1167B0: cmp dword ptr [eax - 4], esi */
    (void)lf_sub(&fl, U32((eax + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1167B3: je 0x1167b9 */
    if (CC_E(fl)) goto L_1167B9;
    /* 1167B5: cmp dword ptr [eax], esi */
    (void)lf_sub(&fl, U32((eax), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1167B7: jne 0x1167bf */
    if (CC_NE(fl)) goto L_1167BF;
L_1167B9: ;
    /* 1167B9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_1167BF: ;
    /* 1167BF: cmp dword ptr [eax + 0x2c], esi */
    (void)lf_sub(&fl, U32((eax + 0x2Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1167C2: je 0x1167c9 */
    if (CC_E(fl)) goto L_1167C9;
    /* 1167C4: cmp dword ptr [eax + 0x30], esi */
    (void)lf_sub(&fl, U32((eax + 0x30u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1167C7: jne 0x1167cf */
    if (CC_NE(fl)) goto L_1167CF;
L_1167C9: ;
    /* 1167C9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_1167CF: ;
    /* 1167CF: cmp dword ptr [eax + 0x5c], esi */
    (void)lf_sub(&fl, U32((eax + 0x5Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1167D2: je 0x1167d9 */
    if (CC_E(fl)) goto L_1167D9;
    /* 1167D4: cmp dword ptr [eax + 0x60], esi */
    (void)lf_sub(&fl, U32((eax + 0x60u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1167D7: jne 0x1167df */
    if (CC_NE(fl)) goto L_1167DF;
L_1167D9: ;
    /* 1167D9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_1167DF: ;
    /* 1167DF: cmp dword ptr [eax + 0x8c], esi */
    (void)lf_sub(&fl, U32((eax + 0x8Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1167E5: je 0x1167ef */
    if (CC_E(fl)) goto L_1167EF;
    /* 1167E7: cmp dword ptr [eax + 0x90], esi */
    (void)lf_sub(&fl, U32((eax + 0x90u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1167ED: jne 0x1167f5 */
    if (CC_NE(fl)) goto L_1167F5;
L_1167EF: ;
    /* 1167EF: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_1167F5: ;
    /* 1167F5: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1167FA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1167FB: jne 0x1167b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1167B0; }
L_1167FD: ;
    /* 1167FD: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1167FF: jge 0x116825 */
    if (CC_GE(fl)) goto L_116825;
    /* 116801: lea eax, [edx + edx*2] */
    eax = (edx + edx * 2);
    /* 116804: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 116807: add eax, 0x732378 */
    eax = lf_add(&fl, eax, 0x732378u, 0xFFFFFFFFu, 0x80000000u);
    /* 11680C: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11680E: mov ecx, edi */
    ecx = edi;
L_116810: ;
    /* 116810: cmp dword ptr [eax - 4], esi */
    (void)lf_sub(&fl, U32((eax + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 116813: je 0x116819 */
    if (CC_E(fl)) goto L_116819;
    /* 116815: cmp dword ptr [eax], esi */
    (void)lf_sub(&fl, U32((eax), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 116817: jne 0x11681f */
    if (CC_NE(fl)) goto L_11681F;
L_116819: ;
    /* 116819: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_11681F: ;
    /* 11681F: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 116822: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 116823: jne 0x116810 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_116810; }
L_116825: ;
    /* 116825: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11682A: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 116830: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116835: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 11683B: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116840: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 116846: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11684B: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 116851: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116856: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 11685C: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116861: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 116867: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11686C: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 116872: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116877: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 11687D: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 116882: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 116886: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11688B: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 116890: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 116891: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 116895: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps_p((esp + 0x34u), &xm0);
    /* 11689A: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 11689F: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1168A4: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1168A8: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1168AD: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 1168B2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1168B3: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps_p((esp + 0x34u), &xm0);
    /* 1168B8: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1168BD: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 1168C2: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1168C6: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1168CB: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 1168D0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1168D1: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps_p((esp + 0x34u), &xm0);
    /* 1168D6: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1168DB: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 1168E0: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1168E4: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1168E9: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1168EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1168EF: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps_p((esp + 0x34u), &xm0);
    /* 1168F4: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1168F9: mov eax, dword ptr [0x668230] */
    eax = U32(0x00668230u, 0);
    /* 1168FE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1168FF: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 116902: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116904: jl 0x116775 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_116775; }
L_11690A: ;
    /* 11690A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11690B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11690C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11690D: mov esp, ebp */
    esp = ebp;
    /* 11690F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 116910: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
