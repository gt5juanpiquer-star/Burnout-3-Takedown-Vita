#include "platform/vita/efectos_carrera.h"
/* 0x001CA8F0 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CBBA0(void);
extern void fn_001CD9E0(void);
extern void fn_001CE470(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);

void fn_001CA8F0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4129);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1CA8F0: ;
    /* 1CA8F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA8F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA8F2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA8F3: mov edi, eax */
    edi = eax;
    /* 1CA8F5: mov eax, dword ptr [edi + 0x528] */
    eax = U32((edi + 0x528u), 0);
    /* 1CA8FB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA8FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA8FF: jbe 0x1ca917 */
    if (CC_BE(fl)) goto L_1CA917;
L_1CA901: ;
    /* 1CA901: mov ecx, dword ptr [edi + esi*4 + 0x520] */
    ecx = U32((edi + esi * 4 + 0x520u), 0);
    /* 1CA908: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CA90A: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    if (xb_sub(INT_SONIDO, 2)) eax = XFNV(lfn1, U32((eax), 0))(ecx);      /* (17-dic) subpaso sonido:2 = emisores (vtable) */
    /* 1CA90C: mov eax, dword ptr [edi + 0x528] */
    eax = U32((edi + 0x528u), 0);
    /* 1CA912: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA913: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA915: jb 0x1ca901 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1CA901; }
L_1CA917: ;
    /* 1CA917: mov esi, dword ptr [edi + 0x2ddc] */
    esi = U32((edi + 0x2DDCu), 0);
    /* 1CA91D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA91F: je 0x1ca92f */
    if (CC_E(fl)) goto L_1CA92F;
L_1CA921: ;
    /* 1CA921: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 1CA924: call 0x1cbba0 */
    xb_pila_sp = esp - 16;
    if (xb_sub(INT_SONIDO, 3)) ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_u)fn_001CBBA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_F32(esp, 36), P_U32(esp, 40), eax);
    /* 1CA929: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1CA92B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA92D: jne 0x1ca921 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CA921; }
L_1CA92F: ;
    /* 1CA92F: lea ebx, [edi + 8] */
    ebx = (edi + 0x8u);
    /* 1CA932: call 0x1ce470 */
    xb_pila_sp = esp - 16;
    eax = xb_sub(INT_SONIDO, 4) ? ((lfs_uint32_t_u)fn_001CE470)(ebx) : 0u;
    /* 1CA937: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1CA93B: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1CA93F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1CA943: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA949: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA94A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA94B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CA94C: add edi, 0x534 */
    edi = lf_add(&fl, edi, 0x534u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA952: call 0x1cd9e0 */
    xb_pila_sp = esp - 16;
    eax = xb_sub(INT_SONIDO, 5) ? ((lfs_uint32_t_u_f_u_u_u)fn_001CD9E0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)) : 0u;
    esp += 12;
    /* 1CA957: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA958: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA959: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CA95A: ret 0x10 */
    goto Lret;
Lret:
    xk_cr(14, "001CA8F0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return;
}
