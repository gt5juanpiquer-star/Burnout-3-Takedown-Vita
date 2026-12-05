/* 0x00220990 — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00220900(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00220990(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5924);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_220990: ;
    /* 220990: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 220994: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 220998: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 22099A: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22099D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22099E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22099F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2209A0: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2209A2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2209A4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2209A6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 2209AA: je 0x220a21 */
    if (CC_E(fl)) goto L_220A21;
    /* 2209AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2209AD: mov bl, byte ptr [esp + 0x24] */
    SET_LO8(ebx, P_U8((esp + 0x24u), 0));
    /* 2209B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2209B2: ;
    /* 2209B2: cmp ebp, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, ebp, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2209B6: jge 0x220a1f */
    if (CC_GE(fl)) goto L_220A1F;
    /* 2209B8: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 2209BC: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2209BE: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 2209C2: call 0x220900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00220900)(ecx, esi);
    /* 2209C7: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 2209CB: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 2209CE: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2209D0: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2209D4: mov edx, ecx */
    edx = ecx;
    /* 2209D6: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2209D9: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2209DB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2209DD: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2209E1: je 0x220a08 */
    if (CC_E(fl)) goto L_220A08;
    /* 2209E3: mov si, word ptr [esp + 0x10] */
    SET_LO16(esi, P_U16((esp + 0x10u), 0));
    /* 2209E8: movzx ebx, si */
    ebx = LO16(esi);
    /* 2209EB: jmp 0x2209f0 */
    goto L_2209F0;
L_2209F0: ;
    /* 2209F0: cmp ebx, dword ptr [edx] */
    (void)lf_sub(&fl, ebx, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2209F2: jb 0x2209f8 */
    if (CC_B(fl)) goto L_2209F8;
    /* 2209F4: cmp ebx, dword ptr [ecx] */
    (void)lf_sub(&fl, ebx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2209F6: jbe 0x220a32 */
    if (CC_BE(fl)) goto L_220A32;
L_2209F8: ;
    /* 2209F8: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2209FB: cmp dword ptr [edx + 4], 0 */
    (void)lf_sub(&fl, U32((edx + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2209FF: lea ecx, [edx + 4] */
    ecx = (edx + 0x4u);
    /* 220A02: jne 0x2209f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2209F0; }
    /* 220A04: mov bl, byte ptr [esp + 0x28] */
    SET_LO8(ebx, P_U8((esp + 0x28u), 0));
L_220A08: ;
    /* 220A08: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 220A0A: je 0x220a0f */
    if (CC_E(fl)) goto L_220A0F;
L_220A0C: ;
    /* 220A0C: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
L_220A0E: ;
    /* 220A0E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_220A0F: ;
    /* 220A0F: sub eax, dword ptr [esp + 0x14] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 220A13: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220A15: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 220A19: cmp byte ptr [edi + eax], 0 */
    (void)lf_sub(&fl, U8((edi + eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 220A1D: jne 0x2209b2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2209B2; }
L_220A1F: ;
    /* 220A1F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220A20: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_220A21: ;
    /* 220A21: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 220A25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 220A26: mov byte ptr [ecx + ebp], 0 */
    U8((ecx + ebp), 0) = (uint8_t)(0x0u);
    /* 220A2A: lea eax, [ebp + 1] */
    eax = (ebp + 0x1u);
    /* 220A2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 220A2E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220A31: ret  */
    goto Lret;
L_220A32: ;
    /* 220A32: sub si, word ptr [edx] */
    SET_LO16(esi, lf_sub(&fl, LO16(esi), U16((edx), 0), 0xFFFFu, 0x8000u));
    /* 220A35: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 220A38: mov bl, byte ptr [esp + 0x28] */
    SET_LO8(ebx, P_U8((esp + 0x28u), 0));
    /* 220A3C: movzx ecx, si */
    ecx = LO16(esi);
    /* 220A3F: mov cl, byte ptr [ecx + edx] */
    SET_LO8(ecx, U8((ecx + edx), 0));
    /* 220A42: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 220A45: jne 0x220a4b */
    if (CC_NE(fl)) goto L_220A4B;
    /* 220A47: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 220A49: jne 0x220a0c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_220A0C; }
L_220A4B: ;
    /* 220A4B: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 220A4D: jmp 0x220a0e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_220A0E; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
