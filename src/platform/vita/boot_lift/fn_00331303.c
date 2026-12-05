/* 0x00331303 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00330443(void);
extern void fn_0033122A(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00331303(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21)
{
    XB_COV(7940);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 92;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
L_331303: ;
    /* 331303: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331304: mov ebp, esp */
    ebp = esp;
    /* 331306: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 331309: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33130A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33130B: mov esi, dword ptr [ebp + 0x24] */
    esi = U32((ebp + 0x24u), 0);
    /* 33130E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 331310: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 331312: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331313: mov edi, ecx */
    edi = ecx;
    /* 331315: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 331318: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 33131B: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 33131E: je 0x331325 */
    if (CC_E(fl)) goto L_331325;
    /* 331320: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 331323: jmp 0x331328 */
    goto L_331328;
L_331325: ;
    /* 331325: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_331328: ;
    /* 331328: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 33132B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33132C: push dword ptr [ebp + 0x3c] */
    { uint32_t lf_v = U32((ebp + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33132F: lea eax, [ebp + 0x30] */
    eax = (ebp + 0x30u);
    /* 331332: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331333: lea eax, [ebp + 0x3c] */
    eax = (ebp + 0x3Cu);
    /* 331336: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331337: push dword ptr [ebp + 0x30] */
    { uint32_t lf_v = U32((ebp + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33133A: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 33133D: push dword ptr [ebp + 0x2c] */
    { uint32_t lf_v = U32((ebp + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331340: add eax, 0x94 */
    eax = lf_add(&fl, eax, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* 331345: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331348: mov ecx, edi */
    ecx = edi;
    /* 33134A: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33134D: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331350: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331353: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331354: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331355: call 0x330443 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00330443)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 48;
    /* 33135A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33135C: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 33135F: jl 0x3313f9 */
    if (CC_L(fl)) goto L_3313F9;
    /* 331365: cmp dword ptr [ebp + 0x24], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 331368: mov ebx, dword ptr [ebp + 0x3c] */
    ebx = U32((ebp + 0x3Cu), 0);
    /* 33136B: je 0x331398 */
    if (CC_E(fl)) goto L_331398;
    /* 33136D: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 33136F: mov dword ptr [ebx + 0x170], esi */
    U32((ebx + 0x170u), 0) = (uint32_t)(esi);
    /* 331375: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* 331378: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33137B: imul esi, esi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33137E: add esi, dword ptr [edi + 0xd0] */
    esi = lf_add(&fl, esi, U32((edi + 0xD0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 331384: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 331387: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331388: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33138B: mov edi, esp */
    edi = esp;
    /* 33138D: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331390: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 331391: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 331392: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 331393: call 0x33122a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033122A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
L_331398: ;
    /* 331398: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 33139B: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 33139E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3313A0: add eax, dword ptr [ebp - 0x10] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3313A3: adc ecx, dword ptr [ebp - 0xc] */
    ecx = lf_adc(&fl, ecx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3313A6: mov dword ptr [ebx + 0x174], eax */
    U32((ebx + 0x174u), 0) = (uint32_t)(eax);
    /* 3313AC: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 3313AF: mov dword ptr [ebx + 0x178], ecx */
    U32((ebx + 0x178u), 0) = (uint32_t)(ecx);
    /* 3313B5: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3313B8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3313BA: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 3313BD: lea esi, [eax + 8] */
    esi = (eax + 0x8u);
    /* 3313C0: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 3313C3: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
L_3313C5: ;
    /* 3313C5: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 3313C7: mov byte ptr [esi + edi], cl */
    U8((esi + edi), 0) = (uint8_t)(LO8(ecx));
    /* 3313CA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3313CB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 3313CD: jne 0x3313c5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3313C5; }
    /* 3313CF: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 3313D2: mov dword ptr [eax + 0x88], ecx */
    U32((eax + 0x88u), 0) = (uint32_t)(ecx);
    /* 3313D8: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 3313DB: mov dword ptr [eax + 0x8c], ecx */
    U32((eax + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 3313E1: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 3313E4: mov dword ptr [eax + 0x90], ecx */
    U32((eax + 0x90u), 0) = (uint32_t)(ecx);
    /* 3313EA: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 3313ED: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 3313EF: mov ecx, dword ptr [ebp + 0x38] */
    ecx = U32((ebp + 0x38u), 0);
    /* 3313F2: add eax, 0x94 */
    eax = lf_add(&fl, eax, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* 3313F7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_3313F9: ;
    /* 3313F9: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 3313FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3313FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3313FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3313FF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 331400: ret 0x38 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
