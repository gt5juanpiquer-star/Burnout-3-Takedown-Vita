/* 0x00084D70 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00153570(void);
extern void fn_00153650(void);
extern void fn_00153B00(void);
extern void fn_00153C30(void);
extern void fn_00155EF0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00084D70(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2080);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_84D70: ;
    /* 84D70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84D71: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84D72: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 84D76: mov ebx, dword ptr [ebp + 0x9b8] */
    ebx = U32((ebp + 0x9B8u), 0);
    /* 84D7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84D7D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84D7E: call 0x153650 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153650)(ebx);
    /* 84D83: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 84D87: mov edi, dword ptr [ebp + 0x9b8] */
    edi = U32((ebp + 0x9B8u), 0);
    /* 84D8D: mov eax, ebx */
    eax = ebx;
    /* 84D8F: call 0x153b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00153B00)(eax, edi);
    /* 84D94: mov eax, dword ptr [ebp + 0x9bc] */
    eax = U32((ebp + 0x9BCu), 0);
    /* 84D9A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 84D9C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 84D9E: lea esi, [ebp + 0x948] */
    esi = (ebp + 0x948u);
    /* 84DA4: mov ecx, ebx */
    ecx = ebx;
    /* 84DA6: call 0x153c30 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u_u)fn_00153C30)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 8;
    /* 84DAB: mov eax, dword ptr [ebp + 0x9b8] */
    eax = U32((ebp + 0x9B8u), 0);
    /* 84DB1: cmp dword ptr [eax + 0x554], -1 */
    (void)lf_sub(&fl, U32((eax + 0x554u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 84DB8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84DB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84DBA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84DBB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 84DBC: je 0x84df7 */
    if (CC_E(fl)) goto L_84DF7;
    /* 84DBE: mov dl, byte ptr [eax + 0x564] */
    SET_LO8(edx, U8((eax + 0x564u), 0));
    /* 84DC4: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 84DC6: or dl, cl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(ecx), 0xFFu, 0x80u));
    /* 84DC8: mov byte ptr [eax + 0x566], cl */
    U8((eax + 0x566u), 0) = (uint8_t)(LO8(ecx));
    /* 84DCE: mov cl, byte ptr [eax + 0x538] */
    SET_LO8(ecx, U8((eax + 0x538u), 0));
    /* 84DD4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 84DD6: mov byte ptr [eax + 0x564], dl */
    U8((eax + 0x564u), 0) = (uint8_t)(LO8(edx));
    /* 84DDC: je 0x84def */
    if (CC_E(fl)) goto L_84DEF;
    /* 84DDE: cmp dword ptr [eax + 0x544], 6 */
    (void)lf_sub(&fl, U32((eax + 0x544u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 84DE5: jne 0x84df7 */
    if (CC_NE(fl)) goto L_84DF7;
    /* 84DE7: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 84DEC: ret 8 */
    goto Lret;
L_84DEF: ;
    /* 84DEF: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 84DF2: call 0x155ef0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155EF0)(eax);
L_84DF7: ;
    /* 84DF7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
