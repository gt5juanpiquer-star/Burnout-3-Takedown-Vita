/* 0x002139E0 — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213630(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002139E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5716);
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
L_2139E0: ;
    /* 2139E0: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2139E4: sub esp, 0x120 */
    esp = lf_sub(&fl, esp, 0x120u, 0xFFFFFFFFu, 0x80000000u);
    /* 2139EA: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2139EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2139ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2139EE: mov edi, dword ptr [esp + 0x12c] */
    edi = P_U32((esp + 0x12Cu), 0);
    /* 2139F5: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 2139F9: jne 0x213a00 */
    if (CC_NE(fl)) goto L_213A00;
    /* 2139FB: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 2139FE: jmp 0x213a1f */
    goto L_213A1F;
L_213A00: ;
    /* 213A00: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 213A02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 213A04: je 0x213a1b */
    if (CC_E(fl)) goto L_213A1B;
    /* 213A06: lea esi, [esp + 8] */
    esi = (esp + 0x8u);
    /* 213A0A: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 213A0C: lea esp, [esp] */
    esp = (esp);
L_213A10: ;
    /* 213A10: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 213A12: mov al, byte ptr [edx + ecx + 1] */
    SET_LO8(eax, U8((edx + ecx + 0x1u), 0));
    /* 213A16: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213A17: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 213A19: jne 0x213a10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_213A10; }
L_213A1B: ;
    /* 213A1B: mov byte ptr [ecx], 0x3d */
    U8((ecx), 0) = (uint8_t)(0x3Du);
    /* 213A1E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_213A1F: ;
    /* 213A1F: mov eax, dword ptr [esp + 0x138] */
    eax = P_U32((esp + 0x138u), 0);
    /* 213A26: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 213A28: mov esi, ecx */
    esi = ecx;
    /* 213A2A: jge 0x213a34 */
    if (CC_GE(fl)) goto L_213A34;
    /* 213A2C: mov byte ptr [ecx], 0x2d */
    U8((ecx), 0) = (uint8_t)(0x2Du);
    /* 213A2F: lea esi, [ecx + 1] */
    esi = (ecx + 0x1u);
    /* 213A32: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
L_213A34: ;
    /* 213A34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 213A36: lea ecx, [esi + 0x1f] */
    ecx = (esi + 0x1Fu);
    /* 213A39: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 213A3C: jle 0x213a53 */
    if (CC_LE(fl)) goto L_213A53;
    /* 213A3E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213A3F: nop  */
L_213A40: ;
    /* 213A40: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 213A41: mov ebx, 0xa */
    ebx = 0xAu;
    /* 213A46: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 213A48: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213A49: add dl, 0x30 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u));
    /* 213A4C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 213A4E: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 213A50: jg 0x213a40 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_213A40; }
    /* 213A52: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_213A53: ;
    /* 213A53: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 213A55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 213A57: jne 0x213a63 */
    if (CC_NE(fl)) goto L_213A63;
    /* 213A59: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213A5A: mov byte ptr [ecx], 0x30 */
    U8((ecx), 0) = (uint8_t)(0x30u);
    /* 213A5D: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 213A5F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 213A61: je 0x213a6e */
    if (CC_E(fl)) goto L_213A6E;
L_213A63: ;
    /* 213A63: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 213A65: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 213A68: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213A69: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213A6A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 213A6C: jne 0x213a63 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_213A63; }
L_213A6E: ;
    /* 213A6E: mov ecx, dword ptr [esp + 0x130] */
    ecx = P_U32((esp + 0x130u), 0);
    /* 213A75: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 213A79: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213A7A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213A7B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213A7C: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 213A7F: call 0x213630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00213630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 213A84: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 213A87: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 213A88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 213A89: add esp, 0x120 */
    esp = lf_add(&fl, esp, 0x120u, 0xFFFFFFFFu, 0x80000000u);
    /* 213A8F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
