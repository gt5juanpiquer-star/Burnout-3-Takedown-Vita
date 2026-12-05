/* 0x00114B30 — elevado automáticamente de 469 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint8_t fn_00114B30_elev(uint32_t eax, uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
L_114B30: ;
    /* 114B30: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 114B33: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 114B36: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114B37: mov ebx, dword ptr [eax + 0xe9ca0] */
    ebx = U32((eax + 0xE9CA0u), 0);
    /* 114B3D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114B3E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 114B40: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114B41: mov dword ptr [esp + 0x14], ecx */
    U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 114B45: mov ebp, 1 */
    ebp = 0x1u;
    /* 114B4A: mov dword ptr [esp + 0x10], edx */
    U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 114B4E: mov edi, edi */
    edi = edi;
L_114B50: ;
    /* 114B50: mov edi, dword ptr [eax + 0xe9ca4] */
    edi = U32((eax + 0xE9CA4u), 0);
    /* 114B56: and edi, dword ptr [esp + 0x10] */
    edi = lf_logic(&fl, edi & U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 114B5A: mov ecx, ebx */
    ecx = ebx;
    /* 114B5C: and ecx, ebp */
    ecx = lf_logic(&fl, ecx & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 114B5E: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 114B60: je 0x114b76 */
    if (CC_E(fl)) goto L_114B76;
    /* 114B62: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 114B66: shld ecx, ebp, 1 */
    { uint32_t lf_d = ecx, lf_s = ebp, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } ecx = lf_d; }
    /* 114B6A: shl ebp, 1 */
    ebp = lf_shl(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 114B6C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 114B6D: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 114B70: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 114B74: jl 0x114b50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_114B50; }
L_114B76: ;
    /* 114B76: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 114B79: jne 0x114c89 */
    if (CC_NE(fl)) goto L_114C89;
    /* 114B7F: movss xmm0, dword ptr [0x3b1e54] */
    xm0.u[0] = U32(0x003B1E54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114B87: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 114B89: mov bl, 6 */
    SET_LO8(ebx, 0x6u);
    /* 114B8B: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 114B8D: mov dword ptr [esp + 0xc], edi */
    U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 114B91: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 114B93: lea ecx, [eax + 0xc45a4] */
    ecx = (eax + 0xC45A4u);
    /* 114B99: lea esp, [esp] */
    esp = (esp);
L_114BA0: ;
    /* 114BA0: mov ebp, dword ptr [ecx - 4] */
    ebp = U32((ecx + 0xFFFFFFFCu), 0);
    /* 114BA3: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 114BA5: je 0x114bbc */
    if (CC_E(fl)) goto L_114BBC;
    /* 114BA7: cmp byte ptr [ecx - 0x14], 0 */
    (void)lf_sub(&fl, U8((ecx + 0xFFFFFFECu), 0), 0x0u, 0xFFu, 0x80u);
    /* 114BAB: jne 0x114bbc */
    if (CC_NE(fl)) goto L_114BBC;
    /* 114BAD: comiss xmm0, dword ptr [ecx] */
    lf_comiss(&fl, xm0.f[0], F32((ecx), 0));
    /* 114BB0: jbe 0x114bbc */
    if (CC_BE(fl)) goto L_114BBC;
    /* 114BB2: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114BB6: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 114BBA: mov edi, edx */
    edi = edx;
L_114BBC: ;
    /* 114BBC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 114BBD: add ecx, 0x780 */
    ecx = lf_add(&fl, ecx, 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 114BC3: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 114BC6: jl 0x114ba0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_114BA0; }
    /* 114BC8: mov edx, dword ptr [eax + 0x1cb70] */
    edx = U32((eax + 0x1CB70u), 0);
    /* 114BCE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 114BD0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 114BD2: jle 0x114c17 */
    if (CC_LE(fl)) goto L_114C17;
    /* 114BD4: lea edx, [eax + 0x7c] */
    edx = (eax + 0x7Cu);
L_114BD7: ;
    /* 114BD7: cmp byte ptr [edx - 0xc], bl */
    (void)lf_sub(&fl, U8((edx + 0xFFFFFFF4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 114BDA: jne 0x114bef */
    if (CC_NE(fl)) goto L_114BEF;
    /* 114BDC: mov ebp, edi */
    ebp = edi;
    /* 114BDE: imul ebp, ebp, 0x780 */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x780u; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 114BE4: lea ebp, [eax + ebp + 0xc4380] */
    ebp = (eax + ebp + 0xC4380u);
    /* 114BEB: cmp dword ptr [edx], ebp */
    (void)lf_sub(&fl, U32((edx), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 114BED: je 0x114bff */
    if (CC_E(fl)) goto L_114BFF;
L_114BEF: ;
    /* 114BEF: mov ebp, dword ptr [eax + 0x1cb70] */
    ebp = U32((eax + 0x1CB70u), 0);
    /* 114BF5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 114BF6: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 114BF9: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 114BFB: jl 0x114bd7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_114BD7; }
    /* 114BFD: jmp 0x114c17 */
    goto L_114C17;
L_114BFF: ;
    /* 114BFF: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 114C02: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 114C05: lea ecx, [edx + eax] */
    ecx = (edx + eax);
    /* 114C08: mov byte ptr [ecx + 0x71], 1 */
    U8((ecx + 0x71u), 0) = (uint8_t)(0x1u);
    /* 114C0C: mov byte ptr [ecx + 0x70], 8 */
    U8((ecx + 0x70u), 0) = (uint8_t)(0x8u);
    /* 114C10: mov dword ptr [ecx + 0x7c], 0 */
    U32((ecx + 0x7Cu), 0) = (uint32_t)(0x0u);
L_114C17: ;
    /* 114C17: mov edx, dword ptr [0x737a30] */
    edx = U32(0x00737A30u, 0);
    /* 114C1D: imul edi, edi, 0x780 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x780u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 114C23: mov ebx, dword ptr [eax + edi + 0xc45a0] */
    ebx = U32((eax + edi + 0xC45A0u), 0);
    /* 114C2A: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 114C2C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 114C2E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 114C30: jle 0x114c43 */
    if (CC_LE(fl)) goto L_114C43;
    /* 114C32: mov ecx, 0x737a40 */
    ecx = 0x737A40u;
L_114C37: ;
    /* 114C37: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 114C39: je 0x114c43 */
    if (CC_E(fl)) goto L_114C43;
    /* 114C3B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 114C3C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 114C3F: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 114C41: jl 0x114c37 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_114C37; }
L_114C43: ;
    /* 114C43: lea ebp, [eax + 0xc4380] */
    ebp = (eax + 0xC4380u);
    /* 114C49: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 114C4C: mov ecx, ebp */
    ecx = ebp;
    /* 114C4E: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((eax + 0x4u), 0))(ecx);
    /* 114C51: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 114C55: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 114C57: lea eax, [edi*4 + 0x737a40] */
    eax = (edi * 4 + 0x737A40u);
    /* 114C5E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 114C60: mov byte ptr [ecx + 3], 2 */
    U8((ecx + 0x3u), 0) = (uint8_t)(0x2u);
    /* 114C64: mov byte ptr [eax + 3], 1 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x1u);
    /* 114C68: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* 114C6B: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 114C6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114C6F: mov eax, ebp */
    eax = ebp;
    /* 114C71: call 0x11a420 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0011A420)(eax, edi, ebx, U32(esp, 0));
    esp += 4;
    /* 114C76: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, U8((esp + 0xCu), 0));
    /* 114C7A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 114C7B: mov dword ptr [esi + 0xc], ebp */
    U32((esi + 0xCu), 0) = (uint32_t)(ebp);
    /* 114C7E: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 114C7F: mov byte ptr [esi + 2], al */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 114C82: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 114C84: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 114C85: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 114C88: ret  */
    goto Lret;
L_114C89: ;
    /* 114C89: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 114C8D: mov byte ptr [esi + 2], dl */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 114C90: imul edx, edx, 0x780 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x780u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 114C96: mov byte ptr [esi], 6 */
    U8((esi), 0) = (uint8_t)(0x6u);
    /* 114C99: mov ebx, dword ptr [eax + 0xe9ca0] */
    ebx = U32((eax + 0xE9CA0u), 0);
    /* 114C9F: mov edi, dword ptr [eax + 0xe9ca4] */
    edi = U32((eax + 0xE9CA4u), 0);
    /* 114CA5: or ebx, ebp */
    ebx = lf_logic(&fl, ebx | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 114CA7: mov dword ptr [eax + 0xe9ca0], ebx */
    U32((eax + 0xE9CA0u), 0) = (uint32_t)(ebx);
    /* 114CAD: mov ebx, dword ptr [esp + 0x14] */
    ebx = U32((esp + 0x14u), 0);
    /* 114CB1: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 114CB3: mov dword ptr [eax + 0xe9ca4], edi */
    U32((eax + 0xE9CA4u), 0) = (uint32_t)(edi);
    /* 114CB9: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 114CBB: mov edi, dword ptr [0x737a30] */
    edi = U32(0x00737A30u, 0);
    /* 114CC1: mov dword ptr [edi*4 + 0x737a40], ecx */
    U32((edi * 4 + 0x737A40u), 0) = (uint32_t)(ecx);
    /* 114CC8: mov edi, dword ptr [0x737a30] */
    edi = U32(0x00737A30u, 0);
    /* 114CCE: lea ecx, [edi*4 + 0x737a40] */
    ecx = (edi * 4 + 0x737A40u);
    /* 114CD5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 114CD6: mov dword ptr [0x737a30], edi */
    U32(0x00737A30u, 0) = (uint32_t)(edi);
    /* 114CDC: mov byte ptr [ebx + 3], 2 */
    U8((ebx + 0x3u), 0) = (uint8_t)(0x2u);
    /* 114CE0: mov byte ptr [ecx + 3], 1 */
    U8((ecx + 0x3u), 0) = (uint8_t)(0x1u);
    /* 114CE4: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* 114CE7: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 114CEA: lea ebp, [edx + eax + 0xc4380] */
    ebp = (edx + eax + 0xC4380u);
    /* 114CF1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114CF2: mov eax, ebp */
    eax = ebp;
    /* 114CF4: call 0x11a420 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0011A420)(eax, edi, ebx, U32(esp, 0));
    esp += 4;
    /* 114CF9: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 114CFA: mov dword ptr [esi + 0xc], ebp */
    U32((esi + 0xCu), 0) = (uint32_t)(ebp);
    /* 114CFD: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 114CFE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 114D00: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 114D01: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 114D04: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_00114B30_nat(uint32_t m, uint32_t r);
uint8_t fn_00114B30(uint32_t m, uint32_t r) { if (xk_elev_cal(0x00114B30U)) return (uint8_t)fn_00114B30_elev((uint32_t)m, (uint32_t)r); return fn_00114B30_nat(m, r); }
