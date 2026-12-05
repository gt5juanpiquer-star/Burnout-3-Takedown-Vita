/* 0x00026DC0 — elevado automáticamente de 201 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4600(void);
extern void fn_001B5E60(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00026DC0(uint32_t ecx)
{
    XB_COV(1334);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_26DC0: ;
    /* 26DC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26DC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26DC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26DC3: push 0x94413edb */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EDBu;
    /* 26DC8: push 0x6b01a028 */
    esp -= 4;
    P_U32(esp, 0) = 0x6B01A028u;
    /* 26DCD: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 26DD2: mov edi, ecx */
    edi = ecx;
    /* 26DD4: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 26DD9: mov esi, eax */
    esi = eax;
    /* 26DDB: mov eax, dword ptr [0x567534] */
    eax = U32(0x00567534u, 0);
    /* 26DE0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 26DE2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 26DE4: je 0x26e30 */
    if (CC_E(fl)) goto L_26E30;
    /* 26DE6: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 26DEB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26DEC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26DED: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 26DF2: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 26DF5: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 26DFA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 26DFC: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 26E02: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 26E08: je 0x26e21 */
    if (CC_E(fl)) goto L_26E21;
    /* 26E0A: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 26E0C: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26E11: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 26E19: je 0x26e21 */
    if (CC_E(fl)) goto L_26E21;
    /* 26E1B: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 26E1E: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_26E21: ;
    /* 26E21: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 26E26: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26E27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26E28: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 26E2D: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_26E30: ;
    /* 26E30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26E31: mov dword ptr [edi + 0x40], 3 */
    U32((edi + 0x40u), 0) = (uint32_t)(0x3u);
    /* 26E38: mov edx, dword ptr [0x4cfee0] */
    edx = U32(0x004CFEE0u, 0);
    /* 26E3E: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 26E40: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 26E45: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 26E48: mov eax, dword ptr [0x4d0b30] */
    eax = U32(0x004D0B30u, 0);
    /* 26E4D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26E4E: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 26E50: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 26E55: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 26E58: cmp byte ptr [0x7530e1], bl */
    (void)lf_sub(&fl, U8(0x007530E1u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 26E5E: mov byte ptr [0x7530e0], bl */
    U8(0x007530E0u, 0) = (uint8_t)(LO8(ebx));
    /* 26E64: jne 0x26e7f */
    if (CC_NE(fl)) goto L_26E7F;
    /* 26E66: cmp byte ptr [0x60edd8], bl */
    (void)lf_sub(&fl, U8(0x0060EDD8u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 26E6C: jne 0x26e7f */
    if (CC_NE(fl)) goto L_26E7F;
    /* 26E6E: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 26E73: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 26E78: mov byte ptr [0x60edd8], 1 */
    U8(0x0060EDD8u, 0) = (uint8_t)(0x1u);
L_26E7F: ;
    /* 26E7F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 26E80: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 26E81: mov byte ptr [0x410050], bl */
    U8(0x00410050u, 0) = (uint8_t)(LO8(ebx));
    /* 26E87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 26E88: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
