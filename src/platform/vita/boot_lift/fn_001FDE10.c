/* 0x001FDE10 — elevado automáticamente de 87 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaParamTypeDestroy [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FE8C0(void);
extern void fn_001FEDF0(void);
extern void fn_00200420(void);
extern void fn_002004B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FDE10(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5202);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FDE10: ;
    /* 1FDE10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE11: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FDE15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE16: push 0x7644d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7644D0u;
    /* 1FDE1B: call 0x2004b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002004B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDE20: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDE23: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDE25: je 0x1fde52 */
    if (CC_E(fl)) goto L_1FDE52;
    /* 1FDE27: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE28: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1FDE2C: lea esp, [esp] */
    esp = (esp);
L_1FDE30: ;
    /* 1FDE30: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDE33: jne 0x1fde3f */
    if (CC_NE(fl)) goto L_1FDE3F;
    /* 1FDE35: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE36: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE37: call 0x1fde10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FDE10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDE3C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1FDE3F: ;
    /* 1FDE3F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE40: push 0x7644d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7644D0u;
    /* 1FDE45: call 0x2004b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002004B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDE4A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDE4D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDE4F: jne 0x1fde30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FDE30; }
    /* 1FDE51: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1FDE52: ;
    /* 1FDE52: test byte ptr [esi + 0x1c], 1 */
    (void)lf_logic(&fl, U8((esi + 0x1Cu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1FDE56: jne 0x1fde66 */
    if (CC_NE(fl)) goto L_1FDE66;
    /* 1FDE58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE59: push 0x41c87c */
    esp -= 4;
    P_U32(esp, 0) = 0x41C87Cu;
    /* 1FDE5E: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDE63: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1FDE66: ;
    /* 1FDE66: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE67: push 0x7644d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7644D0u;
    /* 1FDE6C: call 0x200420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00200420)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDE71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE72: call 0x1fe8c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE8C0)(P_U32(esp, 0));
    /* 1FDE77: mov al, byte ptr [esi + 0x1c] */
    SET_LO8(eax, U8((esi + 0x1Cu), 0));
    /* 1FDE7A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDE7D: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
