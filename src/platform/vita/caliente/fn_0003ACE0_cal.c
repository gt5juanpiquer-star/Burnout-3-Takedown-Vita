extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0003ACE0 — elevado automáticamente de 1404 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "platform/vita/efectos_carrera.h"
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_00011640(void);
extern void fn_000116E0(void);
extern void fn_001B2790(void);
extern void fn_001CF513(void);
extern void fn_001D80D0(void);
extern void fn_0034ED40(void);
extern void fn_0034FC90(void);
extern void fn_0034FD40(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0003ACE0_elev(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    if (!xb_int(INT_OBJ_ILUM)) return 0;      /* (14-dic) banco de ablación: copias iluminadas */
    { extern void a950_aplicar(void); a950_aplicar(); }      /* (14-dic) material aplazado del grupo (3A950) */
    XB_COV(1525);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(800), esp;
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
    esp = lf_base + 800 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3ACE0: ;
    /* 3ACE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ACE1: mov ebx, esp */
    ebx = esp;
    /* 3ACE3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ACE4: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3ACE7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3ACEA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ACEB: mov ebp, esp */
    ebp = esp;
    /* 3ACED: sub esp, 0x288 */
    esp = lf_sub(&fl, esp, 0x288u, 0xFFFFFFFFu, 0x80000000u);
    /* 3ACF3: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 3ACF6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3ACF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ACF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ACFA: jle 0x3b257 */
    if (CC_LE(fl)) goto L_3B257;
    /* 3AD00: mov esi, ecx */
    esi = ecx;
    /* 3AD02: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 3AD05: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 3AD08: jmp 0x3ad10 */
    goto L_3AD10;
L_3AD10: ;
    /* 3AD10: mov eax, dword ptr [0x4d6b90] */
    eax = U32(0x004D6B90u, 0);
    /* 3AD15: mov edx, dword ptr [0x4d6b98] */
    edx = U32(0x004D6B98u, 0);
    /* 3AD1B: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 3AD20: lea edi, [ebp - 0x60] */
    edi = (ebp + 0xFFFFFFA0u);
    /* 3AD23: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3AD25: mov ecx, dword ptr [0x4d6b94] */
    ecx = U32(0x004D6B94u, 0);
    /* 3AD2B: movaps xmm2, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm2, (ebp + 0xFFFFFFD0u));
    /* 3AD2F: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 3AD32: mov dword ptr [ebp - 0x100], eax */
    U32((ebp + 0xFFFFFF00u), 0) = (uint32_t)(eax);
    /* 3AD38: mov eax, dword ptr [0x4d6b9c] */
    eax = U32(0x004D6B9Cu, 0);
    /* 3AD3D: mov dword ptr [ebp - 0xfc], ecx */
    U32((ebp + 0xFFFFFF04u), 0) = (uint32_t)(ecx);
    /* 3AD43: mov dword ptr [ebp - 0xf4], eax */
    U32((ebp + 0xFFFFFF0Cu), 0) = (uint32_t)(eax);
    /* 3AD49: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* 3AD4F: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AD52: mov dword ptr [ebp - 0xf8], edx */
    U32((ebp + 0xFFFFFF08u), 0) = (uint32_t)(edx);
    /* 3AD58: movaps xmm0, xmmword ptr [ebp - 0x100] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF00u));
    /* 3AD5F: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 3AD62: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 3AD65: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 3AD68: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 3AD6C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 3AD6F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 3AD73: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 3AD77: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 3AD7B: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 3AD7E: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 3AD82: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AD87: jne 0x3ad92 */
    if (CC_NE(fl)) goto L_3AD92;
    /* 3AD89: comiss xmm0, dword ptr [esi + 0xd0] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xD0u), 0));
    /* 3AD90: jmp 0x3adaf */
    goto L_3ADAF;
L_3AD92: ;
    /* 3AD92: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AD95: jne 0x3ada8 */
    if (CC_NE(fl)) goto L_3ADA8;
    /* 3AD97: movss xmm1, dword ptr [esi + 0xd0] */
    xm1.u[0] = U32((esi + 0xD0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3AD9F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 3ADA2: ja 0x3b241 */
    if (CC_A(fl)) goto L_3B241;
L_3ADA8: ;
    /* 3ADA8: comiss xmm0, dword ptr [esi + 0xd4] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xD4u), 0));
L_3ADAF: ;
    /* 3ADAF: ja 0x3b241 */
    if (CC_A(fl)) goto L_3B241;
    /* 3ADB5: movaps xmm0, xmmword ptr [ebp - 0x60] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFA0u));
    /* 3ADB9: mov al, byte ptr [esi + 0xc0] */
    SET_LO8(eax, U8((esi + 0xC0u), 0));
    /* 3ADBF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 3ADC1: movaps xmmword ptr [ebp - 0xb0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF50u), &xm0);
    /* 3ADC8: movaps xmm0, xmmword ptr [ebp - 0x50] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFB0u));
    /* 3ADCC: movaps xmmword ptr [ebp - 0xa0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF60u), &xm0);
    /* 3ADD3: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 3ADD7: movaps xmmword ptr [ebp - 0x80], xmm2 */
    lf_store_ps((ebp + 0xFFFFFF80u), &xm2);
    /* 3ADDB: movaps xmmword ptr [ebp - 0x90], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF70u), &xm0);
    /* 3ADE2: je 0x3aec0 */
    if (CC_E(fl)) goto L_3AEC0;
    /* 3ADE8: lea edx, [ebp - 0xb0] */
    edx = (ebp + 0xFFFFFF50u);
    /* 3ADEE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ADEF: lea eax, [ebp - 0x280] */
    eax = (ebp + 0xFFFFFD80u);
    /* 3ADF5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ADF6: lea ecx, [esi + 0x80] */
    ecx = (esi + 0x80u);
    /* 3ADFC: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3AE01: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 3AE04: movaps xmmword ptr [ebp - 0xb0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF50u), &xm0);
    /* 3AE0B: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 3AE0F: movaps xmmword ptr [ebp - 0xa0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF60u), &xm0);
    /* 3AE16: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 3AE1A: movaps xmmword ptr [ebp - 0x90], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF70u), &xm0);
    /* 3AE21: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 3AE25: movaps xmmword ptr [ebp - 0x80], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF80u), &xm0);
    /* 3AE29: movss xmm0, dword ptr [ebp - 0xb0] */
    xm0.u[0] = U32((ebp + 0xFFFFFF50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AE31: movss dword ptr [ebp - 0x60], xmm0 */
    U32((ebp + 0xFFFFFFA0u), 0) = xm0.u[0];
    /* 3AE36: movss xmm0, dword ptr [ebp - 0xac] */
    xm0.u[0] = U32((ebp + 0xFFFFFF54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AE3E: movss dword ptr [ebp - 0x5c], xmm0 */
    U32((ebp + 0xFFFFFFA4u), 0) = xm0.u[0];
    /* 3AE43: movss xmm0, dword ptr [ebp - 0xa8] */
    xm0.u[0] = U32((ebp + 0xFFFFFF58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AE4B: movss dword ptr [ebp - 0x58], xmm0 */
    U32((ebp + 0xFFFFFFA8u), 0) = xm0.u[0];
    /* 3AE50: movss xmm0, dword ptr [ebp - 0xa0] */
    xm0.u[0] = U32((ebp + 0xFFFFFF60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AE58: movss dword ptr [ebp - 0x50], xmm0 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm0.u[0];
    /* 3AE5D: movss xmm0, dword ptr [ebp - 0x9c] */
    xm0.u[0] = U32((ebp + 0xFFFFFF64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AE65: movss dword ptr [ebp - 0x4c], xmm0 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm0.u[0];
    /* 3AE6A: movss xmm0, dword ptr [ebp - 0x98] */
    xm0.u[0] = U32((ebp + 0xFFFFFF68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AE72: movss dword ptr [ebp - 0x48], xmm0 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm0.u[0];
    /* 3AE77: movss xmm0, dword ptr [ebp - 0x90] */
    xm0.u[0] = U32((ebp + 0xFFFFFF70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AE7F: movss dword ptr [ebp - 0x40], xmm0 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm0.u[0];
    /* 3AE84: movss xmm0, dword ptr [ebp - 0x8c] */
    xm0.u[0] = U32((ebp + 0xFFFFFF74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AE8C: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* 3AE91: movss xmm0, dword ptr [ebp - 0x88] */
    xm0.u[0] = U32((ebp + 0xFFFFFF78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AE99: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* 3AE9E: movss xmm0, dword ptr [ebp - 0x80] */
    xm0.u[0] = U32((ebp + 0xFFFFFF80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AEA3: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* 3AEA8: movss xmm0, dword ptr [ebp - 0x7c] */
    xm0.u[0] = U32((ebp + 0xFFFFFF84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AEAD: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* 3AEB2: movss xmm0, dword ptr [ebp - 0x78] */
    xm0.u[0] = U32((ebp + 0xFFFFFF88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AEB7: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* 3AEBC: movaps xmm2, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm2, (ebp + 0xFFFFFFD0u));
L_3AEC0: ;
    /* 3AEC0: mov al, byte ptr [ebx + 0xc] */
    SET_LO8(eax, U8((ebx + 0xCu), 0));
    /* 3AEC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 3AEC5: jne 0x3af55 */
    if (CC_NE(fl)) goto L_3AF55;
    /* 3AECB: lea ecx, [ebp - 0x240] */
    ecx = (ebp + 0xFFFFFDC0u);
    /* 3AED1: lea edx, [ebp - 0xb0] */
    edx = (ebp + 0xFFFFFF50u);
    /* 3AED7: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 3AEDA: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 3AEDD: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3AEE0: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 3AEE3: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 3AEE7: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 3AEEB: movaps xmm7, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm7, (esi + 0x30u));
    /* 3AEEF: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 3AEF2: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3AEF5: mov ecx, 8 */
    ecx = 0x8u;
L_3AEFA: ;
    /* 3AEFA: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AEFE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 3AF02: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 3AF05: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 3AF08: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3AF0D: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 3AF11: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 3AF14: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 3AF17: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3AF1C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 3AF20: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 3AF23: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 3AF26: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 3AF29: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AF2C: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AF2F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3AF30: jne 0x3aefa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3AEFA; }
    /* 3AF32: lea eax, [ebp - 0x240] */
    eax = (ebp + 0xFFFFFDC0u);
    /* 3AF38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3AF39: push 0x4d6bb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6BB0u;
    /* 3AF3E: call 0x1b2790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B2790)(P_U32(esp, 0), P_U32(esp, 4));
    /* 3AF43: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AF46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3AF48: je 0x3b241 */
    if (CC_E(fl)) goto L_3B241;
    /* 3AF4E: movaps xmm2, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm2, (ebp + 0xFFFFFFD0u));
    /* 3AF52: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
L_3AF55: ;
    /* 3AF55: movaps xmm7, xmmword ptr [ebp - 0x60] */
    lf_load_ps(&xm7, (ebp + 0xFFFFFFA0u));
    /* 3AF59: movaps xmm0, xmmword ptr [ebp - 0x50] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFB0u));
    /* 3AF5D: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 3AF60: lea ecx, [ebp - 0x180] */
    ecx = (ebp + 0xFFFFFE80u);
    /* 3AF66: movaps xmmword ptr [ecx], xmm7 */
    lf_store_ps((ecx), &xm7);
    /* 3AF69: lea edx, [ebp - 0x170] */
    edx = (ebp + 0xFFFFFE90u);
    /* 3AF6F: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 3AF72: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 3AF76: lea eax, [ebp - 0x160] */
    eax = (ebp + 0xFFFFFEA0u);
    /* 3AF7C: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 3AF7F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AF87: push 0x4d6ab0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6AB0u;
    /* 3AF8C: lea edx, [ebp - 0x180] */
    edx = (ebp + 0xFFFFFE80u);
    /* 3AF92: lea ecx, [ebp - 0x150] */
    ecx = (ebp + 0xFFFFFEB0u);
    /* 3AF98: movaps xmmword ptr [ecx], xmm2 */
    lf_store_ps((ecx), &xm2);
    /* 3AF9B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3AF9C: lea eax, [ebp - 0x1c0] */
    eax = (ebp + 0xFFFFFE40u);
    /* 3AFA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3AFA3: movss dword ptr [ebp - 0x174], xmm6 */
    U32((ebp + 0xFFFFFE8Cu), 0) = xm6.u[0];
    /* 3AFAB: movss dword ptr [ebp - 0x164], xmm6 */
    U32((ebp + 0xFFFFFE9Cu), 0) = xm6.u[0];
    /* 3AFB3: movss dword ptr [ebp - 0x154], xmm6 */
    U32((ebp + 0xFFFFFEACu), 0) = xm6.u[0];
    /* 3AFBB: movss dword ptr [ebp - 0x144], xmm0 */
    U32((ebp + 0xFFFFFEBCu), 0) = xm0.u[0];
    /* 3AFC3: call 0x1cf513 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF513)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3AFC8: lea ecx, [ebp - 0x1c0] */
    ecx = (ebp + 0xFFFFFE40u);
    /* 3AFCE: mov edx, ecx */
    edx = ecx;
    /* 3AFD0: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 3AFD3: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 3AFD6: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3AFD9: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3AFDC: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 3AFDF: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 3AFE3: movaps xmm3, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm3, (ecx + 0x20u));
    /* 3AFE7: movaps xmm5, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm5, (ecx + 0x30u));
    /* 3AFEB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 3AFEE: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 3AFF1: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 3AFF4: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 3AFF7: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 3AFFA: unpckhps xmm4, xmm5 */
    lf_unpckhps(&xm4, &xm5);
    /* 3AFFD: movlps qword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0]; U32((eax), 4) = xm0.u[1];
    /* 3B000: movlps qword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0]; U32((eax + 0x8u), 4) = xm3.u[1];
    /* 3B004: movhps qword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[2]; U32((eax + 0x10u), 4) = xm0.u[3];
    /* 3B008: movhps qword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[2]; U32((eax + 0x18u), 4) = xm3.u[3];
    /* 3B00C: movlps qword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0]; U32((eax + 0x20u), 4) = xm1.u[1];
    /* 3B010: movlps qword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0]; U32((eax + 0x28u), 4) = xm4.u[1];
    /* 3B014: movhps qword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[2]; U32((eax + 0x30u), 4) = xm1.u[3];
    /* 3B018: movhps qword ptr [eax + 0x38], xmm4 */
    U32((eax + 0x38u), 0) = xm4.u[2]; U32((eax + 0x38u), 4) = xm4.u[3];
    /* 3B01C: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 3B021: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 3B026: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 3B02C: cmp dword ptr [eax], 9 */
    (void)lf_sub(&fl, U32((eax), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B02F: jne 0x3b1e4 */
    if (CC_NE(fl)) goto L_3B1E4;
    /* 3B035: mov ecx, dword ptr [0x60e520] */
    ecx = U32(0x0060E520u, 0);
    /* 3B03B: movaps xmm0, xmmword ptr [ebp - 0x50] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFB0u));
    /* 3B03F: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B042: add ecx, 0x60e4a0 */
    ecx = lf_add(&fl, ecx, 0x60E4A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B048: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 3B04A: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 3B04D: mov dword ptr [ebp - 0xf0], edx */
    U32((ebp + 0xFFFFFF10u), 0) = (uint32_t)(edx);
    /* 3B053: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 3B056: mov dword ptr [ebp - 0xec], eax */
    U32((ebp + 0xFFFFFF14u), 0) = (uint32_t)(eax);
    /* 3B05C: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 3B05F: mov dword ptr [ebp - 0xe4], eax */
    U32((ebp + 0xFFFFFF1Cu), 0) = (uint32_t)(eax);
    /* 3B065: movaps xmmword ptr [ebp - 0xd0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF30u), &xm0);
    /* 3B06C: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 3B070: lea eax, [ebp - 0xc0] */
    eax = (ebp + 0xFFFFFF40u);
    /* 3B076: mov dword ptr [ebp - 0xe8], edx */
    U32((ebp + 0xFFFFFF18u), 0) = (uint32_t)(edx);
    /* 3B07C: movaps xmmword ptr [ebp - 0xc0], xmm7 */
    lf_store_ps((ebp + 0xFFFFFF40u), &xm7);
    /* 3B083: movaps xmmword ptr [ebp - 0xe0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF20u), &xm0);
    /* 3B08A: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 3B08F: lea eax, [ebp - 0xd0] */
    eax = (ebp + 0xFFFFFF30u);
    /* 3B095: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 3B09A: lea eax, [ebp - 0xe0] */
    eax = (ebp + 0xFFFFFF20u);
    /* 3B0A0: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 3B0A5: movss xmm0, dword ptr [ebp - 0xbc] */
    xm0.u[0] = U32((ebp + 0xFFFFFF44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3B0AD: movss xmm2, dword ptr [ebp - 0xd0] */
    xm2.u[0] = U32((ebp + 0xFFFFFF30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3B0B5: movss xmm1, dword ptr [ebp - 0xb8] */
    xm1.u[0] = U32((ebp + 0xFFFFFF48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3B0BD: movss dword ptr [ebp - 0xd0], xmm0 */
    U32((ebp + 0xFFFFFF30u), 0) = xm0.u[0];
    /* 3B0C5: movss xmm0, dword ptr [ebp - 0xdc] */
    xm0.u[0] = U32((ebp + 0xFFFFFF24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3B0CD: test byte ptr [0x35da48], 0x10 */
    (void)lf_logic(&fl, U8(0x0035DA48u, 0) & 0x10u, 0xFFu, 0x80u);
    /* 3B0D4: movss dword ptr [ebp - 0xbc], xmm2 */
    U32((ebp + 0xFFFFFF44u), 0) = xm2.u[0];
    /* 3B0DC: movss xmm2, dword ptr [ebp - 0xe0] */
    xm2.u[0] = U32((ebp + 0xFFFFFF20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3B0E4: movss dword ptr [ebp - 0xe0], xmm1 */
    U32((ebp + 0xFFFFFF20u), 0) = xm1.u[0];
    /* 3B0EC: movss xmm1, dword ptr [ebp - 0xc8] */
    xm1.u[0] = U32((ebp + 0xFFFFFF38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3B0F4: movss dword ptr [ebp - 0xc8], xmm0 */
    U32((ebp + 0xFFFFFF38u), 0) = xm0.u[0];
    /* 3B0FC: movaps xmm0, xmmword ptr [ebp - 0xf0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF10u));
    /* 3B103: movaps xmm3, xmmword ptr [ebp - 0xd0] */
    lf_load_ps(&xm3, (ebp + 0xFFFFFF30u));
    /* 3B10A: movss dword ptr [ebp - 0xdc], xmm1 */
    U32((ebp + 0xFFFFFF24u), 0) = xm1.u[0];
    /* 3B112: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 3B115: movss dword ptr [ebp - 0xb8], xmm2 */
    U32((ebp + 0xFFFFFF48u), 0) = xm2.u[0];
    /* 3B11D: movaps xmm2, xmmword ptr [ebp - 0xe0] */
    lf_load_ps(&xm2, (ebp + 0xFFFFFF20u));
    /* 3B124: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 3B127: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 3B12A: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 3B12D: movaps xmm3, xmmword ptr [ebp - 0xc0] */
    lf_load_ps(&xm3, (ebp + 0xFFFFFF40u));
    /* 3B134: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 3B137: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 3B13A: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3B142: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 3B145: movaps xmmword ptr [ebp - 0x120], xmm0 */
    lf_store_ps((ebp + 0xFFFFFEE0u), &xm0);
    /* 3B14C: movss xmm0, dword ptr [ebp - 0x54] */
    xm0.u[0] = U32((ebp + 0xFFFFFFACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3B151: movss dword ptr [ebp - 0x140], xmm0 */
    U32((ebp + 0xFFFFFEC0u), 0) = xm0.u[0];
    /* 3B159: movss xmm0, dword ptr [ebp - 0x44] */
    xm0.u[0] = U32((ebp + 0xFFFFFFBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3B15E: movss dword ptr [ebp - 0x13c], xmm0 */
    U32((ebp + 0xFFFFFEC4u), 0) = xm0.u[0];
    /* 3B166: movss xmm0, dword ptr [ebp - 0x34] */
    xm0.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3B16B: movss dword ptr [ebp - 0x138], xmm0 */
    U32((ebp + 0xFFFFFEC8u), 0) = xm0.u[0];
    /* 3B173: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3B176: movss dword ptr [ebp - 0x134], xmm0 */
    U32((ebp + 0xFFFFFECCu), 0) = xm0.u[0];
    /* 3B17E: movaps xmm0, xmmword ptr [ebp - 0x140] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFEC0u));
    /* 3B185: lea ecx, [ebp - 0x64] */
    ecx = (ebp + 0xFFFFFF9Cu);
    /* 3B188: movss dword ptr [ebp - 0x64], xmm2 */
    U32((ebp + 0xFFFFFF9Cu), 0) = xm2.u[0];
    /* 3B18D: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3B191: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 3B195: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3B198: lea edx, [ebp - 0x68] */
    edx = (ebp + 0xFFFFFF98u);
    /* 3B19B: movss dword ptr [ebp - 0x68], xmm2 */
    U32((ebp + 0xFFFFFF98u), 0) = xm2.u[0];
    /* 3B1A0: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3B1A4: movaps xmmword ptr [ebp - 0x140], xmm0 */
    lf_store_ps((ebp + 0xFFFFFEC0u), &xm0);
    /* 3B1AB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 3B1AF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3B1B2: movaps xmmword ptr [ebp - 0x130], xmm0 */
    lf_store_ps((ebp + 0xFFFFFED0u), &xm0);
    /* 3B1B9: jne 0x3b1d0 */
    if (CC_NE(fl)) goto L_3B1D0;
    /* 3B1BB: mov ecx, 0xc */
    ecx = 0xCu;
    /* 3B1C0: lea esi, [ebp - 0x140] */
    esi = (ebp + 0xFFFFFEC0u);
    /* 3B1C6: mov edi, 0x3607d8 */
    edi = 0x3607D8u;
    /* 3B1CB: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3B1CD: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
L_3B1D0: ;
    /* 3B1D0: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 3B1D2: lea edx, [ebp - 0x140] */
    edx = (ebp + 0xFFFFFEC0u);
    /* 3B1D8: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 3B1DD: call 0x34fd40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034FD40)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 3B1E2: jmp 0x3b229 */
    goto L_3B229;
L_3B1E4: ;
    /* 3B1E4: movss xmm0, dword ptr [ebp - 0x54] */
    xm0.u[0] = U32((ebp + 0xFFFFFFACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3B1E9: movss dword ptr [ebp - 0x110], xmm0 */
    U32((ebp + 0xFFFFFEF0u), 0) = xm0.u[0];
    /* 3B1F1: movss xmm0, dword ptr [ebp - 0x44] */
    xm0.u[0] = U32((ebp + 0xFFFFFFBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3B1F6: lea eax, [ebp - 0x110] */
    eax = (ebp + 0xFFFFFEF0u);
    /* 3B1FC: movss dword ptr [ebp - 0x10c], xmm0 */
    U32((ebp + 0xFFFFFEF4u), 0) = xm0.u[0];
    /* 3B204: movss xmm0, dword ptr [ebp - 0x34] */
    xm0.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3B209: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B20A: mov eax, 1 */
    eax = 0x1u;
    /* 3B20F: mov ecx, 2 */
    ecx = 0x2u;
    /* 3B214: movss dword ptr [ebp - 0x108], xmm0 */
    U32((ebp + 0xFFFFFEF8u), 0) = xm0.u[0];
    /* 3B21C: movss dword ptr [ebp - 0x104], xmm6 */
    U32((ebp + 0xFFFFFEFCu), 0) = xm6.u[0];
    /* 3B224: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
L_3B229: ;
    /* 3B229: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 3B22F: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 3B232: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 3B235: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B236: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B237: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3B239: call 0x1d80d0 */
    { extern int nat_sonda(uint32_t); if (__builtin_expect(xk_diagp, 0)) nat_sonda(0x3B239U); }      /* SONDA renderizador propio */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "3B239"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
{ extern int nativo_obj_on(void); extern int nativo_luz(uint32_t, uint32_t); extern uint32_t nat_vb_paso;      /* (17-nov) objeto iluminado con el renderizador propio */
      if (nativo_obj_on() && nat_vb_paso == 24u && nativo_luz(P_U32(esp, 4), P_U32(esp, 8))) ;  else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }
    /* 3B23E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_3B241: ;
    /* 3B241: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3B244: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3B247: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B24A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B24B: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 3B24E: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 3B251: jne 0x3ad10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3AD10; }
L_3B257: ;
    /* 3B257: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3B258: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3B259: mov esp, ebp */
    esp = ebp;
    /* 3B25B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3B25C: mov esp, ebx */
    esp = ebx;
    /* 3B25E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3B25F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0003ACE0_nat(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0003ACE0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0003ACE0U)) return fn_0003ACE0_elev(eax, ecx, a_s0, a_s1); 
    return fn_0003ACE0_nat(eax, ecx, a_s0, a_s1);      /* (18-dic) dibujo: sin comparador (dibujaría dos veces) */
    if (!cmp_on_()) return fn_0003ACE0_nat(eax, ecx, a_s0, a_s1);
    {
        uint32_t re_, rn_;
        re_ = fn_0003ACE0_elev(eax, ecx, a_s0, a_s1);
        rn_ = fn_0003ACE0_nat(eax, ecx, a_s0, a_s1); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 3ACE0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 3ACE0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
