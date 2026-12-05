/* 0x002D3C8F — elevado automáticamente de 589 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002D3925(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002D3C8F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7046);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2D3C8F: ;
    /* 2D3C8F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3C90: mov ebp, esp */
    ebp = esp;
    /* 2D3C92: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C95: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2D3C98: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3C99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3C9A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D3C9D: add ecx, 0xa */
    ecx = lf_add(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CA0: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CA3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3CA4: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2D3CA7: add esi, -5 */
    esi = lf_add(&fl, esi, 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CAA: mov dword ptr [ebp - 0x14], 8 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x8u);
    /* 2D3CB1: jmp 0x2d3cb6 */
    goto L_2D3CB6;
L_2D3CB3: ;
    /* 2D3CB3: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
L_2D3CB6: ;
    /* 2D3CB6: movzx edx, byte ptr [esi + 4] */
    edx = U8((esi + 0x4u), 0);
    /* 2D3CBA: movzx eax, byte ptr [esi + 1] */
    eax = U8((esi + 0x1u), 0);
    /* 2D3CBE: movzx ebx, byte ptr [esi + 3] */
    ebx = U8((esi + 0x3u), 0);
    /* 2D3CC2: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 2D3CC5: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 2D3CC8: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2D3CCB: movzx eax, byte ptr [esi + 5] */
    eax = U8((esi + 0x5u), 0);
    /* 2D3CCF: sub dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2D3CD2: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2D3CD5: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 2D3CD8: mov edx, ebx */
    edx = ebx;
    /* 2D3CDA: sub edx, dword ptr [ebp - 0xc] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CDD: movzx edi, byte ptr [esi + 7] */
    edi = U8((esi + 0x7u), 0);
    /* 2D3CE1: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CE3: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CE5: movzx edx, byte ptr [esi + 2] */
    edx = U8((esi + 0x2u), 0);
    /* 2D3CE9: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CEB: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CED: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CEF: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CF1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3CF2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CF4: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D3CF7: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CF9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3CFA: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3CFC: movzx ecx, byte ptr [esi + 2] */
    ecx = U8((esi + 0x2u), 0);
    /* 2D3D00: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D02: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3D05: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D07: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D09: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D0B: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2D3D0E: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D10: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3D11: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D13: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3D16: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D18: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D1A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D1C: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D1E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3D1F: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D21: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2D3D24: je 0x2d3d92 */
    if (CC_E(fl)) goto L_2D3D92;
    /* 2D3D26: movzx edx, byte ptr [esi + 9] */
    edx = U8((esi + 0x9u), 0);
    /* 2D3D2A: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 2D3D2E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D30: add eax, dword ptr [ebp - 4] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D33: movzx edx, byte ptr [esi] */
    edx = U8((esi), 0);
    /* 2D3D36: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D38: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3D3B: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D3D: sub edx, dword ptr [ebp - 8] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D40: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3D41: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D43: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D45: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D47: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D49: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3D4A: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D4C: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 2D3D50: mov edx, edi */
    edx = edi;
    /* 2D3D52: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D54: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3D57: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D59: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D5B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D5D: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D5F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3D60: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D62: movzx eax, byte ptr [esi + 6] */
    eax = U8((esi + 0x6u), 0);
    /* 2D3D66: mov edx, eax */
    edx = eax;
    /* 2D3D68: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3D6B: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D6D: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D6F: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D71: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D73: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D3D76: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D78: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3D79: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D7B: movzx eax, byte ptr [esi + 6] */
    eax = U8((esi + 0x6u), 0);
    /* 2D3D7F: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D81: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3D84: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D86: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D88: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D8A: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D8C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3D8D: add eax, dword ptr [ebp - 0x18] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D90: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_2D3D92: ;
    /* 2D3D92: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D95: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D3D98: jl 0x2d3dc2 */
    if (CC_L(fl)) goto L_2D3DC2;
    /* 2D3D9A: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D3D9D: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3D9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3DA0: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 2D3DA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3DA5: movzx eax, byte ptr [esi + 6] */
    eax = U8((esi + 0x6u), 0);
    /* 2D3DA9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3DAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3DAB: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3DAE: movzx eax, byte ptr [esi + 2] */
    eax = U8((esi + 0x2u), 0);
    /* 2D3DB2: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3DB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3DB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3DB7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3DB8: call 0x2d3925 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002D3925)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 2D3DBD: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D3DC0: jmp 0x2d3dc4 */
    goto L_2D3DC4;
L_2D3DC2: ;
    /* 2D3DC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2D3DC4: ;
    /* 2D3DC4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3DC6: je 0x2d3e1c */
    if (CC_E(fl)) goto L_2D3E1C;
    /* 2D3DC8: movzx ecx, byte ptr [esi + 2] */
    ecx = U8((esi + 0x2u), 0);
    /* 2D3DCC: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3DCE: lea eax, [edi + ecx] */
    eax = (edi + ecx);
    /* 2D3DD1: lea edx, [eax + ebx*2] */
    edx = (eax + ebx * 2);
    /* 2D3DD4: lea edx, [ebx + edx + 4] */
    edx = (ebx + edx + 0x4u);
    /* 2D3DD8: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3DDB: mov byte ptr [esi + 3], dl */
    U8((esi + 0x3u), 0) = (uint8_t)(LO8(edx));
    /* 2D3DDE: movzx edx, byte ptr [esi + 6] */
    edx = U8((esi + 0x6u), 0);
    /* 2D3DE2: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3DE4: lea ebx, [eax + edx*2] */
    ebx = (eax + edx * 2);
    /* 2D3DE7: lea edx, [edx + ebx + 4] */
    edx = (edx + ebx + 0x4u);
    /* 2D3DEB: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3DEE: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3DF0: mov byte ptr [esi + 6], dl */
    U8((esi + 0x6u), 0) = (uint8_t)(LO8(edx));
    /* 2D3DF3: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2D3DF6: lea ebx, [eax + edx*2] */
    ebx = (eax + edx * 2);
    /* 2D3DF9: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3DFB: lea ecx, [ebx + ecx + 4] */
    ecx = (ebx + ecx + 0x4u);
    /* 2D3DFF: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E02: mov byte ptr [esi + 4], cl */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 2D3E05: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D3E08: lea eax, [eax + ecx*2] */
    eax = (eax + ecx * 2);
    /* 2D3E0B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E0D: lea eax, [eax + edi + 4] */
    eax = (eax + edi + 0x4u);
    /* 2D3E11: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E14: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 2D3E17: jmp 0x2d3ec9 */
    goto L_2D3EC9;
L_2D3E1C: ;
    /* 2D3E1C: movzx eax, byte ptr [esi + 6] */
    eax = U8((esi + 0x6u), 0);
    /* 2D3E20: mov edx, ebx */
    edx = ebx;
    /* 2D3E22: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E24: lea eax, [edx + edx + 4] */
    eax = (edx + edx + 0x4u);
    /* 2D3E28: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2D3E2B: lea edx, [edx + edx*4] */
    edx = (edx + edx * 4);
    /* 2D3E2E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E30: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E33: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2D3E36: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2D3E37: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E39: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E3B: cmp eax, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E3E: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2D3E41: jge 0x2d3ec9 */
    if (CC_GE(fl)) goto L_2D3EC9;
    /* 2D3E47: movzx eax, byte ptr [esi + 2] */
    eax = U8((esi + 0x2u), 0);
    /* 2D3E4B: sub ecx, dword ptr [ebp - 0xc] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E4E: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E50: lea eax, [ebx + ebx*4] */
    eax = (ebx + ebx * 4);
    /* 2D3E53: lea ebx, [eax + ecx*2 + 4] */
    ebx = (eax + ecx * 2 + 0x4u);
    /* 2D3E57: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 2D3E5B: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D3E5E: mov edx, ecx */
    edx = ecx;
    /* 2D3E60: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E62: movzx eax, byte ptr [esi + 6] */
    eax = U8((esi + 0x6u), 0);
    /* 2D3E66: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E68: lea eax, [edi + edi*4] */
    eax = (edi + edi * 4);
    /* 2D3E6B: lea eax, [eax + edx*2 + 4] */
    eax = (eax + edx * 2 + 0x4u);
    /* 2D3E6F: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E72: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2D3E73: mov edi, eax */
    edi = eax;
    /* 2D3E75: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E77: sar ebx, 3 */
    ebx = lf_sar(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E7A: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E7C: mov eax, ebx */
    eax = ebx;
    /* 2D3E7E: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2D3E7F: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E81: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E83: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E85: jl 0x2d3e89 */
    if (CC_L(fl)) goto L_2D3E89;
    /* 2D3E87: mov eax, edi */
    eax = edi;
L_2D3E89: ;
    /* 2D3E89: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2D3E8C: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E8E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E90: jle 0x2d3ec9 */
    if (CC_LE(fl)) goto L_2D3EC9;
    /* 2D3E92: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D3E95: xor eax, dword ptr [ebp + 8] */
    eax = lf_logic(&fl, eax ^ U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3E98: jge 0x2d3ec9 */
    if (CC_GE(fl)) goto L_2D3EC9;
    /* 2D3E9A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D3E9D: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2D3EA0: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2D3EA1: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EA3: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EA5: lea edx, [ebx + ebx*4] */
    edx = (ebx + ebx * 4);
    /* 2D3EA8: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EAA: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EAD: sar edi, 0x1f */
    edi = lf_sar(&fl, edi, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EB0: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EB2: jle 0x2d3eb6 */
    if (CC_LE(fl)) goto L_2D3EB6;
    /* 2D3EB4: mov edx, eax */
    edx = eax;
L_2D3EB6: ;
    /* 2D3EB6: mov eax, edi */
    eax = edi;
    /* 2D3EB8: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EBA: mov dl, byte ptr [ebp - 0xc] */
    SET_LO8(edx, U8((ebp + 0xFFFFFFF4u), 0));
    /* 2D3EBD: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3EBF: sub dl, al */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u));
    /* 2D3EC1: add cl, al */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 2D3EC3: mov byte ptr [esi + 4], dl */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* 2D3EC6: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
L_2D3EC9: ;
    /* 2D3EC9: add esi, dword ptr [ebp + 0xc] */
    esi = lf_add(&fl, esi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3ECC: dec dword ptr [ebp - 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3ECF: jne 0x2d3cb3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3CB3; }
    /* 2D3ED5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D3ED6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D3ED7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D3ED8: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D3ED9: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
