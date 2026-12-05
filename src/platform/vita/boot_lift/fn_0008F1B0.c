/* 0x0008F1B0 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008F220(void);
extern void fn_000CE1C0(void);
extern void fn_000F1130(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008F1B0(uint32_t eax)
{
    XB_COV(2178);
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
L_8F1B0: ;
    /* 8F1B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F1B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F1B2: mov esi, eax */
    esi = eax;
    /* 8F1B4: cmp byte ptr [esi + 0xc8], 1 */
    (void)lf_sub(&fl, U8((esi + 0xC8u), 0), 0x1u, 0xFFu, 0x80u);
    /* 8F1BB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F1BC: jne 0x8f1ef */
    if (CC_NE(fl)) goto L_8F1EF;
    /* 8F1BE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8F1C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8F1C1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8F1C3: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8F1C8: mov byte ptr [esi + 0xc8], bl */
    U8((esi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 8F1CE: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8F1D3: mov byte ptr [0x55124c], bl */
    U8(0x0055124Cu, 0) = (uint8_t)(LO8(ebx));
    /* 8F1D9: mov ebx, esi */
    ebx = esi;
    /* 8F1DB: call 0x8f220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008F220)(ebx);
    /* 8F1E0: mov edi, 6 */
    edi = 0x6u;
    /* 8F1E5: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 8F1EA: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
L_8F1EF: ;
    /* 8F1EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8F1F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8F1F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8F1F2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
