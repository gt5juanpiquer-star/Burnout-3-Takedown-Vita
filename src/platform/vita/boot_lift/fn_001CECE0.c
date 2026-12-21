/* 0x001CECE0 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — stop (FUN_001CE920), free the voice (FUN_001CE180) -> 9 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_001CEE40(void);
extern void fn_001CF0D0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001CECE0(uint32_t eax)
{
    XB_COV(4187);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1CECE0: ;
    /* 1CECE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CECE1: mov esi, eax */
    esi = eax;
    /* 1CECE3: cmp dword ptr [esi + 0x24], 0xe */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CECE7: je 0x1cecee */
    if (CC_E(fl)) goto L_1CECEE;
    /* 1CECE9: call 0x1cee40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CEE40)(esi);
L_1CECEE: ;
    /* 1CECEE: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 1CECF1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CECF3: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CECF6: mov dword ptr [esi + 0x24c], eax */
    U32((esi + 0x24Cu), 0) = (uint32_t)(eax);
    /* 1CECFC: mov dword ptr [esi + 0x258], eax */
    U32((esi + 0x258u), 0) = (uint32_t)(eax);
    /* 1CED02: mov dword ptr [esi + 0x238], eax */
    U32((esi + 0x238u), 0) = (uint32_t)(eax);
    /* 1CED08: je 0x1ced1e */
    if (CC_E(fl)) goto L_1CED1E;
    /* 1CED0A: mov ecx, dword ptr [esi + 0x244] */
    ecx = U32((esi + 0x244u), 0);
    /* 1CED10: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CED12: je 0x1ced29 */
    if (CC_E(fl)) goto L_1CED29;
    /* 1CED14: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CED16: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x1Cu), 0))(ecx);
    /* 1CED19: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CED1C: jne 0x1ced29 */
    if (CC_NE(fl)) goto L_1CED29;
L_1CED1E: ;
    /* 1CED1E: mov dword ptr [esi + 0x24], 0xf */
    U32((esi + 0x24u), 0) = (uint32_t)(0xFu);
    /* 1CED25: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CED27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CED28: ret  */
    goto Lret;
L_1CED29: ;
    /* 1CED29: call 0x1cf0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CF0D0)(esi);
    /* 1CED2E: mov dword ptr [esi + 0x24], 0x10 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x10u);
    /* 1CED35: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CED37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CED38: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;      /* (21-dic) el x86 deja un valor en EAX que los llamadores leen */
}
