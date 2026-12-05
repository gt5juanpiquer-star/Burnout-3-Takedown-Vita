/* 0x001643C0 — elevado automáticamente de 382 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BF950(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001643C0(uint32_t edi, uint32_t a_s0)
{
    XB_COV(3389);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_1643C0: ;
    /* 1643C0: mov ecx, dword ptr [edi + 0x1030] */
    ecx = U32((edi + 0x1030u), 0);
    /* 1643C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1643C7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1643C8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1643CA: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1643CC: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1643CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1643CF: jle 0x1643f1 */
    if (CC_LE(fl)) goto L_1643F1;
    /* 1643D1: lea eax, [edi + 0x349] */
    eax = (edi + 0x349u);
L_1643D7: ;
    /* 1643D7: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1643D9: je 0x1643e3 */
    if (CC_E(fl)) goto L_1643E3;
    /* 1643DB: cmp ebp, dword ptr [edi + 0x1004] */
    (void)lf_sub(&fl, ebp, U32((edi + 0x1004u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1643E1: jne 0x1643f1 */
    if (CC_NE(fl)) goto L_1643F1;
L_1643E3: ;
    /* 1643E3: mov edx, dword ptr [edi + 0x1030] */
    edx = U32((edi + 0x1030u), 0);
    /* 1643E9: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1643EA: add eax, 0x70 */
    eax = lf_add(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1643ED: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1643EF: jl 0x1643d7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1643D7; }
L_1643F1: ;
    /* 1643F1: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1643F3: jge 0x164403 */
    if (CC_GE(fl)) goto L_164403;
    /* 1643F5: mov eax, ebp */
    eax = ebp;
    /* 1643F7: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1643FA: lea esi, [eax + edi + 0x2e0] */
    esi = (eax + edi + 0x2E0u);
    /* 164401: jmp 0x164470 */
    goto L_164470;
L_164403: ;
    /* 164403: mov eax, dword ptr [edi + 0x1034] */
    eax = U32((edi + 0x1034u), 0);
    /* 164409: mov edx, eax */
    edx = eax;
    /* 16440B: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 16440E: cmp ecx, 0x1e */
    (void)lf_sub(&fl, ecx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 164411: lea esi, [edx + edi + 0x2e0] */
    esi = (edx + edi + 0x2E0u);
    /* 164418: jne 0x164467 */
    if (CC_NE(fl)) goto L_164467;
    /* 16441A: cmp eax, dword ptr [edi + 0x1004] */
    (void)lf_sub(&fl, eax, U32((edi + 0x1004u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 164420: jne 0x16443b */
    if (CC_NE(fl)) goto L_16443B;
    /* 164422: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 164423: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 164424: mov ecx, 0x1e */
    ecx = 0x1Eu;
    /* 164429: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 16442B: mov dword ptr [edi + 0x1034], edx */
    U32((edi + 0x1034u), 0) = (uint32_t)(edx);
    /* 164431: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 164434: lea esi, [edx + edi + 0x2e0] */
    esi = (edx + edi + 0x2E0u);
L_16443B: ;
    /* 16443B: cmp dword ptr [esi + 0x10], ebx */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16443E: je 0x16444a */
    if (CC_E(fl)) goto L_16444A;
    /* 164440: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164441: mov ecx, edi */
    ecx = edi;
    /* 164443: call 0x1bf950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001BF950)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 164448: jmp 0x16445b */
    goto L_16445B;
L_16444A: ;
    /* 16444A: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 16444D: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 164450: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 164452: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 164455: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 164458: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_16445B: ;
    /* 16445B: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 16445E: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    /* 164461: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 164464: mov dword ptr [esi + 0x1c], ebx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ebx);
L_164467: ;
    /* 164467: mov eax, dword ptr [edi + 0x1034] */
    eax = U32((edi + 0x1034u), 0);
    /* 16446D: mov dword ptr [esi + 0x64], eax */
    U32((esi + 0x64u), 0) = (uint32_t)(eax);
L_164470: ;
    /* 164470: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 164474: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 164477: movss xmm0, dword ptr [eax + 0x1cc] */
    xm0.u[0] = U32((eax + 0x1CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16447F: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 164485: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 164488: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16448B: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 16448D: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 164490: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 164493: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 164496: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 164499: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 16449E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1644A1: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 1644A4: mov dword ptr [esi + 0x34], esi */
    U32((esi + 0x34u), 0) = (uint32_t)(esi);
    /* 1644A7: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1644AA: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 1644AD: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1644AF: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 1644B2: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1644B5: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1644B7: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1644B9: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1644BC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1644BE: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1644C2: movss dword ptr [esi + 0x4c], xmm0 */
    U32((esi + 0x4Cu), 0) = xm0.u[0];
    /* 1644C7: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 1644CC: movss dword ptr [esi + 0x60], xmm0 */
    U32((esi + 0x60u), 0) = xm0.u[0];
    /* 1644D1: movss dword ptr [esi + 0x50], xmm0 */
    U32((esi + 0x50u), 0) = xm0.u[0];
    /* 1644D6: movss dword ptr [esi + 0x54], xmm0 */
    U32((esi + 0x54u), 0) = xm0.u[0];
    /* 1644DB: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
    /* 1644DE: mov byte ptr [esi + 0x68], bl */
    U8((esi + 0x68u), 0) = (uint8_t)(LO8(ebx));
    /* 1644E1: mov byte ptr [esi + 0x69], bl */
    U8((esi + 0x69u), 0) = (uint8_t)(LO8(ebx));
    /* 1644E4: mov byte ptr [esi + 0x6a], bl */
    U8((esi + 0x6Au), 0) = (uint8_t)(LO8(ebx));
    /* 1644E7: cmp eax, dword ptr [edi + 0x1000] */
    (void)lf_sub(&fl, eax, U32((edi + 0x1000u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1644ED: jne 0x16450d */
    if (CC_NE(fl)) goto L_16450D;
    /* 1644EF: mov ecx, dword ptr [esi + 0x64] */
    ecx = U32((esi + 0x64u), 0);
    /* 1644F2: mov dword ptr [edi + 0x1004], ecx */
    U32((edi + 0x1004u), 0) = (uint32_t)(ecx);
    /* 1644F8: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 1644FB: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 164501: mov ecx, dword ptr [eax + 0x18d0] */
    ecx = U32((eax + 0x18D0u), 0);
    /* 164507: mov dword ptr [edi + 0x1044], ecx */
    U32((edi + 0x1044u), 0) = (uint32_t)(ecx);
L_16450D: ;
    /* 16450D: mov eax, dword ptr [edi + 0x1030] */
    eax = U32((edi + 0x1030u), 0);
    /* 164513: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 164514: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 164516: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 164517: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 164518: jne 0x16453b */
    if (CC_NE(fl)) goto L_16453B;
    /* 16451A: cmp eax, 0x1e */
    (void)lf_sub(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 16451D: jge 0x164526 */
    if (CC_GE(fl)) goto L_164526;
    /* 16451F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 164520: mov dword ptr [edi + 0x1030], eax */
    U32((edi + 0x1030u), 0) = (uint32_t)(eax);
L_164526: ;
    /* 164526: mov eax, dword ptr [edi + 0x1034] */
    eax = U32((edi + 0x1034u), 0);
    /* 16452C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16452D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 16452E: mov ecx, 0x1e */
    ecx = 0x1Eu;
    /* 164533: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 164535: mov dword ptr [edi + 0x1034], edx */
    U32((edi + 0x1034u), 0) = (uint32_t)(edx);
L_16453B: ;
    /* 16453B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
