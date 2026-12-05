/* 0x00025D70 — elevado automáticamente de 235 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4600(void);
extern void fn_001B5E60(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00025D70(uint32_t ecx)
{
    XB_COV(1325);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_25D70: ;
    /* 25D70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25D71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25D72: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25D73: push 0x94413edb */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EDBu;
    /* 25D78: push 0x6b01a028 */
    esp -= 4;
    P_U32(esp, 0) = 0x6B01A028u;
    /* 25D7D: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 25D82: mov edi, ecx */
    edi = ecx;
    /* 25D84: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25D89: mov esi, eax */
    esi = eax;
    /* 25D8B: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25D91: je 0x25ddc */
    if (CC_E(fl)) goto L_25DDC;
    /* 25D93: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 25D98: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25D9A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25D9B: mov ecx, ebx */
    ecx = ebx;
    /* 25D9D: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25DA0: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 25DA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25DA7: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 25DAD: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 25DB3: je 0x25dcc */
    if (CC_E(fl)) goto L_25DCC;
    /* 25DB5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25DB7: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25DBC: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 25DC4: je 0x25dcc */
    if (CC_E(fl)) goto L_25DCC;
    /* 25DC6: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 25DC9: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_25DCC: ;
    /* 25DCC: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 25DD1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25DD3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25DD4: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 25DD9: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_25DDC: ;
    /* 25DDC: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 25DDE: mov ecx, edi */
    ecx = edi;
    /* 25DE0: call dword ptr [edx + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xB8u), 0))(ecx);
    /* 25DE6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25DE8: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 25DED: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 25DF2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25DF4: je 0x25e0f */
    if (CC_E(fl)) goto L_25E0F;
    /* 25DF6: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 25DF8: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(0x4CFEE0u, P_U32(esp, 0), P_U32(esp, 4));
    esp += 4;
    /* 25DFB: mov edx, dword ptr [0x4d0b30] */
    edx = U32(0x004D0B30u, 0);
    /* 25E01: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25E03: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 25E05: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 25E0A: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25E0D: jmp 0x25e2d */
    goto L_25E2D;
L_25E0F: ;
    /* 25E0F: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 25E11: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(0x4CFEE0u, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25E14: mov edx, dword ptr [0x4d0b30] */
    edx = U32(0x004D0B30u, 0);
    /* 25E1A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25E1C: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 25E1E: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 25E23: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25E26: mov dword ptr [edi + 0x40], 2 */
    U32((edi + 0x40u), 0) = (uint32_t)(0x2u);
L_25E2D: ;
    /* 25E2D: mov al, byte ptr [0x7530e1] */
    SET_LO8(eax, U8(0x007530E1u, 0));
    /* 25E32: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25E34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25E35: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25E36: mov byte ptr [0x7530e0], 0 */
    U8(0x007530E0u, 0) = (uint8_t)(0x0u);
    /* 25E3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25E3E: jne 0x25e5a */
    if (CC_NE(fl)) goto L_25E5A;
    /* 25E40: mov al, byte ptr [0x60edd8] */
    SET_LO8(eax, U8(0x0060EDD8u, 0));
    /* 25E45: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25E47: jne 0x25e5a */
    if (CC_NE(fl)) goto L_25E5A;
    /* 25E49: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 25E4E: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 25E53: mov byte ptr [0x60edd8], 1 */
    U8(0x0060EDD8u, 0) = (uint8_t)(0x1u);
L_25E5A: ;
    /* 25E5A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
