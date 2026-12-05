/* 0x0002B3F0 — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000621C0(void);
extern void fn_00063870(void);
extern void fn_0018E3F0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002B3F0(uint32_t eax)
{
    XB_COV(1434);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2B3F0: ;
    /* 2B3F0: mov cl, byte ptr [eax + 0x5d] */
    SET_LO8(ecx, U8((eax + 0x5Du), 0));
    /* 2B3F3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2B3F5: je 0x2b468 */
    if (CC_E(fl)) goto L_2B468;
    /* 2B3F7: mov eax, dword ptr [0x73bc58] */
    eax = U32(0x0073BC58u, 0);
    /* 2B3FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B3FE: jne 0x2b416 */
    if (CC_NE(fl)) goto L_2B416;
    /* 2B400: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2B402: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 2B407: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 2B40C: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 2B411: call 0x621c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000621C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_2B416: ;
    /* 2B416: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 2B41B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B41D: je 0x2b429 */
    if (CC_E(fl)) goto L_2B429;
    /* 2B41F: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 2B424: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
L_2B429: ;
    /* 2B429: cmp dword ptr [0x4d5778], 5 */
    (void)lf_sub(&fl, U32(0x004D5778u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B430: mov byte ptr [0x567be2], 1 */
    U8(0x00567BE2u, 0) = (uint8_t)(0x1u);
    /* 2B437: jne 0x2b44d */
    if (CC_NE(fl)) goto L_2B44D;
    /* 2B439: mov dword ptr [0x4d5734], 0x4d43c8 */
    U32(0x004D5734u, 0) = (uint32_t)(0x4D43C8u);
    /* 2B443: mov dword ptr [0x4d5774], 6 */
    U32(0x004D5774u, 0) = (uint32_t)(0x6u);
L_2B44D: ;
    /* 2B44D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B44E: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 2B453: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 2B458: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 2B45D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B45F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 2B464: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2B466: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B467: ret  */
    goto Lret;
L_2B468: ;
    /* 2B468: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2B46A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
