/* 0x0016AE00 — elevado automáticamente de 811 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_0016AAC0 arbitrate: FUN_00175B10 (target follower, nav graph) || `FUN_0016AAC0`'s risk arbitration numerics; the source of `racecar+0x1904`. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016B130(void);
extern void fn_0016B160(void);
extern void fn_0016B1E0(void);
extern void fn_0016B250(void);
extern void fn_0016C790(void);
extern void fn_0016FE90(void);
extern void fn_00170010(void);
extern void fn_00175E50(void);
extern void fn_00178DE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0016AE00(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3452);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_16AE00: ;
    /* 16AE00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AE01: mov ebp, esp */
    ebp = esp;
    /* 16AE03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AE06: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AE09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AE0A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AE0B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AE0C: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 16AE0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AE10: call 0x175e50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00175E50)(P_U32(esp, 0));
    esp += 4;
    /* 16AE15: lea esi, [edi + 0x2b0] */
    esi = (edi + 0x2B0u);
    /* 16AE1B: mov eax, esi */
    eax = esi;
    /* 16AE1D: call 0x16c790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016C790)(eax);
    /* 16AE22: mov al, byte ptr [edi + 0x798] */
    SET_LO8(eax, U8((edi + 0x798u), 0));
    /* 16AE28: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16AE2A: je 0x16ae3a */
    if (CC_E(fl)) goto L_16AE3A;
    /* 16AE2C: mov eax, dword ptr [edi + 0x1d0] */
    eax = U32((edi + 0x1D0u), 0);
    /* 16AE32: mov dword ptr [edi + 0x780], eax */
    U32((edi + 0x780u), 0) = (uint32_t)(eax);
    /* 16AE38: jmp 0x16ae76 */
    goto L_16AE76;
L_16AE3A: ;
    /* 16AE3A: movss xmm0, dword ptr [edi + 0x738] */
    xm0.u[0] = U32((edi + 0x738u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AE42: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16AE48: movss xmm0, dword ptr [edi + 0x1d0] */
    xm0.u[0] = U32((edi + 0x1D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AE50: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16AE56: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AE5C: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 16AE62: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16AE68: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AE6E: movss dword ptr [edi + 0x780], xmm0 */
    U32((edi + 0x780u), 0) = xm0.u[0];
L_16AE76: ;
    /* 16AE76: call 0x16b1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016B1E0)(edi);
    /* 16AE7B: mov ecx, edi */
    ecx = edi;
    /* 16AE7D: call 0x16b250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016B250)(ecx);
    /* 16AE82: mov eax, dword ptr [edi + 0x1fc] */
    eax = U32((edi + 0x1FCu), 0);
    /* 16AE88: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16AE8A: jne 0x16aea3 */
    if (CC_NE(fl)) goto L_16AEA3;
    /* 16AE8C: mov eax, dword ptr [edi + 0x1f8] */
    eax = U32((edi + 0x1F8u), 0);
    /* 16AE92: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AE95: je 0x16ae9c */
    if (CC_E(fl)) goto L_16AE9C;
    /* 16AE97: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AE9A: jne 0x16aea3 */
    if (CC_NE(fl)) goto L_16AEA3;
L_16AE9C: ;
    /* 16AE9C: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 16AEA1: jmp 0x16aea8 */
    goto L_16AEA8;
L_16AEA3: ;
    /* 16AEA3: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
L_16AEA8: ;
    /* 16AEA8: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 16AEAB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16AEAD: jne 0x16b030 */
    if (CC_NE(fl)) goto L_16B030;
    /* 16AEB3: mov eax, dword ptr [edi + 0x760] */
    eax = U32((edi + 0x760u), 0);
    /* 16AEB9: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 16AEBF: mov ecx, dword ptr [ecx + 0x204] */
    ecx = U32((ecx + 0x204u), 0);
    /* 16AEC5: mov di, word ptr [eax + 0x18c8] */
    SET_LO16(edi, U16((eax + 0x18C8u), 0));
    /* 16AECC: mov ebx, dword ptr [eax + 0x18c4] */
    ebx = U32((eax + 0x18C4u), 0);
    /* 16AED2: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16AED5: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 16AED7: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 16AEDB: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 16AEDE: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 16AEE2: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 16AEE5: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 16AEE8: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 16AEEC: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 16AEF0: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 16AEF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AEF5: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 16AEF9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AEFA: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 16AEFE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AEFF: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 16AF03: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AF04: call 0x16fe90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0016FE90)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 16AF09: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 16AF0D: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AF13: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 16AF15: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 16AF17: je 0x16af86 */
    if (CC_E(fl)) goto L_16AF86;
    /* 16AF19: comiss xmm0, dword ptr [0x47a538] */
    lf_comiss(&fl, xm0.f[0], F32(0x0047A538u, 0));
    /* 16AF20: ja 0x16af8f */
    if (CC_A(fl)) goto L_16AF8F;
L_16AF22: ;
    /* 16AF22: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 16AF25: mov eax, dword ptr [ebx + 0x760] */
    eax = U32((ebx + 0x760u), 0);
    /* 16AF2B: cmp byte ptr [eax + 0x1b61], cl */
    (void)lf_sub(&fl, U8((eax + 0x1B61u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 16AF31: je 0x16afc1 */
    if (CC_E(fl)) goto L_16AFC1;
    /* 16AF37: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 16AF3B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AF3C: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 16AF40: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AF41: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 16AF45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AF46: lea ecx, [eax + 0x1a10] */
    ecx = (eax + 0x1A10u);
    /* 16AF4C: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 16AF50: call 0x178de0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00178DE0)(eax, ecx);      /* EAXT: fn_00178DE0 no escribe EAX en x86 (17-nov) */
    /* 16AF55: mov di, word ptr [ebx + 0x1d8] */
    SET_LO16(edi, U16((ebx + 0x1D8u), 0));
    /* 16AF5C: mov ebx, dword ptr [ebx + 0x1d4] */
    ebx = U32((ebx + 0x1D4u), 0);
    /* 16AF62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AF63: call 0x16fe90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0016FE90)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 16AF68: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16AF70: movss xmm5, dword ptr [esp + 0x1c] */
    xm5.u[0] = P_U32((esp + 0x1Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 16AF76: movss xmm6, dword ptr [esp + 0x18] */
    xm6.u[0] = P_U32((esp + 0x18u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 16AF7C: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 16AF80: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 16AF84: jmp 0x16aff5 */
    goto L_16AFF5;
L_16AF86: ;
    /* 16AF86: comiss xmm0, dword ptr [0x47a52c] */
    lf_comiss(&fl, xm0.f[0], F32(0x0047A52Cu, 0));
    /* 16AF8D: jbe 0x16af22 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_16AF22; }
L_16AF8F: ;
    /* 16AF8F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 16AF92: movaps xmm0, xmmword ptr [eax + 0x720] */
    lf_load_ps(&xm0, (eax + 0x720u));
    /* 16AF99: mov byte ptr [eax + 0x789], cl */
    U8((eax + 0x789u), 0) = (uint8_t)(LO8(ecx));
    /* 16AF9F: mov byte ptr [eax + 0x788], cl */
    U8((eax + 0x788u), 0) = (uint8_t)(LO8(ecx));
    /* 16AFA5: movaps xmmword ptr [eax + 0x770], xmm0 */
    lf_store_ps((eax + 0x770u), &xm0);
    /* 16AFAC: mov edx, dword ptr [eax + 0x734] */
    edx = U32((eax + 0x734u), 0);
    /* 16AFB2: mov dword ptr [eax + 0x784], edx */
    U32((eax + 0x784u), 0) = (uint32_t)(edx);
    /* 16AFB8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16AFB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16AFBA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16AFBB: mov esp, ebp */
    esp = ebp;
    /* 16AFBD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16AFBE: ret 8 */
    goto Lret;
L_16AFC1: ;
    /* 16AFC1: mov di, word ptr [ebx + 0x210] */
    SET_LO16(edi, U16((ebx + 0x210u), 0));
    /* 16AFC8: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 16AFCC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AFCD: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 16AFD1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AFD2: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 16AFD6: lea edx, [ebx + 0x200] */
    edx = (ebx + 0x200u);
    /* 16AFDC: mov ebx, dword ptr [ebx + 0x1d4] */
    ebx = U32((ebx + 0x1D4u), 0);
    /* 16AFE2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AFE3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AFE4: call 0x16fe90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0016FE90)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 16AFE9: movss xmm6, dword ptr [esp + 0x18] */
    xm6.u[0] = P_U32((esp + 0x18u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 16AFEF: movss xmm5, dword ptr [esp + 0x1c] */
    xm5.u[0] = P_U32((esp + 0x1Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_16AFF5: ;
    /* 16AFF5: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 16AFF8: mov al, byte ptr [edi + 0x75c] */
    SET_LO8(eax, U8((edi + 0x75Cu), 0));
    /* 16AFFE: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 16B000: jne 0x16b066 */
    if (CC_NE(fl)) goto L_16B066;
    /* 16B002: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 16B006: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16B008: subss xmm5, dword ptr [edi + 0x740] */
    xm5.f[0] = xm5.f[0] - F32((edi + 0x740u), 0);
    /* 16B010: je 0x16b040 */
    if (CC_E(fl)) goto L_16B040;
    /* 16B012: comiss xmm5, dword ptr [0x47a530] */
    lf_comiss(&fl, xm5.f[0], F32(0x0047A530u, 0));
    /* 16B019: ja 0x16b049 */
    if (CC_A(fl)) goto L_16B049;
    /* 16B01B: subss xmm6, dword ptr [edi + 0x748] */
    xm6.f[0] = xm6.f[0] - F32((edi + 0x748u), 0);
L_16B023: ;
    /* 16B023: comiss xmm6, dword ptr [0x47a534] */
    lf_comiss(&fl, xm6.f[0], F32(0x0047A534u, 0));
    /* 16B02A: ja 0x16b11b */
    if (CC_A(fl)) goto L_16B11B;
L_16B030: ;
    /* 16B030: mov esi, edi */
    esi = edi;
    /* 16B032: call 0x16b160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016B160)(esi);
    /* 16B037: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16B038: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16B039: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16B03A: mov esp, ebp */
    esp = ebp;
    /* 16B03C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16B03D: ret 8 */
    goto Lret;
L_16B040: ;
    /* 16B040: comiss xmm5, dword ptr [0x47a524] */
    lf_comiss(&fl, xm5.f[0], F32(0x0047A524u, 0));
    /* 16B047: jbe 0x16b059 */
    if (CC_BE(fl)) goto L_16B059;
L_16B049: ;
    /* 16B049: mov eax, edi */
    eax = edi;
    /* 16B04B: call 0x16b130 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0016B130)(eax);      /* EAXT: fn_0016B130 no escribe EAX en x86 (17-nov) */
    /* 16B050: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16B051: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16B052: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16B053: mov esp, ebp */
    esp = ebp;
    /* 16B055: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16B056: ret 8 */
    goto Lret;
L_16B059: ;
    /* 16B059: subss xmm6, dword ptr [edi + 0x748] */
    xm6.f[0] = xm6.f[0] - F32((edi + 0x748u), 0);
    /* 16B061: jmp 0x16b10e */
    goto L_16B10E;
L_16B066: ;
    /* 16B066: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 16B068: jne 0x16b0b0 */
    if (CC_NE(fl)) goto L_16B0B0;
    /* 16B06A: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 16B06E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16B070: subss xmm5, dword ptr [edi + 0x744] */
    xm5.f[0] = xm5.f[0] - F32((edi + 0x744u), 0);
    /* 16B078: je 0x16b08d */
    if (CC_E(fl)) goto L_16B08D;
    /* 16B07A: comiss xmm5, dword ptr [0x47a530] */
    lf_comiss(&fl, xm5.f[0], F32(0x0047A530u, 0));
    /* 16B081: ja 0x16b096 */
    if (CC_A(fl)) goto L_16B096;
    /* 16B083: subss xmm6, dword ptr [edi + 0x74c] */
    xm6.f[0] = xm6.f[0] - F32((edi + 0x74Cu), 0);
    /* 16B08B: jmp 0x16b023 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_16B023; }
L_16B08D: ;
    /* 16B08D: comiss xmm5, dword ptr [0x47a524] */
    lf_comiss(&fl, xm5.f[0], F32(0x0047A524u, 0));
    /* 16B094: jbe 0x16b0a6 */
    if (CC_BE(fl)) goto L_16B0A6;
L_16B096: ;
    /* 16B096: mov eax, edi */
    eax = edi;
    /* 16B098: call 0x16b130 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0016B130)(eax);      /* EAXT: fn_0016B130 no escribe EAX en x86 (17-nov) */
    /* 16B09D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16B09E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16B09F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16B0A0: mov esp, ebp */
    esp = ebp;
    /* 16B0A2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16B0A3: ret 8 */
    goto Lret;
L_16B0A6: ;
    /* 16B0A6: subss xmm6, dword ptr [edi + 0x74c] */
    xm6.f[0] = xm6.f[0] - F32((edi + 0x74Cu), 0);
    /* 16B0AE: jmp 0x16b10e */
    goto L_16B10E;
L_16B0B0: ;
    /* 16B0B0: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 16B0B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16B0B5: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 16B0B9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16B0BA: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 16B0BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16B0BF: movzx edx, byte ptr [edi + 0x75e] */
    edx = U8((edi + 0x75Eu), 0);
    /* 16B0C6: mov ecx, esi */
    ecx = esi;
    /* 16B0C8: call 0x170010 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00170010)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 16B0CD: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 16B0D1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16B0D3: subss xmm5, dword ptr [esp + 0x1c] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 16B0D9: je 0x16b0ef */
    if (CC_E(fl)) goto L_16B0EF;
    /* 16B0DB: comiss xmm5, dword ptr [0x47a530] */
    lf_comiss(&fl, xm5.f[0], F32(0x0047A530u, 0));
    /* 16B0E2: ja 0x16b0f8 */
    if (CC_A(fl)) goto L_16B0F8;
    /* 16B0E4: subss xmm6, dword ptr [esp + 0x18] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x18u), 0);
    /* 16B0EA: jmp 0x16b023 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_16B023; }
L_16B0EF: ;
    /* 16B0EF: comiss xmm5, dword ptr [0x47a524] */
    lf_comiss(&fl, xm5.f[0], F32(0x0047A524u, 0));
    /* 16B0F6: jbe 0x16b108 */
    if (CC_BE(fl)) goto L_16B108;
L_16B0F8: ;
    /* 16B0F8: mov eax, edi */
    eax = edi;
    /* 16B0FA: call 0x16b130 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0016B130)(eax);      /* EAXT: fn_0016B130 no escribe EAX en x86 (17-nov) */
    /* 16B0FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16B100: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16B101: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16B102: mov esp, ebp */
    esp = ebp;
    /* 16B104: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16B105: ret 8 */
    goto Lret;
L_16B108: ;
    /* 16B108: subss xmm6, dword ptr [esp + 0x18] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x18u), 0);
L_16B10E: ;
    /* 16B10E: comiss xmm6, dword ptr [0x47a528] */
    lf_comiss(&fl, xm6.f[0], F32(0x0047A528u, 0));
    /* 16B115: jbe 0x16b030 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_16B030; }
L_16B11B: ;
    /* 16B11B: mov eax, edi */
    eax = edi;
    /* 16B11D: call 0x16b130 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0016B130)(eax);      /* EAXT: fn_0016B130 no escribe EAX en x86 (17-nov) */
    /* 16B122: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16B123: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16B124: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16B125: mov esp, ebp */
    esp = ebp;
    /* 16B127: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16B128: ret 8 */
    goto Lret;
Lret:
    xk_cr(4, "0016AE00", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
