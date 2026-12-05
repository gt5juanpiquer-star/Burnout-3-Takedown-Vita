/* 0x000277A0 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00027AA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000277A0(uint32_t ecx)
{
    XB_COV(1357);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_277A0: ;
    /* 277A0: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 277A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 277A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 277AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 277AB: lea esi, [ecx + 0x2e] */
    esi = (ecx + 0x2Eu);
    /* 277AE: mov edi, 2 */
    edi = 0x2u;
    /* 277B3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_277B5: ;
    /* 277B5: cmp byte ptr [esi], bl */
    (void)lf_sub(&fl, U8((esi), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 277B7: je 0x277c1 */
    if (CC_E(fl)) goto L_277C1;
    /* 277B9: lea edx, [esi - 0xe] */
    edx = (esi + 0xFFFFFFF2u);
    /* 277BC: call 0x27aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027AA0)(edx);
L_277C1: ;
    /* 277C1: movss dword ptr [esi - 0xa], xmm1 */
    U32((esi + 0xFFFFFFF6u), 0) = xm1.u[0];
    /* 277C6: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 277C8: mov byte ptr [esi - 2], bl */
    U8((esi + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(ebx));
    /* 277CB: mov byte ptr [esi + 1], bl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 277CE: mov dword ptr [esi - 0xe], ebx */
    U32((esi + 0xFFFFFFF2u), 0) = (uint32_t)(ebx);
    /* 277D1: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 277D4: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 277D5: jne 0x277b5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_277B5; }
    /* 277D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 277D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 277D9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 277DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 277DC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
