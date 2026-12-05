/* 0x00111740 — elevado automáticamente de 730 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00111740_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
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
    esp = lf_base + 128 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_111740: ;
    /* 111740: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111741: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111742: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 111746: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111747: mov esi, dword ptr [ebp + 0xe9c98] */
    esi = U32((ebp + 0xE9C98u), 0);
    /* 11174D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11174E: mov edi, dword ptr [ebp + 0xe9c9c] */
    edi = U32((ebp + 0xE9C9Cu), 0);
    /* 111754: mov eax, esi */
    eax = esi;
    /* 111756: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111758: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11175B: jne 0x11190a */
    if (CC_NE(fl)) goto L_11190A;
    /* 111761: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 111769: mov edi, dword ptr [esp + 0x14] */
    edi = U32((esp + 0x14u), 0);
    /* 11176D: mov edx, 2 */
    edx = 0x2u;
    /* 111772: lea ecx, [ebp + 0xd3b14] */
    ecx = (ebp + 0xD3B14u);
    /* 111778: jmp 0x111780 */
    goto L_111780;
L_111780: ;
    /* 111780: movss xmm1, dword ptr [ecx - 0x4e0] */
    xm1.u[0] = U32((ecx + 0xFFFFFB20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 111788: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11178B: jbe 0x111793 */
    if (CC_BE(fl)) goto L_111793;
    /* 11178D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 111790: lea edi, [edx - 2] */
    edi = (edx + 0xFFFFFFFEu);
L_111793: ;
    /* 111793: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 111797: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11179A: jbe 0x1117a2 */
    if (CC_BE(fl)) goto L_1117A2;
    /* 11179C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 11179F: lea edi, [edx - 1] */
    edi = (edx + 0xFFFFFFFFu);
L_1117A2: ;
    /* 1117A2: movss xmm1, dword ptr [ecx + 0x4e0] */
    xm1.u[0] = U32((ecx + 0x4E0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1117AA: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1117AD: jbe 0x1117b4 */
    if (CC_BE(fl)) goto L_1117B4;
    /* 1117AF: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1117B2: mov edi, edx */
    edi = edx;
L_1117B4: ;
    /* 1117B4: movss xmm1, dword ptr [ecx + 0x9c0] */
    xm1.u[0] = U32((ecx + 0x9C0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1117BC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1117BF: jbe 0x1117c7 */
    if (CC_BE(fl)) goto L_1117C7;
    /* 1117C1: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1117C4: lea edi, [edx + 1] */
    edi = (edx + 0x1u);
L_1117C7: ;
    /* 1117C7: movss xmm1, dword ptr [ecx + 0xea0] */
    xm1.u[0] = U32((ecx + 0xEA0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1117CF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1117D2: jbe 0x1117da */
    if (CC_BE(fl)) goto L_1117DA;
    /* 1117D4: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1117D7: lea edi, [edx + 2] */
    edi = (edx + 0x2u);
L_1117DA: ;
    /* 1117DA: movss xmm1, dword ptr [ecx + 0x1380] */
    xm1.u[0] = U32((ecx + 0x1380u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1117E2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1117E5: jbe 0x1117ed */
    if (CC_BE(fl)) goto L_1117ED;
    /* 1117E7: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1117EA: lea edi, [edx + 3] */
    edi = (edx + 0x3u);
L_1117ED: ;
    /* 1117ED: movss xmm1, dword ptr [ecx + 0x1860] */
    xm1.u[0] = U32((ecx + 0x1860u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1117F5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1117F8: jbe 0x111800 */
    if (CC_BE(fl)) goto L_111800;
    /* 1117FA: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1117FD: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
L_111800: ;
    /* 111800: movss xmm1, dword ptr [ecx + 0x1d40] */
    xm1.u[0] = U32((ecx + 0x1D40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 111808: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11180B: jbe 0x111813 */
    if (CC_BE(fl)) goto L_111813;
    /* 11180D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 111810: lea edi, [edx + 5] */
    edi = (edx + 0x5u);
L_111813: ;
    /* 111813: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 111816: lea eax, [edx - 2] */
    eax = (edx + 0xFFFFFFFEu);
    /* 111819: add ecx, 0x2700 */
    ecx = lf_add(&fl, ecx, 0x2700u, 0xFFFFFFFFu, 0x80000000u);
    /* 11181F: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 111822: jl 0x111780 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111780; }
    /* 111828: mov ecx, edi */
    ecx = edi;
    /* 11182A: imul ecx, ecx, 0x4e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x4E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 111830: lea eax, [ecx + ebp] */
    eax = (ecx + ebp);
    /* 111833: movzx ecx, byte ptr [eax + 0xd363a] */
    ecx = U8((eax + 0xD363Au), 0);
    /* 11183A: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11183D: lea esi, [eax + 0xd3380] */
    esi = (eax + 0xD3380u);
    /* 111843: je 0x111865 */
    if (CC_E(fl)) goto L_111865;
    /* 111845: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111846: jne 0x111880 */
    if (CC_NE(fl)) goto L_111880;
    /* 111848: movsx edx, word ptr [eax + 0xd3638] */
    edx = SX16(U16((eax + 0xD3638u), 0));
    /* 11184F: mov eax, dword ptr [esi + 0x2b0] */
    eax = U32((esi + 0x2B0u), 0);
    /* 111855: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 11185B: mov byte ptr [edx + ecx + 0x4b2], 4 */
    U8((edx + ecx + 0x4B2u), 0) = (uint8_t)(0x4u);
    /* 111863: jmp 0x111880 */
    goto L_111880;
L_111865: ;
    /* 111865: movsx edx, word ptr [eax + 0xd3638] */
    edx = SX16(U16((eax + 0xD3638u), 0));
    /* 11186C: mov eax, dword ptr [esi + 0x2b0] */
    eax = U32((esi + 0x2B0u), 0);
    /* 111872: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 111878: mov byte ptr [edx + ecx + 0x4ac], 4 */
    U8((edx + ecx + 0x4ACu), 0) = (uint8_t)(0x4u);
L_111880: ;
    /* 111880: mov edx, dword ptr [esp + 0x20] */
    edx = U32((esp + 0x20u), 0);
    /* 111884: mov ebx, dword ptr [esp + 0x18] */
    ebx = U32((esp + 0x18u), 0);
    /* 111888: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 11188C: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11188D: mov ecx, ebx */
    ecx = ebx;
    /* 11188F: call 0x106d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00106D90)(eax, ecx, esi, U32(esp, 0));
    esp += 4;
    /* 111894: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 11189A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11189C: je 0x1118af */
    if (CC_E(fl)) goto L_1118AF;
    /* 11189E: movsx ecx, byte ptr [ebx + 0x218] */
    ecx = SX8(U8((ebx + 0x218u), 0));
    /* 1118A5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1118A7: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1118A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1118AA: mov ecx, esi */
    ecx = esi;
    /* 1118AC: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((eax + 0x8u), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
L_1118AF: ;
    /* 1118AF: mov eax, dword ptr [ebp + 0x1cb70] */
    eax = U32((ebp + 0x1CB70u), 0);
    /* 1118B5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1118B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1118B9: jle 0x111a17 */
    if (CC_LE(fl)) goto L_111A17;
    /* 1118BF: lea eax, [ebp + 0x70] */
    eax = (ebp + 0x70u);
L_1118C2: ;
    /* 1118C2: cmp byte ptr [eax], 7 */
    (void)lf_sub(&fl, U8((eax), 0), 0x7u, 0xFFu, 0x80u);
    /* 1118C5: jne 0x1118cf */
    if (CC_NE(fl)) goto L_1118CF;
    /* 1118C7: movzx edx, byte ptr [eax + 2] */
    edx = U8((eax + 0x2u), 0);
    /* 1118CB: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1118CD: je 0x1118e6 */
    if (CC_E(fl)) goto L_1118E6;
L_1118CF: ;
    /* 1118CF: mov edx, dword ptr [ebp + 0x1cb70] */
    edx = U32((ebp + 0x1CB70u), 0);
    /* 1118D5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1118D6: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1118D9: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1118DB: jl 0x1118c2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1118C2; }
    /* 1118DD: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1118DE: mov eax, esi */
    eax = esi;
    /* 1118E0: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1118E1: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1118E2: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1118E3: ret 0x10 */
    goto Lret;
L_1118E6: ;
    /* 1118E6: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 1118EC: lea edx, [esi + 0x1d0] */
    edx = (esi + 0x1D0u);
    /* 1118F2: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1118F5: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1118F8: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
    /* 1118FC: call 0x114670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00114670)(eax);
    /* 111901: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111902: mov eax, esi */
    eax = esi;
    /* 111904: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 111905: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 111906: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 111907: ret 0x10 */
    goto Lret;
L_11190A: ;
    /* 11190A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11190C: mov ecx, 1 */
    ecx = 0x1u;
    /* 111911: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_111913: ;
    /* 111913: mov ebp, esi */
    ebp = esi;
    /* 111915: mov eax, edi */
    eax = edi;
    /* 111917: and ebp, ecx */
    ebp = lf_logic(&fl, ebp & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111919: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11191B: or ebp, eax */
    ebp = lf_logic(&fl, ebp | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11191D: je 0x111970 */
    if (CC_E(fl)) goto L_111970;
    /* 11191F: shld edx, ecx, 1 */
    { uint32_t lf_d = edx, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } edx = lf_d; }
    /* 111923: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 111925: mov ebp, esi */
    ebp = esi;
    /* 111927: mov eax, edi */
    eax = edi;
    /* 111929: and ebp, ecx */
    ebp = lf_logic(&fl, ebp & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11192B: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11192D: or ebp, eax */
    ebp = lf_logic(&fl, ebp | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11192F: je 0x111965 */
    if (CC_E(fl)) goto L_111965;
    /* 111931: shld edx, ecx, 1 */
    { uint32_t lf_d = edx, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } edx = lf_d; }
    /* 111935: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 111937: mov ebp, esi */
    ebp = esi;
    /* 111939: mov eax, edi */
    eax = edi;
    /* 11193B: and ebp, ecx */
    ebp = lf_logic(&fl, ebp & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11193D: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11193F: or ebp, eax */
    ebp = lf_logic(&fl, ebp | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111941: je 0x111968 */
    if (CC_E(fl)) goto L_111968;
    /* 111943: shld edx, ecx, 1 */
    { uint32_t lf_d = edx, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } edx = lf_d; }
    /* 111947: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 111949: mov ebp, esi */
    ebp = esi;
    /* 11194B: mov eax, edi */
    eax = edi;
    /* 11194D: and ebp, ecx */
    ebp = lf_logic(&fl, ebp & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11194F: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111951: or ebp, eax */
    ebp = lf_logic(&fl, ebp | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111953: je 0x11196d */
    if (CC_E(fl)) goto L_11196D;
    /* 111955: shld edx, ecx, 1 */
    { uint32_t lf_d = edx, lf_s = ecx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } edx = lf_d; }
    /* 111959: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11195C: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11195E: cmp ebx, 0x40 */
    (void)lf_sub(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 111961: jl 0x111913 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111913; }
    /* 111963: jmp 0x111970 */
    goto L_111970;
L_111965: ;
    /* 111965: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111966: jmp 0x111970 */
    goto L_111970;
L_111968: ;
    /* 111968: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11196B: jmp 0x111970 */
    goto L_111970;
L_11196D: ;
    /* 11196D: add ebx, 3 */
    ebx = lf_add(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_111970: ;
    /* 111970: cmp ebx, 0x40 */
    (void)lf_sub(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 111973: jne 0x11197e */
    if (CC_NE(fl)) goto L_11197E;
    /* 111975: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111976: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 111977: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 111978: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11197A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11197B: ret 0x10 */
    goto Lret;
L_11197E: ;
    /* 11197E: mov ebp, dword ptr [esp + 0x14] */
    ebp = U32((esp + 0x14u), 0);
    /* 111982: mov eax, ebx */
    eax = ebx;
    /* 111984: imul eax, eax, 0x4e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x4E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11198A: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11198C: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 111990: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111992: mov dword ptr [ebp + 0xe9c9c], edi */
    U32((ebp + 0xE9C9Cu), 0) = (uint32_t)(edi);
    /* 111998: mov edi, dword ptr [esp + 0x18] */
    edi = U32((esp + 0x18u), 0);
    /* 11199C: mov dword ptr [ebp + 0xe9c98], esi */
    U32((ebp + 0xE9C98u), 0) = (uint32_t)(esi);
    /* 1119A2: lea esi, [eax + ebp + 0xd3380] */
    esi = (eax + ebp + 0xD3380u);
    /* 1119A9: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1119AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1119AE: mov ecx, edi */
    ecx = edi;
    /* 1119B0: call 0x106d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00106D90)(eax, ecx, esi, U32(esp, 0));
    esp += 4;
    /* 1119B5: mov al, byte ptr [edi + 0x210] */
    SET_LO8(eax, U8((edi + 0x210u), 0));
    /* 1119BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1119BD: je 0x1119d0 */
    if (CC_E(fl)) goto L_1119D0;
    /* 1119BF: movsx eax, byte ptr [edi + 0x218] */
    eax = SX8(U8((edi + 0x218u), 0));
    /* 1119C6: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1119C8: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1119CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1119CB: mov ecx, esi */
    ecx = esi;
    /* 1119CD: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((edx + 0x8u), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
L_1119D0: ;
    /* 1119D0: mov eax, dword ptr [ebp + 0x1cb70] */
    eax = U32((ebp + 0x1CB70u), 0);
    /* 1119D6: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1119D9: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1119DC: lea eax, [ecx + ebp + 0x70] */
    eax = (ecx + ebp + 0x70u);
    /* 1119E0: mov byte ptr [eax], 7 */
    U8((eax), 0) = (uint8_t)(0x7u);
    /* 1119E3: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 1119E6: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 1119EC: lea ecx, [esi + 0x1d0] */
    ecx = (esi + 0x1D0u);
    /* 1119F2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1119F5: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1119F8: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
    /* 1119FC: mov byte ptr [eax + 2], bl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(ebx));
    /* 1119FF: call 0x114670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00114670)(eax);
    /* 111A04: mov ecx, dword ptr [ebp + 0x1cb70] */
    ecx = U32((ebp + 0x1CB70u), 0);
    /* 111A0A: mov eax, ebp */
    eax = ebp;
    /* 111A0C: call 0x111ec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00111EC0)(eax, ecx);
    /* 111A11: inc dword ptr [ebp + 0x1cb70] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1CB70u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x1CB70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_111A17: ;
    /* 111A17: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111A18: mov eax, esi */
    eax = esi;
    /* 111A1A: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 111A1B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 111A1C: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 111A1D: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_00111740_nat(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
uint32_t fn_00111740(uint32_t a, uint32_t b, uint32_t c, uint32_t d) { if (xk_elev_cal(0x00111740U)) return (uint32_t)fn_00111740_elev((uint32_t)a, (uint32_t)b, (uint32_t)c, (uint32_t)d); return fn_00111740_nat(a, b, c, d); }
