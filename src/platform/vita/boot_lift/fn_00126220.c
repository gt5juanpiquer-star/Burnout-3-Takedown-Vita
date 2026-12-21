/* 0x00126220 — elevado automáticamente de 1787 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00013D60(void);
extern void fn_00106960(void);
extern void fn_00106A70(void);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00126220(uint32_t esi)
{
    XB_COV(3136);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(960), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 960 - 4;
    P_U32(esp, 0) = 0;
L_126220: ;
    /* 126220: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126221: mov ebp, esp */
    ebp = esp;
    /* 126223: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 126226: sub esp, 0x1e8 */
    esp = lf_sub(&fl, esp, 0x1E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12622C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12622F: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 126235: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12623D: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 126243: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 126249: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126251: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 126257: movss xmm0, dword ptr [0x3b1fa8] */
    xm0.u[0] = U32(0x003B1FA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12625F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 126265: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12626D: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 126273: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126276: movaps xmmword ptr [esp + 0xb8], xmm0 */
    lf_store_ps_p((esp + 0xB8u), &xm0);
    /* 12627E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 126282: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps_p((esp + 0xC8u), &xm0);
    /* 12628A: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12628E: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps_p((esp + 0xD8u), &xm0);
    /* 126296: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 12629A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12629B: lea eax, [esp + 0x1ac] */
    eax = (esp + 0x1ACu);
    /* 1262A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1262A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1262A4: movaps xmmword ptr [esp + 0xf4], xmm0 */
    lf_store_ps_p((esp + 0xF4u), &xm0);
    /* 1262AC: movss xmm0, dword ptr [esi + 0x1164] */
    xm0.u[0] = U32((esi + 0x1164u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1262B4: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 1262B8: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 1262BE: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 1262C3: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1262C6: movaps xmmword ptr [esp + 0x104], xmm0 */
    lf_store_ps_p((esp + 0x104u), &xm0);
    /* 1262CE: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1262D2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1262D5: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 1262DD: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1262E1: lea ecx, [esp + 0xc0] */
    ecx = (esp + 0xC0u);
    /* 1262E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1262E9: lea edx, [esp + 0x1b4] */
    edx = (esp + 0x1B4u);
    /* 1262F0: movaps xmmword ptr [esp + 0x124], xmm0 */
    lf_store_ps_p((esp + 0x124u), &xm0);
    /* 1262F8: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1262FC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1262FD: lea ecx, [esp + 0x108] */
    ecx = (esp + 0x108u);
    /* 126304: movaps xmmword ptr [esp + 0x138], xmm0 */
    lf_store_ps_p((esp + 0x138u), &xm0);
    /* 12630C: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 126311: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126314: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 12631C: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 126320: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 126328: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12632C: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps_p((esp + 0xE0u), &xm0);
    /* 126334: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 126338: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 12633E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 126340: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 126342: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 12634A: jle 0x126915 */
    if (CC_LE(fl)) goto L_126915;
    /* 126350: lea eax, [esi + 0xcc8] */
    eax = (esi + 0xCC8u);
    /* 126356: lea edi, [esi + 0x87c] */
    edi = (esi + 0x87Cu);
    /* 12635C: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
L_126360: ;
    /* 126360: mov al, byte ptr [edi + 0x57] */
    SET_LO8(eax, U8((edi + 0x57u), 0));
    /* 126363: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 126365: je 0x1268fa */
    if (CC_E(fl)) goto L_1268FA;
    /* 12636B: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 126371: mov al, byte ptr [ecx + ebx + 0x4ac] */
    SET_LO8(eax, U8((ecx + ebx + 0x4ACu), 0));
    /* 126378: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12637A: jne 0x1268fa */
    if (CC_NE(fl)) goto L_1268FA;
    /* 126380: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126386: divss xmm0, dword ptr [edi - 0xc] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0xFFFFFFF4u), 0);
    /* 12638B: movss xmm1, dword ptr [0x3b1de4] */
    xm1.u[0] = U32(0x003B1DE4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126393: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 126397: movss dword ptr [esp + 0xac], xmm1 */
    P_U32((esp + 0xACu), 0) = xm1.u[0];
    /* 1263A0: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 1263A9: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1263B2: minss xmm0, dword ptr [esp + 0xac] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xACu), 0));
    /* 1263BB: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 1263C4: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1263CD: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1263D1: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1263D3: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 1263D7: movss xmm0, dword ptr [esi + 0x1f0] */
    xm0.u[0] = U32((esi + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1263DF: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
    /* 1263E7: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 1263ED: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1263F3: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1263F7: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1263FB: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 126400: movss xmm0, dword ptr [edi + 0x18] */
    xm0.u[0] = U32((edi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126405: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126406: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126407: lea eax, [esp + 0x1a8] */
    eax = (esp + 0x1A8u);
    /* 12640E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 126414: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 126419: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12641C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 12641F: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 126423: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126424: lea eax, [esp + 0x194] */
    eax = (esp + 0x194u);
    /* 12642B: mov ecx, esi */
    ecx = esi;
    /* 12642D: movaps xmmword ptr [esp + 0x14], xmm0 */
    lf_store_ps_p((esp + 0x14u), &xm0);
    /* 126432: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 126437: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 12643A: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 12643D: jge 0x126451 */
    if (CC_GE(fl)) goto L_126451;
    /* 12643F: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 126447: movaps xmm3, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm3, (esp + 0xC0u));
    /* 12644F: jmp 0x12645e */
    goto L_12645E;
L_126451: ;
    /* 126451: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 126457: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12645B: movaps xmm3, xmmword ptr [eax] */
    lf_load_ps(&xm3, (eax));
L_12645E: ;
    /* 12645E: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps_p((esp + 0x140u), &xm0);
    /* 126466: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 126469: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 12646C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 12646F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 126473: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 126477: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 12647A: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 12647E: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 126482: movss xmm4, dword ptr [0x3b1de4] */
    xm4.u[0] = U32(0x003B1DE4u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 12648A: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 12648E: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 126492: movaps xmm0, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm0, (esp + 0x140u));
    /* 12649A: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 12649D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1264A0: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1264A4: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1264A8: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1264AB: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1264AF: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1264B3: movss xmm2, dword ptr [edi] */
    xm2.u[0] = U32((edi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1264B7: mulss xmm2, dword ptr [edi - 0xc] */
    xm2.f[0] = xm2.f[0] * F32((edi + 0xFFFFFFF4u), 0);
    /* 1264BC: lea edx, [esp + 0xa4] */
    edx = (esp + 0xA4u);
    /* 1264C3: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1264C7: movss xmm1, dword ptr [esp + 0xa4] */
    xm1.u[0] = P_U32((esp + 0xA4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1264D0: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1264D3: divss xmm0, dword ptr [edi - 0xc] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0xFFFFFFF4u), 0);
    /* 1264D8: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 1264DE: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 1264E2: movss dword ptr [esp + 0x70], xmm4 */
    P_U32((esp + 0x70u), 0) = xm4.u[0];
    /* 1264E8: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 1264F1: movss xmm0, dword ptr [esp + 0xb8] */
    xm0.u[0] = P_U32((esp + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1264FA: minss xmm0, dword ptr [esp + 0x70] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x70u), 0));
    /* 126500: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 126506: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12650C: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 126510: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126516: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 126519: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 12651D: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 126521: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 126524: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 126528: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 12652C: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 126532: movss dword ptr [esp + 0xb0], xmm4 */
    P_U32((esp + 0xB0u), 0) = xm4.u[0];
    /* 12653B: sqrtss xmm0, dword ptr [esp + 0xb0] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xB0u), 0));
    /* 126544: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 12654D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 126550: movss xmm4, dword ptr [esp + 0x80] */
    xm4.u[0] = P_U32((esp + 0x80u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 126559: ucomiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 12655C: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 12655D: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 126560: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 126566: jp 0x126576 */
    if (CC_P(fl)) goto L_126576;
    /* 126568: movss xmm2, dword ptr [0x3b1fbc] */
    xm2.u[0] = U32(0x003B1FBCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 126570: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
L_126576: ;
    /* 126576: ucomiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 126579: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 12657A: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 12657D: jp 0x12658d */
    if (CC_P(fl)) goto L_12658D;
    /* 12657F: movss xmm4, dword ptr [0x39ae8c] */
    xm4.u[0] = U32(0x0039AE8Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 126587: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
L_12658D: ;
    /* 12658D: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 126590: jge 0x1265ba */
    if (CC_GE(fl)) goto L_1265BA;
    /* 126592: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12659A: movss xmm7, dword ptr [0x3b1fb8] */
    xm7.u[0] = U32(0x003B1FB8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1265A2: movss xmm5, dword ptr [0x3b1fb4] */
    xm5.u[0] = U32(0x003B1FB4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1265AA: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1265B2: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1265B8: jmp 0x126616 */
    goto L_126616;
L_1265BA: ;
    /* 1265BA: movss xmm0, dword ptr [0x3b1b4c] */
    xm0.u[0] = U32(0x003B1B4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1265C2: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1265CA: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1265D0: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1265D6: mulss xmm0, dword ptr [0x3b1e38] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E38u, 0);
    /* 1265DE: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1265E1: jbe 0x1265f0 */
    if (CC_BE(fl)) goto L_1265F0;
    /* 1265E3: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1265E6: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1265EE: jmp 0x126600 */
    goto L_126600;
L_1265F0: ;
    /* 1265F0: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1265F8: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1265FB: jbe 0x126600 */
    if (CC_BE(fl)) goto L_126600;
    /* 1265FD: movaps xmm0, xmm1 */
    xm0 = xm1;
L_126600: ;
    /* 126600: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 126603: mulss xmm0, dword ptr [0x3b1be4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BE4u, 0);
    /* 12660B: mulss xmm5, dword ptr [0x3b1fb0] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1FB0u, 0);
    /* 126613: movaps xmm7, xmm0 */
    xm7 = xm0;
L_126616: ;
    /* 126616: movss xmm6, dword ptr [0x60edcc] */
    xm6.u[0] = U32(0x0060EDCCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 12661E: mulss xmm6, dword ptr [0x3b1ba8] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1BA8u, 0);
    /* 126626: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 126629: divss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] / xm6.f[0];
    /* 12662D: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 126630: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 126634: movss dword ptr [esp + 0x38], xmm6 */
    P_U32((esp + 0x38u), 0) = xm6.u[0];
    /* 12663A: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 12663E: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 126642: fmul dword ptr [esp + 0x40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x40u), 0))));
    /* 126646: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 12664F: fld dword ptr [esp + 0x34] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 126653: fmul dword ptr [esp + 0x48] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x48u), 0))));
    /* 126657: fmul dword ptr [esp + 0x30] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x30u), 0))));
    /* 12665B: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 12665D: fabs  */
    fp[0] = fabs(fp[0]);
    /* 12665F: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 126663: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 126669: fld dword ptr [esp + 0x2c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 12666D: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 12666F: fstp st(0) */
    /* 126671: ja 0x126679 */
    if (CC_A(fl)) goto L_126679;
    /* 126673: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_126679: ;
    /* 126679: movss xmm5, dword ptr [0x3a59c0] */
    xm5.u[0] = U32(0x003A59C0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 126681: movss xmm6, dword ptr [0x3b1aa8] */
    xm6.u[0] = U32(0x003B1AA8u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 126689: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 12668D: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 126690: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 126694: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 12669D: fld dword ptr [esp + 0x3c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 1266A1: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 1266A3: fstp dword ptr [esp + 0x64] */
    P_U32((esp + 0x64u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1266A7: fld dword ptr [esp + 0x9c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x9Cu), 0)));
    /* 1266AE: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 1266B0: fstp dword ptr [esp + 0x90] */
    P_U32((esp + 0x90u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1266B7: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 1266BB: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 1266BD: fstp dword ptr [esp + 0x88] */
    P_U32((esp + 0x88u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1266C4: fld dword ptr [esp + 0x3c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 1266C8: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 1266CA: fstp dword ptr [esp + 0xb4] */
    P_U32((esp + 0xB4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1266D1: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 1266D5: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 1266D7: fstp dword ptr [esp + 0x98] */
    P_U32((esp + 0x98u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1266DE: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 1266E2: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 1266E4: fstp dword ptr [esp + 0xbc] */
    P_U32((esp + 0xBCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1266EB: movss xmm7, dword ptr [esp + 0xbc] */
    xm7.u[0] = P_U32((esp + 0xBCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1266F4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1266F7: subss xmm0, dword ptr [0x3b1fa8] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1FA8u, 0);
    /* 1266FF: subss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] - xm6.f[0];
    /* 126703: mulss xmm1, dword ptr [esp + 0x88] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x88u), 0);
    /* 12670C: movss xmm6, dword ptr [esp + 0x64] */
    xm6.u[0] = P_U32((esp + 0x64u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 126712: subss xmm6, dword ptr [esp + 0x90] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x90u), 0);
    /* 12671B: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 126721: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 126725: mulss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x38u), 0);
    /* 12672B: movaps xmm2, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm2, (edx + 0x10u));
    /* 12672F: addss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    /* 126733: movss xmm6, dword ptr [esp + 0xb4] */
    xm6.u[0] = P_U32((esp + 0xB4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 12673C: subss xmm6, dword ptr [esp + 0x98] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x98u), 0);
    /* 126745: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 126749: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 126751: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 126755: subss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    /* 126759: divss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] / xm6.f[0];
    /* 12675D: mulss xmm1, dword ptr [esp + 0xa8] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0xA8u), 0);
    /* 126766: mulss xmm1, dword ptr [esp + 0x30] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x30u), 0);
    /* 12676C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 126770: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126778: divss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] / xm4.f[0];
    /* 12677C: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 126780: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 126785: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 12678B: mulss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x44u), 0);
    /* 126791: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 12679A: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 1267A1: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1267A5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1267A9: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 1267AC: movss xmm0, dword ptr [0x3ec354] */
    xm0.u[0] = U32(0x003EC354u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1267B4: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 1267BA: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 1267BE: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1267C2: lea eax, [esp + 0x150] */
    eax = (esp + 0x150u);
    /* 1267C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1267CA: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1267CE: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1267D1: movaps xmm0, xmmword ptr [esi + 0xf0] */
    lf_load_ps(&xm0, (esi + 0xF0u));
    /* 1267D8: lea ecx, [esp + 0x164] */
    ecx = (esp + 0x164u);
    /* 1267DF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1267E0: lea edx, [esp + 0x188] */
    edx = (esp + 0x188u);
    /* 1267E7: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 1267EA: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 1267ED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1267EE: mov eax, esi */
    eax = esi;
    /* 1267F0: movaps xmmword ptr [esp + 0x15c], xmm3 */
    lf_store_ps_p((esp + 0x15Cu), &xm3);
    /* 1267F8: movaps xmmword ptr [esp + 0x16c], xmm2 */
    lf_store_ps_p((esp + 0x16Cu), &xm2);
    /* 126800: movaps xmmword ptr [esi + 0xf0], xmm0 */
    lf_store_ps((esi + 0xF0u), &xm0);
    /* 126807: call 0x106960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00106960)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 12680C: movaps xmm0, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm0, (esp + 0x180u));
    /* 126814: movaps xmm1, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm1, (esi + 0x100u));
    /* 12681B: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 12681E: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126824: mulss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x74u), 0);
    /* 12682A: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 126830: lea eax, [esp + 0x7c] */
    eax = (esp + 0x7Cu);
    /* 126834: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126838: movaps xmmword ptr [esi + 0x100], xmm1 */
    lf_store_ps((esi + 0x100u), &xm1);
    /* 12683F: movaps xmm1, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm1, (esp + 0x140u));
    /* 126847: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 12684D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 126851: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 126854: movss xmm0, dword ptr [0x3ec354] */
    xm0.u[0] = U32(0x003EC354u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12685C: movaps xmmword ptr [esp + 0x150], xmm1 */
    lf_store_ps_p((esp + 0x150u), &xm1);
    /* 126864: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 12686D: movaps xmm2, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm2, (eax + 0x10u));
    /* 126871: lea ecx, [eax + 0x30] */
    ecx = (eax + 0x30u);
    /* 126874: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 126876: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 12687A: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 12687D: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 126881: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 126884: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 126887: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 12688B: lea edx, [esp + 0x84] */
    edx = (esp + 0x84u);
    /* 126892: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126896: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12689A: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 12689D: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 1268A1: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1268A6: lea eax, [esp + 0x150] */
    eax = (esp + 0x150u);
    /* 1268AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1268AE: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1268B1: lea ecx, [esp + 0x164] */
    ecx = (esp + 0x164u);
    /* 1268B8: movaps xmmword ptr [esp + 0x164], xmm0 */
    lf_store_ps_p((esp + 0x164u), &xm0);
    /* 1268C0: movaps xmm0, xmmword ptr [esi + 0xf0] */
    lf_load_ps(&xm0, (esi + 0xF0u));
    /* 1268C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1268C8: lea edx, [esp + 0x178] */
    edx = (esp + 0x178u);
    /* 1268CF: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1268D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1268D3: mov eax, esi */
    eax = esi;
    /* 1268D5: movaps xmmword ptr [esi + 0xf0], xmm0 */
    lf_store_ps((esi + 0xF0u), &xm0);
    /* 1268DC: call 0x106960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00106960)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1268E1: movaps xmm1, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm1, (esi + 0x100u));
    /* 1268E8: movaps xmm0, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm0, (esp + 0x170u));
    /* 1268F0: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1268F3: movaps xmmword ptr [esi + 0x100], xmm1 */
    lf_store_ps((esi + 0x100u), &xm1);
L_1268FA: ;
    /* 1268FA: add dword ptr [esp + 0x24], 4 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x24u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 1268FF: movsx eax, byte ptr [esi + 0x1169] */
    eax = SX8(U8((esi + 0x1169u), 0));
    /* 126906: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 126907: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12690D: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12690F: jl 0x126360 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_126360; }
L_126915: ;
    /* 126915: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 126916: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 126917: mov esp, ebp */
    esp = ebp;
    /* 126919: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12691A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
