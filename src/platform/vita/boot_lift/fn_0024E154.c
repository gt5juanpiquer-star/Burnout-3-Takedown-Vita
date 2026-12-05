/* 0x0024E154 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00227A99(void);
extern void fn_0024F3AB(void);
extern void fn_0025003C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_0024E154(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6643);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24E154: ;
    /* 24E154: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E155: mov bl, byte ptr [esp + 8] */
    SET_LO8(ebx, P_U8((esp + 0x8u), 0));
    /* 24E159: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 24E15C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E15D: mov esi, ecx */
    esi = ecx;
    /* 24E15F: je 0x24e189 */
    if (CC_E(fl)) goto L_24E189;
    /* 24E161: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E162: push 0x25003c */
    esp -= 4;
    P_U32(esp, 0) = 0x25003Cu;
    /* 24E167: lea edi, [esi - 4] */
    edi = (esi + 0xFFFFFFFCu);
    /* 24E16A: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E16C: push 0x7c */
    esp -= 4;
    P_U32(esp, 0) = 0x7Cu;
    /* 24E16E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E16F: call 0x227a99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00227A99)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24E174: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 24E177: je 0x24e184 */
    if (CC_E(fl)) goto L_24E184;
    /* 24E179: push 0x8019 */
    esp -= 4;
    P_U32(esp, 0) = 0x8019u;
    /* 24E17E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E17F: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_24E184: ;
    /* 24E184: mov eax, edi */
    eax = edi;
    /* 24E186: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E187: jmp 0x24e1a2 */
    goto L_24E1A2;
L_24E189: ;
    /* 24E189: mov ecx, esi */
    ecx = esi;
    /* 24E18B: call 0x25003c */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_0025003C)();
    /* 24E190: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 24E193: je 0x24e1a0 */
    if (CC_E(fl)) goto L_24E1A0;
    /* 24E195: push 0x8019 */
    esp -= 4;
    P_U32(esp, 0) = 0x8019u;
    /* 24E19A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E19B: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_24E1A0: ;
    /* 24E1A0: mov eax, esi */
    eax = esi;
L_24E1A2: ;
    /* 24E1A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E1A3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24E1A4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
