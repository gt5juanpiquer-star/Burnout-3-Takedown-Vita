/* 0x0001B930 — elevado automáticamente de 479 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158980(void);
extern void fn_00158DA0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001B930(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(1216);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1B930: ;
    /* 1B930: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1B934: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1B938: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B939: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B93A: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B93F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B942: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B945: je 0x1b955 */
    if (CC_E(fl)) goto L_1B955;
    /* 1B947: mov eax, dword ptr [eax*4 + 0x3a0268] */
    eax = U32((eax * 4 + 0x3A0268u), 0);
    /* 1B94E: add dword ptr [esi + eax*4 + 0x154], edi */
    U32((esi + eax * 4 + 0x154u), 0) = (uint32_t)(lf_add(&fl, U32((esi + eax * 4 + 0x154u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
L_1B955: ;
    /* 1B955: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1B959: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1B95D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B95E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B95F: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B964: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B967: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B96A: je 0x1b973 */
    if (CC_E(fl)) goto L_1B973;
    /* 1B96C: add dword ptr [esi + eax*4 + 0x170], edi */
    U32((esi + eax * 4 + 0x170u), 0) = (uint32_t)(lf_add(&fl, U32((esi + eax * 4 + 0x170u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
L_1B973: ;
    /* 1B973: mov eax, dword ptr [0x44d9f4] */
    eax = U32(0x0044D9F4u, 0);
    /* 1B978: cmp eax, dword ptr [esi + 0x344] */
    (void)lf_sub(&fl, eax, U32((esi + 0x344u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B97E: jbe 0x1b986 */
    if (CC_BE(fl)) goto L_1B986;
    /* 1B980: mov dword ptr [esi + 0x344], eax */
    U32((esi + 0x344u), 0) = (uint32_t)(eax);
L_1B986: ;
    /* 1B986: mov eax, dword ptr [0x44d9f8] */
    eax = U32(0x0044D9F8u, 0);
    /* 1B98B: cmp eax, dword ptr [esi + 0x348] */
    (void)lf_sub(&fl, eax, U32((esi + 0x348u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B991: jbe 0x1b999 */
    if (CC_BE(fl)) goto L_1B999;
    /* 1B993: mov dword ptr [esi + 0x348], eax */
    U32((esi + 0x348u), 0) = (uint32_t)(eax);
L_1B999: ;
    /* 1B999: mov eax, dword ptr [0x44d9fc] */
    eax = U32(0x0044D9FCu, 0);
    /* 1B99E: cmp eax, dword ptr [esi + 0x34c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x34Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B9A4: jbe 0x1b9ac */
    if (CC_BE(fl)) goto L_1B9AC;
    /* 1B9A6: mov dword ptr [esi + 0x34c], eax */
    U32((esi + 0x34Cu), 0) = (uint32_t)(eax);
L_1B9AC: ;
    /* 1B9AC: mov eax, dword ptr [0x44da00] */
    eax = U32(0x0044DA00u, 0);
    /* 1B9B1: cmp eax, dword ptr [esi + 0x350] */
    (void)lf_sub(&fl, eax, U32((esi + 0x350u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B9B7: jbe 0x1b9bf */
    if (CC_BE(fl)) goto L_1B9BF;
    /* 1B9B9: mov dword ptr [esi + 0x350], eax */
    U32((esi + 0x350u), 0) = (uint32_t)(eax);
L_1B9BF: ;
    /* 1B9BF: mov eax, dword ptr [0x44da04] */
    eax = U32(0x0044DA04u, 0);
    /* 1B9C4: cmp eax, dword ptr [esi + 0x354] */
    (void)lf_sub(&fl, eax, U32((esi + 0x354u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CA: jbe 0x1b9d2 */
    if (CC_BE(fl)) goto L_1B9D2;
    /* 1B9CC: mov dword ptr [esi + 0x354], eax */
    U32((esi + 0x354u), 0) = (uint32_t)(eax);
L_1B9D2: ;
    /* 1B9D2: mov eax, dword ptr [0x44da08] */
    eax = U32(0x0044DA08u, 0);
    /* 1B9D7: cmp eax, dword ptr [esi + 0x358] */
    (void)lf_sub(&fl, eax, U32((esi + 0x358u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B9DD: jbe 0x1b9e5 */
    if (CC_BE(fl)) goto L_1B9E5;
    /* 1B9DF: mov dword ptr [esi + 0x358], eax */
    U32((esi + 0x358u), 0) = (uint32_t)(eax);
L_1B9E5: ;
    /* 1B9E5: mov eax, dword ptr [0x44da0c] */
    eax = U32(0x0044DA0Cu, 0);
    /* 1B9EA: cmp eax, dword ptr [esi + 0x35c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x35Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B9F0: jbe 0x1b9f8 */
    if (CC_BE(fl)) goto L_1B9F8;
    /* 1B9F2: mov dword ptr [esi + 0x35c], eax */
    U32((esi + 0x35Cu), 0) = (uint32_t)(eax);
L_1B9F8: ;
    /* 1B9F8: mov eax, dword ptr [0x44da10] */
    eax = U32(0x0044DA10u, 0);
    /* 1B9FD: cmp eax, dword ptr [esi + 0x360] */
    (void)lf_sub(&fl, eax, U32((esi + 0x360u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BA03: jbe 0x1ba0b */
    if (CC_BE(fl)) goto L_1BA0B;
    /* 1BA05: mov dword ptr [esi + 0x360], eax */
    U32((esi + 0x360u), 0) = (uint32_t)(eax);
L_1BA0B: ;
    /* 1BA0B: mov eax, dword ptr [0x44da14] */
    eax = U32(0x0044DA14u, 0);
    /* 1BA10: cmp eax, dword ptr [esi + 0x364] */
    (void)lf_sub(&fl, eax, U32((esi + 0x364u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BA16: jbe 0x1ba1e */
    if (CC_BE(fl)) goto L_1BA1E;
    /* 1BA18: mov dword ptr [esi + 0x364], eax */
    U32((esi + 0x364u), 0) = (uint32_t)(eax);
L_1BA1E: ;
    /* 1BA1E: mov eax, dword ptr [0x44da18] */
    eax = U32(0x0044DA18u, 0);
    /* 1BA23: cmp eax, dword ptr [esi + 0x368] */
    (void)lf_sub(&fl, eax, U32((esi + 0x368u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BA29: jbe 0x1ba31 */
    if (CC_BE(fl)) goto L_1BA31;
    /* 1BA2B: mov dword ptr [esi + 0x368], eax */
    U32((esi + 0x368u), 0) = (uint32_t)(eax);
L_1BA31: ;
    /* 1BA31: mov eax, dword ptr [0x44da1c] */
    eax = U32(0x0044DA1Cu, 0);
    /* 1BA36: cmp eax, dword ptr [esi + 0x36c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x36Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BA3C: jbe 0x1ba44 */
    if (CC_BE(fl)) goto L_1BA44;
    /* 1BA3E: mov dword ptr [esi + 0x36c], eax */
    U32((esi + 0x36Cu), 0) = (uint32_t)(eax);
L_1BA44: ;
    /* 1BA44: mov eax, dword ptr [0x44da20] */
    eax = U32(0x0044DA20u, 0);
    /* 1BA49: cmp eax, dword ptr [esi + 0x370] */
    (void)lf_sub(&fl, eax, U32((esi + 0x370u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BA4F: jbe 0x1ba57 */
    if (CC_BE(fl)) goto L_1BA57;
    /* 1BA51: mov dword ptr [esi + 0x370], eax */
    U32((esi + 0x370u), 0) = (uint32_t)(eax);
L_1BA57: ;
    /* 1BA57: mov eax, dword ptr [0x44da24] */
    eax = U32(0x0044DA24u, 0);
    /* 1BA5C: cmp eax, dword ptr [esi + 0x374] */
    (void)lf_sub(&fl, eax, U32((esi + 0x374u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BA62: jbe 0x1ba6a */
    if (CC_BE(fl)) goto L_1BA6A;
    /* 1BA64: mov dword ptr [esi + 0x374], eax */
    U32((esi + 0x374u), 0) = (uint32_t)(eax);
L_1BA6A: ;
    /* 1BA6A: mov eax, dword ptr [0x44da28] */
    eax = U32(0x0044DA28u, 0);
    /* 1BA6F: cmp eax, dword ptr [esi + 0x378] */
    (void)lf_sub(&fl, eax, U32((esi + 0x378u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BA75: jbe 0x1ba7d */
    if (CC_BE(fl)) goto L_1BA7D;
    /* 1BA77: mov dword ptr [esi + 0x378], eax */
    U32((esi + 0x378u), 0) = (uint32_t)(eax);
L_1BA7D: ;
    /* 1BA7D: mov eax, dword ptr [0x44da2c] */
    eax = U32(0x0044DA2Cu, 0);
    /* 1BA82: cmp eax, dword ptr [esi + 0x37c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x37Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1BA88: jbe 0x1ba90 */
    if (CC_BE(fl)) goto L_1BA90;
    /* 1BA8A: mov dword ptr [esi + 0x37c], eax */
    U32((esi + 0x37Cu), 0) = (uint32_t)(eax);
L_1BA90: ;
    /* 1BA90: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 1BA94: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BA96: je 0x1bb0c */
    if (CC_E(fl)) goto L_1BB0C;
    /* 1BA98: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 1BA9E: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAA0: mov dword ptr [esi + 0x200], eax */
    U32((esi + 0x200u), 0) = (uint32_t)(eax);
    /* 1BAA6: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1BAAA: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1BAB2: movd mm0, dword ptr [esp + 0x14] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 1BAB7: movd mm1, dword ptr [esp + 0x14] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 1BABC: pcmpgtd mm0, qword ptr [esp + 0xc] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0xCu), 0) | ((uint64_t)P_U32((esp + 0xCu), 4) << 32)));
    /* 1BAC1: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1BAC4: pandn mm0, qword ptr [esp + 0xc] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0xCu), 0) | ((uint64_t)P_U32((esp + 0xCu), 4) << 32));
    /* 1BAC9: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1BACC: movd dword ptr [esp + 4], mm0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1BAD1: emms  */
    /* 1BAD3: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1BAD7: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1BADB: mov dword ptr [esp + 0x14], 0x773593ff */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x773593FFu);
    /* 1BAE3: movd mm0, dword ptr [esp + 0xc] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0xCu), 0));
    /* 1BAE8: movd mm1, dword ptr [esp + 0x14] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 1BAED: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 1BAF0: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1BAF3: pandn mm0, qword ptr [esp + 0xc] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0xCu), 0) | ((uint64_t)P_U32((esp + 0xCu), 4) << 32));
    /* 1BAF8: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1BAFB: movd dword ptr [esp + 4], mm0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1BB00: emms  */
    /* 1BB02: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1BB06: mov dword ptr [esi + 0x200], edx */
    U32((esi + 0x200u), 0) = (uint32_t)(edx);
L_1BB0C: ;
    /* 1BB0C: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
