#include "platform/vita/efectos_carrera.h"
/* 0x000305E0 — elevado automáticamente de 3118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ├─ FUN_000303D0 (0x000303D0) per-model draw EAX = LOD index || `FUN_000303D0`'s arguments, from the disassembly at `0x000303DC`–`0x000303E8` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000116E0(void);
extern void fn_000302B0(void);
extern void fn_000304B0(void);
extern void fn_000317D0(void);
extern void fn_00032020(void);
extern void fn_00032080(void);
extern void fn_00246290(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000305E0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1485);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1152), esp;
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
    esp = lf_base + 1152 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_305E0: ;
    /* 305E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305E1: mov ebp, esp */
    ebp = esp;
    /* 305E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 305E6: sub esp, 0x304 */
    esp = lf_sub(&fl, esp, 0x304u, 0xFFFFFFFFu, 0x80000000u);
    /* 305EC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 305EF: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 305F2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305F5: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 305F8: mov bl, byte ptr [edi + 0x58] */
    SET_LO8(ebx, U8((edi + 0x58u), 0));
    /* 305FB: mov esi, dword ptr [edi + 0x40] */
    esi = U32((edi + 0x40u), 0);
    /* 305FE: and bl, 0xfc */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0xFCu, 0xFFu, 0x80u));
    /* 30601: movzx bx, bl */
    SET_LO16(ebx, LO8(ebx));
    /* 30605: mov dword ptr [ecx + 0x370], 0x45bee0 */
    U32((ecx + 0x370u), 0) = (uint32_t)(0x45BEE0u);
    /* 3060F: mov word ptr [esp + 0x24], bx */
    P_U16((esp + 0x24u), 0) = (uint16_t)(LO16(ebx));
    /* 30614: mov bl, byte ptr [edi + 0x59] */
    SET_LO8(ebx, U8((edi + 0x59u), 0));
    /* 30617: mov byte ptr [ecx + 0x374], bl */
    U8((ecx + 0x374u), 0) = (uint8_t)(LO8(ebx));
    /* 3061D: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 30620: mov cl, byte ptr [edi + 0x5b] */
    SET_LO8(ecx, U8((edi + 0x5Bu), 0));
    /* 30623: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 30625: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 3062D: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 30631: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 30639: movaps xmm0, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm0, (edi + 0x20u));
    /* 3063D: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 30645: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 30649: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 3064D: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 30655: jne 0x30665 */
    if (CC_NE(fl)) goto L_30665;
    /* 30657: mov cl, byte ptr [edx + 0x1022] */
    SET_LO8(ecx, U8((edx + 0x1022u), 0));
    /* 3065D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 3065F: je 0x31210 */
    if (CC_E(fl)) goto L_31210;
L_30665: ;
    /* 30665: mov ebx, dword ptr [esi + eax*4 + 0x4c] */
    ebx = U32((esi + eax * 4 + 0x4Cu), 0);
    /* 30669: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3066B: lea ecx, [esi + eax*4 + 0x4c] */
    ecx = (esi + eax * 4 + 0x4Cu);
    /* 3066F: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 30673: jne 0x306a6 */
    if (CC_NE(fl)) goto L_306A6;
L_30675: ;
    /* 30675: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30678: jge 0x30687 */
    if (CC_GE(fl)) goto L_30687;
    /* 3067A: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 3067D: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30680: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30681: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30683: je 0x30675 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_30675; }
    /* 30685: jmp 0x306a2 */
    goto L_306A2;
L_30687: ;
    /* 30687: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30689: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 3068D: jne 0x306a6 */
    if (CC_NE(fl)) goto L_306A6;
    /* 3068F: lea ecx, [esi + eax*4 + 0x4c] */
    ecx = (esi + eax * 4 + 0x4Cu);
L_30693: ;
    /* 30693: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30695: jle 0x306a2 */
    if (CC_LE(fl)) goto L_306A2;
    /* 30697: mov ebx, dword ptr [ecx - 4] */
    ebx = U32((ecx + 0xFFFFFFFCu), 0);
    /* 3069A: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3069D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3069E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306A0: je 0x30693 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_30693; }
L_306A2: ;
    /* 306A2: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
L_306A6: ;
    /* 306A6: mov al, byte ptr [edx + 0x101b] */
    SET_LO8(eax, U8((edx + 0x101Bu), 0));
    /* 306AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 306AE: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 306B6: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 306B9: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 306BF: je 0x306d5 */
    if (CC_E(fl)) goto L_306D5;
    /* 306C1: movss xmm2, dword ptr [edx + 0x370] */
    xm2.u[0] = U32((edx + 0x370u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 306C9: mulss xmm2, dword ptr [0x3b1aac] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AACu, 0);
    /* 306D1: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
L_306D5: ;
    /* 306D5: test byte ptr [edx + 0x1015], 0x10 */
    (void)lf_logic(&fl, U8((edx + 0x1015u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 306DC: je 0x3073a */
    if (CC_E(fl)) goto L_3073A;
    /* 306DE: movss xmm2, dword ptr [0x60edd0] */
    xm2.u[0] = U32(0x0060EDD0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 306E6: subss xmm2, dword ptr [edx + 0x100c] */
    xm2.f[0] = xm2.f[0] - F32((edx + 0x100Cu), 0);
    /* 306EE: comiss xmm2, dword ptr [0x3b1aa8] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AA8u, 0));
    /* 306F5: jbe 0x3070f */
    if (CC_BE(fl)) goto L_3070F;
    /* 306F7: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 306FF: mulss xmm0, dword ptr [0x3a6d84] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D84u, 0);
    /* 30707: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 3070D: jmp 0x3073a */
    goto L_3073A;
L_3070F: ;
    /* 3070F: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 30712: mulss xmm2, dword ptr [0x3b22f4] */
    xm2.f[0] = xm2.f[0] * F32(0x003B22F4u, 0);
    /* 3071A: mulss xmm3, dword ptr [0x3b22f0] */
    xm3.f[0] = xm3.f[0] * F32(0x003B22F0u, 0);
    /* 30722: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 30725: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 30729: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* 3072D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 30731: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 30737: movaps xmm0, xmm1 */
    xm0 = xm1;
L_3073A: ;
    /* 3073A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3073E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3073F: mov eax, ebx */
    eax = ebx;
    /* 30741: mov ecx, edi */
    ecx = edi;
    /* 30743: call 0x317d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000317D0)(eax, ecx, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* 30748: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 3074B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3074D: movsx ecx, byte ptr [edi + 0x59] */
    ecx = SX8(U8((edi + 0x59u), 0));
    /* 30751: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 30754: je 0x3077f */
    if (CC_E(fl)) goto L_3077F;
    /* 30756: mov dword ptr [edx + 0x334], eax */
    U32((edx + 0x334u), 0) = (uint32_t)(eax);
    /* 3075C: movzx edx, byte ptr [eax + 0x69] */
    edx = U8((eax + 0x69u), 0);
    /* 30760: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30762: jge 0x30772 */
    if (CC_GE(fl)) goto L_30772;
    /* 30764: mov eax, dword ptr [eax + ecx*4 + 0x14] */
    eax = U32((eax + ecx * 4 + 0x14u), 0);
    /* 30768: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30769: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3076B: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30770: jmp 0x30789 */
    goto L_30789;
L_30772: ;
    /* 30772: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 30775: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30776: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 30778: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3077D: jmp 0x30789 */
    goto L_30789;
L_3077F: ;
    /* 3077F: mov dword ptr [edx + 0x334], 0 */
    U32((edx + 0x334u), 0) = (uint32_t)(0x0u);
L_30789: ;
    /* 30789: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 3078C: movzx edx, byte ptr [esi + 0x1014] */
    edx = U8((esi + 0x1014u), 0);
    /* 30793: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 30795: call 0x302b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000302B0)(eax, xb_efecto(FX_CRISTAL) ? edx : 0);
    /* 3079A: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 3079D: mov ecx, dword ptr [edi + 0x44] */
    ecx = U32((edi + 0x44u), 0);
    /* 307A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A2: push 0x3fbb50 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FBB50u;
    /* 307A7: lea eax, [esp + 0x15c] */
    eax = (esp + 0x15Cu);
    /* 307AE: call 0x304b0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_000304B0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));      /* EAXT: fn_000304B0 no escribe EAX en x86 (17-nov) */
    /* 307B3: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 307B6: movaps xmmword ptr [esp + 0x11c], xmm0 */
    lf_store_ps_p((esp + 0x11Cu), &xm0);
    /* 307BE: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 307C2: movaps xmmword ptr [esp + 0x12c], xmm0 */
    lf_store_ps_p((esp + 0x12Cu), &xm0);
    /* 307CA: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 307CE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 307D1: movaps xmmword ptr [esp + 0x130], xmm0 */
    lf_store_ps_p((esp + 0x130u), &xm0);
    /* 307D9: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 307DD: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 307E4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307E5: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 307E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307EA: lea ecx, [esp + 0x118] */
    ecx = (esp + 0x118u);
    /* 307F1: movaps xmmword ptr [esp + 0x148], xmm0 */
    lf_store_ps_p((esp + 0x148u), &xm0);
    /* 307F9: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 307FE: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 30803: mov ecx, dword ptr [edi + 0x50] */
    ecx = U32((edi + 0x50u), 0);
    /* 30806: mov edx, dword ptr [edi + 0x4c] */
    edx = U32((edi + 0x4Cu), 0);
    /* 30809: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 30811: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 30816: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30817: movaps xmmword ptr [esp + 0xe4], xmm0 */
    lf_store_ps_p((esp + 0xE4u), &xm0);
    /* 3081F: movaps xmm0, xmmword ptr [esp + 0x74] */
    lf_load_ps_p(&xm0, (esp + 0x74u));
    /* 30824: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30825: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps_p((esp + 0xF8u), &xm0);
    /* 3082D: movaps xmm0, xmmword ptr [esp + 0x88] */
    lf_load_ps_p(&xm0, (esp + 0x88u));
    /* 30835: push 0x3fbb40 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FBB40u;
    /* 3083A: lea eax, [esp + 0x15c] */
    eax = (esp + 0x15Cu);
    /* 30841: movaps xmmword ptr [esp + 0x10c], xmm0 */
    lf_store_ps_p((esp + 0x10Cu), &xm0);
    /* 30849: call 0x304b0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_000304B0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));      /* EAXT: fn_000304B0 no escribe EAX en x86 (17-nov) */
    /* 3084E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 30851: movaps xmmword ptr [esp + 0x11c], xmm0 */
    lf_store_ps_p((esp + 0x11Cu), &xm0);
    /* 30859: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 3085D: movaps xmmword ptr [esp + 0x12c], xmm0 */
    lf_store_ps_p((esp + 0x12Cu), &xm0);
    /* 30865: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 30869: movaps xmmword ptr [esp + 0x13c], xmm0 */
    lf_store_ps_p((esp + 0x13Cu), &xm0);
    /* 30871: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 30875: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 30878: lea eax, [esp + 0xd0] */
    eax = (esp + 0xD0u);
    /* 3087F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30880: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 30884: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30885: lea ecx, [esp + 0x118] */
    ecx = (esp + 0x118u);
    /* 3088C: movaps xmmword ptr [esp + 0x148], xmm0 */
    lf_store_ps_p((esp + 0x148u), &xm0);
    /* 30894: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30899: mov al, byte ptr [edi + 0x5b] */
    SET_LO8(eax, U8((edi + 0x5Bu), 0));
    /* 3089C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 3089E: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 308A3: movaps xmm1, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm1, (esp + 0x60u));
    /* 308A8: movaps xmm2, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm2, (esp + 0x70u));
    /* 308AD: movaps xmm3, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm3, (esp + 0x80u));
    /* 308B5: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 308BD: movaps xmmword ptr [esp + 0xe0], xmm1 */
    lf_store_ps_p((esp + 0xE0u), &xm1);
    /* 308C5: movaps xmmword ptr [esp + 0xf0], xmm2 */
    lf_store_ps_p((esp + 0xF0u), &xm2);
    /* 308CD: movaps xmmword ptr [esp + 0x100], xmm3 */
    lf_store_ps_p((esp + 0x100u), &xm3);
    /* 308D5: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 308DD: movaps xmmword ptr [esp + 0xa0], xmm1 */
    lf_store_ps_p((esp + 0xA0u), &xm1);
    /* 308E5: movaps xmmword ptr [esp + 0xb0], xmm2 */
    lf_store_ps_p((esp + 0xB0u), &xm2);
    /* 308ED: movaps xmmword ptr [esp + 0xc0], xmm3 */
    lf_store_ps_p((esp + 0xC0u), &xm3);
    /* 308F5: je 0x309ea */
    if (CC_E(fl)) goto L_309EA;
    /* 308FB: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 308FE: mov al, byte ptr [edx + 0x375] */
    SET_LO8(eax, U8((edx + 0x375u), 0));
    /* 30904: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 30906: mov eax, dword ptr [0x75e18c] */
    eax = U32(0x0075E18Cu, 0);
    /* 3090B: je 0x3093d */
    if (CC_E(fl)) goto L_3093D;
    /* 3090D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3090F: jne 0x30931 */
    if (CC_NE(fl)) goto L_30931;
    /* 30911: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 30916: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 30921: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30922: mov dword ptr [0x75e18c], 1 */
    U32(0x0075E18Cu, 0) = (uint32_t)(0x1u);
    /* 3092C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_30931: ;
    /* 30931: mov dword ptr [0x75daac], 0x901 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x901u);
    /* 3093B: jmp 0x3096b */
    goto L_3096B;
L_3093D: ;
    /* 3093D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3093F: jne 0x30961 */
    if (CC_NE(fl)) goto L_30961;
    /* 30941: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 30946: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 30951: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30952: mov dword ptr [0x75e18c], 1 */
    U32(0x0075E18Cu, 0) = (uint32_t)(0x1u);
    /* 3095C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_30961: ;
    /* 30961: mov dword ptr [0x75daac], 0x900 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x900u);
L_3096B: ;
    /* 3096B: mov al, byte ptr [esi + 0x101b] */
    SET_LO8(eax, U8((esi + 0x101Bu), 0));
    /* 30971: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 30973: je 0x309b5 */
    if (CC_E(fl)) goto L_309B5;
    /* 30975: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 30979: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 3097B: lea eax, [esi + 0x500] */
    eax = (esi + 0x500u);
    /* 30981: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30982: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30983: mov cl, byte ptr [edi + 0x5b] */
    SET_LO8(ecx, U8((edi + 0x5Bu), 0));
    /* 30986: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30988: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 3098B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3098E: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 30991: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 30996: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 3099B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3099C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3099D: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 309A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309A2: mov ecx, 8 */
    ecx = 0x8u;
    /* 309A7: lea eax, [esp + 0xac] */
    eax = (esp + 0xACu);
    /* 309AE: call 0x32080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00032080)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 309B3: jmp 0x309ea */
    goto L_309EA;
L_309B5: ;
    /* 309B5: mov cl, byte ptr [edi + 0x5b] */
    SET_LO8(ecx, U8((edi + 0x5Bu), 0));
    /* 309B8: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 309BC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309BE: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 309C1: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 309C4: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 309C7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C8: push 0x3ff */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFu;
    /* 309CD: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 309D2: lea esi, [ebx + 0x60] */
    esi = (ebx + 0x60u);
    /* 309D5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309D6: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 309D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309DB: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 309E2: call 0x32020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00032020)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 309E7: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
L_309EA: ;
    /* 309EA: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 309ED: mov al, byte ptr [edx + 0x375] */
    SET_LO8(eax, U8((edx + 0x375u), 0));
    /* 309F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 309F5: mov eax, dword ptr [0x75e18c] */
    eax = U32(0x0075E18Cu, 0);
    /* 309FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309FC: jne 0x30a1e */
    if (CC_NE(fl)) goto L_30A1E;
    /* 309FE: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 30A03: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 30A0E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A0F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
    /* 30A14: mov dword ptr [0x75e18c], 1 */
    U32(0x0075E18Cu, 0) = (uint32_t)(0x1u);
L_30A1E: ;
    /* 30A1E: mov dword ptr [0x75daac], 0 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x0u);
    /* 30A28: mov al, byte ptr [esi + 0x101b] */
    SET_LO8(eax, U8((esi + 0x101Bu), 0));
    /* 30A2E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 30A30: je 0x30e5d */
    if (CC_E(fl)) goto L_30E5D;
    /* 30A36: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 30A3B: mov eax, dword ptr [eax + 0x68] */
    eax = U32((eax + 0x68u), 0);
    /* 30A3E: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A41: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 30A43: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 30A46: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 30A4A: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 30A4D: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 30A51: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 30A54: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 30A58: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 30A5C: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 30A60: mov dl, byte ptr [ecx + 0xc] */
    SET_LO8(edx, U8((ecx + 0xCu), 0));
    /* 30A63: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A65: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 30A67: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 30A6B: jle 0x30b00 */
    if (CC_LE(fl)) goto L_30B00;
    /* 30A71: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 30A74: lea esi, [esp + 0x1b0] */
    esi = (esp + 0x1B0u);
    /* 30A7B: add edi, 0x1a0 */
    edi = lf_add(&fl, edi, 0x1A0u, 0xFFFFFFFFu, 0x80000000u);
L_30A81: ;
    /* 30A81: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 30A84: cmp byte ptr [edx + eax + 0x4b2], 3 */
    (void)lf_sub(&fl, U8((edx + eax + 0x4B2u), 0), 0x3u, 0xFFu, 0x80u);
    /* 30A8C: jl 0x30aaa */
    if (CC_L(fl)) goto L_30AAA;
    /* 30A8E: movaps xmm0, xmmword ptr [edi - 0x20] */
    lf_load_ps(&xm0, (edi + 0xFFFFFFE0u));
    /* 30A92: movaps xmmword ptr [esi - 0x20], xmm0 */
    lf_store_ps((esi + 0xFFFFFFE0u), &xm0);
    /* 30A96: movaps xmm0, xmmword ptr [edi - 0x10] */
    lf_load_ps(&xm0, (edi + 0xFFFFFFF0u));
    /* 30A9A: movaps xmmword ptr [esi - 0x10], xmm0 */
    lf_store_ps((esi + 0xFFFFFFF0u), &xm0);
    /* 30A9E: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 30AA1: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 30AA4: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 30AA8: jmp 0x30ae9 */
    goto L_30AE9;
L_30AAA: ;
    /* 30AAA: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 30AB1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30AB2: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 30AB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30AB7: lea ecx, [edi - 0x20] */
    ecx = (edi + 0xFFFFFFE0u);
    /* 30ABA: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30ABF: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 30AC4: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 30AC8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 30ACC: movaps xmmword ptr [esi - 0x20], xmm0 */
    lf_store_ps((esi + 0xFFFFFFE0u), &xm0);
    /* 30AD0: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 30AD5: movaps xmmword ptr [esi - 0x10], xmm0 */
    lf_store_ps((esi + 0xFFFFFFF0u), &xm0);
    /* 30AD9: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 30ADE: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 30AE1: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
L_30AE9: ;
    /* 30AE9: movsx edx, byte ptr [ecx + 0xc] */
    edx = SX8(U8((ecx + 0xCu), 0));
    /* 30AED: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30AEE: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 30AF2: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AF5: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 30AF8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30AFA: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 30AFE: jl 0x30a81 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A81; }
L_30B00: ;
    /* 30B00: movsx edi, byte ptr [ecx + 0xc] */
    edi = SX8(U8((ecx + 0xCu), 0));
    /* 30B04: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30B06: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B08: jle 0x30b55 */
    if (CC_LE(fl)) goto L_30B55;
    /* 30B0A: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 30B0F: lea ecx, [esp + 0x1c0] */
    ecx = (esp + 0x1C0u);
L_30B16: ;
    /* 30B16: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 30B19: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 30B1C: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 30B1F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 30B22: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 30B26: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 30B29: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 30B2D: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 30B31: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 30B35: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 30B39: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 30B3D: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30B43: movss dword ptr [esp + eax*4 + 0x30], xmm0 */
    U32((esp + eax * 4 + 0x30u), 0) = xm0.u[0];
    /* 30B49: mov byte ptr [esp + eax + 0x18], al */
    U8((esp + eax + 0x18u), 0) = (uint8_t)(LO8(eax));
    /* 30B4D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30B4E: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B51: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B53: jl 0x30b16 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30B16; }
L_30B55: ;
    /* 30B55: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B57: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B59: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 30B5D: jle 0x30c96 */
    if (CC_LE(fl)) goto L_30C96;
    /* 30B63: mov edx, 1 */
    edx = 0x1u;
    /* 30B68: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 30B6C: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30B6E: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 30B72: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 30B76: jmp 0x30b80 */
    goto L_30B80;
L_30B78: ;
    /* 30B78: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 30B7C: lea esp, [esp] */
    esp = (esp);
L_30B80: ;
    /* 30B80: lea esi, [esp + ecx + 0x18] */
    esi = (esp + ecx + 0x18u);
    /* 30B84: lea ecx, [esi + edx] */
    ecx = (esi + edx);
    /* 30B87: mov edx, edi */
    edx = edi;
    /* 30B89: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30B8B: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30B8E: jl 0x30c4e */
    if (CC_L(fl)) goto L_30C4E;
L_30B94: ;
    /* 30B94: movss xmm0, dword ptr [esp + ecx*4 + 0x30] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30B9A: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 30B9D: jbe 0x30bbf */
    if (CC_BE(fl)) goto L_30BBF;
    /* 30B9F: mov ebx, dword ptr [esp + ecx*4 + 0x30] */
    ebx = U32((esp + ecx * 4 + 0x30u), 0);
    /* 30BA3: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30BA7: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 30BA9: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 30BAB: mov bl, byte ptr [esp + ecx + 0x18] */
    SET_LO8(ebx, U8((esp + ecx + 0x18u), 0));
    /* 30BAF: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 30BB1: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 30BB5: movss dword ptr [esp + ecx*4 + 0x30], xmm0 */
    U32((esp + ecx * 4 + 0x30u), 0) = xm0.u[0];
    /* 30BBB: mov byte ptr [esp + ecx + 0x18], dl */
    U8((esp + ecx + 0x18u), 0) = (uint8_t)(LO8(edx));
L_30BBF: ;
    /* 30BBF: movss xmm0, dword ptr [esp + ecx*4 + 0x34] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30BC5: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 30BC8: jbe 0x30bea */
    if (CC_BE(fl)) goto L_30BEA;
    /* 30BCA: mov ebx, dword ptr [esp + ecx*4 + 0x34] */
    ebx = U32((esp + ecx * 4 + 0x34u), 0);
    /* 30BCE: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30BD2: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 30BD4: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 30BD6: mov bl, byte ptr [esp + ecx + 0x19] */
    SET_LO8(ebx, U8((esp + ecx + 0x19u), 0));
    /* 30BDA: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 30BDC: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 30BE0: movss dword ptr [esp + ecx*4 + 0x34], xmm0 */
    U32((esp + ecx * 4 + 0x34u), 0) = xm0.u[0];
    /* 30BE6: mov byte ptr [esp + ecx + 0x19], dl */
    U8((esp + ecx + 0x19u), 0) = (uint8_t)(LO8(edx));
L_30BEA: ;
    /* 30BEA: movss xmm0, dword ptr [esp + ecx*4 + 0x38] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30BF0: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 30BF3: jbe 0x30c15 */
    if (CC_BE(fl)) goto L_30C15;
    /* 30BF5: mov ebx, dword ptr [esp + ecx*4 + 0x38] */
    ebx = U32((esp + ecx * 4 + 0x38u), 0);
    /* 30BF9: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30BFD: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 30BFF: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 30C01: mov bl, byte ptr [esp + ecx + 0x1a] */
    SET_LO8(ebx, U8((esp + ecx + 0x1Au), 0));
    /* 30C05: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 30C07: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 30C0B: movss dword ptr [esp + ecx*4 + 0x38], xmm0 */
    U32((esp + ecx * 4 + 0x38u), 0) = xm0.u[0];
    /* 30C11: mov byte ptr [esp + ecx + 0x1a], dl */
    U8((esp + ecx + 0x1Au), 0) = (uint8_t)(LO8(edx));
L_30C15: ;
    /* 30C15: movss xmm0, dword ptr [esp + ecx*4 + 0x3c] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30C1B: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 30C1E: jbe 0x30c40 */
    if (CC_BE(fl)) goto L_30C40;
    /* 30C20: mov ebx, dword ptr [esp + ecx*4 + 0x3c] */
    ebx = U32((esp + ecx * 4 + 0x3Cu), 0);
    /* 30C24: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30C28: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 30C2A: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 30C2C: mov bl, byte ptr [esp + ecx + 0x1b] */
    SET_LO8(ebx, U8((esp + ecx + 0x1Bu), 0));
    /* 30C30: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 30C32: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 30C36: movss dword ptr [esp + ecx*4 + 0x3c], xmm0 */
    U32((esp + ecx * 4 + 0x3Cu), 0) = xm0.u[0];
    /* 30C3C: mov byte ptr [esp + ecx + 0x1b], dl */
    U8((esp + ecx + 0x1Bu), 0) = (uint8_t)(LO8(edx));
L_30C40: ;
    /* 30C40: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C43: lea edx, [edi - 3] */
    edx = (edi + 0xFFFFFFFDu);
    /* 30C46: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C48: jl 0x30b94 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30B94; }
L_30C4E: ;
    /* 30C4E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C50: jge 0x30c82 */
    if (CC_GE(fl)) goto L_30C82;
L_30C52: ;
    /* 30C52: movss xmm0, dword ptr [esp + ecx*4 + 0x30] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30C58: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 30C5B: jbe 0x30c7d */
    if (CC_BE(fl)) goto L_30C7D;
    /* 30C5D: mov ebx, dword ptr [esp + ecx*4 + 0x30] */
    ebx = U32((esp + ecx * 4 + 0x30u), 0);
    /* 30C61: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30C65: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 30C67: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 30C69: mov bl, byte ptr [esp + ecx + 0x18] */
    SET_LO8(ebx, U8((esp + ecx + 0x18u), 0));
    /* 30C6D: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 30C6F: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 30C73: movss dword ptr [esp + ecx*4 + 0x30], xmm0 */
    U32((esp + ecx * 4 + 0x30u), 0) = xm0.u[0];
    /* 30C79: mov byte ptr [esp + ecx + 0x18], dl */
    U8((esp + ecx + 0x18u), 0) = (uint8_t)(LO8(edx));
L_30C7D: ;
    /* 30C7D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C7E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C80: jl 0x30c52 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30C52; }
L_30C82: ;
    /* 30C82: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 30C86: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C87: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C8A: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C8C: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 30C90: jl 0x30b78 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30B78; }
L_30C96: ;
    /* 30C96: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C98: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 30CA0: jle 0x30d99 */
    if (CC_LE(fl)) goto L_30D99;
    /* 30CA6: jmp 0x30cb0 */
    goto L_30CB0;
L_30CB0: ;
    /* 30CB0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 30CB4: movsx esi, byte ptr [esp + eax + 0x18] */
    esi = SX8(U8((esp + eax + 0x18u), 0));
    /* 30CB9: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 30CBC: movsx eax, byte ptr [ecx + esi + 0x4b2] */
    eax = SX8(U8((ecx + esi + 0x4B2u), 0));
    /* 30CC4: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC7: je 0x30cd9 */
    if (CC_E(fl)) goto L_30CD9;
    /* 30CC9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30CCA: je 0x30d80 */
    if (CC_E(fl)) goto L_30D80;
    /* 30CD0: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 30CD3: movsx edi, byte ptr [edx + 0x5b] */
    edi = SX8(U8((edx + 0x5Bu), 0));
    /* 30CD7: jmp 0x30cde */
    goto L_30CDE;
L_30CD9: ;
    /* 30CD9: mov edi, 1 */
    edi = 0x1u;
L_30CDE: ;
    /* 30CDE: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 30CE1: movzx edx, byte ptr [eax + 0x1014] */
    edx = U8((eax + 0x1014u), 0);
    /* 30CE8: mov eax, dword ptr [ebx + esi*4 + 4] */
    eax = U32((ebx + esi * 4 + 0x4u), 0);
    /* 30CEC: call 0x302b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000302B0)(eax, xb_efecto(FX_CRISTAL) ? edx : 0);
    /* 30CF1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30CF3: je 0x30d80 */
    if (CC_E(fl)) goto L_30D80;
    /* 30CF9: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 30CFC: mov al, byte ptr [esi + ecx + 0x101c] */
    SET_LO8(eax, U8((esi + ecx + 0x101Cu), 0));
    /* 30D03: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 30D05: je 0x30d4b */
    if (CC_E(fl)) goto L_30D4B;
    /* 30D07: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 30D0B: lea edx, [esi + 0x12] */
    edx = (esi + 0x12u);
    /* 30D0E: shl edx, 7 */
    edx = lf_shl(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 30D11: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30D13: mov ecx, dword ptr [ebx + esi*4 + 4] */
    ecx = U32((ebx + esi * 4 + 0x4u), 0);
    /* 30D17: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30D18: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30D1A: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 30D1D: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30D20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30D21: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 30D24: push 0x3ff */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFu;
    /* 30D29: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 30D2E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30D2F: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 30D32: lea eax, [esp + esi + 0x1a4] */
    eax = (esp + esi + 0x1A4u);
    /* 30D39: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30D3A: and edx, 2 */
    edx = lf_logic(&fl, edx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30D3D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30D3E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30D3F: mov ecx, 2 */
    ecx = 0x2u;
    /* 30D44: call 0x32080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00032080)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 30D49: jmp 0x30d80 */
    goto L_30D80;
L_30D4B: ;
    /* 30D4B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 30D4F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30D51: mov eax, esi */
    eax = esi;
    /* 30D53: mov esi, dword ptr [ebx + esi*4 + 4] */
    esi = U32((ebx + esi * 4 + 0x4u), 0);
    /* 30D57: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 30D5A: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30D5D: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 30D60: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30D61: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 30D64: push 0x3ff */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFu;
    /* 30D69: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 30D6E: lea eax, [esp + eax + 0x19c] */
    eax = (esp + eax + 0x19Cu);
    /* 30D75: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30D76: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30D79: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30D7A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30D7B: call 0x32020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00032020)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_30D80: ;
    /* 30D80: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 30D84: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 30D88: movsx edx, byte ptr [ecx + 0xc] */
    edx = SX8(U8((ecx + 0xCu), 0));
    /* 30D8C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30D8D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30D8F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 30D93: jl 0x30cb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30CB0; }
L_30D99: ;
    /* 30D99: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30D9C: mov al, byte ptr [eax + 0x5b] */
    SET_LO8(eax, U8((eax + 0x5Bu), 0));
    /* 30D9F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 30DA1: je 0x30e5d */
    if (CC_E(fl)) goto L_30E5D;
    /* 30DA7: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* 30DAF: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 30DB2: mov dl, byte ptr [ecx + 0x101b] */
    SET_LO8(edx, U8((ecx + 0x101Bu), 0));
    /* 30DB8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 30DBA: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 30DC2: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 30DCA: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 30DD2: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 30DDA: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 30DE2: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 30DEA: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 30DF2: je 0x30e30 */
    if (CC_E(fl)) goto L_30E30;
    /* 30DF4: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 30DF6: add ecx, 0x500 */
    ecx = lf_add(&fl, ecx, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 30DFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30DFD: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 30E01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30E02: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30E04: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 30E06: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 30E09: push 0x300 */
    esp -= 4;
    P_U32(esp, 0) = 0x300u;
    /* 30E0E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 30E13: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30E14: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 30E17: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 30E1E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30E1F: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30E22: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30E23: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30E24: mov ecx, 8 */
    ecx = 0x8u;
    /* 30E29: call 0x32080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00032080)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 30E2E: jmp 0x30e5d */
    goto L_30E5D;
L_30E30: ;
    /* 30E30: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 30E34: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 30E36: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30E38: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 30E3A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30E3D: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 30E40: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30E41: push 0x300 */
    esp -= 4;
    P_U32(esp, 0) = 0x300u;
    /* 30E46: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 30E4B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30E4C: and edx, 2 */
    edx = lf_logic(&fl, edx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30E4F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30E50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30E51: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 30E58: call 0x32020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00032020)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_30E5D: ;
    /* 30E5D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30E60: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 30E63: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 30E67: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 30E6F: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 30E73: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 30E7B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 30E7F: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 30E87: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 30E8B: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 30E93: mov al, byte ptr [ecx + 0xd] */
    SET_LO8(eax, U8((ecx + 0xDu), 0));
    /* 30E96: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 30E98: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 30EA0: jle 0x3101f */
    if (CC_LE(fl)) goto L_3101F;
    /* 30EA6: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 30EA9: lea edx, [eax + 0x4e8] */
    edx = (eax + 0x4E8u);
    /* 30EAF: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 30EB3: lea edi, [eax + 0x20] */
    edi = (eax + 0x20u);
    /* 30EB6: jmp 0x30ec0 */
    goto L_30EC0;
L_30EB8: ;
    /* 30EB8: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 30EBB: jmp 0x30ec0 */
    goto L_30EC0;
L_30EC0: ;
    /* 30EC0: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 30EC3: movsx edx, byte ptr [ecx + 0x5b] */
    edx = SX8(U8((ecx + 0x5Bu), 0));
    /* 30EC7: movaps xmm0, xmmword ptr [edi - 0x20] */
    lf_load_ps(&xm0, (edi + 0xFFFFFFE0u));
    /* 30ECB: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 30ECF: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 30ED4: movaps xmm0, xmmword ptr [edi - 0x10] */
    lf_load_ps(&xm0, (edi + 0xFFFFFFF0u));
    /* 30ED8: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 30EDD: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 30EE0: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 30EE4: mov dl, byte ptr [eax + ecx + 0x4ac] */
    SET_LO8(edx, U8((eax + ecx + 0x4ACu), 0));
    /* 30EEB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30EED: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 30EF0: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 30EF5: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 30EF9: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 30F01: jne 0x30f0d */
    if (CC_NE(fl)) goto L_30F0D;
    /* 30F03: mov dword ptr [esp + 0x18], 1 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 30F0B: jmp 0x30f5d */
    goto L_30F5D;
L_30F0D: ;
    /* 30F0D: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 30F14: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30F15: lea eax, [esp + 0x154] */
    eax = (esp + 0x154u);
    /* 30F1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30F1D: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 30F21: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30F26: movaps xmm0, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm0, (esp + 0x150u));
    /* 30F2E: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 30F33: movaps xmm0, xmmword ptr [esp + 0x160] */
    lf_load_ps_p(&xm0, (esp + 0x160u));
    /* 30F3B: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 30F40: movaps xmm0, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm0, (esp + 0x170u));
    /* 30F48: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 30F4D: movaps xmm0, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm0, (esp + 0x180u));
    /* 30F55: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
L_30F5D: ;
    /* 30F5D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 30F61: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30F65: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 30F6B: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 30F6F: fabs  */
    fp[0] = fabs(fp[0]);
    /* 30F71: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30F75: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30F7B: comiss xmm0, dword ptr [0x3b1a78] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A78u, 0));
    /* 30F82: jbe 0x30f92 */
    if (CC_BE(fl)) goto L_30F92;
    /* 30F84: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 30F87: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30F89: je 0x30f92 */
    if (CC_E(fl)) goto L_30F92;
    /* 30F8B: mov esi, 2 */
    esi = 0x2u;
    /* 30F90: jmp 0x30fc1 */
    goto L_30FC1;
L_30F92: ;
    /* 30F92: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30F96: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 30F9C: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 30FA0: fabs  */
    fp[0] = fabs(fp[0]);
    /* 30FA2: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30FA6: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30FAC: comiss xmm0, dword ptr [0x3a7d1c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A7D1Cu, 0));
    /* 30FB3: jbe 0x30fc1 */
    if (CC_BE(fl)) goto L_30FC1;
    /* 30FB5: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 30FB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30FBA: je 0x30fc1 */
    if (CC_E(fl)) goto L_30FC1;
    /* 30FBC: mov esi, 1 */
    esi = 0x1u;
L_30FC1: ;
    /* 30FC1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 30FC5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30FC7: je 0x30ff8 */
    if (CC_E(fl)) goto L_30FF8;
    /* 30FC9: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 30FCD: mov esi, dword ptr [ebx + esi*4 + 0x1c] */
    esi = U32((ebx + esi * 4 + 0x1Cu), 0);
    /* 30FD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30FD2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30FD4: mov ecx, eax */
    ecx = eax;
    /* 30FD6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30FD9: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30FDC: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 30FDF: push 0x3ff */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFu;
    /* 30FE4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 30FE9: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30FEA: and edx, 2 */
    edx = lf_logic(&fl, edx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30FED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30FEE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30FEF: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 30FF3: call 0x32020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00032020)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_30FF8: ;
    /* 30FF8: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 30FFC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 31000: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 31004: movsx edx, byte ptr [ecx + 0xd] */
    edx = SX8(U8((ecx + 0xDu), 0));
    /* 31008: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31009: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3100C: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 3100F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31011: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 31015: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 31019: jl 0x30eb8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30EB8; }
L_3101F: ;
    /* 3101F: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 31023: mov edx, dword ptr [eax + 0x16c0] */
    edx = U32((eax + 0x16C0u), 0);
    /* 31029: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 3102C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3102E: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31030: je 0x31210 */
    if (CC_E(fl)) goto L_31210;
    /* 31036: cmp byte ptr [esi + 0x1023], 1 */
    (void)lf_sub(&fl, U8((esi + 0x1023u), 0), 0x1u, 0xFFu, 0x80u);
    /* 3103D: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 31040: movsx edi, byte ptr [edx + 0x5b] */
    edi = SX8(U8((edx + 0x5Bu), 0));
    /* 31044: je 0x3113a */
    if (CC_E(fl)) goto L_3113A;
    /* 3104A: mov al, byte ptr [esi + 0x1022] */
    SET_LO8(eax, U8((esi + 0x1022u), 0));
    /* 31050: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 31052: jne 0x3113a */
    if (CC_NE(fl)) goto L_3113A;
    /* 31058: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3105A: je 0x31210 */
    if (CC_E(fl)) goto L_31210;
    /* 31060: mov eax, dword ptr [esi + 0x1024] */
    eax = U32((esi + 0x1024u), 0);
    /* 31066: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 31069: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 3106D: jle 0x31210 */
    if (CC_LE(fl)) goto L_31210;
    /* 31073: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31075: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31078: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 3107B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3107C: and edx, 2 */
    edx = lf_logic(&fl, edx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3107F: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 31083: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_31085: ;
    /* 31085: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 31088: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 3108F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31090: lea edx, [esp + 0x154] */
    edx = (esp + 0x154u);
    /* 31097: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31098: lea ecx, [eax + edi + 0x10] */
    ecx = (eax + edi + 0x10u);
    /* 3109C: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 310A1: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 310A5: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 310A8: mov eax, dword ptr [edx + 0x1024] */
    eax = U32((edx + 0x1024u), 0);
    /* 310AE: movaps xmm0, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm0, (esp + 0x150u));
    /* 310B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 310B7: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 310BA: movsx edx, byte ptr [ecx + edi + 0xc] */
    edx = SX8(U8((ecx + edi + 0xCu), 0));
    /* 310BF: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 310C3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 310C6: mov esi, dword ptr [ebx + edx*4 + 0x28] */
    esi = U32((ebx + edx * 4 + 0x28u), 0);
    /* 310CA: push 0x3ff */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFu;
    /* 310CF: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps_p((esp + 0x58u), &xm0);
    /* 310D4: movaps xmm0, xmmword ptr [esp + 0x168] */
    lf_load_ps_p(&xm0, (esp + 0x168u));
    /* 310DC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 310E1: movaps xmmword ptr [esp + 0x6c], xmm0 */
    lf_store_ps_p((esp + 0x6Cu), &xm0);
    /* 310E6: movaps xmm0, xmmword ptr [esp + 0x17c] */
    lf_load_ps_p(&xm0, (esp + 0x17Cu));
    /* 310EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 310EF: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 310F7: movaps xmm0, xmmword ptr [esp + 0x190] */
    lf_load_ps_p(&xm0, (esp + 0x190u));
    /* 310FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31100: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 31104: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 3110C: call 0x32020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00032020)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31111: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 31114: mov eax, dword ptr [edx + 0x1024] */
    eax = U32((edx + 0x1024u), 0);
    /* 3111A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 3111E: movsx edx, byte ptr [eax] */
    edx = SX8(U8((eax), 0));
    /* 31121: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31122: add edi, 0x50 */
    edi = lf_add(&fl, edi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 31125: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31127: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 3112B: jl 0x31085 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31085; }
    /* 31131: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31132: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31133: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31134: mov esp, ebp */
    esp = ebp;
    /* 31136: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31137: ret 0xc */
    goto Lret;
L_3113A: ;
    /* 3113A: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 3113E: mov edi, 0x71ecfa */
    edi = 0x71ECFAu;
L_31143: ;
    /* 31143: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 31147: mov eax, 1 */
    eax = 0x1u;
    /* 3114C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3114E: call 0x246290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00246290)(eax, ecx, edx);
    /* 31153: and eax, dword ptr [0x735358] */
    eax = lf_logic(&fl, eax & U32(0x00735358u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31159: and edx, dword ptr [0x73535c] */
    edx = lf_logic(&fl, edx & U32(0x0073535Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3115F: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31161: je 0x311f5 */
    if (CC_E(fl)) goto L_311F5;
    /* 31167: lea eax, [edi - 0x2ba] */
    eax = (edi + 0xFFFFFD46u);
    /* 3116D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3116F: je 0x311f5 */
    if (CC_E(fl)) goto L_311F5;
    /* 31175: mov ecx, dword ptr [edi - 0xa] */
    ecx = U32((edi + 0xFFFFFFF6u), 0);
    /* 31178: cmp dword ptr [ecx + 0xcc4], esi */
    (void)lf_sub(&fl, U32((ecx + 0xCC4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3117E: jne 0x311f5 */
    if (CC_NE(fl)) goto L_311F5;
    /* 31184: cmp byte ptr [edi], 2 */
    (void)lf_sub(&fl, U8((edi), 0), 0x2u, 0xFFu, 0x80u);
    /* 31187: jne 0x311f5 */
    if (CC_NE(fl)) goto L_311F5;
    /* Piezas de tipo 2 ya simuladas: filtrar solo su envío al renderizador. */
    { int porcentaje = xb_efecto(FX_FRAGMENTOS);
      if (!porcentaje || (porcentaje == 50 && (P_U32(esp, 0x10) & 1u))) goto L_311F5; }
    /* 31189: mov eax, dword ptr [edi - 0xb6] */
    eax = U32((edi + 0xFFFFFF4Au), 0);
    /* 3118F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 31192: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 31196: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 31199: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 3119E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 311A2: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 311A7: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 311AB: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 311B0: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 311B4: movsx eax, word ptr [edi - 2] */
    eax = SX16(U16((edi + 0xFFFFFFFEu), 0));
    /* 311B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 311B9: mov edx, dword ptr [ecx + 0x1024] */
    edx = U32((ecx + 0x1024u), 0);
    /* 311BF: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 311C2: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 311C5: push 0x3ff */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFu;
    /* 311CA: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 311CD: movsx edx, byte ptr [eax + ecx + 0xc] */
    edx = SX8(U8((eax + ecx + 0xCu), 0));
    /* 311D2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 311D5: mov esi, dword ptr [ebx + edx*4 + 0x28] */
    esi = U32((ebx + edx * 4 + 0x28u), 0);
    /* 311D9: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 311DE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 311E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 311E1: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 311E5: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 311ED: call 0x32020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00032020)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 311F2: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
L_311F5: ;
    /* 311F5: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 311F9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 311FA: add edi, 0x4e0 */
    edi = lf_add(&fl, edi, 0x4E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31200: cmp edi, 0x7324fa */
    (void)lf_sub(&fl, edi, 0x7324FAu, 0xFFFFFFFFu, 0x80000000u);
    /* 31206: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 3120A: jl 0x31143 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31143; }
L_31210: ;
    /* 31210: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31211: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31212: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31213: mov esp, ebp */
    esp = ebp;
    /* 31215: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31216: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
