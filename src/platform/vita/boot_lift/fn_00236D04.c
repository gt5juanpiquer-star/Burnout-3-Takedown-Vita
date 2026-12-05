/* 0x00236D04 — elevado automáticamente de 429 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00236A24(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00236D04(void)
{
    XB_COV(6248);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_236D04: ;
    /* 236D04: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236D05: mov ebx, esp */
    ebx = esp;
    /* 236D07: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 236D0A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236D0B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236D0C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236D0D: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 236D10: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 236D13: mov esi, 1 */
    esi = 0x1u;
    /* 236D18: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 236D1A: mov ebp, esi */
    ebp = esi;
    /* 236D1C: sar ebp, 1 */
    ebp = lf_sar(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 236D1E: shr ebp, 0x1e */
    ebp = lf_shr(&fl, ebp, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 236D21: add ebp, esi */
    ebp = lf_add(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 236D23: sar ebp, 2 */
    ebp = lf_sar(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 236D26: mov eax, 2 */
    eax = 0x2u;
    /* 236D2B: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 236D2E: cmovg eax, ebp */
    if (CC_G(fl)) { eax = ebp; }
    /* 236D31: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236D33: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236D35: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236D37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236D38: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 236D3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236D3F: je 0x236ea5 */
    if (CC_E(fl)) goto L_236EA5;
    /* 236D45: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 236D48: jg 0x236e09 */
    if (CC_G(fl)) goto L_236E09;
    /* 236D4E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 236D50: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 236D52: jle 0x236dff */
    if (CC_LE(fl)) goto L_236DFF;
    /* 236D58: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236D5B: jl 0x236e9a */
    if (CC_L(fl)) goto L_236E9A;
    /* 236D61: lea edi, [ebp - 4] */
    edi = (ebp + 0xFFFFFFFCu);
    /* 236D64: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 236D67: lea ecx, [edx + ebp*4] */
    ecx = (edx + ebp * 4);
    /* 236D6A: mov edx, esi */
    edx = esi;
    /* 236D6C: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 236D6E: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 236D72: mov dword ptr [esp + 4], ebp */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebp);
    /* 236D76: mov ebp, dword ptr [ebx + 0xc] */
    ebp = U32((ebx + 0xCu), 0);
    /* 236D79: lea esi, [esi] */
    esi = (esi);
    /* 236D7D: lea edi, [edi] */
    edi = (edi);
L_236D84: ;
    /* 236D84: mov edi, dword ptr [ecx + edx*4] */
    edi = U32((ecx + edx * 4), 0);
    /* 236D87: mov dword ptr [eax + esi*8], edi */
    U32((eax + esi * 8), 0) = (uint32_t)(edi);
    /* 236D8A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 236D8D: subss xmm0, dword ptr [ebp + esi*4] */
    xm0.f[0] = xm0.f[0] - F32((ebp + esi * 4), 0);
    /* 236D93: movss dword ptr [eax + esi*8 + 4], xmm0 */
    U32((eax + esi * 8 + 0x4u), 0) = xm0.u[0];
    /* 236D99: mov edi, dword ptr [ecx + edx*4 - 4] */
    edi = U32((ecx + edx * 4 + 0xFFFFFFFCu), 0);
    /* 236D9D: mov dword ptr [eax + esi*8 + 8], edi */
    U32((eax + esi * 8 + 0x8u), 0) = (uint32_t)(edi);
    /* 236DA1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 236DA4: subss xmm1, dword ptr [ebp + esi*4 + 4] */
    xm1.f[0] = xm1.f[0] - F32((ebp + esi * 4 + 0x4u), 0);
    /* 236DAA: movss dword ptr [eax + esi*8 + 0xc], xmm1 */
    U32((eax + esi * 8 + 0xCu), 0) = xm1.u[0];
    /* 236DB0: mov edi, dword ptr [ecx + edx*4 - 8] */
    edi = U32((ecx + edx * 4 + 0xFFFFFFF8u), 0);
    /* 236DB4: add edx, -3 */
    edx = lf_add(&fl, edx, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 236DB7: mov dword ptr [eax + esi*8 + 0x10], edi */
    U32((eax + esi * 8 + 0x10u), 0) = (uint32_t)(edi);
    /* 236DBB: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 236DBF: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 236DC2: subss xmm2, dword ptr [ebp + esi*4 + 8] */
    xm2.f[0] = xm2.f[0] - F32((ebp + esi * 4 + 0x8u), 0);
    /* 236DC8: movss dword ptr [eax + esi*8 + 0x14], xmm2 */
    U32((eax + esi * 8 + 0x14u), 0) = xm2.u[0];
    /* 236DCE: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 236DD1: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 236DD3: jle 0x236d84 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_236D84; }
    /* 236DD5: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
L_236DD9: ;
    /* 236DD9: mov edx, esi */
    edx = esi;
    /* 236DDB: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 236DDD: lea edx, [ecx + edx*4] */
    edx = (ecx + edx * 4);
    /* 236DE0: mov edi, dword ptr [ebx + 0xc] */
    edi = U32((ebx + 0xCu), 0);
    /* 236DE3: nop  */
L_236DE4: ;
    /* 236DE4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 236DE6: add edx, -4 */
    edx = lf_add(&fl, edx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 236DE9: mov dword ptr [eax + esi*8], ecx */
    U32((eax + esi * 8), 0) = (uint32_t)(ecx);
    /* 236DEC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 236DEF: subss xmm0, dword ptr [edi + esi*4] */
    xm0.f[0] = xm0.f[0] - F32((edi + esi * 4), 0);
    /* 236DF4: movss dword ptr [eax + esi*8 + 4], xmm0 */
    U32((eax + esi * 8 + 0x4u), 0) = xm0.u[0];
    /* 236DFA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 236DFB: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 236DFD: jl 0x236de4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_236DE4; }
L_236DFF: ;
    /* 236DFF: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 236E02: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 236E03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 236E04: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 236E05: mov esp, ebx */
    esp = ebx;
    /* 236E07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236E08: ret  */
    goto Lret;
L_236E09: ;
    /* 236E09: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 236E0B: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 236E0D: jle 0x236e90 */
    if (CC_LE(fl)) goto L_236E90;
    /* 236E13: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 236E16: lea esi, [edx + ebp*4] */
    esi = (edx + ebp * 4);
    /* 236E19: lea ecx, [edi + edi] */
    ecx = (edi + edi);
    /* 236E1C: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 236E1E: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 236E20: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 236E23: mov dword ptr [esp + 4], ebp */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebp);
L_236E27: ;
    /* 236E27: mov ebp, dword ptr [ecx + esi - 4] */
    ebp = U32((ecx + esi + 0xFFFFFFFCu), 0);
    /* 236E2B: mov dword ptr [eax + edi*8], ebp */
    U32((eax + edi * 8), 0) = (uint32_t)(ebp);
    /* 236E2E: mov ebp, dword ptr [ecx + esi - 8] */
    ebp = U32((ecx + esi + 0xFFFFFFF8u), 0);
    /* 236E32: mov dword ptr [eax + edi*8 + 4], ebp */
    U32((eax + edi * 8 + 0x4u), 0) = (uint32_t)(ebp);
    /* 236E36: mov ebp, dword ptr [ecx + esi - 0xc] */
    ebp = U32((ecx + esi + 0xFFFFFFF4u), 0);
    /* 236E3A: mov dword ptr [eax + edi*8 + 8], ebp */
    U32((eax + edi * 8 + 0x8u), 0) = (uint32_t)(ebp);
    /* 236E3E: mov ebp, dword ptr [ecx + esi - 0x10] */
    ebp = U32((ecx + esi + 0xFFFFFFF0u), 0);
    /* 236E42: add ecx, -0x10 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 236E45: mov dword ptr [eax + edi*8 + 0xc], ebp */
    U32((eax + edi * 8 + 0xCu), 0) = (uint32_t)(ebp);
    /* 236E49: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
    /* 236E4D: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 236E50: subss xmm4, dword ptr [edx + edi*4 + 4] */
    xm4.f[0] = xm4.f[0] - F32((edx + edi * 4 + 0x4u), 0);
    /* 236E56: movss dword ptr [eax + edi*8 + 0x10], xmm4 */
    U32((eax + edi * 8 + 0x10u), 0) = xm4.u[0];
    /* 236E5C: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 236E5F: subss xmm2, dword ptr [edx + edi*4 + 8] */
    xm2.f[0] = xm2.f[0] - F32((edx + edi * 4 + 0x8u), 0);
    /* 236E65: movss dword ptr [eax + edi*8 + 0x14], xmm2 */
    U32((eax + edi * 8 + 0x14u), 0) = xm2.u[0];
    /* 236E6B: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 236E6E: subss xmm1, dword ptr [edx + edi*4 + 0xc] */
    xm1.f[0] = xm1.f[0] - F32((edx + edi * 4 + 0xCu), 0);
    /* 236E74: movss dword ptr [eax + edi*8 + 0x18], xmm1 */
    U32((eax + edi * 8 + 0x18u), 0) = xm1.u[0];
    /* 236E7A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 236E7D: subss xmm0, dword ptr [edx + edi*4 + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((edx + edi * 4 + 0x10u), 0);
    /* 236E83: movss dword ptr [eax + edi*8 + 0x1c], xmm0 */
    U32((eax + edi * 8 + 0x1Cu), 0) = xm0.u[0];
    /* 236E89: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236E8C: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 236E8E: jl 0x236e27 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_236E27; }
L_236E90: ;
    /* 236E90: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 236E93: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 236E94: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 236E95: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 236E96: mov esp, ebx */
    esp = ebx;
    /* 236E98: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236E99: ret  */
    goto Lret;
L_236E9A: ;
    /* 236E9A: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 236E9D: lea ecx, [edx + ebp*4] */
    ecx = (edx + ebp * 4);
    /* 236EA0: jmp 0x236dd9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_236DD9; }
L_236EA5: ;
    /* 236EA5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236EA7: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 236EAA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 236EAB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 236EAC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 236EAD: mov esp, ebx */
    esp = ebx;
    /* 236EAF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236EB0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
