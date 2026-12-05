/* 0x0032A551 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329D23(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0032A551(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7797);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32A551: ;
    /* 32A551: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 32A555: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 32A558: shl edx, 9 */
    edx = lf_shl(&fl, edx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A55B: add edx, dword ptr [esp + 4] */
    edx = lf_add(&fl, edx, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A55F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A560: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 32A563: mov dl, byte ptr [edx + esi] */
    SET_LO8(edx, U8((edx + esi), 0));
    /* 32A566: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 32A568: add ecx, 0x83c */
    ecx = lf_add(&fl, ecx, 0x83Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32A56E: cmp dl, 0x2a */
    (void)lf_sub(&fl, LO8(edx), 0x2Au, 0xFFu, 0x80u);
    /* 32A571: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 32A573: jne 0x32a578 */
    if (CC_NE(fl)) goto L_32A578;
    /* 32A575: mov byte ptr [ecx], 0x2b */
    U8((ecx), 0) = (uint8_t)(0x2Bu);
L_32A578: ;
    /* 32A578: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 32A57B: mov cl, byte ptr [ecx] */
    SET_LO8(ecx, U8((ecx), 0));
    /* 32A57D: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 32A580: shl edx, 9 */
    edx = lf_shl(&fl, edx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A583: add edx, dword ptr [esp + 8] */
    edx = lf_add(&fl, edx, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A587: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32A589: mov byte ptr [edx + esi], cl */
    U8((edx + esi), 0) = (uint8_t)(LO8(ecx));
    /* 32A58C: mov ecx, eax */
    ecx = eax;
    /* 32A58E: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A593: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A594: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
