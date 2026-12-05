/* 0x000D2DB0 — elevado automáticamente de 200 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000D2DB0(void)
{
    XB_COV(2701);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 4;
    P_U32(esp, 0) = 0;
L_D2DB0: ;
    /* D2DB0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D2DB3: mov dl, byte ptr [0x42f873] */
    SET_LO8(edx, U8(0x0042F873u, 0));
    /* D2DB9: mov cl, byte ptr [0x43e273] */
    SET_LO8(ecx, U8(0x0043E273u, 0));
    /* D2DBF: mov eax, dword ptr [0x42f3d8] */
    eax = U32(0x0042F3D8u, 0);
    /* D2DC4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D2DC6: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* D2DC9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* D2DCB: mov ecx, dword ptr [0x43ddd8] */
    ecx = U32(0x0043DDD8u, 0);
    /* D2DD1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2DD2: mov bl, byte ptr [0x44cc73] */
    SET_LO8(ebx, U8(0x0044CC73u, 0));
    /* D2DD8: setne byte ptr [esp + 5] */
    P_U8((esp + 0x5u), 0) = (uint8_t)((CC_NE(fl) ? 1u : 0u));
    /* D2DDD: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D2DDF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2DE0: mov esi, dword ptr [0x44c7d8] */
    esi = U32(0x0044C7D8u, 0);
    /* D2DE6: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* D2DE9: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D2DEB: mov byte ptr [esp + 0xa], bl */
    P_U8((esp + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* D2DEF: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* D2DF3: je 0xd2e33 */
    if (CC_E(fl)) goto L_D2E33;
    /* D2DF5: mov al, byte ptr [esp + 9] */
    SET_LO8(eax, P_U8((esp + 0x9u), 0));
    /* D2DF9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D2DFB: je 0xd2e0e */
    if (CC_E(fl)) goto L_D2E0E;
    /* D2DFD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2DFF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D2E01: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* D2E04: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D2E05: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2E06: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D2E07: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D2E0A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D2E0D: ret  */
    goto Lret;
L_D2E0E: ;
    /* D2E0E: mov al, byte ptr [esp + 0xa] */
    SET_LO8(eax, P_U8((esp + 0xAu), 0));
    /* D2E12: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D2E14: je 0xd2e21 */
    if (CC_E(fl)) goto L_D2E21;
    /* D2E16: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D2E17: mov eax, 1 */
    eax = 0x1u;
    /* D2E1C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2E1D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D2E20: ret  */
    goto Lret;
L_D2E21: ;
    /* D2E21: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* D2E25: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2E27: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D2E29: seta al */
    SET_LO8(eax, (CC_A(fl) ? 1u : 0u));
    /* D2E2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D2E2D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2E2E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D2E2F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D2E32: ret  */
    goto Lret;
L_D2E33: ;
    /* D2E33: mov dl, byte ptr [esp + 9] */
    SET_LO8(edx, P_U8((esp + 0x9u), 0));
    /* D2E37: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D2E39: je 0xd2e5c */
    if (CC_E(fl)) goto L_D2E5C;
    /* D2E3B: mov cl, byte ptr [esp + 0xa] */
    SET_LO8(ecx, P_U8((esp + 0xAu), 0));
    /* D2E3F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* D2E41: je 0xd2e4b */
    if (CC_E(fl)) goto L_D2E4B;
    /* D2E43: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D2E44: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2E46: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2E47: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D2E4A: ret  */
    goto Lret;
L_D2E4B: ;
    /* D2E4B: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
L_D2E4F: ;
    /* D2E4F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D2E51: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2E53: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D2E54: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D2E57: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2E58: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D2E5B: ret  */
    goto Lret;
L_D2E5C: ;
    /* D2E5C: mov dl, byte ptr [esp + 0xa] */
    SET_LO8(edx, P_U8((esp + 0xAu), 0));
    /* D2E60: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D2E62: jne 0xd2e6c */
    if (CC_NE(fl)) goto L_D2E6C;
    /* D2E64: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* D2E68: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D2E6A: ja 0xd2e4f */
    if (CC_A(fl)) { XB_PUNTO(); goto L_D2E4F; }
L_D2E6C: ;
    /* D2E6C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D2E6E: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2E70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D2E71: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2E73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2E74: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D2E77: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
