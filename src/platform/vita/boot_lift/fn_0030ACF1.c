/* 0x0030ACF1 — elevado automáticamente de 896 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030596F(void);
extern void fn_0030A98C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0030ACF1(uint32_t a_s0)
{
    XB_COV(7564);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_30ACF1: ;
    /* 30ACF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30ACF2: mov ebp, esp */
    ebp = esp;
    /* 30ACF4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30ACF5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30ACF6: fld dword ptr [0x3b1a44] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A44u, 0)));
    /* 30ACFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30ACFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30ACFE: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30AD01: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 30AD04: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30AD07: fild dword ptr [ebp + 8] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 30AD0A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30AD0C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30AD0D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30AD0E: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 30AD10: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30AD12: cmp dword ptr [esi + 0x44], ebx */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30AD15: mov dword ptr [esi + 0x30], ebx */
    U32((esi + 0x30u), 0) = (uint32_t)(ebx);
    /* 30AD18: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30AD1B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 30AD1E: mov dword ptr [esi + 0x3bc], ecx */
    U32((esi + 0x3BCu), 0) = (uint32_t)(ecx);
    /* 30AD24: jne 0x30adf1 */
    if (CC_NE(fl)) goto L_30ADF1;
    /* 30AD2A: cmp eax, 0x5622 */
    (void)lf_sub(&fl, eax, 0x5622u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AD2F: je 0x30ae1c */
    if (CC_E(fl)) goto L_30AE1C;
    /* 30AD35: cmp eax, 0xac44 */
    (void)lf_sub(&fl, eax, 0xAC44u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AD3A: je 0x30adf8 */
    if (CC_E(fl)) goto L_30ADF8;
    /* 30AD40: cmp eax, 0x3e80 */
    (void)lf_sub(&fl, eax, 0x3E80u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AD45: jne 0x30ad87 */
    if (CC_NE(fl)) goto L_30AD87;
L_30AD47: ;
    /* 30AD47: fcom dword ptr [esi + 0x34] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esi + 0x34u), 0))));
    /* 30AD4A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30AD4C: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 30AD4F: jne 0x30ae8b */
    if (CC_NE(fl)) goto L_30AE8B;
    /* 30AD55: fstp st(0) */
    /* 30AD57: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 30AD5A: fmul dword ptr [0x3b1b10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B10u, 0))));
    /* 30AD60: jmp 0x30ae83 */
    goto L_30AE83;
L_30AD65: ;
    /* 30AD65: fld dword ptr [esi + 0x38] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x38u), 0)));
    /* 30AD68: fcomp dword ptr [0x36c688] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x0036C688u, 0))));
    /* 30AD6E: fld dword ptr [ebp + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 30AD71: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30AD73: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 30AD76: jne 0x30af5c */
    if (CC_NE(fl)) goto L_30AF5C;
    /* 30AD7C: fmul dword ptr [0x3b1b98] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1B98u, 0))));
    /* 30AD82: jmp 0x30ae83 */
    goto L_30AE83;
L_30AD87: ;
    /* 30AD87: cmp eax, 0x2b11 */
    (void)lf_sub(&fl, eax, 0x2B11u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AD8C: jne 0x30adc2 */
    if (CC_NE(fl)) goto L_30ADC2;
L_30AD8E: ;
    /* 30AD8E: fstp st(0) */
    /* 30AD90: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 30AD93: fmul dword ptr [0x3b1b98] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B98u, 0))));
    /* 30AD99: fstp dword ptr [esi + 0x3bc] */
    U32((esi + 0x3BCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30AD9F: fld dword ptr [esi + 0x34] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x34u), 0)));
    /* 30ADA2: fcomp dword ptr [0x36c69c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 30ADA8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30ADAA: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 30ADAD: jne 0x30aea2 */
    if (CC_NE(fl)) goto L_30AEA2;
    /* 30ADB3: mov dword ptr [esi + 0x3c8], 3 */
    U32((esi + 0x3C8u), 0) = (uint32_t)(0x3u);
    /* 30ADBD: jmp 0x30aea2 */
    goto L_30AEA2;
L_30ADC2: ;
    /* 30ADC2: cmp eax, 0x1f40 */
    (void)lf_sub(&fl, eax, 0x1F40u, 0xFFFFFFFFu, 0x80000000u);
    /* 30ADC7: fld dword ptr [esi + 0x34] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x34u), 0)));
    /* 30ADCA: je 0x30ae5b */
    if (CC_E(fl)) goto L_30AE5B;
L_30ADD0: ;
    /* 30ADD0: fcomp dword ptr [0x36c650] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x0036C650u, 0))));
    /* 30ADD6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30ADD8: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 30ADDB: jne 0x30af43 */
    if (CC_NE(fl)) goto L_30AF43;
    /* 30ADE1: fstp st(0) */
    /* 30ADE3: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 30ADE6: fmul dword ptr [0x36c698] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C698u, 0))));
    /* 30ADEC: jmp 0x30ae83 */
    goto L_30AE83;
L_30ADF1: ;
    /* 30ADF1: cmp eax, 0xac44 */
    (void)lf_sub(&fl, eax, 0xAC44u, 0xFFFFFFFFu, 0x80000000u);
    /* 30ADF6: jl 0x30ae15 */
    if (CC_L(fl)) goto L_30AE15;
L_30ADF8: ;
    /* 30ADF8: fstp st(0) */
    /* 30ADFA: fld dword ptr [esi + 0x38] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x38u), 0)));
    /* 30ADFD: fcomp dword ptr [0x36c694] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C694u, 0))));
    /* 30AE03: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30AE05: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 30AE08: je 0x30ae32 */
    if (CC_E(fl)) goto L_30AE32;
    /* 30AE0A: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 30AE0D: fmul dword ptr [0x3b1aa8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AA8u, 0))));
    /* 30AE13: jmp 0x30ae83 */
    goto L_30AE83;
L_30AE15: ;
    /* 30AE15: cmp eax, 0x5622 */
    (void)lf_sub(&fl, eax, 0x5622u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AE1A: jl 0x30ae37 */
    if (CC_L(fl)) goto L_30AE37;
L_30AE1C: ;
    /* 30AE1C: fstp st(0) */
    /* 30AE1E: fld dword ptr [esi + 0x38] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x38u), 0)));
    /* 30AE21: fcomp dword ptr [0x36c684] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C684u, 0))));
    /* 30AE27: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30AE29: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 30AE2C: jne 0x30ad65 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30AD65; }
L_30AE32: ;
    /* 30AE32: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 30AE35: jmp 0x30aea2 */
    goto L_30AEA2;
L_30AE37: ;
    /* 30AE37: cmp eax, 0x3e80 */
    (void)lf_sub(&fl, eax, 0x3E80u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AE3C: jge 0x30ad47 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_30AD47; }
    /* 30AE42: cmp eax, 0x2b11 */
    (void)lf_sub(&fl, eax, 0x2B11u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AE47: jge 0x30ad8e */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_30AD8E; }
    /* 30AE4D: cmp eax, 0x1f40 */
    (void)lf_sub(&fl, eax, 0x1F40u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AE52: fld dword ptr [esi + 0x34] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x34u), 0)));
    /* 30AE55: jl 0x30add0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30ADD0; }
L_30AE5B: ;
    /* 30AE5B: fcomp dword ptr [0x3b1c7c] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1C7Cu, 0))));
    /* 30AE61: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30AE63: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 30AE66: jnp 0x30ae95 */
    if (CC_NP(fl)) goto L_30AE95;
    /* 30AE68: fstp st(0) */
    /* 30AE6A: fld dword ptr [esi + 0x34] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x34u), 0)));
    /* 30AE6D: fcomp dword ptr [0x36c698] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C698u, 0))));
    /* 30AE73: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30AE75: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 30AE78: jp 0x30ae32 */
    if (CC_P(fl)) { XB_PUNTO(); goto L_30AE32; }
    /* 30AE7A: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 30AE7D: fmul dword ptr [0x36c690] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C690u, 0))));
L_30AE83: ;
    /* 30AE83: fstp dword ptr [esi + 0x3bc] */
    U32((esi + 0x3BCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30AE89: jmp 0x30aea2 */
    goto L_30AEA2;
L_30AE8B: ;
    /* 30AE8B: mov dword ptr [esi + 0x3c8], 3 */
    U32((esi + 0x3C8u), 0) = (uint32_t)(0x3u);
L_30AE95: ;
    /* 30AE95: fld dword ptr [ebp + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 30AE98: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 30AE9A: fstp dword ptr [esi + 0x3bc] */
    U32((esi + 0x3BCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30AEA0: fstp st(0) */
L_30AEA2: ;
    /* 30AEA2: cmp dword ptr [esi + 0x30], edi */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30AEA5: je 0x30b068 */
    if (CC_E(fl)) goto L_30B068;
    /* 30AEAB: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* 30AEB1: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AEB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30AEB5: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 30AEBA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30AEBC: mov dword ptr [esi + 0x3cc], eax */
    U32((esi + 0x3CCu), 0) = (uint32_t)(eax);
    /* 30AEC2: je 0x30af39 */
    if (CC_E(fl)) goto L_30AF39;
    /* 30AEC4: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 30AEC8: imul eax, dword ptr [esi + 0x350] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x350u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30AECF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30AED0: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 30AED5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30AED7: mov dword ptr [esi + 0x3d0], eax */
    U32((esi + 0x3D0u), 0) = (uint32_t)(eax);
    /* 30AEDD: je 0x30af39 */
    if (CC_E(fl)) goto L_30AF39;
    /* 30AEDF: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 30AEE3: imul eax, dword ptr [esi + 0x350] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x350u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30AEEA: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AEED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30AEEE: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 30AEF3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30AEF5: mov dword ptr [esi + 0x3d8], eax */
    U32((esi + 0x3D8u), 0) = (uint32_t)(eax);
    /* 30AEFB: je 0x30af39 */
    if (CC_E(fl)) goto L_30AF39;
    /* 30AEFD: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 30AF01: imul eax, dword ptr [esi + 0x350] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x350u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30AF08: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AF0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30AF0C: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 30AF11: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30AF13: mov dword ptr [esi + 0x3dc], eax */
    U32((esi + 0x3DCu), 0) = (uint32_t)(eax);
    /* 30AF19: je 0x30af39 */
    if (CC_E(fl)) goto L_30AF39;
    /* 30AF1B: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 30AF1F: imul eax, dword ptr [esi + 0x350] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x350u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30AF26: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AF29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30AF2A: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 30AF2F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30AF31: mov dword ptr [esi + 0x3d4], eax */
    U32((esi + 0x3D4u), 0) = (uint32_t)(eax);
    /* 30AF37: jne 0x30af67 */
    if (CC_NE(fl)) goto L_30AF67;
L_30AF39: ;
    /* 30AF39: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 30AF3E: jmp 0x30b06a */
    goto L_30B06A;
L_30AF43: ;
    /* 30AF43: fld dword ptr [esi + 0x34] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x34u), 0)));
    /* 30AF46: fcomp dword ptr [0x3b1aac] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1AACu, 0))));
    /* 30AF4C: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30AF4E: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 30AF51: jne 0x30ae95 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30AE95; }
    /* 30AF57: fstp st(0) */
    /* 30AF59: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
L_30AF5C: ;
    /* 30AF5C: fmul dword ptr [0x3b1aac] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1AACu, 0))));
    /* 30AF62: jmp 0x30ae83 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30AE83; }
L_30AF67: ;
    /* 30AF67: fild dword ptr [esi + 0x54] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x54u), 0));
    /* 30AF6A: mov eax, dword ptr [esi + 0x3b0] */
    eax = U32((esi + 0x3B0u), 0);
    /* 30AF70: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30AF72: cmp dword ptr [esi + 0x44], ebx */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30AF75: fdivr dword ptr [0x3b1a4c] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 30AF7B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30AF7E: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30AF81: jne 0x30afd3 */
    if (CC_NE(fl)) goto L_30AFD3;
    /* 30AF83: mov eax, dword ptr [esi + 0x3ac] */
    eax = U32((esi + 0x3ACu), 0);
    /* 30AF89: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30AF8B: jle 0x30afbd */
    if (CC_LE(fl)) goto L_30AFBD;
L_30AF8D: ;
    /* 30AF8D: fld dword ptr [esi + 0x3bc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x3BCu), 0)));
    /* 30AF93: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30AF94: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30AF97: call 0x30a98c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030A98C)(P_U32(esp, 0));
    esp += 4;
    /* 30AF9C: movzx edx, word ptr [ecx*2 + 0x315e64] */
    edx = U16((ecx * 2 + 0x315E64u), 0);
    /* 30AFA4: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30AFA6: jg 0x30afb5 */
    if (CC_G(fl)) goto L_30AFB5;
    /* 30AFA8: mov eax, dword ptr [esi + 0x3ac] */
    eax = U32((esi + 0x3ACu), 0);
    /* 30AFAE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30AFAF: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30AFB1: jl 0x30af8d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30AF8D; }
    /* 30AFB3: jmp 0x30afbd */
    goto L_30AFBD;
L_30AFB5: ;
    /* 30AFB5: mov eax, dword ptr [esi + 0x3cc] */
    eax = U32((esi + 0x3CCu), 0);
    /* 30AFBB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_30AFBD: ;
    /* 30AFBD: mov eax, dword ptr [esi + 0x3ac] */
    eax = U32((esi + 0x3ACu), 0);
    /* 30AFC3: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30AFC5: jne 0x30b05a */
    if (CC_NE(fl)) goto L_30B05A;
    /* 30AFCB: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 30AFCE: jmp 0x30b05a */
    goto L_30B05A;
L_30AFD3: ;
    /* 30AFD3: cmp dword ptr [esi + 0x90], edi */
    (void)lf_sub(&fl, U32((esi + 0x90u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30AFD9: jle 0x30b05a */
    if (CC_LE(fl)) goto L_30B05A;
L_30AFDB: ;
    /* 30AFDB: mov eax, dword ptr [esi + 0x3ac] */
    eax = U32((esi + 0x3ACu), 0);
    /* 30AFE1: mov edx, dword ptr [esi + 0x3cc] */
    edx = U32((esi + 0x3CCu), 0);
    /* 30AFE7: mov edi, ecx */
    edi = ecx;
    /* 30AFE9: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AFEC: mov eax, dword ptr [edi + eax] */
    eax = U32((edi + eax), 0);
    /* 30AFEF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30AFF0: mov dword ptr [edi + edx], eax */
    U32((edi + edx), 0) = (uint32_t)(eax);
    /* 30AFF3: mov eax, dword ptr [esi + 0x318] */
    eax = U32((esi + 0x318u), 0);
    /* 30AFF9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30AFFB: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30AFFC: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30AFFE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30AFFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30B000: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30B002: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 30B005: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 30B008: fmul dword ptr [ebp - 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 30B00B: fmul dword ptr [esi + 0x3bc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x3BCu), 0))));
    /* 30B011: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 30B017: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30B01A: call 0x30a98c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030A98C)(P_U32(esp, 0));
    esp += 4;
    /* 30B01F: mov ebx, dword ptr [esi + 0x3ac] */
    ebx = U32((esi + 0x3ACu), 0);
    /* 30B025: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B027: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B028: cmp dword ptr [edi + ebx], edx */
    (void)lf_sub(&fl, U32((edi + ebx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B02B: jle 0x30b04d */
    if (CC_LE(fl)) goto L_30B04D;
L_30B02D: ;
    /* 30B02D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 30B030: cmp dword ptr [ebx + edx*4], eax */
    (void)lf_sub(&fl, U32((ebx + edx * 4), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30B033: jg 0x30b043 */
    if (CC_G(fl)) goto L_30B043;
    /* 30B035: mov ebx, dword ptr [esi + 0x3ac] */
    ebx = U32((esi + 0x3ACu), 0);
    /* 30B03B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B03C: cmp edx, dword ptr [edi + ebx] */
    (void)lf_sub(&fl, edx, U32((edi + ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30B03F: jl 0x30b02d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30B02D; }
    /* 30B041: jmp 0x30b04d */
    goto L_30B04D;
L_30B043: ;
    /* 30B043: mov eax, dword ptr [esi + 0x3cc] */
    eax = U32((esi + 0x3CCu), 0);
    /* 30B049: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B04A: mov dword ptr [edi + eax], edx */
    U32((edi + eax), 0) = (uint32_t)(edx);
L_30B04D: ;
    /* 30B04D: add dword ptr [ebp + 8], 0x68 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x68u, 0xFFFFFFFFu, 0x80000000u));
    /* 30B051: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B052: cmp ecx, dword ptr [esi + 0x90] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x90u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30B058: jl 0x30afdb */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30AFDB; }
L_30B05A: ;
    /* 30B05A: mov eax, dword ptr [esi + 0x3cc] */
    eax = U32((esi + 0x3CCu), 0);
    /* 30B060: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30B062: mov dword ptr [esi + 0x3c0], eax */
    U32((esi + 0x3C0u), 0) = (uint32_t)(eax);
L_30B068: ;
    /* 30B068: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_30B06A: ;
    /* 30B06A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30B06B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30B06C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30B06D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30B06E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
