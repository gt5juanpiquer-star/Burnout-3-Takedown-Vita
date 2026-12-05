/* 0x001B6F60 — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B6BE0(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001B6F60(uint32_t eax)
{
    XB_COV(3867);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1B6F60: ;
    /* 1B6F60: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6F61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6F62: mov esi, eax */
    esi = eax;
    /* 1B6F64: mov edi, 8 */
    edi = 0x8u;
    /* 1B6F69: lea esp, [esp] */
    esp = (esp);
L_1B6F70: ;
    /* 1B6F70: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6F73: mov eax, esi */
    eax = esi;
    /* 1B6F75: call 0x1b6be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B6BE0)(eax, ecx);
    /* 1B6F7A: add esi, 0x90 */
    esi = lf_add(&fl, esi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6F80: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B6F81: jne 0x1b6f70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B6F70; }
    /* 1B6F83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B6F84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B6F85: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
