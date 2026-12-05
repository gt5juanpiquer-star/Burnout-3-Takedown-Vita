/* 0x002D2DB8 — elevado automáticamente de 805 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002D2AFE(void);
extern void fn_002D2D0C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002D2DB8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7037);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2D2DB8: ;
    /* 2D2DB8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DB9: mov ebp, esp */
    ebp = esp;
    /* 2D2DBB: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2DBE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D2DC1: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2DC4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DC5: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D2DC8: lea edx, [edi - 8] */
    edx = (edi + 0xFFFFFFF8u);
    /* 2D2DCB: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 2D2DCE: ja 0x2d30d8 */
    if (CC_A(fl)) goto L_2D30D8;
    /* 2D2DD4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DD5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DD6: jmp dword ptr [eax*4 + 0x2d30dd] */
    switch (eax) {
    case 0: goto L_2D2DDD;
    case 1: goto L_2D2F40;
    case 2: goto L_2D2F6C;
    case 3: goto L_2D2F91;
    case 4: goto L_2D2E06;
    case 5: goto L_2D2FBA;
    case 6: goto L_2D308E;
    case 7: goto L_2D3000;
    case 8: goto L_2D2E40;
    case 9: goto L_2D30AF;
    case 10: goto L_2D2E7A;
    case 11: goto L_2D2ED5;
    default: goto Lret;
    }
L_2D2DDD: ;
    /* 2D2DDD: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 2D2DE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DE1: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 2D2DE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DE5: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DE8: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DEB: call 0x2d2afe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002D2AFE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2D2DF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DF1: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DF4: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 2D2DF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DF8: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 2D2DFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2DFC: call 0x2d2d0c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002D2D0C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2D2E01: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D2E06: ;
    /* 2D2E06: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2D2E09: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2D2E0C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2E0E: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2E10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2D2E11: ;
    /* 2D2E11: movzx edx, byte ptr [eax + 0x10] */
    edx = U8((eax + 0x10u), 0);
    /* 2D2E15: movzx ebx, byte ptr [eax] */
    ebx = U8((eax), 0);
    /* 2D2E18: lea edx, [edx + ebx + 1] */
    edx = (edx + ebx + 0x1u);
    /* 2D2E1C: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2E1E: mov byte ptr [ecx + eax], dl */
    U8((ecx + eax), 0) = (uint8_t)(LO8(edx));
    /* 2D2E21: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2E22: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2E23: jne 0x2d2e11 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2E11; }
    /* 2D2E25: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D2E28: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2E2A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2D2E2B: ;
    /* 2D2E2B: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D2E2E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2D2E30: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D2E33: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 2D2E36: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2E38: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2E39: jne 0x2d2e2b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2E2B; }
    /* 2D2E3B: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D2E40: ;
    /* 2D2E40: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2D2E43: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2E44: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2E46: lea esi, [ecx - 8] */
    esi = (ecx + 0xFFFFFFF8u);
    /* 2D2E49: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2D2E4A: ;
    /* 2D2E4A: movzx edi, byte ptr [ecx] */
    edi = U8((ecx), 0);
    /* 2D2E4D: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 2D2E50: lea eax, [eax + edi + 1] */
    eax = (eax + edi + 0x1u);
    /* 2D2E54: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2E56: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D2E59: movzx eax, al */
    eax = LO8(eax);
    /* 2D2E5C: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 2D2E5E: mov bh, bl */
    SET_HI8(ebx, LO8(ebx));
    /* 2D2E60: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2E61: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2E62: mov eax, ebx */
    eax = ebx;
    /* 2D2E64: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2E67: mov ax, bx */
    SET_LO16(eax, LO16(ebx));
    /* 2D2E6A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2D2E6B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2D2E6C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D2E6F: add dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2D2E72: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2E73: jne 0x2d2e4a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2E4A; }
    /* 2D2E75: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D2E7A: ;
    /* 2D2E7A: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D2E7D: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2D2E80: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2E82: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 2D2E85: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2E87: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2D2E88: ;
    /* 2D2E88: movzx edi, byte ptr [ecx] */
    edi = U8((ecx), 0);
    /* 2D2E8B: imul edi, edx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D2E8E: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2E91: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 2D2E93: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2E96: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2E97: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2E98: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2E9A: jl 0x2d2e88 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D2E88; }
    /* 2D2E9C: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D2E9F: mov dword ptr [ebp + 0x14], esi */
    U32((ebp + 0x14u), 0) = (uint32_t)(esi);
L_2D2EA2: ;
    /* 2D2EA2: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2D2EA5: movzx ecx, byte ptr [ecx] */
    ecx = U8((ecx), 0);
    /* 2D2EA8: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D2EAB: mov esi, ecx */
    esi = ecx;
    /* 2D2EAD: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2EAF: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 2D2EB2: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2EB5: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2D2EB6: ;
    /* 2D2EB6: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 2D2EB8: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2EBA: sar ebx, 3 */
    ebx = lf_sar(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2EBD: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2EBF: mov byte ptr [edi], bl */
    U8((edi), 0) = (uint8_t)(LO8(ebx));
    /* 2D2EC1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2EC2: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2EC5: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2EC6: jne 0x2d2eb6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2EB6; }
    /* 2D2EC8: add edi, dword ptr [ebp - 4] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D2ECB: dec dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D2ECE: jne 0x2d2ea2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2EA2; }
    /* 2D2ED0: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D2ED5: ;
    /* 2D2ED5: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D2ED8: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2D2EDB: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2EDD: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 2D2EE0: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2D2EE1: ;
    /* 2D2EE1: movzx esi, byte ptr [ecx] */
    esi = U8((ecx), 0);
    /* 2D2EE4: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2EE7: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2D2EE9: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2EEC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2EED: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2EEE: jne 0x2d2ee1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2EE1; }
    /* 2D2EF0: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D2EF4: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
L_2D2EF7: ;
    /* 2D2EF7: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2D2EFA: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 2D2EFD: imul eax, dword ptr [ebp + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D2F01: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2D2F04: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F07: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D2F0A: lea esi, [ebp - 0x28] */
    esi = (ebp + 0xFFFFFFD8u);
    /* 2D2F0D: mov dword ptr [ebp + 0xc], 8 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x8u);
L_2D2F14: ;
    /* 2D2F14: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2D2F16: lea ebx, [ecx + eax] */
    ebx = (ecx + eax);
    /* 2D2F19: sar ebx, 3 */
    ebx = lf_sar(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F1C: mov byte ptr [edx], bl */
    U8((edx), 0) = (uint8_t)(LO8(ebx));
    /* 2D2F1E: movzx ebx, byte ptr [edi] */
    ebx = U8((edi), 0);
    /* 2D2F21: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F23: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 2D2F25: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F26: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F29: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F2A: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D2F2D: jne 0x2d2f14 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2F14; }
    /* 2D2F2F: add edx, dword ptr [ebp - 4] */
    edx = lf_add(&fl, edx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F32: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D2F35: cmp dword ptr [ebp + 0x10], 8 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F39: jl 0x2d2ef7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D2EF7; }
    /* 2D2F3B: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D2F40: ;
    /* 2D2F40: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D2F43: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2F45: mov eax, 0x2d4cf2 */
    eax = 0x2D4CF2u;
    /* 2D2F4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2D2F4B: ;
    /* 2D2F4B: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2F4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2D2F4E: ;
    /* 2D2F4E: movsx edx, byte ptr [eax] */
    edx = SX8(U8((eax), 0));
    /* 2D2F51: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D2F54: mov dl, byte ptr [edx + ebx] */
    SET_LO8(edx, U8((edx + ebx), 0));
    /* 2D2F57: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 2D2F59: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F5A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F5B: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F5C: jne 0x2d2f4e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2F4E; }
    /* 2D2F5E: add ecx, dword ptr [ebp - 4] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F61: sub eax, 6 */
    eax = lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F64: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F65: jne 0x2d2f4b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2F4B; }
    /* 2D2F67: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D2F6C: ;
    /* 2D2F6C: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D2F6F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2D2F71: ;
    /* 2D2F71: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2D2F74: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2F76: lea eax, [eax + ecx + 1] */
    eax = (eax + ecx + 0x1u);
    /* 2D2F7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2D2F7B: ;
    /* 2D2F7B: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 2D2F7D: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 2D2F7F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F80: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F81: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F82: jne 0x2d2f7b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2F7B; }
    /* 2D2F84: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F86: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2F87: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F8A: jl 0x2d2f71 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D2F71; }
    /* 2D2F8C: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D2F91: ;
    /* 2D2F91: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D2F94: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2D2F96: ;
    /* 2D2F96: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 2D2F99: mov eax, ecx */
    eax = ecx;
    /* 2D2F9B: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2F9D: add eax, dword ptr [ebp + 0x14] */
    eax = lf_add(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FA0: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2FA2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2D2FA3: ;
    /* 2D2FA3: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 2D2FA5: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 2D2FA7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FA8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FA9: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FAA: jne 0x2d2fa3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2FA3; }
    /* 2D2FAC: mov eax, ecx */
    eax = ecx;
    /* 2D2FAE: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FB0: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FB3: jl 0x2d2f96 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D2F96; }
    /* 2D2FB5: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D2FBA: ;
    /* 2D2FBA: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D2FBD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FBF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2D2FC0: ;
    /* 2D2FC0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FC2: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D2FC4: mov ecx, edi */
    ecx = edi;
    /* 2D2FC6: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D2FC7: jg 0x2d2fe3 */
    if (CC_G(fl)) goto L_2D2FE3;
    /* 2D2FC9: mov ebx, edi */
    ebx = edi;
    /* 2D2FCB: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FCD: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2D2FCF: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FD1: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D2FD2: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
L_2D2FD4: ;
    /* 2D2FD4: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 2D2FD7: mov bl, byte ptr [ecx + ebx] */
    SET_LO8(ebx, U8((ecx + ebx), 0));
    /* 2D2FDA: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 2D2FDC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FDD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FDE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FDF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FE1: jle 0x2d2fd4 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_2D2FD4; }
L_2D2FE3: ;
    /* 2D2FE3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FE5: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2D2FE8: jle 0x2d2ff3 */
    if (CC_LE(fl)) goto L_2D2FF3;
L_2D2FEA: ;
    /* 2D2FEA: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 2D2FEC: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 2D2FEE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FEF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FF0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FF1: jne 0x2d2fea */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2FEA; }
L_2D2FF3: ;
    /* 2D2FF3: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FF5: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2FF6: cmp edi, -7 */
    (void)lf_sub(&fl, edi, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2FF9: jg 0x2d2fc0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2D2FC0; }
    /* 2D2FFB: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D3000: ;
    /* 2D3000: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 2D3003: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D3006: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3008: mov dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(edi);
L_2D300B: ;
    /* 2D300B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D300D: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 2D3010: jle 0x2d3022 */
    if (CC_LE(fl)) goto L_2D3022;
    /* 2D3012: mov ecx, edx */
    ecx = edx;
L_2D3014: ;
    /* 2D3014: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 2D3016: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 2D3018: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 2D301A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D301B: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 2D301D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D301E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D301F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3020: jne 0x2d3014 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3014; }
L_2D3022: ;
    /* 2D3022: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 2D3024: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 2D3026: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2D3029: movzx esi, byte ptr [ecx - 1] */
    esi = U8((ecx + 0xFFFFFFFFu), 0);
    /* 2D302D: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 2D3030: lea ecx, [edx + edx] */
    ecx = (edx + edx);
    /* 2D3033: mov ebx, ecx */
    ebx = ecx;
    /* 2D3035: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2D3037: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2D3038: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D303A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D303B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D303D: jle 0x2d305b */
    if (CC_LE(fl)) goto L_2D305B;
    /* 2D303F: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
L_2D3042: ;
    /* 2D3042: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2D3045: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 2D3048: lea ecx, [ebx + esi + 1] */
    ecx = (ebx + esi + 0x1u);
    /* 2D304C: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D304E: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 2D3050: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3051: inc dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3054: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3057: mov esi, ebx */
    esi = ebx;
    /* 2D3059: jne 0x2d3042 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3042; }
L_2D305B: ;
    /* 2D305B: add eax, dword ptr [ebp - 4] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D305E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D305F: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3062: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3065: jl 0x2d300b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D300B; }
    /* 2D3067: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D3069: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2D306A: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D306C: jge 0x2d30d6 */
    if (CC_GE(fl)) goto L_2D30D6;
    /* 2D306E: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3070: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
L_2D3072: ;
    /* 2D3072: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2D3074: mov esi, edi */
    esi = edi;
    /* 2D3076: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2D3077: ;
    /* 2D3077: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 2D3079: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 2D307B: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 2D307D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D307E: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 2D3080: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3081: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3082: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3083: jne 0x2d3077 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3077; }
    /* 2D3085: add eax, dword ptr [ebp - 4] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3088: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3089: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D308A: jne 0x2d3072 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3072; }
    /* 2D308C: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D308E: ;
    /* 2D308E: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2D3091: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D3094: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D3096: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3097: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2D3098: ;
    /* 2D3098: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D309A: mov ecx, eax */
    ecx = eax;
    /* 2D309C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2D309D: ;
    /* 2D309D: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 2D309F: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 2D30A1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D30A2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D30A3: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D30A4: jne 0x2d309d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D309D; }
    /* 2D30A6: add esi, dword ptr [ebp - 4] */
    esi = lf_add(&fl, esi, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D30A9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D30AA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D30AB: jne 0x2d3098 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3098; }
    /* 2D30AD: jmp 0x2d30d6 */
    goto L_2D30D6;
L_2D30AF: ;
    /* 2D30AF: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D30B2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_2D30B4: ;
    /* 2D30B4: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D30B6: lea eax, [esi + 0x2d4d08] */
    eax = (esi + 0x2D4D08u);
    /* 2D30BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2D30BD: ;
    /* 2D30BD: movsx edx, byte ptr [eax] */
    edx = SX8(U8((eax), 0));
    /* 2D30C0: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 2D30C3: mov dl, byte ptr [edx + ebx] */
    SET_LO8(edx, U8((edx + ebx), 0));
    /* 2D30C6: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 2D30C8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D30C9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D30CA: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D30CB: jne 0x2d30bd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D30BD; }
    /* 2D30CD: add ecx, dword ptr [ebp - 4] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D30D0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D30D1: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D30D4: jl 0x2d30b4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D30B4; }
L_2D30D6: ;
    /* 2D30D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D30D7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2D30D8: ;
    /* 2D30D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D30D9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D30DA: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
