/* 0x001D09B8 — elevado automáticamente de 146 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiSaveGameHashEncode [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D09A4(void);
extern void fn_00244B00(void);
extern void fn_00244DB0(void);
extern void fn_00244DD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D09B8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4249);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1D09B8: ;
    /* 1D09B8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09B9: mov ebp, esp */
    ebp = esp;
    /* 1D09BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09BD: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D09C1: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D09C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09C7: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D09CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D09CC: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 1D09CF: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1D09D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09D3: je 0x1d0a15 */
    if (CC_E(fl)) goto L_1D0A15;
    /* 1D09D5: mov edi, eax */
    edi = eax;
L_1D09D7: ;
    /* 1D09D7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D09D9: push 0x10000 */
    esp -= 4;
    P_U32(esp, 0) = 0x10000u;
    /* 1D09DE: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09E1: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09E4: call 0x244b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D09E9: mov ecx, eax */
    ecx = eax;
    /* 1D09EB: movzx eax, di */
    eax = LO16(edi);
    /* 1D09EE: mov ebx, edx */
    ebx = edx;
    /* 1D09F0: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1D09F1: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 1D09F6: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D09F8: push -0x3b */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFC5u;
    /* 1D09FA: adc ebx, edx */
    ebx = lf_adc(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D09FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D09FE: call 0x244dd0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((uint64_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00244DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1D0A03: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0A04: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0A05: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0A07: mov di, word ptr [esi] */
    SET_LO16(edi, U16((esi), 0));
    /* 1D0A0A: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 1D0A0D: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D0A10: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 1D0A13: jne 0x1d09d7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D09D7; }
L_1D0A15: ;
    /* 1D0A15: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1D0A18: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1D0A1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D0A1B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1D0A1D: ;
    /* 1D0A1D: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D0A20: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D0A23: mov ecx, ebx */
    ecx = ebx;
    /* 1D0A25: call 0x244db0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244DB0)(eax, ecx, edx);
    /* 1D0A2A: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0A2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0A2E: call 0x1d09a4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D09A4)(P_U32(esp, 0));
    esp += 4;
    /* 1D0A33: mov byte ptr [esi + edi], al */
    U8((esi + edi), 0) = (uint8_t)(LO8(eax));
    /* 1D0A36: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0A39: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0A3A: cmp ebx, 0x2c */
    (void)lf_sub(&fl, ebx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0A3D: jle 0x1d0a1d */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_1D0A1D; }
    /* 1D0A3F: mov byte ptr [edi + 0xc], 0 */
    U8((edi + 0xCu), 0) = (uint8_t)(0x0u);
    /* 1D0A43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D0A44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D0A45: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D0A46: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D0A47: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
