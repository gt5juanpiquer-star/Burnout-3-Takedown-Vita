/* 0x0002A1A0 — elevado automáticamente de 213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000FD280(void);
extern void fn_001B5E60(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002A1A0(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(1415);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2A1A0: ;
    /* 2A1A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A1A1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2A1A3: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2A1A8: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 2A1AA: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2A1AF: mov al, byte ptr [esi + 0x50] */
    SET_LO8(eax, U8((esi + 0x50u), 0));
    /* 2A1B2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A1B4: mov byte ptr [esi + 0x5e], bl */
    U8((esi + 0x5Eu), 0) = (uint8_t)(LO8(ebx));
    /* 2A1B7: je 0x2a226 */
    if (CC_E(fl)) goto L_2A226;
    /* 2A1B9: mov al, byte ptr [0x4d574c] */
    SET_LO8(eax, U8(0x004D574Cu, 0));
    /* 2A1BE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A1C0: je 0x2a26f */
    if (CC_E(fl)) goto L_2A26F;
    /* 2A1C6: mov al, byte ptr [esp + 8] */
    SET_LO8(eax, P_U8((esp + 0x8u), 0));
    /* 2A1CA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A1CC: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2A1CE: je 0x2a21c */
    if (CC_E(fl)) goto L_2A21C;
    /* 2A1D0: mov al, byte ptr [0x60edd8] */
    SET_LO8(eax, U8(0x0060EDD8u, 0));
    /* 2A1D5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A1D7: mov byte ptr [0x7530e0], bl */
    U8(0x007530E0u, 0) = (uint8_t)(LO8(ebx));
    /* 2A1DD: je 0x2a1f0 */
    if (CC_E(fl)) goto L_2A1F0;
    /* 2A1DF: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 2A1E4: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 2A1E9: mov byte ptr [0x60edd8], 0 */
    U8(0x0060EDD8u, 0) = (uint8_t)(0x0u);
L_2A1F0: ;
    /* 2A1F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A1F1: push 0x94413e49 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E49u;
    /* 2A1F6: push 0x7ba7576b */
    esp -= 4;
    P_U32(esp, 0) = 0x7BA7576Bu;
    /* 2A1FB: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 2A200: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2A202: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 2A207: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2A209: mov ecx, esi */
    ecx = esi;
    /* 2A20B: call dword ptr [eax + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xB8u), 0))(ecx);
    /* 2A211: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A213: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A214: jne 0x2a21c */
    if (CC_NE(fl)) goto L_2A21C;
    /* 2A216: mov byte ptr [0x410050], bl */
    U8(0x00410050u, 0) = (uint8_t)(LO8(ebx));
L_2A21C: ;
    /* 2A21C: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 2A21E: mov byte ptr [esi + 0x50], 0 */
    U8((esi + 0x50u), 0) = (uint8_t)(0x0u);
    /* 2A222: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A223: ret 4 */
    goto Lret;
L_2A226: ;
    /* 2A226: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2A228: je 0x2a253 */
    if (CC_E(fl)) goto L_2A253;
    /* 2A22A: movsx ecx, byte ptr [0x4af105] */
    ecx = SX8(U8(0x004AF105u, 0));
    /* 2A231: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2A237: cmp word ptr [ecx + 0x4aeb24], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x4AEB24u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 2A23F: jne 0x2a253 */
    if (CC_NE(fl)) goto L_2A253;
    /* 2A241: mov al, byte ptr [0x4d0b27] */
    SET_LO8(eax, U8(0x004D0B27u, 0));
    /* 2A246: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A248: jne 0x2a26f */
    if (CC_NE(fl)) goto L_2A26F;
    /* 2A24A: mov al, byte ptr [0x4d1777] */
    SET_LO8(eax, U8(0x004D1777u, 0));
    /* 2A24F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A251: jne 0x2a26f */
    if (CC_NE(fl)) goto L_2A26F;
L_2A253: ;
    /* 2A253: mov dword ptr [0x4d5774], 4 */
    U32(0x004D5774u, 0) = (uint32_t)(0x4u);
    /* 2A25D: mov byte ptr [0x4d574c], 0 */
    U8(0x004D574Cu, 0) = (uint8_t)(0x0u);
    /* 2A264: mov byte ptr [0x753130], 0 */
    U8(0x00753130u, 0) = (uint8_t)(0x0u);
    /* 2A26B: mov byte ptr [esi + 0x50], 1 */
    U8((esi + 0x50u), 0) = (uint8_t)(0x1u);
L_2A26F: ;
    /* 2A26F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2A271: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A272: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
