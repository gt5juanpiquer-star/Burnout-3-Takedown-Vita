/* 0x001980C0 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 3 side light -> FUN_00197D20(flag 0) light-slam BP, NO OOC stamp || `FUN_00197D20` and never stamp `+0x1598`, so a light slam does *not* put the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00190670(void);
extern void fn_001906A0(void);
extern void fn_00198530(void);
extern void fn_00198570(void);
extern void fn_00198B40(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001980C0(uint32_t eax, uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3708);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1980C0: ;
    /* 1980C0: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 1980C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1980C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1980C8: mov edi, eax */
    edi = eax;
    /* 1980CA: mov esi, dword ptr [edi + 0x13f4] */
    esi = U32((edi + 0x13F4u), 0);
    /* 1980D0: mov ecx, dword ptr [esi + 0x134c] */
    ecx = U32((esi + 0x134Cu), 0);
    /* 1980D6: mov eax, 3 */
    eax = 0x3u;
    /* 1980DB: add edx, 0x10d0 */
    edx = lf_add(&fl, edx, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1980E1: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1980E3: je 0x19822f */
    if (CC_E(fl)) goto L_19822F;
    /* 1980E9: cmp dword ptr [edx + 0x27c], eax */
    (void)lf_sub(&fl, U32((edx + 0x27Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1980EF: je 0x19822f */
    if (CC_E(fl)) goto L_19822F;
    /* 1980F5: movss xmm0, dword ptr [edx + 0x5f0] */
    xm0.u[0] = U32((edx + 0x5F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1980FD: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 198104: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19810C: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 19810D: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 198110: jp 0x198116 */
    if (CC_P(fl)) goto L_198116;
    /* 198112: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 198114: jmp 0x198136 */
    goto L_198136;
L_198116: ;
    /* 198116: movss xmm0, dword ptr [edx + 0x5f0] */
    xm0.u[0] = U32((edx + 0x5F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19811E: movss xmm1, dword ptr [edx + 0xc] */
    xm1.u[0] = U32((edx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 198123: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 198127: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 19812A: jbe 0x198130 */
    if (CC_BE(fl)) goto L_198130;
    /* 19812C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19812E: jmp 0x198136 */
    goto L_198136;
L_198130: ;
    /* 198130: mov eax, dword ptr [edx + 0x5ec] */
    eax = U32((edx + 0x5ECu), 0);
L_198136: ;
    /* 198136: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 198138: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 19813B: jne 0x19817d */
    if (CC_NE(fl)) goto L_19817D;
    /* 19813D: mov eax, dword ptr [esi + 0x1198] */
    eax = U32((esi + 0x1198u), 0);
    /* 198143: comiss xmm2, dword ptr [eax + 0x1690] */
    lf_comiss(&fl, xm2.f[0], F32((eax + 0x1690u), 0));
    /* 19814A: ja 0x198169 */
    if (CC_A(fl)) goto L_198169;
    /* 19814C: movss xmm0, dword ptr [eax + 0x1690] */
    xm0.u[0] = U32((eax + 0x1690u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 198154: movss xmm1, dword ptr [eax + 0x10dc] */
    xm1.u[0] = U32((eax + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19815C: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 198160: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 198163: jbe 0x19822f */
    if (CC_BE(fl)) goto L_19822F;
L_198169: ;
    /* 198169: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 19816E: mov eax, edx */
    eax = edx;
    /* 198170: call 0x198570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00198570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 198175: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 198177: jne 0x19822f */
    if (CC_NE(fl)) goto L_19822F;
L_19817D: ;
    /* 19817D: mov ecx, dword ptr [esi + 0x1198] */
    ecx = U32((esi + 0x1198u), 0);
    /* 198183: comiss xmm2, dword ptr [ecx + 0x158c] */
    lf_comiss(&fl, xm2.f[0], F32((ecx + 0x158Cu), 0));
    /* 19818A: ja 0x1981ab */
    if (CC_A(fl)) goto L_1981AB;
    /* 19818C: mov esi, ecx */
    esi = ecx;
    /* 19818E: movss xmm0, dword ptr [esi + 0x158c] */
    xm0.u[0] = U32((esi + 0x158Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 198196: movss xmm1, dword ptr [esi + 0x10dc] */
    xm1.u[0] = U32((esi + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19819E: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1981A2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1981A5: jbe 0x19822f */
    if (CC_BE(fl)) goto L_19822F;
L_1981AB: ;
    /* 1981AB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1981B0: mov eax, edx */
    eax = edx;
    /* 1981B2: call 0x198530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00198530)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1981B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1981B9: jne 0x19822f */
    if (CC_NE(fl)) goto L_19822F;
    /* 1981BB: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1981BF: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1981C3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1981C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1981C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1981C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1981C7: call 0x198b40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00198B40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1981CC: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 1981D2: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 1981D8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1981DB: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1981DE: jne 0x198206 */
    if (CC_NE(fl)) goto L_198206;
    /* 1981E0: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 1981E6: mov esi, dword ptr [edx + 0x1920] */
    esi = U32((edx + 0x1920u), 0);
    /* 1981EC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1981EE: jne 0x198206 */
    if (CC_NE(fl)) goto L_198206;
    /* 1981F0: movsx edi, byte ptr [ecx + 0x19bc] */
    edi = SX8(U8((ecx + 0x19BCu), 0));
    /* 1981F7: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 1981FC: call 0x190670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00190670)(esi, edi);
    /* 198201: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 198202: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 198204: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 198205: ret  */
    goto Lret;
L_198206: ;
    /* 198206: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 198208: jne 0x19822a */
    if (CC_NE(fl)) goto L_19822A;
    /* 19820A: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 198210: cmp dword ptr [eax + 0x1920], 2 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 198217: jne 0x19822a */
    if (CC_NE(fl)) goto L_19822A;
    /* 198219: movsx edi, byte ptr [eax + 0x19bc] */
    edi = SX8(U8((eax + 0x19BCu), 0));
    /* 198220: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 198225: call 0x1906a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001906A0)(esi, edi);
L_19822A: ;
    /* 19822A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19822B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 19822D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19822E: ret  */
    goto Lret;
L_19822F: ;
    /* 19822F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 198230: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 198232: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 198233: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
