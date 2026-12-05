/* 0x0021CCB0 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D19DA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0021CCB0(void)
{
    XB_COV(5867);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_21CCB0: ;
    /* 21CCB0: mov eax, dword ptr [0x3c61e4] */
    eax = U32(0x003C61E4u, 0);
    /* 21CCB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CCB6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21CCB8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21CCBA: mov dword ptr [0x41d384], esi */
    U32(0x0041D384u, 0) = (uint32_t)(esi);
    /* 21CCC0: jle 0x21ccd1 */
    if (CC_LE(fl)) goto L_21CCD1;
L_21CCC2: ;
    /* 21CCC2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21CCC4: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 21CCC9: cmp dword ptr [0x3c61e4], esi */
    (void)lf_sub(&fl, U32(0x003C61E4u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21CCCF: jg 0x21ccc2 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_21CCC2; }
L_21CCD1: ;
    /* 21CCD1: mov dword ptr [0x41d238], esi */
    U32(0x0041D238u, 0) = (uint32_t)(esi);
    /* 21CCD7: mov dword ptr [0x41d360], esi */
    U32(0x0041D360u, 0) = (uint32_t)(esi);
    /* 21CCDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21CCDE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
