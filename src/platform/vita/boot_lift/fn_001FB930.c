/* 0x001FB930 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001FBED0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001FB930(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5128);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1FB930: ;
    /* 1FB930: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1FB934: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1FB936: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB937: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FB93B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB93D: mov al, byte ptr [esi + 0x8a] */
    SET_LO8(eax, U8((esi + 0x8Au), 0));
    /* 1FB943: je 0x1fb949 */
    if (CC_E(fl)) goto L_1FB949;
    /* 1FB945: or al, 4 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x4u, 0xFFu, 0x80u));
    /* 1FB947: jmp 0x1fb94b */
    goto L_1FB94B;
L_1FB949: ;
    /* 1FB949: and al, 0xfb */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFBu, 0xFFu, 0x80u));
L_1FB94B: ;
    /* 1FB94B: mov byte ptr [esi + 0x8a], al */
    U8((esi + 0x8Au), 0) = (uint8_t)(LO8(eax));
    /* 1FB951: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 1FB954: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB956: je 0x1fb968 */
    if (CC_E(fl)) goto L_1FB968;
    /* 1FB958: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1FB95A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB95B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FB95D: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1FB95F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB960: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FB965: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1FB968: ;
    /* 1FB968: mov eax, esi */
    eax = esi;
    /* 1FB96A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FB96B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
