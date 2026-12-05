/* 0x0010FB70 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00104C40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0010FB70(uint32_t ecx)
{
    XB_COV(3056);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_10FB70: ;
    /* 10FB70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10FB71: mov esi, ecx */
    esi = ecx;
    /* 10FB73: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 10FB79: mov cl, byte ptr [eax + 0x19a8] */
    SET_LO8(ecx, U8((eax + 0x19A8u), 0));
    /* 10FB7F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10FB81: jne 0x10fb98 */
    if (CC_NE(fl)) goto L_10FB98;
    /* 10FB83: mov al, byte ptr [esi + 0x1353] */
    SET_LO8(eax, U8((esi + 0x1353u), 0));
    /* 10FB89: or al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x3u, 0xFFu, 0x80u));
    /* 10FB8B: mov edx, esi */
    edx = esi;
    /* 10FB8D: mov byte ptr [esi + 0x1353], al */
    U8((esi + 0x1353u), 0) = (uint8_t)(LO8(eax));
    /* 10FB93: call 0x104c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C40)(edx);
L_10FB98: ;
    /* 10FB98: mov ecx, dword ptr [esi + 0x1550] */
    ecx = U32((esi + 0x1550u), 0);
    /* 10FB9E: mov al, byte ptr [ecx + 0x1aa0] */
    SET_LO8(eax, U8((ecx + 0x1AA0u), 0));
    /* 10FBA4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10FBA6: jne 0x10fbbd */
    if (CC_NE(fl)) goto L_10FBBD;
    /* 10FBA8: mov al, byte ptr [esi + 0x1353] */
    SET_LO8(eax, U8((esi + 0x1353u), 0));
    /* 10FBAE: or al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x3u, 0xFFu, 0x80u));
    /* 10FBB0: mov edx, esi */
    edx = esi;
    /* 10FBB2: mov byte ptr [esi + 0x1353], al */
    U8((esi + 0x1353u), 0) = (uint8_t)(LO8(eax));
    /* 10FBB8: call 0x104c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C40)(edx);
L_10FBBD: ;
    /* 10FBBD: mov edx, dword ptr [esi + 0x13f4] */
    edx = U32((esi + 0x13F4u), 0);
    /* 10FBC3: mov al, byte ptr [edx + 0x1171] */
    SET_LO8(eax, U8((edx + 0x1171u), 0));
    /* 10FBC9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10FBCB: je 0x10fbd4 */
    if (CC_E(fl)) goto L_10FBD4;
    /* 10FBCD: or byte ptr [esi + 0x1353], 2 */
    U8((esi + 0x1353u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1353u), 0) | 0x2u, 0xFFu, 0x80u));
L_10FBD4: ;
    /* 10FBD4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10FBD5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
