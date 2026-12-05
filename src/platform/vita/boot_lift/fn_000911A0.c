/* 0x000911A0 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00091210(void);
extern void fn_000CE1C0(void);
extern void fn_000F1130(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000911A0(uint32_t eax)
{
    XB_COV(2188);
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
L_911A0: ;
    /* 911A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 911A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 911A2: mov esi, eax */
    esi = eax;
    /* 911A4: cmp byte ptr [esi + 0xdc], 1 */
    (void)lf_sub(&fl, U8((esi + 0xDCu), 0), 0x1u, 0xFFu, 0x80u);
    /* 911AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 911AC: jne 0x911e0 */
    if (CC_NE(fl)) goto L_911E0;
    /* 911AE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 911B0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 911B2: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 911B7: mov byte ptr [esi + 0xdc], 6 */
    U8((esi + 0xDCu), 0) = (uint8_t)(0x6u);
    /* 911BE: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 911C3: mov eax, esi */
    eax = esi;
    /* 911C5: mov byte ptr [0x55124c], 0 */
    U8(0x0055124Cu, 0) = (uint8_t)(0x0u);
    /* 911CC: call 0x91210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00091210)(eax);
    /* 911D1: mov edi, 1 */
    edi = 0x1u;
    /* 911D6: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 911DB: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
L_911E0: ;
    /* 911E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 911E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 911E2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 911E3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
