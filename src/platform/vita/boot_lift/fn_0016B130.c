/* 0x0016B130 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — -> FUN_0016ADF0 / FUN_0016AE20 commit AI+0x770, AI+0x784 || | **+0x470** | **+0x720** | +0x2120 | the avoidance **direction** — what `FUN_0016ADF0` commits | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0016B130(uint32_t eax)
{
    XB_COV(3453);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_16B130: ;
    /* 16B130: movaps xmm0, xmmword ptr [eax + 0x720] */
    lf_load_ps(&xm0, (eax + 0x720u));
    /* 16B137: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 16B139: mov byte ptr [eax + 0x789], cl */
    U8((eax + 0x789u), 0) = (uint8_t)(LO8(ecx));
    /* 16B13F: mov byte ptr [eax + 0x788], cl */
    U8((eax + 0x788u), 0) = (uint8_t)(LO8(ecx));
    /* 16B145: movaps xmmword ptr [eax + 0x770], xmm0 */
    lf_store_ps((eax + 0x770u), &xm0);
    /* 16B14C: mov ecx, dword ptr [eax + 0x734] */
    ecx = U32((eax + 0x734u), 0);
    /* 16B152: mov dword ptr [eax + 0x784], ecx */
    U32((eax + 0x784u), 0) = (uint32_t)(ecx);
    /* 16B158: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
