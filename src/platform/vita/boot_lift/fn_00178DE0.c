/* 0x00178DE0 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — # takedown-cam variant via FUN_00178AA0 when racecar+0x1B61, x0.5 */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00178DE0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3566);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_178DE0: ;
    /* 178DE0: mov dl, byte ptr [ecx + 0x151] */
    SET_LO8(edx, U8((ecx + 0x151u), 0));
    /* 178DE6: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 178DE8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178DE9: mov edx, eax */
    edx = eax;
    /* 178DEB: je 0x178df2 */
    if (CC_E(fl)) goto L_178DF2;
    /* 178DED: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 178DF0: jmp 0x178df5 */
    goto L_178DF5;
L_178DF2: ;
    /* 178DF2: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_178DF5: ;
    /* 178DF5: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 178DF7: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 178DF9: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 178DFC: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 178DFF: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 178E02: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 178E05: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 178E08: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 178E0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 178E0C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
