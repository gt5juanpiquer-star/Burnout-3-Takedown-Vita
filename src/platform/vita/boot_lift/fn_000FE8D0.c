/* 0x000FE8D0 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FE920(void);
extern void fn_001006F0(void);
extern void fn_001B8AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000FE8D0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2964);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_FE8D0: ;
    /* FE8D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FE8D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FE8D2: mov edi, eax */
    edi = eax;
    /* FE8D4: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* FE8D7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FE8D9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE8DB: jle 0xfe8fb */
    if (CC_LE(fl)) goto L_FE8FB;
    /* FE8DD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FE8DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FE8DF: lea ebp, [edi + 8] */
    ebp = (edi + 0x8u);
L_FE8E2: ;
    /* FE8E2: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* FE8E5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* FE8E7: je 0xfe8ee */
    if (CC_E(fl)) goto L_FE8EE;
    /* FE8E9: call 0x1006f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001006F0)(esi);
L_FE8EE: ;
    /* FE8EE: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* FE8F1: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FE8F2: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FE8F5: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE8F7: jl 0xfe8e2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FE8E2; }
    /* FE8F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FE8FA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_FE8FB: ;
    /* FE8FB: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, P_U8((esp + 0xCu), 0));
    /* FE8FF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FE901: je 0xfe90a */
    if (CC_E(fl)) goto L_FE90A;
    /* FE903: mov eax, edi */
    eax = edi;
    /* FE905: call 0x1b8af0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001B8AF0)(eax);      /* EAXT: fn_001B8AF0 no escribe EAX en x86 (17-nov) */
L_FE90A: ;
    /* FE90A: call 0xfe920 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FE920)(edi);
    /* FE90F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FE910: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FE911: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
