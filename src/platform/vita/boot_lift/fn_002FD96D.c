/* 0x002FD96D — elevado automáticamente de 216 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F7870(void);
extern void fn_002F78B7(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FD96D(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7361);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FD96D: ;
    /* 2FD96D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD96E: mov ebp, esp */
    ebp = esp;
    /* 2FD970: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD973: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD974: mov ebx, ecx */
    ebx = ecx;
    /* 2FD976: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 2FD979: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 2FD97B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2FD97E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD980: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2FD983: mov eax, dword ptr [0x301068] */
    eax = U32(0x00301068u, 0);
    /* 2FD988: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FD98B: mov eax, ecx */
    eax = ecx;
    /* 2FD98D: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD990: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD992: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD993: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD994: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2FD997: ja 0x2fd9c3 */
    if (CC_A(fl)) goto L_2FD9C3;
    /* 2FD999: cmp dword ptr [ebx + 0x1c], ecx */
    (void)lf_sub(&fl, U32((ebx + 0x1Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD99C: jae 0x2fda3c */
    if (CC_AE(fl)) goto L_2FDA3C;
    /* 2FD9A2: lea esi, [ebx + 0x14] */
    esi = (ebx + 0x14u);
    /* 2FD9A5: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* 2FD9A8: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2FD9A9: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2FD9AA: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2FD9AB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FD9AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD9AE: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2FD9AF: push 0x61645344 */
    esp -= 4;
    P_U32(esp, 0) = 0x61645344u;
    /* 2FD9B4: mov dword ptr [ebx + 0x1c], ecx */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2FD9B7: call 0x2f7870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FD9BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD9BE: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 2FD9C1: jne 0x2fd9ca */
    if (CC_NE(fl)) goto L_2FD9CA;
L_2FD9C3: ;
    /* 2FD9C3: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 2FD9C8: jmp 0x2fda3e */
    goto L_2FDA3E;
L_2FD9CA: ;
    /* 2FD9CA: mov edi, dword ptr [0x36bce4] */
    edi = U32(0x0036BCE4u, 0);
    /* 2FD9D0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FD9D2: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD9D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD9D6: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FD9D8: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FD9DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD9DD: jbe 0x2fda11 */
    if (CC_BE(fl)) goto L_2FDA11;
    /* 2FD9DF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FD9E2: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2FD9E5: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD9E9: lea esi, [ecx + edx*8] */
    esi = (ecx + edx * 8);
    /* 2FD9EC: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_2FD9EF: ;
    /* 2FD9EF: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 2FD9F2: add eax, dword ptr [ebp + 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD9F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD9F6: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FD9FC: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FDA00: add dword ptr [ebp + 8], 0x1000 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x1000u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FDA07: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2FDA09: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA0C: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FDA0F: jne 0x2fd9ef */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FD9EF; }
L_2FDA11: ;
    /* 2FDA11: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 2FDA13: sub eax, dword ptr [ebx + 4] */
    eax = lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA16: add eax, dword ptr [ebp - 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA19: cmp dword ptr [ebp - 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA1D: mov dword ptr [0xfe8020d4], eax */
    U32(0xFE8020D4u, 0) = (uint32_t)(eax);
    /* 2FDA22: je 0x2fda3c */
    if (CC_E(fl)) goto L_2FDA3C;
    /* 2FDA24: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FDA26: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDA29: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDA2C: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FDA2E: cmp dword ptr [ebp - 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA32: je 0x2fda3c */
    if (CC_E(fl)) goto L_2FDA3C;
    /* 2FDA34: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDA37: call 0x2f78b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F78B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_2FDA3C: ;
    /* 2FDA3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FDA3E: ;
    /* 2FDA3E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FDA3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FDA40: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FDA41: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FDA42: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
