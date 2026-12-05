/* 0x00213B20 — elevado automáticamente de 362 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213630(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00213B20(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5718);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(688), esp;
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
    esp = lf_base + 688 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_213B20: ;
    /* 213B20: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 213B24: sub esp, 0x124 */
    esp = lf_sub(&fl, esp, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 213B2A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 213B2C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213B2D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213B2E: mov edi, dword ptr [esp + 0x130] */
    edi = P_U32((esp + 0x130u), 0);
    /* 213B35: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 213B39: jne 0x213b40 */
    if (CC_NE(fl)) goto L_213B40;
    /* 213B3B: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 213B3E: jmp 0x213b5f */
    goto L_213B5F;
L_213B40: ;
    /* 213B40: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 213B42: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 213B44: je 0x213b5b */
    if (CC_E(fl)) goto L_213B5B;
    /* 213B46: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 213B4A: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 213B4C: lea esp, [esp] */
    esp = (esp);
L_213B50: ;
    /* 213B50: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 213B52: mov al, byte ptr [ecx + esi + 1] */
    SET_LO8(eax, U8((ecx + esi + 0x1u), 0));
    /* 213B56: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213B57: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 213B59: jne 0x213b50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_213B50; }
L_213B5B: ;
    /* 213B5B: mov byte ptr [esi], 0x3d */
    U8((esi), 0) = (uint8_t)(0x3Du);
    /* 213B5E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_213B5F: ;
    /* 213B5F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213B60: mov ebx, dword ptr [esp + 0x140] */
    ebx = P_U32((esp + 0x140u), 0);
    /* 213B67: mov byte ptr [esp + 0xf], bl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(ebx));
    /* 213B6B: shr ebx, 8 */
    ebx = lf_shr(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 213B6E: mov dl, bl */
    SET_LO8(edx, LO8(ebx));
    /* 213B70: shr ebx, 8 */
    ebx = lf_shr(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 213B73: mov eax, ebx */
    eax = ebx;
    /* 213B75: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 213B78: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* 213B7A: mov ecx, esi */
    ecx = esi;
    /* 213B7C: mov byte ptr [esp + 0xe], dl */
    P_U8((esp + 0xEu), 0) = (uint8_t)(LO8(edx));
    /* 213B80: jbe 0x213bb0 */
    if (CC_BE(fl)) goto L_213BB0;
    /* 213B82: cmp al, 0x63 */
    (void)lf_sub(&fl, LO8(eax), 0x63u, 0xFFu, 0x80u);
    /* 213B84: jbe 0x213b9a */
    if (CC_BE(fl)) goto L_213B9A;
    /* 213B86: movzx eax, al */
    eax = LO8(eax);
    /* 213B89: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 213B8A: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 213B8F: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 213B91: lea ecx, [esi + 1] */
    ecx = (esi + 0x1u);
    /* 213B94: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213B96: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 213B98: mov al, dl */
    SET_LO8(eax, LO8(edx));
L_213B9A: ;
    /* 213B9A: movzx eax, al */
    eax = LO8(eax);
    /* 213B9D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 213B9E: mov esi, 0xa */
    esi = 0xAu;
    /* 213BA3: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 213BA5: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213BA7: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213BA9: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 213BAB: mov dl, byte ptr [esp + 0xe] */
    SET_LO8(edx, P_U8((esp + 0xEu), 0));
    /* 213BAF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_213BB0: ;
    /* 213BB0: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213BB2: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213BB4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213BB5: mov byte ptr [ecx], 0x2e */
    U8((ecx), 0) = (uint8_t)(0x2Eu);
    /* 213BB8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213BB9: cmp bl, 9 */
    (void)lf_sub(&fl, LO8(ebx), 0x9u, 0xFFu, 0x80u);
    /* 213BBC: jbe 0x213beb */
    if (CC_BE(fl)) goto L_213BEB;
    /* 213BBE: cmp bl, 0x63 */
    (void)lf_sub(&fl, LO8(ebx), 0x63u, 0xFFu, 0x80u);
    /* 213BC1: jbe 0x213bd5 */
    if (CC_BE(fl)) goto L_213BD5;
    /* 213BC3: movzx eax, bl */
    eax = LO8(ebx);
    /* 213BC6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 213BC7: mov esi, 0x64 */
    esi = 0x64u;
    /* 213BCC: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 213BCE: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213BD0: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213BD2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213BD3: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
L_213BD5: ;
    /* 213BD5: movzx eax, bl */
    eax = LO8(ebx);
    /* 213BD8: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 213BD9: mov esi, 0xa */
    esi = 0xAu;
    /* 213BDE: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 213BE0: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213BE2: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213BE4: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
    /* 213BE6: mov dl, byte ptr [esp + 0xe] */
    SET_LO8(edx, P_U8((esp + 0xEu), 0));
    /* 213BEA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_213BEB: ;
    /* 213BEB: add bl, 0x30 */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u));
    /* 213BEE: mov byte ptr [ecx], bl */
    U8((ecx), 0) = (uint8_t)(LO8(ebx));
    /* 213BF0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213BF1: mov byte ptr [ecx], 0x2e */
    U8((ecx), 0) = (uint8_t)(0x2Eu);
    /* 213BF4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213BF5: cmp dl, 9 */
    (void)lf_sub(&fl, LO8(edx), 0x9u, 0xFFu, 0x80u);
    /* 213BF8: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 213BFA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 213BFB: jbe 0x213c26 */
    if (CC_BE(fl)) goto L_213C26;
    /* 213BFD: cmp dl, 0x63 */
    (void)lf_sub(&fl, LO8(edx), 0x63u, 0xFFu, 0x80u);
    /* 213C00: jbe 0x213c14 */
    if (CC_BE(fl)) goto L_213C14;
    /* 213C02: movzx eax, dl */
    eax = LO8(edx);
    /* 213C05: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 213C06: mov esi, 0x64 */
    esi = 0x64u;
    /* 213C0B: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 213C0D: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213C0F: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213C11: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213C12: mov al, dl */
    SET_LO8(eax, LO8(edx));
L_213C14: ;
    /* 213C14: movzx eax, al */
    eax = LO8(eax);
    /* 213C17: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 213C18: mov esi, 0xa */
    esi = 0xAu;
    /* 213C1D: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 213C1F: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213C21: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213C23: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213C24: mov al, dl */
    SET_LO8(eax, LO8(edx));
L_213C26: ;
    /* 213C26: mov dl, byte ptr [esp + 0xb] */
    SET_LO8(edx, P_U8((esp + 0xBu), 0));
    /* 213C2A: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213C2C: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213C2E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213C2F: mov byte ptr [ecx], 0x2e */
    U8((ecx), 0) = (uint8_t)(0x2Eu);
    /* 213C32: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213C33: cmp dl, 9 */
    (void)lf_sub(&fl, LO8(edx), 0x9u, 0xFFu, 0x80u);
    /* 213C36: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 213C38: jbe 0x213c63 */
    if (CC_BE(fl)) goto L_213C63;
    /* 213C3A: cmp dl, 0x63 */
    (void)lf_sub(&fl, LO8(edx), 0x63u, 0xFFu, 0x80u);
    /* 213C3D: jbe 0x213c51 */
    if (CC_BE(fl)) goto L_213C51;
    /* 213C3F: movzx eax, dl */
    eax = LO8(edx);
    /* 213C42: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 213C43: mov esi, 0x64 */
    esi = 0x64u;
    /* 213C48: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 213C4A: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213C4C: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213C4E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213C4F: mov al, dl */
    SET_LO8(eax, LO8(edx));
L_213C51: ;
    /* 213C51: movzx eax, al */
    eax = LO8(eax);
    /* 213C54: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 213C55: mov esi, 0xa */
    esi = 0xAu;
    /* 213C5A: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 213C5C: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213C5E: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213C60: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213C61: mov al, dl */
    SET_LO8(eax, LO8(edx));
L_213C63: ;
    /* 213C63: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 213C65: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213C67: mov eax, dword ptr [esp + 0x134] */
    eax = P_U32((esp + 0x134u), 0);
    /* 213C6E: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 213C72: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213C73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213C74: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213C75: mov byte ptr [ecx + 1], 0 */
    U8((ecx + 0x1u), 0) = (uint8_t)(0x0u);
    /* 213C79: call 0x213630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00213630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 213C7E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 213C81: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 213C82: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 213C83: add esp, 0x124 */
    esp = lf_add(&fl, esp, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 213C89: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
