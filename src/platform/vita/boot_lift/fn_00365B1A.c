/* 0x00365B1A — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003640CC(void);
extern void fn_00365134(void);
extern void fn_00365470(void);
extern void fn_0036586E(void);
extern void fn_00365A33(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00365B1A(uint32_t ecx)
{
    XB_COV(8730);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_365B1A: ;
    /* 365B1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365B1B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365B1C: mov esi, ecx */
    esi = ecx;
    /* 365B1E: mov al, byte ptr [esi + 7] */
    SET_LO8(eax, U8((esi + 0x7u), 0));
    /* 365B21: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 365B23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365B24: je 0x365b41 */
    if (CC_E(fl)) goto L_365B41;
    /* 365B26: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 365B29: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 365B2C: movzx eax, al */
    eax = LO8(eax);
    /* 365B2F: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 365B32: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365B34: je 0x365b41 */
    if (CC_E(fl)) goto L_365B41;
    /* 365B36: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 365B38: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365B3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365B3C: call 0x3640cc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003640CC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_365B41: ;
    /* 365B41: cmp byte ptr [esi], 5 */
    (void)lf_sub(&fl, U8((esi), 0), 0x5u, 0xFFu, 0x80u);
    /* 365B44: mov ebx, 0x41ac40 */
    ebx = 0x41AC40u;
    /* 365B49: jne 0x365b75 */
    if (CC_NE(fl)) goto L_365B75;
    /* 365B4B: mov ecx, esi */
    ecx = esi;
    /* 365B4D: call 0x365134 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365134)(ecx);
    /* 365B52: mov edi, eax */
    edi = eax;
    /* 365B54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365B55: mov ecx, edi */
    ecx = edi;
    /* 365B57: call 0x365470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365470)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 365B5C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 365B5E: jne 0x365b84 */
    if (CC_NE(fl)) goto L_365B84;
    /* 365B60: mov dl, byte ptr [edi + 5] */
    SET_LO8(edx, U8((edi + 0x5u), 0));
    /* 365B63: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 365B66: call 0x365a33 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365A33)(ecx, edx);
    /* 365B6B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365B6C: mov ecx, ebx */
    ecx = ebx;
    /* 365B6E: call 0x36586e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036586E)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 365B73: jmp 0x365b84 */
    goto L_365B84;
L_365B75: ;
    /* 365B75: mov dl, byte ptr [esi + 5] */
    SET_LO8(edx, U8((esi + 0x5u), 0));
    /* 365B78: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 365B7A: je 0x365b84 */
    if (CC_E(fl)) goto L_365B84;
    /* 365B7C: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 365B7F: call 0x365a33 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365A33)(ecx, edx);
L_365B84: ;
    /* 365B84: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365B85: mov ecx, ebx */
    ecx = ebx;
    /* 365B87: call 0x36586e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036586E)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 365B8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 365B8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 365B8E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 365B8F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
