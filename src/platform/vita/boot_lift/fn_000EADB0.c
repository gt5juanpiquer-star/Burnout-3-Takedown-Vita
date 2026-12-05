/* 0x000EADB0 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EAE10(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EADB0(uint32_t eax)
{
    XB_COV(2854);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_EADB0: ;
    /* EADB0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EADB1: mov edi, eax */
    edi = eax;
    /* EADB3: mov ecx, dword ptr [edi + 0x60] */
    ecx = U32((edi + 0x60u), 0);
    /* EADB6: mov eax, dword ptr [edi + 0x64] */
    eax = U32((edi + 0x64u), 0);
    /* EADB9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EADBA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EADBC: jge 0xeae09 */
    if (CC_GE(fl)) goto L_EAE09;
    /* EADBE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EADBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EADC0: call 0xeae10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000EAE10)(edi, P_U32(esp, 0));
    esp += 4;
    /* EADC5: mov al, byte ptr [0x411940] */
    SET_LO8(eax, U8(0x00411940u, 0));
    /* EADCA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EADCC: jne 0xeae09 */
    if (CC_NE(fl)) goto L_EAE09;
    /* EADCE: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* EADD3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EADD5: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* EADDC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EADDE: je 0xeade9 */
    if (CC_E(fl)) goto L_EADE9;
    /* EADE0: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* EADE5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* EADE7: jmp 0xeadf0 */
    goto L_EADF0;
L_EADE9: ;
    /* EADE9: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* EADEE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_EADF0: ;
    /* EADF0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* EADF5: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* EADFA: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* EADFF: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* EAE04: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_EAE09: ;
    /* EAE09: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EAE0A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
