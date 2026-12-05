/* 0x00352900 — elevado automáticamente de 517 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003521E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00352900(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(8531);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_352900: ;
    /* 352900: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 352903: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352904: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352905: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 352909: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35290A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35290B: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 35290F: mov esi, eax */
    esi = eax;
    /* 352911: mov al, byte ptr [edi + 0x35c1a8] */
    SET_LO8(eax, U8((edi + 0x35C1A8u), 0));
    /* 352917: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 352919: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 35291B: mov dword ptr [esp + 0x3c], 0 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x0u);
    /* 352923: and ecx, 0x3c */
    ecx = lf_logic(&fl, ecx & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 352926: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 352928: mov ebx, ecx */
    ebx = ecx;
    /* 35292A: jne 0x35297b */
    if (CC_NE(fl)) goto L_35297B;
    /* 35292C: cmp edi, 0xc */
    (void)lf_sub(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35292F: je 0x35297b */
    if (CC_E(fl)) goto L_35297B;
    /* 352931: cmp edi, 0xd */
    (void)lf_sub(&fl, edi, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 352934: jle 0x35293b */
    if (CC_LE(fl)) goto L_35293B;
    /* 352936: cmp edi, 0xf */
    (void)lf_sub(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 352939: jle 0x35297b */
    if (CC_LE(fl)) goto L_35297B;
L_35293B: ;
    /* 35293B: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 35293F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 352941: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 352943: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 352947: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 35294B: jne 0x352955 */
    if (CC_NE(fl)) goto L_352955;
    /* 35294D: mov dword ptr [esp + 0x30], 1 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x1u);
L_352955: ;
    /* 352955: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 352959: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35295B: jne 0x35296f */
    if (CC_NE(fl)) goto L_35296F;
    /* 35295D: imul ebx, esi */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 352960: shr ebx, 3 */
    ebx = lf_shr(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 352963: add ebx, 0x3f */
    ebx = lf_add(&fl, ebx, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 352966: and ebx, 0xffffffc0 */
    ebx = lf_logic(&fl, ebx & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 352969: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* 35296D: mov ecx, ebx */
    ecx = ebx;
L_35296F: ;
    /* 35296F: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 352973: imul edx, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 352976: jmp 0x352a7d */
    goto L_352A7D;
L_35297B: ;
    /* 35297B: mov ecx, esi */
    ecx = esi;
    /* 35297D: call 0x3521e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003521E0)(ecx);
    /* 352982: mov ecx, edx */
    ecx = edx;
    /* 352984: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 352988: call 0x3521e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003521E0)(ecx);
    /* 35298D: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 352991: mov esi, eax */
    esi = eax;
    /* 352993: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 352997: call 0x3521e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003521E0)(ecx);
    /* 35299C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35299E: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 3529A0: cmp edi, 0xc */
    (void)lf_sub(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3529A3: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 3529A7: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 3529AB: je 0x3529b7 */
    if (CC_E(fl)) goto L_3529B7;
    /* 3529AD: cmp edi, 0xd */
    (void)lf_sub(&fl, edi, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 3529B0: jle 0x3529b9 */
    if (CC_LE(fl)) goto L_3529B9;
    /* 3529B2: cmp edi, 0xf */
    (void)lf_sub(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3529B5: jg 0x3529b9 */
    if (CC_G(fl)) goto L_3529B9;
L_3529B7: ;
    /* 3529B7: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_3529B9: ;
    /* 3529B9: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 3529BB: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3529BD: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3529C0: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 3529C4: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 3529C8: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3529CA: jne 0x3529f4 */
    if (CC_NE(fl)) goto L_3529F4;
    /* 3529CC: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3529CE: mov ecx, esi */
    ecx = esi;
    /* 3529D0: ja 0x3529d4 */
    if (CC_A(fl)) goto L_3529D4;
    /* 3529D2: mov ecx, eax */
    ecx = eax;
L_3529D4: ;
    /* 3529D4: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 3529D8: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3529DA: jbe 0x3529e5 */
    if (CC_BE(fl)) goto L_3529E5;
    /* 3529DC: mov ecx, edx */
    ecx = edx;
    /* 3529DE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3529DF: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 3529E3: jmp 0x3529f8 */
    goto L_3529F8;
L_3529E5: ;
    /* 3529E5: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3529E7: mov ecx, esi */
    ecx = esi;
    /* 3529E9: ja 0x3529ed */
    if (CC_A(fl)) goto L_3529ED;
    /* 3529EB: mov ecx, eax */
    ecx = eax;
L_3529ED: ;
    /* 3529ED: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3529EE: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 3529F2: jmp 0x3529f8 */
    goto L_3529F8;
L_3529F4: ;
    /* 3529F4: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
L_3529F8: ;
    /* 3529F8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3529FA: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 3529FE: mov edi, eax */
    edi = eax;
    /* 352A00: je 0x352a56 */
    if (CC_E(fl)) goto L_352A56;
    /* 352A02: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_352A06: ;
    /* 352A06: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 352A0A: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 352A0C: jbe 0x352a10 */
    if (CC_BE(fl)) goto L_352A10;
    /* 352A0E: mov esi, edx */
    esi = edx;
L_352A10: ;
    /* 352A10: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 352A14: cmp dword ptr [esp + 0x2c], ecx */
    (void)lf_sub(&fl, P_U32((esp + 0x2Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 352A18: jbe 0x352a1e */
    if (CC_BE(fl)) goto L_352A1E;
    /* 352A1A: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
L_352A1E: ;
    /* 352A1E: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 352A20: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 352A22: mov esi, 1 */
    esi = 0x1u;
    /* 352A27: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 352A29: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 352A2D: imul esi, ebx */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 352A30: shr esi, 3 */
    esi = lf_shr(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 352A33: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 352A35: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 352A37: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 352A3B: jbe 0x352a3e */
    if (CC_BE(fl)) goto L_352A3E;
    /* 352A3D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_352A3E: ;
    /* 352A3E: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 352A42: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 352A44: jbe 0x352a4b */
    if (CC_BE(fl)) goto L_352A4B;
    /* 352A46: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352A47: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
L_352A4B: ;
    /* 352A4B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 352A4D: jbe 0x352a50 */
    if (CC_BE(fl)) goto L_352A50;
    /* 352A4F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_352A50: ;
    /* 352A50: dec dword ptr [esp + 0x18] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 352A54: jne 0x352a06 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_352A06; }
L_352A56: ;
    /* 352A56: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 352A58: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 352A5C: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 352A60: je 0x352a75 */
    if (CC_E(fl)) goto L_352A75;
    /* 352A62: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 352A66: add ecx, 0x7f */
    ecx = lf_add(&fl, ecx, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 352A69: and ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 352A6C: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 352A6F: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 352A71: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
L_352A75: ;
    /* 352A75: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 352A79: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
L_352A7D: ;
    /* 352A7D: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 352A81: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 352A84: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 352A86: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 352A8A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 352A8D: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 352A8F: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 352A93: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 352A96: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 352A98: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 352A9B: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 352A9D: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* 352AA1: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 352AA4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 352AA6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 352AA8: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 352AAC: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* 352AAF: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 352AB2: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 352AB4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 352AB7: neg ebp */
    ebp = lf_neg(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 352AB9: sbb ebp, ebp */
    ebp = lf_sbb(&fl, ebp, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 352ABB: and ebp, 4 */
    ebp = lf_logic(&fl, ebp & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 352ABE: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 352AC0: or eax, 9 */
    eax = lf_logic(&fl, eax | 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 352AC3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 352AC5: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 352AC7: je 0x352aef */
    if (CC_E(fl)) goto L_352AEF;
    /* 352AC9: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 352ACD: shr ecx, 6 */
    ecx = lf_shr(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 352AD0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352AD1: shl ecx, 0xc */
    ecx = lf_shl(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 352AD4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352AD5: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 352AD7: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 352ADB: shl ecx, 0xc */
    ecx = lf_shl(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 352ADE: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352ADF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 352AE0: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 352AE2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 352AE3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 352AE4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 352AE6: mov eax, edx */
    eax = edx;
    /* 352AE8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 352AE9: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 352AEC: ret 0x20 */
    goto Lret;
L_352AEF: ;
    /* 352AEF: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 352AF3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 352AF4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 352AF5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 352AF6: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 352AFC: mov eax, edx */
    eax = edx;
    /* 352AFE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 352AFF: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 352B02: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
