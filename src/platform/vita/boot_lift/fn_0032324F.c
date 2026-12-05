/* 0x0032324F — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00322BF1(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032324F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7731);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_32324F: ;
    /* 32324F: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 323253: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323254: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323255: movzx esi, word ptr [edx + 0xc] */
    esi = U16((edx + 0xCu), 0);
    /* 323259: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32325B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32325D: jbe 0x323316 */
    if (CC_BE(fl)) goto L_323316;
    /* 323263: lea eax, [edx + 0x30] */
    eax = (edx + 0x30u);
    /* 323266: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_323267: ;
    /* 323267: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 323269: cmp edi, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32326D: jne 0x323278 */
    if (CC_NE(fl)) goto L_323278;
    /* 32326F: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 323272: cmp edi, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 323276: je 0x323289 */
    if (CC_E(fl)) goto L_323289;
L_323278: ;
    /* 323278: movzx edi, word ptr [edx + 0xc] */
    edi = U16((edx + 0xCu), 0);
    /* 32327C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32327D: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 323280: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323282: jb 0x323267 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_323267; }
    /* 323284: jmp 0x323315 */
    goto L_323315;
L_323289: ;
    /* 323289: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 32328D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 323290: je 0x3232f3 */
    if (CC_E(fl)) goto L_3232F3;
    /* 323292: cmp eax, -2 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 323295: je 0x3232f3 */
    if (CC_E(fl)) goto L_3232F3;
    /* 323297: mov ecx, ebx */
    ecx = ebx;
    /* 323299: imul ecx, ecx, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 32329C: mov ecx, dword ptr [ecx + edx + 0xa0] */
    ecx = U32((ecx + edx + 0xA0u), 0);
    /* 3232A3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3232A5: jae 0x3232b1 */
    if (CC_AE(fl)) goto L_3232B1;
    /* 3232A7: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3232AA: je 0x3232b1 */
    if (CC_E(fl)) goto L_3232B1;
    /* 3232AC: cmp ecx, -2 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 3232AF: jne 0x323315 */
    if (CC_NE(fl)) goto L_323315;
L_3232B1: ;
    /* 3232B1: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3232B2: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3232B4: jae 0x3232d5 */
    if (CC_AE(fl)) goto L_3232D5;
    /* 3232B6: mov eax, ebx */
    eax = ebx;
    /* 3232B8: imul eax, eax, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3232BB: lea eax, [eax + edx - 0x44] */
    eax = (eax + edx + 0xFFFFFFBCu);
L_3232BF: ;
    /* 3232BF: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 3232C1: lea esi, [eax + 0x74] */
    esi = (eax + 0x74u);
    /* 3232C4: mov edi, eax */
    edi = eax;
    /* 3232C6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3232C7: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3232C9: movzx ecx, word ptr [edx + 0xc] */
    ecx = U16((edx + 0xCu), 0);
    /* 3232CD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3232CE: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 3232D1: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3232D3: jb 0x3232bf */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3232BF; }
L_3232D5: ;
    /* 3232D5: dec word ptr [edx + 0xc] */
    { uint32_t lf_c = fl.cf;
      U16((edx + 0xCu), 0) = (uint16_t)(lf_dec(&fl, U16((edx + 0xCu), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 3232D9: mov si, word ptr [edx + 0xc] */
    SET_LO16(esi, U16((edx + 0xCu), 0));
    /* 3232DD: inc dword ptr [edx + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edx + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((edx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3232E0: movzx esi, si */
    esi = LO16(esi);
    /* 3232E3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3232E5: imul esi, esi, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3232E8: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 3232EA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3232EB: lea edi, [esi + edx + 0x30] */
    edi = (esi + edx + 0x30u);
    /* 3232EF: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3232F1: jmp 0x323315 */
    goto L_323315;
L_3232F3: ;
    /* 3232F3: mov esi, ebx */
    esi = ebx;
    /* 3232F5: imul esi, esi, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3232F8: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3232FA: and byte ptr [esi + 0x4f], 0xc3 */
    U8((esi + 0x4Fu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x4Fu), 0) & 0xC3u, 0xFFu, 0x80u));
    /* 3232FE: mov dword ptr [esi + 0xa0], eax */
    U32((esi + 0xA0u), 0) = (uint32_t)(eax);
    /* 323304: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323306: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 32330C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32330D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32330E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32330F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 323310: call 0x322bf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00322BF1)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_323315: ;
    /* 323315: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_323316: ;
    /* 323316: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 323317: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323319: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32331A: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
