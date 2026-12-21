/* 0x001CC7A0 — elevado automáticamente de 797 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — by `FUN_00145F60`; per-frame voice re-positioning `FUN_001CC3E0 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CD190(void);
extern void fn_001CD290(void);
extern void fn_001CE3C0(void);
extern void fn_001FBE70(void);
extern void fn_001FBED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CC7A0(uint32_t eax, uint32_t edi)
{
    XB_COV(4156);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_1CC7A0: ;
    /* 1CC7A0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC7A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC7A4: mov esi, eax */
    esi = eax;
    /* 1CC7A6: movzx eax, byte ptr [esi + 0x36] */
    eax = U8((esi + 0x36u), 0);
    /* 1CC7AA: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC7AD: movss xmm0, dword ptr [eax + 0x4a1fac] */
    xm0.u[0] = U32((eax + 0x4A1FACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CC7B5: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1CC7BB: movss xmm0, dword ptr [eax + 0x4a1fa8] */
    xm0.u[0] = U32((eax + 0x4A1FA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CC7C3: mov eax, esi */
    eax = esi;
    /* 1CC7C5: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1CC7CB: call 0x1cd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD190)(eax);
    /* 1CC7D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CC7D2: je 0x1ccaa0 */
    if (CC_E(fl)) goto L_1CCAA0;
    /* 1CC7D8: mov al, byte ptr [esi + 0x3e] */
    SET_LO8(eax, U8((esi + 0x3Eu), 0));
    /* 1CC7DB: cmp al, byte ptr [0x3f7fa6] */
    (void)lf_sub(&fl, LO8(eax), U8(0x003F7FA6u, 0), 0xFFu, 0x80u);
    /* 1CC7E1: jae 0x1cc7e8 */
    if (CC_AE(fl)) goto L_1CC7E8;
    /* 1CC7E3: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1CC7E5: mov byte ptr [esi + 0x3e], al */
    U8((esi + 0x3Eu), 0) = (uint8_t)(LO8(eax));
L_1CC7E8: ;
    /* 1CC7E8: movss xmm1, dword ptr [edi + 0x3c] */
    xm1.u[0] = U32((edi + 0x3Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC7ED: ucomiss xmm1, dword ptr [0x3b1a7c] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A7Cu, 0));
    /* 1CC7F4: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CC7F5: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CC7F8: jnp 0x1cc824 */
    if (CC_NP(fl)) goto L_1CC824;
    /* 1CC7FA: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1CC7FD: mov ecx, dword ptr [edi + 0x3c] */
    ecx = U32((edi + 0x3Cu), 0);
    /* 1CC800: mov dword ptr [eax + 0x7c], ecx */
    U32((eax + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 1CC803: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CC806: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CC809: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC80B: je 0x1cc824 */
    if (CC_E(fl)) goto L_1CC824;
    /* 1CC80D: mov ecx, dword ptr [edi + 0x3c] */
    ecx = U32((edi + 0x3Cu), 0);
    /* 1CC810: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC811: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CC813: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1CC815: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC816: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CC81B: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CC821: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CC824: ;
    /* 1CC824: movss xmm1, dword ptr [edi + 0x38] */
    xm1.u[0] = U32((edi + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC829: ucomiss xmm1, dword ptr [0x3b1a7c] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A7Cu, 0));
    /* 1CC830: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CC831: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CC834: jnp 0x1cc869 */
    if (CC_NP(fl)) goto L_1CC869;
    /* 1CC836: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* 1CC839: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CC83C: mov dword ptr [edx + 0x80], eax */
    U32((edx + 0x80u), 0) = (uint32_t)(eax);
    /* 1CC842: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1CC845: mov eax, dword ptr [ecx + 0x60] */
    eax = U32((ecx + 0x60u), 0);
    /* 1CC848: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC84A: je 0x1cc863 */
    if (CC_E(fl)) goto L_1CC863;
    /* 1CC84C: mov edx, dword ptr [edi + 0x38] */
    edx = U32((edi + 0x38u), 0);
    /* 1CC84F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC850: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CC852: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1CC854: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC855: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CC85A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CC860: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CC863: ;
    /* 1CC863: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* 1CC866: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
L_1CC869: ;
    /* 1CC869: movss xmm1, dword ptr [edi + 0x24] */
    xm1.u[0] = U32((edi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC86E: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 1CC871: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 1CC874: jb 0x1cc87c */
    if (CC_B(fl)) goto L_1CC87C;
    /* 1CC876: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 1CC879: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
L_1CC87C: ;
    /* 1CC87C: test byte ptr [esi + 0x37], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x37u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1CC880: je 0x1cc8ae */
    if (CC_E(fl)) goto L_1CC8AE;
    /* 1CC882: movss xmm1, dword ptr [esi + 0x20] */
    xm1.u[0] = U32((esi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC887: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CC88A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1CC88E: movss dword ptr [edx + 0x78], xmm1 */
    U32((edx + 0x78u), 0) = xm1.u[0];
    /* 1CC893: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1CC896: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
    /* 1CC899: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC89B: je 0x1cc8f8 */
    if (CC_E(fl)) goto L_1CC8F8;
    /* 1CC89D: movss xmm1, dword ptr [esi + 0x20] */
    xm1.u[0] = U32((esi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC8A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC8A3: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1CC8A7: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 1CC8AC: jmp 0x1cc8e8 */
    goto L_1CC8E8;
L_1CC8AE: ;
    /* 1CC8AE: movss xmm3, dword ptr [esi + 0x20] */
    xm3.u[0] = U32((esi + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CC8B3: movss xmm1, dword ptr [0x4a22ac] */
    xm1.u[0] = U32(0x004A22ACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC8BB: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1CC8BE: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1CC8C2: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1CC8C6: movss dword ptr [ecx + 0x78], xmm3 */
    U32((ecx + 0x78u), 0) = xm3.u[0];
    /* 1CC8CB: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CC8CE: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CC8D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC8D3: je 0x1cc8f8 */
    if (CC_E(fl)) goto L_1CC8F8;
    /* 1CC8D5: movss xmm2, dword ptr [esi + 0x20] */
    xm2.u[0] = U32((esi + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CC8DA: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1CC8DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC8DF: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1CC8E3: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
L_1CC8E8: ;
    /* 1CC8E8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CC8EA: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1CC8EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC8ED: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CC8F2: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 1CC8F5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CC8F8: ;
    /* 1CC8F8: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CC8FD: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1CC900: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC908: jb 0x1cc926 */
    if (CC_B(fl)) goto L_1CC926;
    /* 1CC90A: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1CC90D: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 1CC912: jbe 0x1cc919 */
    if (CC_BE(fl)) goto L_1CC919;
    /* 1CC914: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1CC917: jmp 0x1cc921 */
    goto L_1CC921;
L_1CC919: ;
    /* 1CC919: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CC91C: jbe 0x1cc921 */
    if (CC_BE(fl)) goto L_1CC921;
    /* 1CC91E: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1CC921: ;
    /* 1CC921: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
L_1CC926: ;
    /* 1CC926: mov al, byte ptr [esi + 0x3f] */
    SET_LO8(eax, U8((esi + 0x3Fu), 0));
    /* 1CC929: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CC92B: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CC930: jne 0x1cc93a */
    if (CC_NE(fl)) goto L_1CC93A;
    /* 1CC932: mulss xmm0, dword ptr [0x4a22b0] */
    xm0.f[0] = xm0.f[0] * F32(0x004A22B0u, 0);
L_1CC93A: ;
    /* 1CC93A: mulss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x8u), 0);
    /* 1CC940: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1CC943: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1CC949: jbe 0x1cc953 */
    if (CC_BE(fl)) goto L_1CC953;
    /* 1CC94B: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 1CC951: jmp 0x1cc95e */
    goto L_1CC95E;
L_1CC953: ;
    /* 1CC953: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CC956: jbe 0x1cc95e */
    if (CC_BE(fl)) goto L_1CC95E;
    /* 1CC958: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
L_1CC95E: ;
    /* 1CC95E: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 1CC962: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1CC968: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1CC96D: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1CC970: mov byte ptr [ecx + 0x85], al */
    U8((ecx + 0x85u), 0) = (uint8_t)(LO8(eax));
    /* 1CC976: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CC979: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CC97C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC97E: je 0x1cc992 */
    if (CC_E(fl)) goto L_1CC992;
    /* 1CC980: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1CC984: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC985: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CC987: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 1CC989: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC98A: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CC98F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CC992: ;
    /* 1CC992: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC997: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CC99F: lea ecx, [edi + 0xc] */
    ecx = (edi + 0xCu);
    /* 1CC9A2: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CC9A5: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CC9A6: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CC9A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC9AA: jp 0x1cc9c8 */
    if (CC_P(fl)) goto L_1CC9C8;
    /* 1CC9AC: movss xmm1, dword ptr [edi + 0x10] */
    xm1.u[0] = U32((edi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC9B1: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CC9B4: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CC9B5: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CC9B8: jp 0x1cc9c8 */
    if (CC_P(fl)) goto L_1CC9C8;
    /* 1CC9BA: movss xmm1, dword ptr [edi + 0x14] */
    xm1.u[0] = U32((edi + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CC9BF: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CC9C2: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CC9C3: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CC9C6: jnp 0x1cca00 */
    if (CC_NP(fl)) goto L_1CCA00;
L_1CC9C8: ;
    /* 1CC9C8: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CC9CB: add edx, 0x3c */
    edx = lf_add(&fl, edx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC9CE: mov eax, ecx */
    eax = ecx;
    /* 1CC9D0: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1CC9D2: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 1CC9D4: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 1CC9D7: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* 1CC9DA: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1CC9DD: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 1CC9E0: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CC9E3: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CC9E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC9E8: je 0x1cca00 */
    if (CC_E(fl)) goto L_1CCA00;
    /* 1CC9EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC9EB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CC9ED: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CC9EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC9F0: call 0x1fbe70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBE70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1CC9F5: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CC9FD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CCA00: ;
    /* 1CCA00: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CCA04: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CCA07: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CCA08: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CCA0B: jp 0x1cca29 */
    if (CC_P(fl)) goto L_1CCA29;
    /* 1CCA0D: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CCA12: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CCA15: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CCA16: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CCA19: jp 0x1cca29 */
    if (CC_P(fl)) goto L_1CCA29;
    /* 1CCA1B: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CCA20: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CCA23: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CCA24: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CCA27: jnp 0x1cca59 */
    if (CC_NP(fl)) goto L_1CCA59;
L_1CCA29: ;
    /* 1CCA29: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1CCA2C: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCA2F: mov ecx, edi */
    ecx = edi;
    /* 1CCA31: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CCA33: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1CCA35: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1CCA38: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1CCA3B: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1CCA3E: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1CCA41: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CCA44: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CCA47: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCA49: je 0x1cca59 */
    if (CC_E(fl)) goto L_1CCA59;
    /* 1CCA4B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCA4C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CCA4E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CCA50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCA51: call 0x1fbe70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBE70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1CCA56: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CCA59: ;
    /* 1CCA59: mov ebx, dword ptr [edi + 0x40] */
    ebx = U32((edi + 0x40u), 0);
    /* 1CCA5C: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCA5F: je 0x1cca8e */
    if (CC_E(fl)) goto L_1CCA8E;
    /* 1CCA61: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 1CCA64: call 0x1ce3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CE3C0)(eax);
    /* 1CCA69: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCA6B: jae 0x1cca8e */
    if (CC_AE(fl)) goto L_1CCA8E;
    /* 1CCA6D: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1CCA70: mov dword ptr [eax + 0x6c], ebx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(ebx);
    /* 1CCA73: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1CCA76: mov eax, dword ptr [ecx + 0x60] */
    eax = U32((ecx + 0x60u), 0);
    /* 1CCA79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCA7B: je 0x1cca8e */
    if (CC_E(fl)) goto L_1CCA8E;
    /* 1CCA7D: mov edx, dword ptr [edi + 0x40] */
    edx = U32((edi + 0x40u), 0);
    /* 1CCA80: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCA81: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CCA83: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1CCA85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCA86: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CCA8B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CCA8E: ;
    /* 1CCA8E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CCA8F: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 1CCA92: call 0x1cd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD290)(esi);
    /* 1CCA97: or byte ptr [esi + 0x37], 0x20 */
    U8((esi + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x37u), 0) | 0x20u, 0xFFu, 0x80u));
    /* 1CCA9B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CCA9C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCA9F: ret  */
    goto Lret;
L_1CCAA0: ;
    /* 1CCAA0: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 1CCAA3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CCAA5: jns 0x1ccaaf */
    if (CC_NS(fl)) goto L_1CCAAF;
    /* 1CCAA7: and al, 0x7f */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7Fu, 0xFFu, 0x80u));
    /* 1CCAA9: mov byte ptr [esi], 1 */
    U8((esi), 0) = (uint8_t)(0x1u);
    /* 1CCAAC: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
L_1CCAAF: ;
    /* 1CCAAF: call 0x1cd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD290)(esi);
    /* 1CCAB4: or byte ptr [esi + 0x37], 0x20 */
    U8((esi + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x37u), 0) | 0x20u, 0xFFu, 0x80u));
    /* 1CCAB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CCAB9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCABC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;      /* (21-dic) el x86 deja un valor en EAX que los llamadores leen */
}
