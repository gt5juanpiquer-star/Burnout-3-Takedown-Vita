/* 0x0015AA50 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00013D60(void);
extern void fn_00040CF0(void);
extern void fn_00159FD0(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015AA50(uint32_t esi)
{
    XB_COV(3323);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_15AA50: ;
    /* 15AA50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AA51: mov ebp, esp */
    ebp = esp;
    /* 15AA53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15AA56: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 15AA59: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 15AA5C: movaps xmmword ptr [esp + 0x1c], xmm0 */
    lf_store_ps((esp + 0x1Cu), &xm0);
    /* 15AA61: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 15AA65: movaps xmmword ptr [esp + 0x2c], xmm0 */
    lf_store_ps((esp + 0x2Cu), &xm0);
    /* 15AA6A: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 15AA6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AA6F: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15AA73: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 15AA78: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 15AA7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AA7D: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* 15AA82: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 15AA87: mov ecx, dword ptr [esi + 0xb4] */
    ecx = U32((esi + 0xB4u), 0);
    /* 15AA8D: movss xmm1, dword ptr [esi + 0xb0] */
    xm1.u[0] = U32((esi + 0xB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15AA95: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AA96: lea edi, [esi + 0x70] */
    edi = (esi + 0x70u);
    /* 15AA99: lea ecx, [esi + 0x90] */
    ecx = (esi + 0x90u);
    /* 15AA9F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AAA0: mov eax, esi */
    eax = esi;
    /* 15AAA2: call 0x159fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_00159FD0)(eax, ecx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    /* 15AAA7: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 15AAAB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AAAC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AAAD: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15AAB1: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15AAB6: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15AAB9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15AABC: movaps xmmword ptr [esi + 0xa0], xmm0 */
    lf_store_ps((esi + 0xA0u), &xm0);
    /* 15AAC3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15AAC4: mov esp, ebp */
    esp = ebp;
    /* 15AAC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15AAC7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
