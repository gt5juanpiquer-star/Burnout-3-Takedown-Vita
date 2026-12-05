/* 0x002FCC8F — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FC0BA(void);
extern void fn_002FCB59(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FCC8F(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7337);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FCC8F: ;
    /* 2FCC8F: cmp dword ptr [esp + 4], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCC94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCC95: mov esi, ecx */
    esi = ecx;
    /* 2FCC97: jne 0x2fccac */
    if (CC_NE(fl)) goto L_2FCCAC;
    /* 2FCC99: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FCC9F: test byte ptr [eax + 0xa], 4 */
    (void)lf_logic(&fl, U8((eax + 0xAu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2FCCA3: je 0x2fccac */
    if (CC_E(fl)) goto L_2FCCAC;
    /* 2FCCA5: call 0x2fcb59 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCB59)(ecx);
    /* 2FCCAA: jmp 0x2fccb3 */
    goto L_2FCCB3;
L_2FCCAC: ;
    /* 2FCCAC: mov ecx, esi */
    ecx = esi;
    /* 2FCCAE: call 0x2fc0ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC0BA)(ecx);
L_2FCCB3: ;
    /* 2FCCB3: and dword ptr [esi + 0x148], 0 */
    U32((esi + 0x148u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x148u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FCCBA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCCBC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCCBD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
