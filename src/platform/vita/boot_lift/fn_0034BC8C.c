/* 0x0034BC8C — elevado automáticamente de 251 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034BC7C(void);
extern void fn_0034BC81(void);
extern void fn_0034BC86(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034BC8C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8412);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_34BC8C: ;
    /* 34BC8C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC8D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC8E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 34BC92: sub eax, eax */
    eax = lf_sub(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC94: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC96: je 0x34bc81 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0034BC81)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    esp -= 4;
    goto Lret;
    }
    /* 34BC98: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 34BC9C: sub edx, edx */
    edx = lf_sub(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC9E: test esi, 1 */
    (void)lf_logic(&fl, esi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCA4: je 0x34bcac */
    if (CC_E(fl)) goto L_34BCAC;
    /* 34BCA6: mov ah, byte ptr [esi] */
    SET_HI8(eax, U8((esi), 0));
    /* 34BCA8: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34BCA9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34BCAA: je 0x34bc81 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0034BC81)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    esp -= 4;
    goto Lret;
    }
L_34BCAC: ;
    /* 34BCAC: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCAE: jae 0x34bcb5 */
    if (CC_AE(fl)) goto L_34BCB5;
    /* 34BCB0: mov al, byte ptr [esi + ecx*2] */
    SET_LO8(eax, U8((esi + ecx * 2), 0));
    /* 34BCB3: je 0x34bc81 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0034BC81)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    esp -= 4;
    goto Lret;
    }
L_34BCB5: ;
    /* 34BCB5: test esi, 2 */
    (void)lf_logic(&fl, esi & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCBB: je 0x34bcc6 */
    if (CC_E(fl)) goto L_34BCC6;
    /* 34BCBD: mov dx, word ptr [esi] */
    SET_LO16(edx, U16((esi), 0));
    /* 34BCC0: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCC3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCC5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34BCC6: ;
    /* 34BCC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BCC7: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCC9: je 0x34bc7c */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0034BC7C)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    esp -= 4;
    goto Lret;
    }
    /* 34BCCB: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 34BCCD: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCD0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34BCD1: je 0x34bc86 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0034BC86)(eax, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    esp -= 4;
    goto Lret;
    }
    /* 34BCD3: mov ebx, ecx */
    ebx = ecx;
    /* 34BCD5: add ecx, 0xf */
    ecx = lf_add(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCD8: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCDB: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCDE: je 0x34bceb */
    if (CC_E(fl)) goto L_34BCEB;
    /* 34BCE0: lea esi, [esi + ebx*4 - 0x40] */
    esi = (esi + ebx * 4 + 0xFFFFFFC0u);
    /* 34BCE4: jmp dword ptr [ebx*4 + 0x34bd88] */
    switch (ebx) {
    default: goto Lret;
    }
L_34BCEB: ;
    /* 34BCEB: prefetchnta byte ptr [esi] */
    /* 34BCEF: prefetchnta byte ptr [esi + 0x20] */
    /* 34BCF3: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCF5: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 34BCF7: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCF9: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 34BCFC: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BCFE: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 34BD01: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD03: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 34BD06: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD08: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 34BD0B: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD0D: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 34BD10: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD12: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 34BD15: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD17: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 34BD1A: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD1C: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 34BD1F: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD21: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 34BD24: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD26: mov edx, dword ptr [esi + 0x28] */
    edx = U32((esi + 0x28u), 0);
    /* 34BD29: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD2B: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 34BD2E: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD30: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 34BD33: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD35: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* 34BD38: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD3A: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 34BD3D: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD3F: mov edx, dword ptr [esi + 0x3c] */
    edx = U32((esi + 0x3Cu), 0);
    /* 34BD42: lea esi, [esi + 0x40] */
    esi = (esi + 0x40u);
    /* 34BD45: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34BD46: jne 0x34bceb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34BCEB; }
    /* 34BD48: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD4A: mov edx, 0 */
    edx = 0x0u;
    /* 34BD4F: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD51: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34BD52: test ecx, 1 */
    (void)lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD58: je 0x34bd60 */
    if (CC_E(fl)) goto L_34BD60;
    /* 34BD5A: add ax, word ptr [esi] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((esi), 0), 0xFFFFu, 0x8000u));
    /* 34BD5D: adc eax, 0 */
    eax = lf_adc(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_34BD60: ;
    /* 34BD60: mov ecx, eax */
    ecx = eax;
    /* 34BD62: ror ecx, 0x10 */
    ecx = lf_ror(&fl, ecx, 0x10u, 0xFFFFFFFFu);
    /* 34BD65: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD67: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 34BD6B: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD6E: test ebx, 1 */
    (void)lf_logic(&fl, ebx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD74: je 0x34bd7a */
    if (CC_E(fl)) goto L_34BD7A;
    /* 34BD76: ror ax, 8 */
    SET_LO16(eax, lf_ror(&fl, LO16(eax), 0x8u, 0xFFFFu));
L_34BD7A: ;
    /* 34BD7A: add ax, word ptr [esp + 0xc] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), P_U16((esp + 0xCu), 0), 0xFFFFu, 0x8000u));
    /* 34BD7F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34BD80: adc eax, 0 */
    eax = lf_adc(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD83: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34BD84: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
