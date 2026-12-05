/* 0x0006E620 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000A4CF0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006E620(uint32_t eax, uint32_t ecx)
{
    XB_COV(1854);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_6E620: ;
    /* 6E620: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6E621: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E622: jne 0x6e684 */
    if (CC_NE(fl)) goto L_6E684;
    /* 6E624: mov al, byte ptr [0x57c0cc] */
    SET_LO8(eax, U8(0x0057C0CCu, 0));
    /* 6E629: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6E62B: je 0x6e66a */
    if (CC_E(fl)) goto L_6E66A;
    /* 6E62D: mov al, byte ptr [ecx + 0x82] */
    SET_LO8(eax, U8((ecx + 0x82u), 0));
    /* 6E633: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6E635: je 0x6e66a */
    if (CC_E(fl)) goto L_6E66A;
    /* 6E637: mov eax, dword ptr [0x57c0e4] */
    eax = U32(0x0057C0E4u, 0);
    /* 6E63C: test dword ptr [eax + 0x114], 0x80000 */
    (void)lf_logic(&fl, U32((eax + 0x114u), 0) & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E646: jne 0x6e66a */
    if (CC_NE(fl)) goto L_6E66A;
    /* 6E648: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6E64D: push 0xf8506afe */
    esp -= 4;
    P_U32(esp, 0) = 0xF8506AFEu;
    /* 6E652: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6E657: mov edi, 1 */
    edi = 0x1u;
    /* 6E65C: mov byte ptr [ecx + 0x82], 0 */
    U8((ecx + 0x82u), 0) = (uint8_t)(0x0u);
    /* 6E663: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6E668: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E669: ret  */
    goto Lret;
L_6E66A: ;
    /* 6E66A: mov dword ptr [ecx + 0x88], 5 */
    U32((ecx + 0x88u), 0) = (uint32_t)(0x5u);
    /* 6E674: mov ecx, dword ptr [ecx + 0x7c] */
    ecx = U32((ecx + 0x7Cu), 0);
    /* 6E677: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6E679: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E67A: push 0x5614c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5614C0u;
    /* 6E67F: call 0xa4cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A4CF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_6E684: ;
    /* 6E684: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E685: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
