extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x000395D0 — elevado automáticamente de 2418 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `mat+0x08` (roads 7.4) via `FUN_000393C0 @0x000394A8..D1` slot 0x62 || - Material dispatch `FUN_000393C0`/`FUN_00038D10`. Flags: 0x001 alpha test */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013F10(void);
extern void fn_00015810(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_00243AF3(void);
extern void fn_0034ED40(void);
extern void fn_0034FBE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_000395D0_elev(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1519);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 400 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_395D0: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); static unsigned dn; dn++; if (dn < 4 || (dn & 0x3FFu) == 0) boot_log("DIAGCNT fn_000395D0 n=%u", dn); }
    /* 395D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 395D1: mov ebp, esp */
    ebp = esp;
    /* 395D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 395D6: sub esp, 0x98 */
    esp = lf_sub(&fl, esp, 0x98u, 0xFFFFFFFFu, 0x80000000u);
    /* 395DC: mov dword ptr [eax + 0xc4], esi */
    U32((eax + 0xC4u), 0) = (uint32_t)(esi);
    /* 395E2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 395E4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 395E5: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 395E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 395E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 395EA: ja 0x39bc2 */
    if (CC_A(fl)) goto L_39BC2;
    /* 395F0: jmp dword ptr [eax*4 + 0x39f44] */
    switch (eax) {
    case 0: goto L_396B8;
    case 1: goto L_39A84;
    case 2: goto L_3978E;
    case 3: goto L_3990D;
    case 4: goto L_39F3C;
    case 5: goto L_398C8;
    case 6: goto L_395F7;
    case 7: goto L_39970;
    case 8: goto L_39A1D;
    case 9: goto L_3984E;
    default: goto Lret;
    }
L_395F7: ;
    /* 395F7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 395FF: movaps xmm1, xmmword ptr [0x60e450] */
    lf_load_ps(&xm1, 0x0060E450u);
    /* 39606: test byte ptr [esi + 0x24], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0x24u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 3960A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 39610: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 39613: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 39619: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 3961F: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39624: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 3962A: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3962F: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 39635: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 39639: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3963D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 39641: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 39644: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* 39649: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3964F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 39655: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3965B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 39661: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39667: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3966D: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39672: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 39678: je 0x39683 */
    if (CC_E(fl)) goto L_39683;
    /* 3967A: mov edx, dword ptr [0x4d6928] */
    edx = U32(0x004D6928u, 0);
    /* 39680: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39681: jmp 0x39689 */
    goto L_39689;
L_39683: ;
    /* 39683: mov eax, dword ptr [0x4d6924] */
    eax = U32(0x004D6924u, 0);
    /* 39688: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_39689: ;
    /* 39689: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3968E: mov ecx, dword ptr [0x4d693c] */
    ecx = U32(0x004D693Cu, 0);
    /* 39694: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39697: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39698: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3969D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 396A0: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 396A4: mov ecx, 0x62 */
    ecx = 0x62u;
    /* 396A9: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 396AE: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 396B2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 396B3: jmp 0x39c01 */
    goto L_39C01;
L_396B8: ;
    /* 396B8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 396C0: movaps xmm1, xmmword ptr [0x60e450] */
    lf_load_ps(&xm1, 0x0060E450u);
    /* 396C7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 396CD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 396D0: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 396D6: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 396DC: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 396E1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 396E7: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 396EC: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 396F2: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 396F6: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 396FA: test byte ptr [esi + 0x24], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0x24u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 396FE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 39702: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 39705: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* 3970A: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39710: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 39716: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3971C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 39722: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39728: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3972E: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39733: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 39739: je 0x39744 */
    if (CC_E(fl)) goto L_39744;
    /* 3973B: mov ecx, dword ptr [0x4d6928] */
    ecx = U32(0x004D6928u, 0);
    /* 39741: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39742: jmp 0x3974b */
    goto L_3974B;
L_39744: ;
    /* 39744: mov edx, dword ptr [0x4d6924] */
    edx = U32(0x004D6924u, 0);
    /* 3974A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3974B: ;
    /* 3974B: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 39750: mov eax, dword ptr [0x4d6938] */
    eax = U32(0x004D6938u, 0);
    /* 39755: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39758: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39759: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3975E: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 39761: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39764: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 39766: je 0x39777 */
    if (CC_E(fl)) goto L_39777;
    /* 39768: mov edx, 4 */
    edx = 0x4u;
    /* 3976D: mov eax, 0x3d */
    eax = 0x3Du;
    /* 39772: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
L_39777: ;
    /* 39777: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 3977B: mov ecx, 0x62 */
    ecx = 0x62u;
    /* 39780: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 39785: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 39789: jmp 0x39c00 */
    goto L_39C00;
L_3978E: ;
    /* 3978E: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39796: mov edx, dword ptr [0x60e450] */
    edx = U32(0x0060E450u, 0);
    /* 3979C: mov eax, dword ptr [0x60e454] */
    eax = U32(0x0060E454u, 0);
    /* 397A1: mov ecx, dword ptr [0x60e458] */
    ecx = U32(0x0060E458u, 0);
    /* 397A7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 397AD: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 397B5: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 397BB: movss xmm0, dword ptr [0x399080] */
    xm0.u[0] = U32(0x00399080u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 397C3: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 397C9: movss xmm0, dword ptr [0x3b21a4] */
    xm0.u[0] = U32(0x003B21A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 397D1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 397D7: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 397DB: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 397E1: mov edx, dword ptr [0x60e45c] */
    edx = U32(0x0060E45Cu, 0);
    /* 397E7: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 397ED: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 397F1: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 397F7: mov eax, dword ptr [0x4d69b4] */
    eax = U32(0x004D69B4u, 0);
    /* 397FC: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 39802: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 39806: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3980C: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 39812: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39817: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39818: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 3981C: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 39822: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 39827: mov ecx, dword ptr [0x4d69b8] */
    ecx = U32(0x004D69B8u, 0);
    /* 3982D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3982E: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 39833: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 39836: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 3983A: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 3983F: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 39844: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 39848: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39849: jmp 0x39c01 */
    goto L_39C01;
L_3984E: ;
    /* 3984E: mov eax, dword ptr [0x60e450] */
    eax = U32(0x0060E450u, 0);
    /* 39853: mov ecx, dword ptr [0x60e454] */
    ecx = U32(0x0060E454u, 0);
    /* 39859: mov edx, dword ptr [0x60e458] */
    edx = U32(0x0060E458u, 0);
    /* 3985F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 39863: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39869: mov eax, dword ptr [0x60e45c] */
    eax = U32(0x0060E45Cu, 0);
    /* 3986E: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 39874: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 39878: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3987E: mov ecx, dword ptr [0x4d6920] */
    ecx = U32(0x004D6920u, 0);
    /* 39884: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 3988A: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 3988E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39894: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 3989A: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3989F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 398A0: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 398A4: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 398AA: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 398AF: mov edx, dword ptr [0x4d6940] */
    edx = U32(0x004D6940u, 0);
    /* 398B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 398B6: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 398BB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 398BE: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 398C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 398C3: jmp 0x39c01 */
    goto L_39C01;
L_398C8: ;
    /* 398C8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 398CB: mov ecx, dword ptr [0x4d6920] */
    ecx = U32(0x004D6920u, 0);
    /* 398D1: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 398D7: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 398DD: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 398E3: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 398E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 398E9: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 398EF: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 398F4: mov edx, dword ptr [0x4d6934] */
    edx = U32(0x004D6934u, 0);
    /* 398FA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 398FB: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 39900: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 39903: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 39907: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39908: jmp 0x39c01 */
    goto L_39C01;
L_3990D: ;
    /* 3990D: mov ecx, dword ptr [0x4d6948] */
    ecx = U32(0x004D6948u, 0);
    /* 39913: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39914: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 39919: mov edx, dword ptr [0x4d694c] */
    edx = U32(0x004D694Cu, 0);
    /* 3991F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39920: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 39925: mov ebx, 1 */
    ebx = 0x1u;
    /* 3992A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3992D: mov edx, ebx */
    edx = ebx;
    /* 3992F: mov eax, 0x97 */
    eax = 0x97u;
    /* 39934: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 39939: mov edx, ebx */
    edx = ebx;
    /* 3993B: mov eax, 0x3b */
    eax = 0x3Bu;
    /* 39940: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 39945: mov edx, 0x1010101 */
    edx = 0x1010101u;
    /* 3994A: mov eax, 0x43 */
    eax = 0x43u;
    /* 3994F: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 39954: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39956: mov eax, 0x40 */
    eax = 0x40u;
    /* 3995B: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 39960: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
    /* 3996A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3996B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3996C: mov esp, ebp */
    esp = ebp;
    /* 3996E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3996F: ret  */
    goto Lret;
L_39970: ;
    /* 39970: mov eax, dword ptr [0x4d6954] */
    eax = U32(0x004D6954u, 0);
    /* 39975: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39976: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3997B: mov ax, word ptr [esi + 0x24] */
    SET_LO16(eax, U16((esi + 0x24u), 0));
    /* 3997F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39982: test al, 0x18 */
    (void)lf_logic(&fl, LO8(eax) & 0x18u, 0xFFu, 0x80u);
    /* 39984: je 0x3998e */
    if (CC_E(fl)) goto L_3998E;
    /* 39986: mov ecx, dword ptr [0x4d695c] */
    ecx = U32(0x004D695Cu, 0);
    /* 3998C: jmp 0x399ea */
    goto L_399EA;
L_3998E: ;
    /* 3998E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 39990: jns 0x399e4 */
    if (CC_NS(fl)) goto L_399E4;
    /* 39992: mov edx, dword ptr [0x4d6960] */
    edx = U32(0x004D6960u, 0);
    /* 39998: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39999: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3999E: mov eax, dword ptr [0x60e450] */
    eax = U32(0x0060E450u, 0);
    /* 399A3: mov ecx, dword ptr [0x60e454] */
    ecx = U32(0x0060E454u, 0);
    /* 399A9: mov edx, dword ptr [0x60e458] */
    edx = U32(0x0060E458u, 0);
    /* 399AF: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 399B3: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 399B9: mov eax, dword ptr [0x60e45c] */
    eax = U32(0x0060E45Cu, 0);
    /* 399BE: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 399C4: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 399C8: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 399CE: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 399D2: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 399D8: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 399DE: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 399E2: jmp 0x399ff */
    goto L_399FF;
L_399E4: ;
    /* 399E4: mov ecx, dword ptr [0x4d6958] */
    ecx = U32(0x004D6958u, 0);
L_399EA: ;
    /* 399EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 399EB: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 399F0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 399F3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 399F9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_399FF: ;
    /* 399FF: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 39A05: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39A0A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39A0D: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 39A11: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 39A17: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39A18: jmp 0x39c01 */
    goto L_39C01;
L_39A1D: ;
    /* 39A1D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 39A20: mov eax, dword ptr [0x4d6950] */
    eax = U32(0x004D6950u, 0);
    /* 39A25: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 39A2B: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 39A31: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 39A37: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39A3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39A3D: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 39A43: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 39A48: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 39A4B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39A4E: test al, 0x18 */
    (void)lf_logic(&fl, LO8(eax) & 0x18u, 0xFFu, 0x80u);
    /* 39A50: je 0x39a6b */
    if (CC_E(fl)) goto L_39A6B;
    /* 39A52: mov ecx, dword ptr [0x4d6934] */
    ecx = U32(0x004D6934u, 0);
    /* 39A58: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39A59: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 39A5E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39A61: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 39A65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39A66: jmp 0x39c01 */
    goto L_39C01;
L_39A6B: ;
    /* 39A6B: mov edx, dword ptr [0x4d6930] */
    edx = U32(0x004D6930u, 0);
    /* 39A71: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39A72: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 39A77: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39A7A: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 39A7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39A7F: jmp 0x39c01 */
    goto L_39C01;
L_39A84: ;
    /* 39A84: mov ecx, dword ptr [0x4d68e0] */
    ecx = U32(0x004D68E0u, 0);
    /* 39A8A: mov eax, dword ptr [ecx + 0x68] */
    eax = U32((ecx + 0x68u), 0);
    /* 39A8D: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39A95: movaps xmm1, xmmword ptr [0x60e450] */
    lf_load_ps(&xm1, 0x0060E450u);
    /* 39A9C: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 39AA2: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39AA7: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 39AAD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 39AB0: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 39AB6: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39ABB: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 39AC1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39AC9: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 39ACF: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 39AD5: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 39ADB: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 39AE1: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39AE6: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 39AEC: lea edx, [esp + 0x5c] */
    edx = (esp + 0x5Cu);
    /* 39AF0: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39AF4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 39AF8: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 39AFB: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 39B00: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39B06: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 39B0C: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39B12: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 39B18: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39B1E: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 39B22: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 39B28: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39B2D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39B2E: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 39B31: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 39B37: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 39B3C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39B40: mov edx, dword ptr [0x4d692c] */
    edx = U32(0x004D692Cu, 0);
    /* 39B46: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 39B4C: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39B51: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 39B57: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39B5C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 39B62: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39B6A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39B6B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 39B71: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 39B76: mov eax, dword ptr [0x4d6944] */
    eax = U32(0x004D6944u, 0);
    /* 39B7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39B7C: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 39B81: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 39B84: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 39B88: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 39B8D: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 39B92: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 39B96: mov ecx, 0x65 */
    ecx = 0x65u;
    /* 39B9B: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 39BA0: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 39BA4: mov ecx, 0x67 */
    ecx = 0x67u;
    /* 39BA9: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 39BAE: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 39BB2: mov ecx, 0x68 */
    ecx = 0x68u;
    /* 39BB7: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 39BBC: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 39BC0: jmp 0x39c00 */
    goto L_39C00;
L_39BC2: ;
    /* 39BC2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 39BC5: mov edx, dword ptr [0x4d6920] */
    edx = U32(0x004D6920u, 0);
    /* 39BCB: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 39BD1: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 39BD7: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 39BDD: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39BE2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39BE3: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 39BE9: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 39BEE: mov eax, dword ptr [0x4d6930] */
    eax = U32(0x004D6930u, 0);
    /* 39BF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 39BF4: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 39BF9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 39BFC: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
L_39C00: ;
    /* 39C00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_39C01: ;
    /* 39C01: mov ebx, 1 */
    ebx = 0x1u;
    /* 39C06: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39C08: mov eax, ebx */
    eax = ebx;
    /* 39C0A: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 39C0F: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 39C12: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39C14: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39C16: je 0x39c26 */
    if (CC_E(fl)) goto L_39C26;
    /* 39C18: movsx ecx, byte ptr [esi + 0x10] */
    ecx = SX8(U8((esi + 0x10u), 0));
    /* 39C1C: mov eax, dword ptr [eax + ecx*4] */
    eax = U32((eax + ecx * 4), 0);
    /* 39C1F: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 39C24: jmp 0x39c2c */
    goto L_39C2C;
L_39C26: ;
    /* 39C26: mov dword ptr [0x75df30], edx */
    U32(0x0075DF30u, 0) = (uint32_t)(edx);
L_39C2C: ;
    /* 39C2C: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 39C2E: mov eax, 3 */
    eax = 0x3u;
    /* 39C33: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 39C35: jne 0x39c99 */
    if (CC_NE(fl)) goto L_39C99;
    /* 39C37: cmp dword ptr [0x75dd24], edx */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39C3D: jne 0x39c5d */
    if (CC_NE(fl)) goto L_39C5D;
    /* 39C3F: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 39C45: mov edi, ecx */
    edi = ecx;
    /* 39C47: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39C4A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39C4B: mov dword ptr [0x75dd24], ebx */
    U32(0x0075DD24u, 0) = (uint32_t)(ebx);
    /* 39C51: mov dword ptr [edi + 0x75d664], edx */
    U32((edi + 0x75D664u), 0) = (uint32_t)(edx);
    /* 39C57: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_39C5D: ;
    /* 39C5D: cmp dword ptr [0x75dd34], edx */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39C63: mov dword ptr [0x75db04], eax */
    U32(0x0075DB04u, 0) = (uint32_t)(eax);
    /* 39C68: jne 0x39c88 */
    if (CC_NE(fl)) goto L_39C88;
    /* 39C6A: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 39C70: mov edi, ecx */
    edi = ecx;
    /* 39C72: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39C75: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39C76: mov dword ptr [0x75dd34], ebx */
    U32(0x0075DD34u, 0) = (uint32_t)(ebx);
    /* 39C7C: mov dword ptr [edi + 0x75d664], ebx */
    U32((edi + 0x75D664u), 0) = (uint32_t)(ebx);
    /* 39C82: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_39C88: ;
    /* 39C88: mov dword ptr [0x75db14], eax */
    U32(0x0075DB14u, 0) = (uint32_t)(eax);
    /* 39C8D: mov dword ptr [0x75df34], 0x4d6dc0 */
    U32(0x0075DF34u, 0) = (uint32_t)(0x4D6DC0u);
    /* 39C97: jmp 0x39c9f */
    goto L_39C9F;
L_39C99: ;
    /* 39C99: mov dword ptr [0x75df34], edx */
    U32(0x0075DF34u, 0) = (uint32_t)(edx);
L_39C9F: ;
    /* 39C9F: cmp dword ptr [0x75ddc0], edx */
    (void)lf_sub(&fl, U32(0x0075DDC0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39CA5: mov dword ptr [0x75df38], edx */
    U32(0x0075DF38u, 0) = (uint32_t)(edx);
    /* 39CAB: jne 0x39ccd */
    if (CC_NE(fl)) goto L_39CCD;
    /* 39CAD: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 39CB2: mov ecx, eax */
    ecx = eax;
    /* 39CB4: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39CB7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39CB8: mov dword ptr [0x75ddc0], ebx */
    U32(0x0075DDC0u, 0) = (uint32_t)(ebx);
    /* 39CBE: mov dword ptr [ecx + 0x75d660], 0xa */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0xAu);
    /* 39CC8: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_39CCD: ;
    /* 39CCD: cmp dword ptr [0x75e19c], edx */
    (void)lf_sub(&fl, U32(0x0075E19Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39CD3: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 39CD8: mov dword ptr [0x75dba0], edx */
    U32(0x0075DBA0u, 0) = (uint32_t)(edx);
    /* 39CDE: jne 0x39cf7 */
    if (CC_NE(fl)) goto L_39CF7;
    /* 39CE0: mov dword ptr [eax*4 + 0x75e1e0], 0x97 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x97u);
    /* 39CEB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39CEC: mov dword ptr [0x75e19c], ebx */
    U32(0x0075E19Cu, 0) = (uint32_t)(ebx);
    /* 39CF2: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39CF7: ;
    /* 39CF7: mov edi, dword ptr [0x75e040] */
    edi = U32(0x0075E040u, 0);
    /* 39CFD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39CFF: mov dword ptr [0x75dabc], edx */
    U32(0x0075DABCu, 0) = (uint32_t)(edx);
    /* 39D05: mov cx, word ptr [esi + 0x24] */
    SET_LO16(ecx, U16((esi + 0x24u), 0));
    /* 39D09: shr ecx, 0xa */
    ecx = lf_shr(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 39D0C: not ecx */
    ecx = ~ecx;
    /* 39D0E: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 39D10: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39D12: jne 0x39d2b */
    if (CC_NE(fl)) goto L_39D2B;
    /* 39D14: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 39D1F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39D20: mov dword ptr [0x75e040], ebx */
    U32(0x0075E040u, 0) = (uint32_t)(ebx);
    /* 39D26: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39D2B: ;
    /* 39D2B: mov dword ptr [0x75d960], ecx */
    U32(0x0075D960u, 0) = (uint32_t)(ecx);
    /* 39D31: test byte ptr [esi + 0x24], bl */
    (void)lf_logic(&fl, U8((esi + 0x24u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 39D34: mov edi, 0x10101 */
    edi = 0x10101u;
    /* 39D39: je 0x39d8c */
    if (CC_E(fl)) goto L_39D8C;
    /* 39D3B: cmp dword ptr [0x75e02c], edx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39D41: jne 0x39d5a */
    if (CC_NE(fl)) goto L_39D5A;
    /* 39D43: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 39D4E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39D4F: mov dword ptr [0x75e02c], ebx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ebx);
    /* 39D55: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39D5A: ;
    /* 39D5A: mov ecx, dword ptr [0x75e04c] */
    ecx = U32(0x0075E04Cu, 0);
    /* 39D60: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39D62: mov dword ptr [0x75d94c], ebx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ebx);
    /* 39D68: mov edx, 0x43 */
    edx = 0x43u;
    /* 39D6D: jne 0x39d84 */
    if (CC_NE(fl)) goto L_39D84;
    /* 39D6F: mov dword ptr [eax*4 + 0x75e1e0], edx */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(edx);
    /* 39D76: mov ecx, ebx */
    ecx = ebx;
    /* 39D78: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39D79: mov dword ptr [0x75e04c], ecx */
    U32(0x0075E04Cu, 0) = (uint32_t)(ecx);
    /* 39D7F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39D84: ;
    /* 39D84: mov dword ptr [0x75d96c], edi */
    U32(0x0075D96Cu, 0) = (uint32_t)(edi);
    /* 39D8A: jmp 0x39de4 */
    goto L_39DE4;
L_39D8C: ;
    /* 39D8C: mov ecx, dword ptr [0x75e04c] */
    ecx = U32(0x0075E04Cu, 0);
    /* 39D92: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39D94: mov edx, 0x43 */
    edx = 0x43u;
    /* 39D99: jne 0x39db0 */
    if (CC_NE(fl)) goto L_39DB0;
    /* 39D9B: mov dword ptr [eax*4 + 0x75e1e0], edx */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(edx);
    /* 39DA2: mov ecx, ebx */
    ecx = ebx;
    /* 39DA4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39DA5: mov dword ptr [0x75e04c], ecx */
    U32(0x0075E04Cu, 0) = (uint32_t)(ecx);
    /* 39DAB: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39DB0: ;
    /* 39DB0: cmp dword ptr [0x75e02c], 0 */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 39DB7: mov dword ptr [0x75d96c], 0x1010101 */
    U32(0x0075D96Cu, 0) = (uint32_t)(0x1010101u);
    /* 39DC1: jne 0x39dda */
    if (CC_NE(fl)) goto L_39DDA;
    /* 39DC3: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 39DCE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39DCF: mov dword ptr [0x75e02c], ebx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ebx);
    /* 39DD5: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39DDA: ;
    /* 39DDA: mov dword ptr [0x75d94c], 0 */
    U32(0x0075D94Cu, 0) = (uint32_t)(0x0u);
L_39DE4: ;
    /* 39DE4: test byte ptr [esi + 0x24], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x24u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 39DE8: je 0x39e2f */
    if (CC_E(fl)) goto L_39E2F;
    /* 39DEA: cmp dword ptr [0x75e030], 0 */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 39DF1: jne 0x39e0a */
    if (CC_NE(fl)) goto L_39E0A;
    /* 39DF3: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 39DFE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39DFF: mov dword ptr [0x75e030], ebx */
    U32(0x0075E030u, 0) = (uint32_t)(ebx);
    /* 39E05: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39E0A: ;
    /* 39E0A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39E0C: mov dword ptr [0x75d950], ebx */
    U32(0x0075D950u, 0) = (uint32_t)(ebx);
    /* 39E12: jne 0x39e27 */
    if (CC_NE(fl)) goto L_39E27;
    /* 39E14: mov dword ptr [eax*4 + 0x75e1e0], edx */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(edx);
    /* 39E1B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39E1C: mov dword ptr [0x75e04c], ebx */
    U32(0x0075E04Cu, 0) = (uint32_t)(ebx);
    /* 39E22: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39E27: ;
    /* 39E27: mov dword ptr [0x75d96c], edi */
    U32(0x0075D96Cu, 0) = (uint32_t)(edi);
    /* 39E2D: jmp 0x39e5a */
    goto L_39E5A;
L_39E2F: ;
    /* 39E2F: mov ecx, dword ptr [0x75e030] */
    ecx = U32(0x0075E030u, 0);
    /* 39E35: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39E37: jne 0x39e50 */
    if (CC_NE(fl)) goto L_39E50;
    /* 39E39: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 39E44: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39E45: mov dword ptr [0x75e030], ebx */
    U32(0x0075E030u, 0) = (uint32_t)(ebx);
    /* 39E4B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39E50: ;
    /* 39E50: mov dword ptr [0x75d950], 0 */
    U32(0x0075D950u, 0) = (uint32_t)(0x0u);
L_39E5A: ;
    /* 39E5A: mov edx, dword ptr [0x75ddd0] */
    edx = U32(0x0075DDD0u, 0);
    /* 39E60: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39E62: mov cl, byte ptr [esi + 0x24] */
    SET_LO8(ecx, U8((esi + 0x24u), 0));
    /* 39E65: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 39E68: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 39E6A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 39E6C: jne 0x39e90 */
    if (CC_NE(fl)) goto L_39E90;
    /* 39E6E: mov edx, dword ptr [0x75dd00] */
    edx = U32(0x0075DD00u, 0);
    /* 39E74: mov edi, edx */
    edi = edx;
    /* 39E76: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 39E79: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39E7A: mov dword ptr [0x75ddd0], ebx */
    U32(0x0075DDD0u, 0) = (uint32_t)(ebx);
    /* 39E80: mov dword ptr [edi + 0x75d660], 0xb */
    U32((edi + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 39E8A: mov dword ptr [0x75dd00], edx */
    U32(0x0075DD00u, 0) = (uint32_t)(edx);
L_39E90: ;
    /* 39E90: mov dword ptr [0x75dbb0], ecx */
    U32(0x0075DBB0u, 0) = (uint32_t)(ecx);
    /* 39E96: test byte ptr [esi + 0x24], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0x24u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 39E9A: mov ecx, dword ptr [0x75e18c] */
    ecx = U32(0x0075E18Cu, 0);
    /* 39EA0: je 0x39ec9 */
    if (CC_E(fl)) goto L_39EC9;
    /* 39EA2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39EA4: jne 0x39ebd */
    if (CC_NE(fl)) goto L_39EBD;
    /* 39EA6: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 39EB1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39EB2: mov dword ptr [0x75e18c], ebx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ebx);
    /* 39EB8: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39EBD: ;
    /* 39EBD: mov dword ptr [0x75daac], 0 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x0u);
    /* 39EC7: jmp 0x39ef0 */
    goto L_39EF0;
L_39EC9: ;
    /* 39EC9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39ECB: jne 0x39ee4 */
    if (CC_NE(fl)) goto L_39EE4;
    /* 39ECD: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 39ED8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39ED9: mov dword ptr [0x75e18c], ebx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ebx);
    /* 39EDF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_39EE4: ;
    /* 39EE4: mov edx, dword ptr [0x4d6ef4] */
    edx = U32(0x004D6EF4u, 0);
    /* 39EEA: mov dword ptr [0x75daac], edx */
    U32(0x0075DAACu, 0) = (uint32_t)(edx);
L_39EF0: ;
    /* 39EF0: test byte ptr [esi + 0x25], 2 */
    (void)lf_logic(&fl, U8((esi + 0x25u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 39EF4: je 0x39f19 */
    if (CC_E(fl)) goto L_39F19;
    /* 39EF6: fld dword ptr [esi + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x1Cu), 0)));
    /* 39EF9: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 39EFC: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 39EFF: call 0x243af3 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_00243AF3)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 39F04: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 39F07: fsubr dword ptr [esi + 0x1c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((esi + 0x1Cu), 0))), fp[0]);
    /* 39F0A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 39F0D: fsubr dword ptr [0x3b1a4c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 39F13: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 39F17: jmp 0x39f22 */
    goto L_39F22;
L_39F19: ;
    /* 39F19: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 39F1C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
L_39F22: ;
    /* 39F22: mov ecx, 0x63 */
    ecx = 0x63u;
    /* 39F27: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 39F2B: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 39F31: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 39F37: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
L_39F3C: ;
    /* 39F3C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 39F3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 39F3E: mov esp, ebp */
    esp = ebp;
    /* 39F40: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 39F41: ret  */
    goto Lret;
Lret:
    xk_cr(11, "000395D0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (21-nov) el valor devuelto es el cursor de D3D de fn_0034FBE0 (avanza entre las dos pasadas): no se compara.
 * (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y 0x75D600u[4096], 0x41AE78u[8], eax+0xC4u[4]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_000395D0_nat(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_000395D0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x000395D0U)) return fn_000395D0_elev(eax, esi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5); 
    if (!cmp_on_()) return fn_000395D0_nat(eax, esi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5);
    {
        uint8_t a_[4108], e_[4108]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(0x75D600u), 0), 4096);
        memcpy(a_ + 4096, (void *)&U8((uint32_t)(0x41AE78u), 0), 8);
        memcpy(a_ + 4104, (void *)&U8((uint32_t)(eax+0xC4u), 0), 4);
        uint32_t re_, rn_;
        re_ = fn_000395D0_elev(eax, esi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(0x75D600u), 0), 4096); memcpy((void *)&U8((uint32_t)(0x75D600u), 0), a_ + 0, 4096);
        memcpy(e_ + 4096, (void *)&U8((uint32_t)(0x41AE78u), 0), 8); memcpy((void *)&U8((uint32_t)(0x41AE78u), 0), a_ + 4096, 8);
        memcpy(e_ + 4104, (void *)&U8((uint32_t)(eax+0xC4u), 0), 4); memcpy((void *)&U8((uint32_t)(eax+0xC4u), 0), a_ + 4104, 4);
        rn_ = fn_000395D0_nat(eax, esi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5); n_++;
        if (0 && memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 395D0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(0x75D600u), 0), e_ + 0, 4096)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 395D0 zona 0 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(0x41AE78u), 0), e_ + 4096, 8)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 395D0 zona 1 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(eax+0xC4u), 0), e_ + 4104, 4)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 395D0 zona 2 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(0x75D600u), 0), e_ + 0, 4096);
            memcpy((void *)&U8((uint32_t)(0x41AE78u), 0), e_ + 4096, 8);
            memcpy((void *)&U8((uint32_t)(eax+0xC4u), 0), e_ + 4104, 4);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 395D0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
