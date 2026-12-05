/* 0x0035ABCE — elevado automáticamente de 410 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0035ABCE(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8647);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_35ABCE: ;
    /* 35ABCE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35ABCF: mov ebp, esp */
    ebp = esp;
    /* 35ABD1: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35ABD4: mov ecx, dword ptr [edx + 0x100] */
    ecx = U32((edx + 0x100u), 0);
    /* 35ABDA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35ABDB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35ABDC: mov esi, eax */
    esi = eax;
    /* 35ABDE: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 35ABE0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35ABE1: mov edi, dword ptr [eax + 0x2500] */
    edi = U32((eax + 0x2500u), 0);
    /* 35ABE7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35ABE9: mov dword ptr [eax + 0x2500], edi */
    U32((eax + 0x2500u), 0) = (uint32_t)(edi);
L_35ABEF: ;
    /* 35ABEF: mov ebx, dword ptr [edx + 0x10c] */
    ebx = U32((edx + 0x10Cu), 0);
    /* 35ABF5: lea ebx, [edi + ebx*4 + 0x1c0000] */
    ebx = (edi + ebx * 4 + 0x1C0000u);
    /* 35ABFC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35ABFD: cmp edi, 0xdfc */
    (void)lf_sub(&fl, edi, 0xDFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC03: mov dword ptr [eax + ebx*4], 0 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0x0u);
    /* 35AC0A: jb 0x35abef */
    if (CC_B(fl)) { XB_PUNTO(); goto L_35ABEF; }
    /* 35AC0C: mov ebx, dword ptr [edx + 0x140] */
    ebx = U32((edx + 0x140u), 0);
    /* 35AC12: mov edi, dword ptr [edx + 0x10c] */
    edi = U32((edx + 0x10Cu), 0);
    /* 35AC18: lea ebx, [ecx + ebx*4 + 0x1c0000] */
    ebx = (ecx + ebx * 4 + 0x1C0000u);
    /* 35AC1F: mov dword ptr [eax + ebx*4], edi */
    U32((eax + ebx * 4), 0) = (uint32_t)(edi);
    /* 35AC22: mov edi, dword ptr [edx + 0x10c] */
    edi = U32((edx + 0x10Cu), 0);
    /* 35AC28: mov dword ptr [edx + ecx*4 + 0x138], edi */
    U32((edx + ecx * 4 + 0x138u), 0) = (uint32_t)(edi);
    /* 35AC2F: mov edi, ecx */
    edi = ecx;
    /* 35AC31: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC34: add edi, dword ptr [edx + 0x128] */
    edi = lf_add(&fl, edi, U32((edx + 0x128u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35AC3A: mov dword ptr [ebp - 8], 0x10 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x10u);
    /* 35AC41: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC43: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35AC46: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
L_35AC49: ;
    /* 35AC49: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35AC4C: add dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35AC50: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35AC53: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 35AC59: jne 0x35ac49 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35AC49; }
    /* 35AC5B: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 35AC5E: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 35AC61: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
    /* 35AC64: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 35AC67: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC6A: jae 0x35ac6f */
    if (CC_AE(fl)) goto L_35AC6F;
    /* 35AC6C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 35AC6E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_35AC6F: ;
    /* 35AC6F: mov edi, 0x100 */
    edi = 0x100u;
    /* 35AC74: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC76: jbe 0x35ac7a */
    if (CC_BE(fl)) goto L_35AC7A;
    /* 35AC78: mov ebx, edi */
    ebx = edi;
L_35AC7A: ;
    /* 35AC7A: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 35AC7D: shr ebx, 3 */
    ebx = lf_shr(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC80: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35AC81: cmp edi, 0x20 */
    (void)lf_sub(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC84: jae 0x35ac89 */
    if (CC_AE(fl)) goto L_35AC89;
    /* 35AC86: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 35AC88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_35AC89: ;
    /* 35AC89: cmp edi, 0x100 */
    (void)lf_sub(&fl, edi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC8F: jbe 0x35ac96 */
    if (CC_BE(fl)) goto L_35AC96;
    /* 35AC91: mov edi, 0x100 */
    edi = 0x100u;
L_35AC96: ;
    /* 35AC96: shr edi, 5 */
    edi = lf_shr(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC99: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35AC9A: cmp esi, 0xf */
    (void)lf_sub(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35AC9D: jbe 0x35aca2 */
    if (CC_BE(fl)) goto L_35ACA2;
    /* 35AC9F: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 35ACA1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_35ACA2: ;
    /* 35ACA2: and esi, 0x1f */
    esi = lf_logic(&fl, esi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACA5: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACA8: and edi, 7 */
    edi = lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACAB: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACAD: shl esi, 0xa */
    esi = lf_shl(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACB0: and ebx, 0x1f */
    ebx = lf_logic(&fl, ebx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACB3: or esi, ebx */
    esi = lf_logic(&fl, esi | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACB5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACB7: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACBA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35ACBB: mov ebx, esi */
    ebx = esi;
    /* 35ACBD: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35ACC0: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    /* 35ACC3: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35ACC5: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACC8: or dword ptr [edx + 0x104], edi */
    U32((edx + 0x104u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x104u), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
    /* 35ACCE: mov esi, dword ptr [edx + 0x104] */
    esi = U32((edx + 0x104u), 0);
    /* 35ACD4: mov dword ptr [eax + 0x2504], esi */
    U32((eax + 0x2504u), 0) = (uint32_t)(esi);
    /* 35ACDA: mov dword ptr [eax + 0x3200], 0 */
    U32((eax + 0x3200u), 0) = (uint32_t)(0x0u);
    /* 35ACE4: mov dword ptr [eax + 0x3250], 0 */
    U32((eax + 0x3250u), 0) = (uint32_t)(0x0u);
    /* 35ACEE: lea esi, [eax + 0x3204] */
    esi = (eax + 0x3204u);
    /* 35ACF4: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 35ACF6: test dword ptr [edx + 0x104], edi */
    (void)lf_logic(&fl, U32((edx + 0x104u), 0) & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35ACFC: je 0x35ad08 */
    if (CC_E(fl)) goto L_35AD08;
    /* 35ACFE: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 35AD00: or ecx, 0x100 */
    ecx = lf_logic(&fl, ecx | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AD06: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
L_35AD08: ;
    /* 35AD08: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 35AD0B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AD0D: mov dword ptr [eax + 0x3240], ecx */
    U32((eax + 0x3240u), 0) = (uint32_t)(ecx);
    /* 35AD13: mov dword ptr [eax + 0x3244], ecx */
    U32((eax + 0x3244u), 0) = (uint32_t)(ecx);
    /* 35AD19: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 35AD1C: mov dword ptr [eax + 0x322c], esi */
    U32((eax + 0x322Cu), 0) = (uint32_t)(esi);
    /* 35AD22: mov dword ptr [eax + 0x3230], ecx */
    U32((eax + 0x3230u), 0) = (uint32_t)(ecx);
    /* 35AD28: mov dword ptr [eax + 0x3228], ecx */
    U32((eax + 0x3228u), 0) = (uint32_t)(ecx);
    /* 35AD2E: mov dword ptr [eax + 0x3280], ecx */
    U32((eax + 0x3280u), 0) = (uint32_t)(ecx);
    /* 35AD34: mov dword ptr [eax + 0x3224], ebx */
    U32((eax + 0x3224u), 0) = (uint32_t)(ebx);
    /* 35AD3A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35AD3B: test dword ptr [edx + 0x104], edi */
    (void)lf_logic(&fl, U32((edx + 0x104u), 0) & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35AD41: je 0x35ad49 */
    if (CC_E(fl)) goto L_35AD49;
    /* 35AD43: mov dword ptr [eax + 0x3220], ecx */
    U32((eax + 0x3220u), 0) = (uint32_t)(ecx);
L_35AD49: ;
    /* 35AD49: mov dword ptr [eax + 0x3250], ecx */
    U32((eax + 0x3250u), 0) = (uint32_t)(ecx);
    /* 35AD4F: mov dword ptr [eax + 0x3200], ecx */
    U32((eax + 0x3200u), 0) = (uint32_t)(ecx);
    /* 35AD55: mov dword ptr [eax + 0x2500], ecx */
    U32((eax + 0x2500u), 0) = (uint32_t)(ecx);
    /* 35AD5B: or dword ptr [edx + 0x108], edi */
    U32((edx + 0x108u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x108u), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
    /* 35AD61: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35AD62: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35AD63: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35AD64: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 35AD65: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
