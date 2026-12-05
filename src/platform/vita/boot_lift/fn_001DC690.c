/* 0x001DC690 — elevado automáticamente de 139 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbRasterLockPalette [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
extern void fn_00350040(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001DC690(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4474);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1DC690: ;
    /* 1DC690: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC693: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC694: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1DC698: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC69A: mov al, byte ptr [esi + 0x20] */
    SET_LO8(eax, U8((esi + 0x20u), 0));
    /* 1DC69D: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC6A0: je 0x1dc6d6 */
    if (CC_E(fl)) goto L_1DC6D6;
    /* 1DC6A2: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC6A5: jle 0x1dc6ac */
    if (CC_LE(fl)) goto L_1DC6AC;
    /* 1DC6A7: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC6AA: jle 0x1dc6d6 */
    if (CC_LE(fl)) goto L_1DC6D6;
L_1DC6AC: ;
    /* 1DC6AC: push 0x8000000e */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Eu;
    /* 1DC6B1: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1DC6B9: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DC6BE: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1DC6C2: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1DC6C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC6C7: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DC6CC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC6CF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC6D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC6D2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC6D5: ret  */
    goto Lret;
L_1DC6D6: ;
    /* 1DC6D6: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 1DC6DA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC6DC: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1DC6DE: je 0x1dc6e9 */
    if (CC_E(fl)) goto L_1DC6E9;
    /* 1DC6E0: or byte ptr [esi + 0x22], 8 */
    U8((esi + 0x22u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x22u), 0) | 0x8u, 0xFFu, 0x80u));
    /* 1DC6E4: mov ecx, 0x80 */
    ecx = 0x80u;
L_1DC6E9: ;
    /* 1DC6E9: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1DC6EB: je 0x1dc6f7 */
    if (CC_E(fl)) goto L_1DC6F7;
    /* 1DC6ED: or byte ptr [esi + 0x22], 0x10 */
    U8((esi + 0x22u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x22u), 0) | 0x10u, 0xFFu, 0x80u));
    /* 1DC6F1: and ecx, 0xffffff7f */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u);
L_1DC6F7: ;
    /* 1DC6F7: mov edx, dword ptr [0x759648] */
    edx = U32(0x00759648u, 0);
    /* 1DC6FD: mov eax, dword ptr [edx + esi + 4] */
    eax = U32((edx + esi + 0x4u), 0);
    /* 1DC701: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC702: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC703: call 0x350040 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00350040)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 1DC708: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1DC70C: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1DC70F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1DC711: mov eax, 1 */
    eax = 0x1u;
    /* 1DC716: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC717: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC71A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
