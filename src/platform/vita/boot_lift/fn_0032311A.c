/* 0x0032311A — elevado automáticamente de 309 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00322BF1(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032311A(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7730);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_32311A: ;
    /* 32311A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32311B: mov ebp, esp */
    ebp = esp;
    /* 32311D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32311E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32311F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 323122: or eax, dword ptr [ebp + 0x10] */
    eax = lf_logic(&fl, eax | U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 323125: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323126: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323127: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 32312A: je 0x323244 */
    if (CC_E(fl)) goto L_323244;
    /* 323130: cmp dword ptr [ebp + 0x18], 0x10 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 323134: ja 0x323244 */
    if (CC_A(fl)) goto L_323244;
    /* 32313A: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32313E: je 0x323244 */
    if (CC_E(fl)) goto L_323244;
    /* 323144: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 323147: mov cx, word ptr [edx + 0xc] */
    SET_LO16(ecx, U16((edx + 0xCu), 0));
    /* 32314B: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32314F: movzx esi, cx */
    esi = LO16(ecx);
    /* 323152: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 323154: jbe 0x323177 */
    if (CC_BE(fl)) goto L_323177;
    /* 323156: lea eax, [edx + 0x30] */
    eax = (edx + 0x30u);
L_323159: ;
    /* 323159: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 32315B: cmp edi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32315E: jne 0x323168 */
    if (CC_NE(fl)) goto L_323168;
    /* 323160: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 323163: cmp edi, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 323166: je 0x323177 */
    if (CC_E(fl)) goto L_323177;
L_323168: ;
    /* 323168: movzx edi, word ptr [edx + 0xc] */
    edi = U16((edx + 0xCu), 0);
    /* 32316C: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32316F: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 323172: cmp dword ptr [ebp - 4], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323175: jb 0x323159 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_323159; }
L_323177: ;
    /* 323177: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32317A: jne 0x3231b2 */
    if (CC_NE(fl)) goto L_3231B2;
    /* 32317C: cmp cx, 0x64 */
    (void)lf_sub(&fl, LO16(ecx), 0x64u, 0xFFFFu, 0x8000u);
    /* 323180: jne 0x3231ad */
    if (CC_NE(fl)) goto L_3231AD;
    /* 323182: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 323185: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 323188: imul eax, eax, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 32318B: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 32318E: cmp dword ptr [esi + 0xa0], -1 */
    (void)lf_sub(&fl, U32((esi + 0xA0u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 323195: jne 0x3231a3 */
    if (CC_NE(fl)) goto L_3231A3;
    /* 323197: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 323199: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32319A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32319C: lea edi, [esi + 0x30] */
    edi = (esi + 0x30u);
    /* 32319F: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3231A1: jmp 0x3231b2 */
    goto L_3231B2;
L_3231A3: ;
    /* 3231A3: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 3231A8: jmp 0x323249 */
    goto L_323249;
L_3231AD: ;
    /* 3231AD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3231AE: mov word ptr [edx + 0xc], cx */
    U16((edx + 0xCu), 0) = (uint16_t)(LO16(ecx));
L_3231B2: ;
    /* 3231B2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3231B5: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 3231B8: imul eax, eax, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3231BB: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3231BD: mov ecx, dword ptr [eax + 0xa0] */
    ecx = U32((eax + 0xA0u), 0);
    /* 3231C3: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3231C5: jae 0x3231d1 */
    if (CC_AE(fl)) goto L_3231D1;
    /* 3231C7: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3231CA: je 0x3231d1 */
    if (CC_E(fl)) goto L_3231D1;
    /* 3231CC: cmp ecx, -2 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 3231CF: jne 0x323240 */
    if (CC_NE(fl)) goto L_323240;
L_3231D1: ;
    /* 3231D1: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 3231D4: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 3231D7: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3231DA: mov dword ptr [eax + 0x34], ecx */
    U32((eax + 0x34u), 0) = (uint32_t)(ecx);
    /* 3231DD: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* 3231E0: and ecx, 0x3fffffff */
    ecx = lf_logic(&fl, ecx & 0x3FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3231E6: or ecx, dword ptr [ebp + 0x1c] */
    ecx = lf_logic(&fl, ecx | U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3231E9: mov dword ptr [eax + 0xa0], esi */
    U32((eax + 0xA0u), 0) = (uint32_t)(esi);
    /* 3231EF: mov dword ptr [eax + 0x4c], ecx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 3231F2: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 3231F5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3231F7: jbe 0x323225 */
    if (CC_BE(fl)) goto L_323225;
    /* 3231F9: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 3231FC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3231FE: je 0x323225 */
    if (CC_E(fl)) goto L_323225;
    /* 323200: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323201: mov ebx, ecx */
    ebx = ecx;
    /* 323203: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 323206: lea edi, [eax + 0x3c] */
    edi = (eax + 0x3Cu);
    /* 323209: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32320B: mov ecx, ebx */
    ecx = ebx;
    /* 32320D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 323210: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 323212: mov ecx, ebx */
    ecx = ebx;
    /* 323214: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 323217: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 323218: jae 0x323221 */
    if (CC_AE(fl)) goto L_323221;
    /* 32321A: mov byte ptr [eax + ecx + 0x3c], 0 */
    U8((eax + ecx + 0x3Cu), 0) = (uint8_t)(0x0u);
    /* 32321F: jmp 0x323225 */
    goto L_323225;
L_323221: ;
    /* 323221: mov byte ptr [eax + 0x4b], 0 */
    U8((eax + 0x4Bu), 0) = (uint8_t)(0x0u);
L_323225: ;
    /* 323225: cmp dword ptr [ebp + 0x20], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 323229: je 0x323234 */
    if (CC_E(fl)) goto L_323234;
    /* 32322B: cmp dword ptr [ebp + 0x20], -2 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 32322F: je 0x323234 */
    if (CC_E(fl)) goto L_323234;
    /* 323231: inc dword ptr [edx + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edx + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((edx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_323234: ;
    /* 323234: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323237: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32323A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32323B: call 0x322bf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00322BF1)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_323240: ;
    /* 323240: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323242: jmp 0x323249 */
    goto L_323249;
L_323244: ;
    /* 323244: mov eax, 0x80070057 */
    eax = 0x80070057u;
L_323249: ;
    /* 323249: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32324A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32324B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32324C: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
