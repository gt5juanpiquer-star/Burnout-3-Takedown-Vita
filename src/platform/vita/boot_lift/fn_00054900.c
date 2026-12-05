/* 0x00054900 — elevado automáticamente de 971 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00054700` @ `0x0005494C`: `ecx = kind - 3; if (ecx > 0x14) desc = 0; */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000173D0(void);
extern void fn_00053DE0(void);
extern void fn_00053E90(void);
extern void fn_00054810(void);
extern void fn_00054DF0(void);
extern void fn_00055E90(void);
extern void fn_000563A0(void);
extern void fn_000586F0(void);
extern void fn_00140AF0(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00054900(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1643);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_54900: ;
    /* 54900: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54901: mov ebp, esp */
    ebp = esp;
    /* 54903: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 54906: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 54909: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5490A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5490B: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 54910: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 54918: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 5491D: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54925: mov byte ptr [esp + 0xb], al */
    P_U8((esp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 54929: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 5492C: comiss xmm0, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xCu), 0));
    /* 54930: mov byte ptr [esp + 0x24], 0 */
    P_U8((esp + 0x24u), 0) = (uint8_t)(0x0u);
    /* 54935: ja 0x54cc5 */
    if (CC_A(fl)) goto L_54CC5;
    /* 5493B: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 5493E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 54940: jne 0x54cc5 */
    if (CC_NE(fl)) goto L_54CC5;
    /* 54946: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 54949: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 5494C: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 5494F: movss xmm0, dword ptr [eax + esi] */
    xm0.u[0] = U32((eax + esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54954: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 5495B: lea ebx, [eax + esi] */
    ebx = (eax + esi);
    /* 5495E: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 5495F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 54962: jp 0x54cc5 */
    if (CC_P(fl)) goto L_54CC5;
    /* 54968: mov eax, edi */
    eax = edi;
    /* 5496A: call 0x54df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00054DF0)(eax);
    /* 5496F: mov ecx, eax */
    ecx = eax;
    /* 54971: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 54973: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 54977: je 0x54cc5 */
    if (CC_E(fl)) goto L_54CC5;
    /* 5497D: mov dl, byte ptr [esi + 0xe0] */
    SET_LO8(edx, U8((esi + 0xE0u), 0));
    /* 54983: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 54985: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 54988: je 0x54a12 */
    if (CC_E(fl)) goto L_54A12;
    /* 5498E: mov dl, byte ptr [esp + 0xb] */
    SET_LO8(edx, P_U8((esp + 0xBu), 0));
    /* 54992: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 54994: jne 0x54a12 */
    if (CC_NE(fl)) goto L_54A12;
    /* 54996: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 54999: je 0x549a0 */
    if (CC_E(fl)) goto L_549A0;
    /* 5499B: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5499E: jne 0x54a12 */
    if (CC_NE(fl)) goto L_54A12;
L_549A0: ;
    /* 549A0: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 549A3: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 549A5: je 0x549bb */
    if (CC_E(fl)) goto L_549BB;
    /* 549A7: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 549A9: je 0x549bb */
    if (CC_E(fl)) goto L_549BB;
    /* 549AB: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* 549AD: je 0x549bb */
    if (CC_E(fl)) goto L_549BB;
    /* 549AF: cmp al, 0xb */
    (void)lf_sub(&fl, LO8(eax), 0xBu, 0xFFu, 0x80u);
    /* 549B1: je 0x549bb */
    if (CC_E(fl)) goto L_549BB;
    /* 549B3: cmp al, 0xc */
    (void)lf_sub(&fl, LO8(eax), 0xCu, 0xFFu, 0x80u);
    /* 549B5: jne 0x54cc5 */
    if (CC_NE(fl)) goto L_54CC5;
L_549BB: ;
    /* 549BB: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 549BD: mov byte ptr [esp + 0x14], 0 */
    P_U8((esp + 0x14u), 0) = (uint8_t)(0x0u);
    /* 549C2: je 0x54aa3 */
    if (CC_E(fl)) goto L_54AA3;
    /* 549C8: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 549CA: je 0x54aa3 */
    if (CC_E(fl)) goto L_54AA3;
    /* 549D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 549D1: mov edx, 1 */
    edx = 0x1u;
    /* 549D6: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 549DA: call 0x53de0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00053DE0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 549DF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 549E1: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 549E4: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 549E8: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 549EE: addss xmm2, dword ptr [0x3b234c] */
    xm2.f[0] = xm2.f[0] + F32(0x003B234Cu, 0);
    /* 549F6: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 549FA: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 54A00: subss xmm1, dword ptr [0x3b1a50] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1A50u, 0);
    /* 54A08: mov byte ptr [esp + 0x24], 1 */
    P_U8((esp + 0x24u), 0) = (uint8_t)(0x1u);
    /* 54A0D: jmp 0x54b40 */
    goto L_54B40;
L_54A12: ;
    /* 54A12: mov eax, dword ptr [edi + 0x4c] */
    eax = U32((edi + 0x4Cu), 0);
    /* 54A15: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54A17: je 0x54a3c */
    if (CC_E(fl)) goto L_54A3C;
    /* 54A19: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* 54A1D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 54A1F: lea esi, [edi + 0x40] */
    esi = (edi + 0x40u);
    /* 54A22: jne 0x54a33 */
    if (CC_NE(fl)) goto L_54A33;
    /* 54A24: mov eax, esi */
    eax = esi;
    /* 54A26: call 0x54810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00054810)(eax);
    /* 54A2B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 54A2D: je 0x54cc5 */
    if (CC_E(fl)) goto L_54CC5;
L_54A33: ;
    /* 54A33: call 0x563a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000563A0)(esi);
    /* 54A38: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
L_54A3C: ;
    /* 54A3C: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 54A3F: cmp dword ptr [eax + 0x170], 2 */
    (void)lf_sub(&fl, U32((eax + 0x170u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 54A46: mov byte ptr [esp + 0x14], 1 */
    P_U8((esp + 0x14u), 0) = (uint8_t)(0x1u);
    /* 54A4B: jne 0x54af5 */
    if (CC_NE(fl)) goto L_54AF5;
    /* 54A51: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 54A54: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 54A57: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 54A5A: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54A5C: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 54A5F: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 54A63: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54A64: jne 0x54add */
    if (CC_NE(fl)) goto L_54ADD;
    /* 54A66: mov edx, 1 */
    edx = 0x1u;
    /* 54A6B: call 0x53de0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00053DE0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 54A70: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 54A72: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 54A75: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 54A79: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 54A7F: addss xmm2, dword ptr [0x35c2bc] */
    xm2.f[0] = xm2.f[0] + F32(0x0035C2BCu, 0);
    /* 54A87: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 54A8B: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 54A91: subss xmm1, dword ptr [0x3b1a50] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1A50u, 0);
    /* 54A99: mov byte ptr [esp + 0x14], 0 */
    P_U8((esp + 0x14u), 0) = (uint8_t)(0x0u);
    /* 54A9E: jmp 0x54b40 */
    goto L_54B40;
L_54AA3: ;
    /* 54AA3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54AA4: mov edx, 1 */
    edx = 0x1u;
    /* 54AA9: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 54AAD: call 0x53de0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00053DE0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 54AB2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 54AB4: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 54AB7: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 54ABB: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 54AC1: addss xmm2, dword ptr [0x35c2bc] */
    xm2.f[0] = xm2.f[0] + F32(0x0035C2BCu, 0);
    /* 54AC9: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 54ACD: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 54AD3: subss xmm1, dword ptr [0x3b1a50] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1A50u, 0);
    /* 54ADB: jmp 0x54b40 */
    goto L_54B40;
L_54ADD: ;
    /* 54ADD: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54AE5: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 54AEB: movss xmm0, dword ptr [0x384e20] */
    xm0.u[0] = U32(0x00384E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54AF3: jmp 0x54b18 */
    goto L_54B18;
L_54AF5: ;
    /* 54AF5: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 54AF8: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54B00: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 54B03: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54B05: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 54B0B: movss xmm0, dword ptr [0x3b2198] */
    xm0.u[0] = U32(0x003B2198u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54B13: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54B14: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
L_54B18: ;
    /* 54B18: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 54B1C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 54B22: call 0x53e90 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00053E90)(eax, edx, P_U32(esp, 0));      /* EAXT: fn_00053E90 no escribe EAX en x86 (17-nov) */
    esp += 4;
    /* 54B27: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 54B29: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 54B2C: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 54B30: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 54B36: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 54B3A: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_54B40: ;
    /* 54B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 54B44: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* 54B48: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 54B4C: movzx ecx, byte ptr [eax + 1] */
    ecx = U8((eax + 0x1u), 0);
    /* 54B50: add ecx, -3 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 54B53: cmp ecx, 0x14 */
    (void)lf_sub(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 54B56: ja 0x54c01 */
    if (CC_A(fl)) goto L_54C01;
    /* 54B5C: jmp dword ptr [ecx*4 + 0x54ccc] */
    switch (ecx) {
    case 0: goto L_54B6D;
    case 1: goto L_54B63;
    case 2: goto L_54C01;
    case 3: goto L_54C01;
    case 4: goto L_54C01;
    case 5: goto L_54C01;
    case 6: goto L_54B77;
    case 7: goto L_54B8F;
    case 8: goto L_54B88;
    case 9: goto L_54B81;
    case 10: goto L_54BD5;
    case 11: goto L_54C01;
    case 12: goto L_54B96;
    case 13: goto L_54B9D;
    case 14: goto L_54BA4;
    case 15: goto L_54BAB;
    case 16: goto L_54BB2;
    case 17: goto L_54BB9;
    case 18: goto L_54BC0;
    case 19: goto L_54BC7;
    case 20: goto L_54BCE;
    default: goto Lret;
    }
L_54B63: ;
    /* 54B63: mov esi, 6 */
    esi = 0x6u;
    /* 54B68: jmp 0x54c03 */
    goto L_54C03;
L_54B6D: ;
    /* 54B6D: mov esi, 7 */
    esi = 0x7u;
    /* 54B72: jmp 0x54c03 */
    goto L_54C03;
L_54B77: ;
    /* 54B77: mov esi, 1 */
    esi = 0x1u;
    /* 54B7C: jmp 0x54c03 */
    goto L_54C03;
L_54B81: ;
    /* 54B81: mov esi, 3 */
    esi = 0x3u;
    /* 54B86: jmp 0x54c03 */
    goto L_54C03;
L_54B88: ;
    /* 54B88: mov esi, 4 */
    esi = 0x4u;
    /* 54B8D: jmp 0x54c03 */
    goto L_54C03;
L_54B8F: ;
    /* 54B8F: mov esi, 5 */
    esi = 0x5u;
    /* 54B94: jmp 0x54c03 */
    goto L_54C03;
L_54B96: ;
    /* 54B96: mov esi, 9 */
    esi = 0x9u;
    /* 54B9B: jmp 0x54c03 */
    goto L_54C03;
L_54B9D: ;
    /* 54B9D: mov esi, 0xa */
    esi = 0xAu;
    /* 54BA2: jmp 0x54c03 */
    goto L_54C03;
L_54BA4: ;
    /* 54BA4: mov esi, 0xb */
    esi = 0xBu;
    /* 54BA9: jmp 0x54c03 */
    goto L_54C03;
L_54BAB: ;
    /* 54BAB: mov esi, 0xc */
    esi = 0xCu;
    /* 54BB0: jmp 0x54c03 */
    goto L_54C03;
L_54BB2: ;
    /* 54BB2: mov esi, 0xd */
    esi = 0xDu;
    /* 54BB7: jmp 0x54c03 */
    goto L_54C03;
L_54BB9: ;
    /* 54BB9: mov esi, 8 */
    esi = 0x8u;
    /* 54BBE: jmp 0x54c03 */
    goto L_54C03;
L_54BC0: ;
    /* 54BC0: mov esi, 0xe */
    esi = 0xEu;
    /* 54BC5: jmp 0x54c03 */
    goto L_54C03;
L_54BC7: ;
    /* 54BC7: mov esi, 0xf */
    esi = 0xFu;
    /* 54BCC: jmp 0x54c03 */
    goto L_54C03;
L_54BCE: ;
    /* 54BCE: mov esi, 0x10 */
    esi = 0x10u;
    /* 54BD3: jmp 0x54c03 */
    goto L_54C03;
L_54BD5: ;
    /* 54BD5: mov edx, dword ptr [edi + 0x24] */
    edx = U32((edi + 0x24u), 0);
    /* 54BD8: mov ecx, dword ptr [edx + 0x260] */
    ecx = U32((edx + 0x260u), 0);
    /* 54BDE: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 54BE2: cmp byte ptr [eax], 0x75 */
    (void)lf_sub(&fl, U8((eax), 0), 0x75u, 0xFFu, 0x80u);
    /* 54BE5: mov esi, 2 */
    esi = 0x2u;
    /* 54BEA: jne 0x54c03 */
    if (CC_NE(fl)) goto L_54C03;
    /* 54BEC: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 54BF0: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 54BF4: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54BF6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 54BF7: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 54BFB: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 54BFF: jmp 0x54c03 */
    goto L_54C03;
L_54C01: ;
    /* 54C01: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_54C03: ;
    /* 54C03: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 54C06: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54C08: mov edx, dword ptr [edi + 0x24] */
    edx = U32((edi + 0x24u), 0);
    /* 54C0B: mov ebx, dword ptr [edx + 0x258] */
    ebx = U32((edx + 0x258u), 0);
    /* 54C11: je 0x54c36 */
    if (CC_E(fl)) goto L_54C36;
    /* 54C13: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 54C15: je 0x54c36 */
    if (CC_E(fl)) goto L_54C36;
    /* 54C17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C18: mov ecx, ebx */
    ecx = ebx;
    /* 54C1A: mov edx, 1 */
    edx = 0x1u;
    /* 54C1F: call 0x586f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000586F0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 54C24: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 54C27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C28: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 54C2A: mov edx, 1 */
    edx = 0x1u;
    /* 54C2F: call 0x586f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000586F0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 54C34: jmp 0x54c38 */
    goto L_54C38;
L_54C36: ;
    /* 54C36: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_54C38: ;
    /* 54C38: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 54C3C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 54C40: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 54C43: divss xmm2, dword ptr [eax + 8] */
    xm2.f[0] = xm2.f[0] / F32((eax + 0x8u), 0);
    /* 54C48: divss xmm1, dword ptr [eax + 0xc] */
    xm1.f[0] = xm1.f[0] / F32((eax + 0xCu), 0);
    /* 54C4D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C4E: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 54C52: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 54C54: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C55: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 54C5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C5C: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 54C5F: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 54C63: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
    /* 54C66: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C67: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C68: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C69: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 54C6D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C6E: lea eax, [edi + 0x40] */
    eax = (edi + 0x40u);
    /* 54C71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C72: mov eax, esi */
    eax = esi;
    /* 54C74: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* 54C7A: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 54C80: call 0x55e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00055E90)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 54C85: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 54C89: movzx edx, byte ptr [eax] */
    edx = U8((eax), 0);
    /* 54C8C: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 54C90: movzx eax, byte ptr [eax + 1] */
    eax = U8((eax + 0x1u), 0);
    /* 54C94: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C95: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54C97: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 54C9C: call 0x140af0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00140AF0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); xm0.f[0] = xb_xm0_ret; }
    esp += 12;
    /* 54CA1: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 54CA4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 54CA7: add eax, 0x124 */
    eax = lf_add(&fl, eax, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 54CAC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 54CAE: mov dword ptr [eax + 0x130], ecx */
    U32((eax + 0x130u), 0) = (uint32_t)(ecx);
    /* 54CB4: mov dword ptr [eax + 0x134], ecx */
    U32((eax + 0x134u), 0) = (uint32_t)(ecx);
    /* 54CBA: movss dword ptr [eax + 0x138], xmm0 */
    U32((eax + 0x138u), 0) = xm0.u[0];
    /* 54CC2: mov byte ptr [eax + 0x10], cl */
    U8((eax + 0x10u), 0) = (uint8_t)(LO8(ecx));
L_54CC5: ;
    /* 54CC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 54CC6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 54CC7: mov esp, ebp */
    esp = ebp;
    /* 54CC9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 54CCA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
