/* 0x000BC830 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002116C0(void);
extern void fn_00211970(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000BC830(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2514);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BC830: ;
    /* BC830: movzx eax, word ptr [ecx + 0xe78] */
    eax = U16((ecx + 0xE78u), 0);
    /* BC837: add eax, dword ptr [ecx + 0xe80] */
    eax = lf_add(&fl, eax, U32((ecx + 0xE80u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* BC83D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC83E: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* BC843: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC844: call 0x211970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211970)(P_U32(esp, 0), P_U32(esp, 4));
    /* BC849: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BC84C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC84E: jne 0xbc861 */
    if (CC_NE(fl)) goto L_BC861;
    /* BC850: mov eax, 5 */
    eax = 0x5u;
    /* BC855: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC857: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC859: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* BC85C: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* BC85E: ret 4 */
    goto Lret;
L_BC861: ;
    /* BC861: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* BC863: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC864: call 0x2116c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116C0)(P_U32(esp, 0));
    /* BC869: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* BC86D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BC870: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC871: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC872: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* BC877: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC879: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* BC87B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BC87E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC880: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* BC883: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* BC885: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
