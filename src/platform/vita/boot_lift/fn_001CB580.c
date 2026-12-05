/* 0x001CB580 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0020C090(void);
extern void fn_0020C260(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

void fn_001CB580(uint32_t esi)
{
    XB_COV(4137);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1CB580: ;
    /* 1CB580: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1CB583: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CB585: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB586: call 0x20c090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C090)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB58B: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 1CB58E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CB590: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB591: call 0x20c260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C260)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB596: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1CB599: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB59C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB59E: je 0x1cb5b6 */
    if (CC_E(fl)) goto L_1CB5B6;
    /* 1CB5A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CB5A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB5A3: call 0x20c090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C090)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB5A8: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 1CB5AB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CB5AD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB5AE: call 0x20c260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C260)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB5B3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CB5B6: ;
    /* 1CB5B6: mov al, byte ptr [esi + 0x31] */
    SET_LO8(eax, U8((esi + 0x31u), 0));
    /* 1CB5B9: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 1CB5BB: mov byte ptr [esi + 0x2e], 0 */
    U8((esi + 0x2Eu), 0) = (uint8_t)(0x0u);
    /* 1CB5BF: mov byte ptr [esi + 0x31], al */
    U8((esi + 0x31u), 0) = (uint8_t)(LO8(eax));
    /* 1CB5C2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
