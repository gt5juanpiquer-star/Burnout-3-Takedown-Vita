/* 0x000FCF90 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FDA60(void);
extern void fn_001B8BC0(void);
extern void fn_001B8C90(void);
extern void fn_001B9080(void);
extern void fn_001B9110(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FCF90(uint32_t eax)
{
    XB_COV(2951);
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
L_FCF90: ;
    /* FCF90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FCF91: mov esi, eax */
    esi = eax;
    /* FCF93: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* FCF98: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FCF9A: je 0xfcfaa */
    if (CC_E(fl)) goto L_FCFAA;
    /* FCF9C: lea eax, [esi + 0x30d90] */
    eax = (esi + 0x30D90u);
    /* FCFA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FCFA3: call 0x1b9110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9110)(P_U32(esp, 0));
    esp += 4;
    /* FCFA8: jmp 0xfcfb5 */
    goto L_FCFB5;
L_FCFAA: ;
    /* FCFAA: lea eax, [esi + 0x30d10] */
    eax = (esi + 0x30D10u);
    /* FCFB0: call 0x1b8c90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8C90)(eax);
L_FCFB5: ;
    /* FCFB5: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* FCFBA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FCFBC: je 0xfcfd5 */
    if (CC_E(fl)) goto L_FCFD5;
    /* FCFBE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FCFBF: lea ebx, [esi + 0x30d90] */
    ebx = (esi + 0x30D90u);
    /* FCFC5: call 0x1b9080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9080)(ebx);
    /* FCFCA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FCFCC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FCFCD: mov byte ptr [esi + 0x30dc8], al */
    U8((esi + 0x30DC8u), 0) = (uint8_t)(LO8(eax));
    /* FCFD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FCFD4: ret  */
    goto Lret;
L_FCFD5: ;
    /* FCFD5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FCFD6: lea edi, [esi + 0x30d10] */
    edi = (esi + 0x30D10u);
    /* FCFDC: call 0x1b8bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8BC0)(edi);
    /* FCFE1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FCFE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FCFE4: mov byte ptr [esi + 0x30dc8], al */
    U8((esi + 0x30DC8u), 0) = (uint8_t)(LO8(eax));
    /* FCFEA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FCFEB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
