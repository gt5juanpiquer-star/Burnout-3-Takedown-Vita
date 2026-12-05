/* 0x00029D10 — elevado automáticamente de 280 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FD800(void);
extern void fn_001B4600(void);
extern void fn_001B5E60(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00029D10(uint32_t ecx)
{
    XB_COV(1408);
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
L_29D10: ;
    /* 29D10: mov al, byte ptr [0x7530e1] */
    SET_LO8(eax, U8(0x007530E1u, 0));
    /* 29D15: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29D17: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29D18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29D19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29D1A: mov edi, ecx */
    edi = ecx;
    /* 29D1C: mov byte ptr [0x7530e0], 0 */
    U8(0x007530E0u, 0) = (uint8_t)(0x0u);
    /* 29D23: jne 0x29d3f */
    if (CC_NE(fl)) goto L_29D3F;
    /* 29D25: mov al, byte ptr [0x60edd8] */
    SET_LO8(eax, U8(0x0060EDD8u, 0));
    /* 29D2A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29D2C: jne 0x29d3f */
    if (CC_NE(fl)) goto L_29D3F;
    /* 29D2E: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 29D33: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 29D38: mov byte ptr [0x60edd8], 1 */
    U8(0x0060EDD8u, 0) = (uint8_t)(0x1u);
L_29D3F: ;
    /* 29D3F: push 0x94413edb */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EDBu;
    /* 29D44: push 0x6b01a028 */
    esp -= 4;
    P_U32(esp, 0) = 0x6B01A028u;
    /* 29D49: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 29D4E: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 29D53: mov esi, eax */
    esi = eax;
    /* 29D55: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 29D5B: je 0x29da6 */
    if (CC_E(fl)) goto L_29DA6;
    /* 29D5D: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 29D62: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 29D64: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29D65: mov ecx, ebx */
    ecx = ebx;
    /* 29D67: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 29D6A: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 29D6F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29D71: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 29D77: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 29D7D: je 0x29d96 */
    if (CC_E(fl)) goto L_29D96;
    /* 29D7F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 29D81: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29D86: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 29D8E: je 0x29d96 */
    if (CC_E(fl)) goto L_29D96;
    /* 29D90: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 29D93: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_29D96: ;
    /* 29D96: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 29D9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 29D9D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29D9E: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 29DA3: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_29DA6: ;
    /* 29DA6: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 29DA8: mov ecx, edi */
    ecx = edi;
    /* 29DAA: call dword ptr [edx + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xB8u), 0))(ecx);
    /* 29DB0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29DB2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 29DB3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29DB4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29DB5: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 29DBA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 29DBC: je 0x29dca */
    if (CC_E(fl)) goto L_29DCA;
    /* 29DBE: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 29DC3: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 29DC5: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    { typedef uint32_t (*lfn3_)(uint32_t, uint32_t, uint32_t); eax = XFNV(lfn3_, U32((eax + 0xCu), 0))(0x4CFEE0u, P_U32(esp, 0), P_U32(esp, 4)); esp += 8; }      /* (18-nov) thiscall (director 0x4CFEE0, 0x10, 0): faltaban this y un argumento (como 272A0) */
    /* 29DC8: jmp 0x29dd5 */
    goto L_29DD5;
L_29DCA: ;
    /* 29DCA: mov edx, dword ptr [0x4cfee0] */
    edx = U32(0x004CFEE0u, 0);
    /* 29DD0: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 29DD2: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    { typedef uint32_t (*lfn3_)(uint32_t, uint32_t, uint32_t); eax = XFNV(lfn3_, U32((edx + 0xCu), 0))(0x4CFEE0u, P_U32(esp, 0), P_U32(esp, 4)); esp += 8; }      /* (18-nov) thiscall: faltaba this */
L_29DD5: ;
    /* 29DD5: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 29DDA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 29DDC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29DDE: jle 0x29e01 */
    if (CC_LE(fl)) goto L_29E01;
    /* 29DE0: mov edx, 5 */
    edx = 0x5u;
L_29DE5: ;
    /* 29DE5: mov eax, dword ptr [ecx*4 + 0x572d38] */
    eax = U32((ecx * 4 + 0x572D38u), 0);
    /* 29DEC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29DEE: je 0x29df7 */
    if (CC_E(fl)) goto L_29DF7;
    /* 29DF0: mov word ptr [eax + 0x6ea], dx */
    U16((eax + 0x6EAu), 0) = (uint16_t)(LO16(edx));
L_29DF7: ;
    /* 29DF7: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 29DFC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 29DFD: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29DFF: jl 0x29de5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_29DE5; }
L_29E01: ;
    /* 29E01: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* 29E06: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 29E0A: jne 0x29e0e */
    if (CC_NE(fl)) goto L_29E0E;
    /* 29E0C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_29E0E: ;
    /* 29E0E: movzx eax, ax */
    eax = LO16(eax);
    /* 29E11: mov edx, 0x572d30 */
    edx = 0x572D30u;
    /* 29E16: mov dword ptr [0x5a3b10], eax */
    U32(0x005A3B10u, 0) = (uint32_t)(eax);
    /* 29E1B: call 0xfd800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FD800)(edx);
    /* 29E20: mov byte ptr [0x410050], 0 */
    U8(0x00410050u, 0) = (uint8_t)(0x0u);
    /* 29E27: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
