/* 0x00064380 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000641D0(void);
typedef uint32_t (*lfs_uint32_t_f_u)(float, uint32_t);

uint32_t fn_00064380(uint32_t edi, float a_xmm0)
{
    XB_COV(1735);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    XMM xm0 = {{0}};
    xm0.f[0] = a_xmm0;      /* (5-dic) XMM0 = tiempo a formatear (parámetro oculto: el elevador no lo pasaba y salía 0:00.00) */
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 272 - 4;
    P_U32(esp, 0) = 0;
L_64380: ;
    /* 64380: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64381: mov esi, dword ptr [edi + 0x1800] */
    esi = U32((edi + 0x1800u), 0);
    /* 64387: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64388: call 0x641d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u)fn_000641D0)(xm0.f[0], P_U32(esp, 0));
    /* 6438D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6438F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 64392: cmp word ptr [esi], ax */
    (void)lf_sub(&fl, U16((esi), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 64395: je 0x6439f */
    if (CC_E(fl)) goto L_6439F;
L_64397: ;
    /* 64397: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 64398: cmp word ptr [esi + eax*2], 0 */
    (void)lf_sub(&fl, U16((esi + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 6439D: jne 0x64397 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_64397; }
L_6439F: ;
    /* 6439F: mov ecx, dword ptr [edi + 0x1800] */
    ecx = U32((edi + 0x1800u), 0);
    /* 643A5: lea eax, [eax + eax + 2] */
    eax = (eax + eax + 0x2u);
    /* 643A9: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 643AB: mov eax, esi */
    eax = esi;
    /* 643AD: mov dword ptr [edi + 0x1800], ecx */
    U32((edi + 0x1800u), 0) = (uint32_t)(ecx);
    /* 643B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 643B4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
