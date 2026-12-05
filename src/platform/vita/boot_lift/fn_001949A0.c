/* 0x001949A0 — elevado automáticamente de 1148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — excluding the initial grid-to-start run-up. `FUN_00194600` advances the lap, */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
typedef uint32_t (*lfv7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_00011510(void);
extern void fn_000173D0(void);
extern void fn_0017A870(void);
extern void fn_0018E3F0(void);
extern void fn_00199330(void);
extern void fn_001996F0(void);
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001949A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3687);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1949A0: ;
    /* 1949A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1949A1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1949A2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1949A6: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1949A9: mov ecx, dword ptr [ebp + 0x2c8] */
    ecx = U32((ebp + 0x2C8u), 0);
    /* 1949AF: mov dword ptr [ebp + eax*4 + 0x1c], ecx */
    U32((ebp + eax * 4 + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1949B3: mov eax, dword ptr [ebp + 0x338] */
    eax = U32((ebp + 0x338u), 0);
    /* 1949B9: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1949BC: mov dword ptr [ebp + edx*4 + 0x318], eax */
    U32((ebp + edx * 4 + 0x318u), 0) = (uint32_t)(eax);
    /* 1949C3: mov al, byte ptr [ebp + 0x2c1] */
    SET_LO8(eax, U8((ebp + 0x2C1u), 0));
    /* 1949C9: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1949CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1949CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1949CF: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1949D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1949D3: mov dword ptr [ebp + 0x2cc], ecx */
    U32((ebp + 0x2CCu), 0) = (uint32_t)(ecx);
    /* 1949D9: je 0x1949e9 */
    if (CC_E(fl)) goto L_1949E9;
    /* 1949DB: cmp eax, dword ptr [ebp + 0x40] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1949DE: jne 0x1949fd */
    if (CC_NE(fl)) goto L_1949FD;
    /* 1949E0: mov dword ptr [ebp + 0x40], 0xffffffff */
    U32((ebp + 0x40u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1949E7: jmp 0x1949fd */
    goto L_1949FD;
L_1949E9: ;
    /* 1949E9: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1949EC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1949ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1949EF: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
    /* 1949F2: jne 0x1949fd */
    if (CC_NE(fl)) goto L_1949FD;
    /* 1949F4: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 1949F7: mov dword ptr [ebp + 0x3c], edx */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1949FA: mov dword ptr [ebp + 0x40], eax */
    U32((ebp + 0x40u), 0) = (uint32_t)(eax);
L_1949FD: ;
    /* 1949FD: movss xmm0, dword ptr [ebp + 0x3c] */
    xm0.u[0] = U32((ebp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 194A02: comiss xmm0, dword ptr [ebp + eax*4 + 0x1c] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + eax * 4 + 0x1Cu), 0));
    /* 194A07: jbe 0x194a13 */
    if (CC_BE(fl)) goto L_194A13;
    /* 194A09: mov ecx, dword ptr [ebp + eax*4 + 0x1c] */
    ecx = U32((ebp + eax * 4 + 0x1Cu), 0);
    /* 194A0D: mov dword ptr [ebp + 0x3c], ecx */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 194A10: mov dword ptr [ebp + 0x40], eax */
    U32((ebp + 0x40u), 0) = (uint32_t)(eax);
L_194A13: ;
    /* 194A13: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 194A16: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 194A18: je 0x194a53 */
    if (CC_E(fl)) goto L_194A53;
    /* 194A1A: movss xmm1, dword ptr [ebp + 0x2c8] */
    xm1.u[0] = U32((ebp + 0x2C8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 194A22: call 0x199330 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_00199330)(eax, xm1.f[0]);
    /* 194A27: mov eax, 3 */
    eax = 0x3u;
    /* 194A2C: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
    /* 194A2F: nop  */
L_194A30: ;
    /* 194A30: movss xmm1, dword ptr [edx - 4] */
    xm1.u[0] = U32((edx + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 194A35: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 194A38: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 194A39: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 194A3C: jb 0x194a4a */
    if (CC_B(fl)) goto L_194A4A;
    /* 194A3E: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 194A41: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 194A43: jg 0x194a50 */
    if (CC_G(fl)) goto L_194A50;
    /* 194A45: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 194A48: je 0x194a50 */
    if (CC_E(fl)) goto L_194A50;
L_194A4A: ;
    /* 194A4A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194A4C: jne 0x194a30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_194A30; }
    /* 194A4E: jmp 0x194a53 */
    goto L_194A53;
L_194A50: ;
    /* 194A50: mov dword ptr [ebp + 0x70], eax */
    U32((ebp + 0x70u), 0) = (uint32_t)(eax);
L_194A53: ;
    /* 194A53: mov al, byte ptr [ebp + 0x2d4] */
    SET_LO8(eax, U8((ebp + 0x2D4u), 0));
    /* 194A59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194A5B: mov ebx, 1 */
    ebx = 0x1u;
    /* 194A60: je 0x194b69 */
    if (CC_E(fl)) goto L_194B69;
    /* 194A66: mov byte ptr [ebp + 0x2d5], bl */
    U8((ebp + 0x2D5u), 0) = (uint8_t)(LO8(ebx));
    /* 194A6C: mov edx, dword ptr [0x3f77f4] */
    edx = U32(0x003F77F4u, 0);
    /* 194A72: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194A73: lea esi, [ebp + 0xcc] */
    esi = (ebp + 0xCCu);
    /* 194A79: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 194A7E: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 194A83: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 194A89: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 194A8B: mov esi, dword ptr [0x3f7838] */
    esi = U32(0x003F7838u, 0);
    /* 194A91: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 194A94: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 194A96: je 0x194aae */
    if (CC_E(fl)) goto L_194AAE;
    /* 194A98: mov edx, dword ptr [ebp + 0x4c] */
    edx = U32((ebp + 0x4Cu), 0);
    /* 194A9B: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 194A9F: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 194AA3: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194AA5: mov dword ptr [ebp + 0x4c], edx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 194AA8: add dword ptr [ebp + 0xb8], eax */
    U32((ebp + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_194AAE: ;
    /* 194AAE: mov esi, dword ptr [0x3f7838] */
    esi = U32(0x003F7838u, 0);
    /* 194AB4: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 194AB9: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 194ABE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194AC0: jne 0x194b70 */
    if (CC_NE(fl)) goto L_194B70;
    /* 194AC6: mov eax, dword ptr [ebp + 0x254] */
    eax = U32((ebp + 0x254u), 0);
    /* 194ACC: mov edi, 0x77 */
    edi = 0x77u;
    /* 194AD1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 194AD3: jle 0x194b05 */
    if (CC_LE(fl)) goto L_194B05;
    /* 194AD5: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 194ADA: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 194AE0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 194AE2: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 194AE5: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 194AE7: je 0x194b70 */
    if (CC_E(fl)) goto L_194B70;
    /* 194AED: mov eax, dword ptr [ebp + 0x258] */
    eax = U32((ebp + 0x258u), 0);
    /* 194AF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194AF4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194AF5: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 194AFA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 194AFD: mov dword ptr [ebp + 0x258], eax */
    U32((ebp + 0x258u), 0) = (uint32_t)(eax);
    /* 194B03: jmp 0x194b70 */
    goto L_194B70;
L_194B05: ;
    /* 194B05: mov ecx, dword ptr [ebp + 0x26c] */
    ecx = U32((ebp + 0x26Cu), 0);
    /* 194B0B: mov byte ptr [ebp + 0x135], 0 */
    U8((ebp + 0x135u), 0) = (uint8_t)(0x0u);
    /* 194B12: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 194B18: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194B1A: jne 0x194b70 */
    if (CC_NE(fl)) goto L_194B70;
    /* 194B1C: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 194B22: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 194B28: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 194B2A: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 194B2D: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 194B2F: jne 0x194b33 */
    if (CC_NE(fl)) goto L_194B33;
    /* 194B31: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_194B33: ;
    /* 194B33: mov ecx, dword ptr [ebp + 0x258] */
    ecx = U32((ebp + 0x258u), 0);
    /* 194B39: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194B3A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194B3B: mov dword ptr [ebp + 0x254], edi */
    U32((ebp + 0x254u), 0) = (uint32_t)(edi);
    /* 194B41: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 194B46: mov edx, dword ptr [ebp + 0x26c] */
    edx = U32((ebp + 0x26Cu), 0);
    /* 194B4C: mov dword ptr [ebp + 0x258], eax */
    U32((ebp + 0x258u), 0) = (uint32_t)(eax);
    /* 194B52: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 194B58: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 194B5B: mov dword ptr [ebp + 0x25c], eax */
    U32((ebp + 0x25Cu), 0) = (uint32_t)(eax);
    /* 194B61: mov byte ptr [ebp + 0x134], bl */
    U8((ebp + 0x134u), 0) = (uint8_t)(LO8(ebx));
    /* 194B67: jmp 0x194b70 */
    goto L_194B70;
L_194B69: ;
    /* 194B69: mov byte ptr [ebp + 0x2d5], 0 */
    U8((ebp + 0x2D5u), 0) = (uint8_t)(0x0u);
L_194B70: ;
    /* 194B70: mov al, byte ptr [ebp + 0x2d6] */
    SET_LO8(eax, U8((ebp + 0x2D6u), 0));
    /* 194B76: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194B78: je 0x194c83 */
    if (CC_E(fl)) goto L_194C83;
    /* 194B7E: mov byte ptr [ebp + 0x2d7], bl */
    U8((ebp + 0x2D7u), 0) = (uint8_t)(LO8(ebx));
    /* 194B84: mov ecx, dword ptr [0x3f77f8] */
    ecx = U32(0x003F77F8u, 0);
    /* 194B8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194B8B: lea esi, [ebp + 0xcc] */
    esi = (ebp + 0xCCu);
    /* 194B91: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 194B96: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 194B9C: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 194BA2: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 194BA4: mov esi, dword ptr [0x3f784c] */
    esi = U32(0x003F784Cu, 0);
    /* 194BAA: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 194BAD: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 194BAF: je 0x194bc7 */
    if (CC_E(fl)) goto L_194BC7;
    /* 194BB1: mov edx, dword ptr [ebp + 0x4c] */
    edx = U32((ebp + 0x4Cu), 0);
    /* 194BB4: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 194BB8: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 194BBC: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194BBE: mov dword ptr [ebp + 0x4c], edx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 194BC1: add dword ptr [ebp + 0xb8], eax */
    U32((ebp + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_194BC7: ;
    /* 194BC7: mov esi, dword ptr [0x3f784c] */
    esi = U32(0x003F784Cu, 0);
    /* 194BCD: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 194BD2: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 194BD7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194BD9: jne 0x194c8a */
    if (CC_NE(fl)) goto L_194C8A;
    /* 194BDF: mov eax, dword ptr [ebp + 0x254] */
    eax = U32((ebp + 0x254u), 0);
    /* 194BE5: mov edi, 0x78 */
    edi = 0x78u;
    /* 194BEA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 194BEC: jle 0x194c1f */
    if (CC_LE(fl)) goto L_194C1F;
    /* 194BEE: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 194BF4: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 194BFA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 194BFC: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 194BFF: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 194C01: je 0x194c8a */
    if (CC_E(fl)) goto L_194C8A;
    /* 194C07: mov eax, dword ptr [ebp + 0x258] */
    eax = U32((ebp + 0x258u), 0);
    /* 194C0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194C0E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194C0F: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 194C14: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 194C17: mov dword ptr [ebp + 0x258], eax */
    U32((ebp + 0x258u), 0) = (uint32_t)(eax);
    /* 194C1D: jmp 0x194c8a */
    goto L_194C8A;
L_194C1F: ;
    /* 194C1F: mov ecx, dword ptr [ebp + 0x26c] */
    ecx = U32((ebp + 0x26Cu), 0);
    /* 194C25: mov byte ptr [ebp + 0x135], 0 */
    U8((ebp + 0x135u), 0) = (uint8_t)(0x0u);
    /* 194C2C: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 194C32: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194C34: jne 0x194c8a */
    if (CC_NE(fl)) goto L_194C8A;
    /* 194C36: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 194C3C: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 194C42: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 194C44: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 194C47: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 194C49: jne 0x194c4d */
    if (CC_NE(fl)) goto L_194C4D;
    /* 194C4B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_194C4D: ;
    /* 194C4D: mov ecx, dword ptr [ebp + 0x258] */
    ecx = U32((ebp + 0x258u), 0);
    /* 194C53: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194C54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194C55: mov dword ptr [ebp + 0x254], edi */
    U32((ebp + 0x254u), 0) = (uint32_t)(edi);
    /* 194C5B: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 194C60: mov edx, dword ptr [ebp + 0x26c] */
    edx = U32((ebp + 0x26Cu), 0);
    /* 194C66: mov dword ptr [ebp + 0x258], eax */
    U32((ebp + 0x258u), 0) = (uint32_t)(eax);
    /* 194C6C: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 194C72: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 194C75: mov dword ptr [ebp + 0x25c], eax */
    U32((ebp + 0x25Cu), 0) = (uint32_t)(eax);
    /* 194C7B: mov byte ptr [ebp + 0x134], bl */
    U8((ebp + 0x134u), 0) = (uint8_t)(LO8(ebx));
    /* 194C81: jmp 0x194c8a */
    goto L_194C8A;
L_194C83: ;
    /* 194C83: mov byte ptr [ebp + 0x2d7], 0 */
    U8((ebp + 0x2D7u), 0) = (uint8_t)(0x0u);
L_194C8A: ;
    /* 194C8A: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 194C8D: mov eax, dword ptr [ebp + 0x2c4] */
    eax = U32((ebp + 0x2C4u), 0);
    /* 194C93: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 194C94: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194C96: mov dword ptr [ebp + 0x14], esi */
    U32((ebp + 0x14u), 0) = (uint32_t)(esi);
    /* 194C99: mov ecx, esi */
    ecx = esi;
    /* 194C9B: jle 0x194d39 */
    if (CC_LE(fl)) goto L_194D39;
    /* 194CA1: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194CA3: jl 0x194d39 */
    if (CC_L(fl)) goto L_194D39;
    /* 194CA9: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 194CAE: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 194CB3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194CB5: je 0x194ccb */
    if (CC_E(fl)) goto L_194CCB;
    /* 194CB7: mov ecx, dword ptr [ebp + 0xc8] */
    ecx = U32((ebp + 0xC8u), 0);
    /* 194CBD: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 194CC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194CC5: jne 0x194dc6 */
    if (CC_NE(fl)) goto L_194DC6;
L_194CCB: ;
    /* 194CCB: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 194CD0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194CD2: je 0x194ce4 */
    if (CC_E(fl)) goto L_194CE4;
    /* 194CD4: cmp dword ptr [eax + 0x1b8], 0x4d4f98 */
    (void)lf_sub(&fl, U32((eax + 0x1B8u), 0), 0x4D4F98u, 0xFFFFFFFFu, 0x80000000u);
    /* 194CDE: je 0x194dc6 */
    if (CC_E(fl)) goto L_194DC6;
L_194CE4: ;
    /* 194CE4: mov eax, dword ptr [ebp + 0xc8] */
    eax = U32((ebp + 0xC8u), 0);
    /* 194CEA: cmp dword ptr [eax + 0x1920], 2 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 194CF1: je 0x194dc6 */
    if (CC_E(fl)) goto L_194DC6;
    /* 194CF7: mov cl, byte ptr [eax + 0x1171] */
    SET_LO8(ecx, U8((eax + 0x1171u), 0));
    /* 194CFD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 194CFF: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 194D02: je 0x194d26 */
    if (CC_E(fl)) goto L_194D26;
    /* 194D04: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 194D06: jne 0x194dc6 */
    if (CC_NE(fl)) goto L_194DC6;
    /* 194D0C: mov cl, byte ptr [0x73a548] */
    SET_LO8(ecx, U8(0x0073A548u, 0));
    /* 194D12: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 194D14: je 0x194dc6 */
    if (CC_E(fl)) goto L_194DC6;
    /* 194D1A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 194D1C: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 194D21: jmp 0x194dc6 */
    goto L_194DC6;
L_194D26: ;
    /* 194D26: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 194D28: jne 0x194dc6 */
    if (CC_NE(fl)) goto L_194DC6;
    /* 194D2E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194D2F: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 194D34: jmp 0x194dc6 */
    goto L_194DC6;
L_194D39: ;
    /* 194D39: cmp word ptr [ebp], bx */
    (void)lf_sub(&fl, U16((ebp), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 194D3D: jne 0x194dc6 */
    if (CC_NE(fl)) goto L_194DC6;
    /* 194D43: cmp dword ptr [0x73a54c], ebx */
    (void)lf_sub(&fl, U32(0x0073A54Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 194D49: jle 0x194dc6 */
    if (CC_LE(fl)) goto L_194DC6;
    /* 194D4B: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 194D50: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194D52: je 0x194dc6 */
    if (CC_E(fl)) goto L_194DC6;
    /* 194D54: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 194D5A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 194D5C: je 0x194dc6 */
    if (CC_E(fl)) goto L_194DC6;
    /* 194D5E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 194D60: call dword ptr [edx + 0xb0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0xB0u), 0))(ecx);
    /* 194D66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194D68: jne 0x194dc6 */
    if (CC_NE(fl)) goto L_194DC6;
    /* 194D6A: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 194D6F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194D71: jne 0x194dc6 */
    if (CC_NE(fl)) goto L_194DC6;
    /* 194D73: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 194D78: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 194D7E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 194D80: mov esi, dword ptr [0x3f7854] */
    esi = U32(0x003F7854u, 0);
    /* 194D86: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 194D89: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194D8B: je 0x194da3 */
    if (CC_E(fl)) goto L_194DA3;
    /* 194D8D: mov edx, dword ptr [ebp + 0x4c] */
    edx = U32((ebp + 0x4Cu), 0);
    /* 194D90: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 194D94: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 194D98: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194D9A: mov dword ptr [ebp + 0x4c], edx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 194D9D: add dword ptr [ebp + 0xb8], eax */
    U32((ebp + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_194DA3: ;
    /* 194DA3: mov eax, dword ptr [0x3f7854] */
    eax = U32(0x003F7854u, 0);
    /* 194DA8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 194DAA: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 194DAC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194DAD: lea esi, [ebp + 0x124] */
    esi = (ebp + 0x124u);
    /* 194DB3: mov edi, 0x76 */
    edi = 0x76u;
    /* 194DB8: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 194DBD: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 194DC0: mov dword ptr [ebp + 0x2d8], ecx */
    U32((ebp + 0x2D8u), 0) = (uint32_t)(ecx);
L_194DC6: ;
    /* 194DC6: cmp dword ptr [ebp + 0x14], 8 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 194DCA: jl 0x194dd9 */
    if (CC_L(fl)) goto L_194DD9;
    /* 194DCC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194DCE: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 194DD1: mov byte ptr [ebp + 0x2c1], bl */
    U8((ebp + 0x2C1u), 0) = (uint8_t)(LO8(ebx));
    /* 194DD7: jmp 0x194ddb */
    goto L_194DDB;
L_194DD9: ;
    /* 194DD9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_194DDB: ;
    /* 194DDB: mov dword ptr [ebp + 0x338], eax */
    U32((ebp + 0x338u), 0) = (uint32_t)(eax);
    /* 194DE1: mov dword ptr [ebp + 0x2dc], eax */
    U32((ebp + 0x2DCu), 0) = (uint32_t)(eax);
    /* 194DE7: mov al, byte ptr [ebp + 0x11e] */
    SET_LO8(eax, U8((ebp + 0x11Eu), 0));
    /* 194DED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194DEF: mov byte ptr [ebp + 0x2d4], bl */
    U8((ebp + 0x2D4u), 0) = (uint8_t)(LO8(ebx));
    /* 194DF5: je 0x194dfd */
    if (CC_E(fl)) goto L_194DFD;
    /* 194DF7: mov byte ptr [ebp + 0x2d6], bl */
    U8((ebp + 0x2D6u), 0) = (uint8_t)(LO8(ebx));
L_194DFD: ;
    /* 194DFD: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 194E03: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 194E09: mov edx, dword ptr [ebp + 0xc8] */
    edx = U32((ebp + 0xC8u), 0);
    /* 194E0F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 194E11: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 194E12: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 194E13: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 194E14: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 194E15: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 194E19: jmp dword ptr [eax + 0x68] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv7, U32((eax + 0x68u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
