/* 0x0013E8F0 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C9D90(void);
extern void fn_001CA040(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0013E8F0(uint32_t eax, uint32_t edi)
{
    XB_COV(3183);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_13E8F0: ;
    /* 13E8F0: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E8F3: jne 0x13e924 */
    if (CC_NE(fl)) goto L_13E924;
    /* 13E8F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E8F7: je 0x13e924 */
    if (CC_E(fl)) goto L_13E924;
    /* 13E8F9: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 13E8FE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13E900: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E901: push 0x40bbc4 */
    esp -= 4;
    P_U32(esp, 0) = 0x40BBC4u;
    /* 13E906: call 0x1ca040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CA040)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 13E90B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E90D: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 13E90F: jne 0x13e914 */
    if (CC_NE(fl)) goto L_13E914;
    /* 13E911: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 13E913: ret  */
    goto Lret;
L_13E914: ;
    /* 13E914: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13E916: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E917: mov eax, 0x39c460 */
    eax = 0x39C460u;
    /* 13E91C: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 13E921: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_13E924: ;
    /* 13E924: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13E927: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E928: mov esi, dword ptr [edi + 0x14] */
    esi = U32((edi + 0x14u), 0);
    /* 13E92B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13E92D: movss dword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[0];
    /* 13E932: movss dword ptr [edi + 0xc], xmm0 */
    U32((edi + 0xCu), 0) = xm0.u[0];
    /* 13E937: je 0x13e975 */
    if (CC_E(fl)) goto L_13E975;
    /* 13E939: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 13E93C: cmp eax, dword ptr [edi + 0x10] */
    (void)lf_sub(&fl, eax, U32((edi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 13E93F: jne 0x13e975 */
    if (CC_NE(fl)) goto L_13E975;
    /* 13E941: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 13E944: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13E946: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E947: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 13E94C: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 13E94F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13E951: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E952: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 13E957: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 13E95A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13E95D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E960: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 13E962: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 13E966: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 13E96B: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 13E96E: mov dword ptr [edi + 0x14], 0 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x0u);
L_13E975: ;
    /* 13E975: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 13E977: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13E978: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
