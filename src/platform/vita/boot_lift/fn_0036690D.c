/* 0x0036690D — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00367FF6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0036690D(uint32_t ecx, uint32_t edx)
{
    XB_COV(8742);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_36690D: ;
    /* 36690D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36690E: mov esi, edx */
    esi = edx;
    /* 366910: inc byte ptr [esi + 0x20] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x20u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x20u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 366913: test byte ptr [esi + 0x10], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0x10u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 366917: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366918: mov edi, ecx */
    edi = ecx;
    /* 36691A: jne 0x366947 */
    if (CC_NE(fl)) goto L_366947;
    /* 36691C: or byte ptr [esi + 1], 0x40 */
    U8((esi + 0x1u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1u), 0) | 0x40u, 0xFFu, 0x80u));
    /* 366920: call 0x367ff6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00367FF6)(ecx);
    /* 366925: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 366926: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 366929: cmp dword ptr [edi + 0x438], 0 */
    (void)lf_sub(&fl, U32((edi + 0x438u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 366930: je 0x366936 */
    if (CC_E(fl)) goto L_366936;
    /* 366932: or byte ptr [esi + 0x10], 0x40 */
    U8((esi + 0x10u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x10u), 0) | 0x40u, 0xFFu, 0x80u));
L_366936: ;
    /* 366936: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 366938: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 36693A: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 36693B: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 36693E: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 366940: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 366943: or byte ptr [esi + 0x10], 0x20 */
    U8((esi + 0x10u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x10u), 0) | 0x20u, 0xFFu, 0x80u));
L_366947: ;
    /* 366947: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 366948: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 366949: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
