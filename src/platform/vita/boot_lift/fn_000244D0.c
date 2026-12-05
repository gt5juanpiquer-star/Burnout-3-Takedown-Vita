/* 0x000244D0 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (`FUN_00025040` / `FUN_000243D0`) at event start. Normally on. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000271B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000244D0(uint32_t ecx)
{
    XB_COV(1301);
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
L_244D0: ;
    /* 244D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244D1: mov esi, ecx */
    esi = ecx;
    /* 244D3: mov byte ptr [esi + 0x4c], 1 */
    U8((esi + 0x4Cu), 0) = (uint8_t)(0x1u);
    /* 244D7: mov byte ptr [esi + 0x4d], 1 */
    U8((esi + 0x4Du), 0) = (uint8_t)(0x1u);
    /* 244DB: call 0x271b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000271B0)(ecx);
    /* 244E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 244E2: jne 0x244e6 */
    if (CC_NE(fl)) goto L_244E6;
    /* 244E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244E5: ret  */
    goto Lret;
L_244E6: ;
    /* 244E6: mov byte ptr [esi + 0x4c], 1 */
    U8((esi + 0x4Cu), 0) = (uint8_t)(0x1u);
    /* 244EA: mov byte ptr [esi + 0x4d], 0 */
    U8((esi + 0x4Du), 0) = (uint8_t)(0x0u);
    /* 244EE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 244F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
