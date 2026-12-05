/* 0x0024EAD2 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00227A99(void);
extern void fn_0024F3AB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024EAD2(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6692);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24EAD2: ;
    /* 24EAD2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EAD3: mov bl, byte ptr [esp + 8] */
    SET_LO8(ebx, P_U8((esp + 0x8u), 0));
    /* 24EAD7: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 24EADA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EADB: mov edi, ecx */
    edi = ecx;
    /* 24EADD: je 0x24eb07 */
    if (CC_E(fl)) goto L_24EB07;
    /* 24EADF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EAE0: push 0x25003c */
    esp -= 4;
    P_U32(esp, 0) = 0x25003Cu;
    /* 24EAE5: lea esi, [edi - 4] */
    esi = (edi + 0xFFFFFFFCu);
    /* 24EAE8: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EAEA: push 0x60 */
    esp -= 4;
    P_U32(esp, 0) = 0x60u;
    /* 24EAEC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EAED: call 0x227a99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00227A99)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24EAF2: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 24EAF5: je 0x24eb02 */
    if (CC_E(fl)) goto L_24EB02;
    /* 24EAF7: push 0x801c */
    esp -= 4;
    P_U32(esp, 0) = 0x801Cu;
    /* 24EAFC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EAFD: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_24EB02: ;
    /* 24EB02: mov eax, esi */
    eax = esi;
    /* 24EB04: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24EB05: jmp 0x24eb19 */
    goto L_24EB19;
L_24EB07: ;
    /* 24EB07: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 24EB0A: je 0x24eb17 */
    if (CC_E(fl)) goto L_24EB17;
    /* 24EB0C: push 0x801c */
    esp -= 4;
    P_U32(esp, 0) = 0x801Cu;
    /* 24EB11: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB12: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_24EB17: ;
    /* 24EB17: mov eax, edi */
    eax = edi;
L_24EB19: ;
    /* 24EB19: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24EB1A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24EB1B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
