/* 0x00088670 — elevado automáticamente de 264 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002B360(void);
extern void fn_00088A10(void);
extern void fn_0008A9F0(void);
extern void fn_000CC180(void);
extern void fn_000CD030(void);
extern void fn_000CD580(void);
extern void fn_000CD690(void);
extern void fn_000FF2E0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00088670(uint32_t eax)
{
    XB_COV(2126);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_88670: ;
    /* 88670: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88671: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88672: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88673: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 88675: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 88677: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 8867C: mov esi, eax */
    esi = eax;
    /* 8867E: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 88683: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 88686: jne 0x886ff */
    if (CC_NE(fl)) goto L_886FF;
    /* 88688: call 0x2b360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002B360)();
    /* 8868D: mov ecx, edi */
    ecx = edi;
    /* 8868F: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 88694: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 88699: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8869B: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 886A3: mov dword ptr [0x557e28], 0x45 */
    U32(0x00557E28u, 0) = (uint32_t)(0x45u);
    /* 886AD: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 886B4: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 886BC: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 886C6: jne 0x886f7 */
    if (CC_NE(fl)) goto L_886F7;
    /* 886C8: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 886CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 886CF: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 886D6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 886D8: je 0x886fb */
    if (CC_E(fl)) goto L_886FB;
    /* 886DA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_886DC: ;
    /* 886DC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 886E1: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 886E6: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 886EB: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 886F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 886F2: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_886F7: ;
    /* 886F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 886F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 886F9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 886FA: ret  */
    goto Lret;
L_886FB: ;
    /* 886FB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 886FD: jmp 0x886dc */
    XB_PUNTO();
    { XB_PUNTO(); goto L_886DC; }
L_886FF: ;
    /* 886FF: movss xmm0, dword ptr [esi + 0x40] */
    xm0.u[0] = U32((esi + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 88704: subss xmm0, dword ptr [0x4ae5bc] */
    xm0.f[0] = xm0.f[0] - F32(0x004AE5BCu, 0);
    /* 8870C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 8870F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 88712: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 88718: movss dword ptr [esi + 0x40], xmm0 */
    U32((esi + 0x40u), 0) = xm0.u[0];
    /* 8871D: ja 0x8876e */
    if (CC_A(fl)) goto L_8876E;
    /* 8871F: call 0xff2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2E0)();
    /* 88724: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88726: jne 0x8876e */
    if (CC_NE(fl)) goto L_8876E;
    /* 88728: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 8872C: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 8872F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88730: push 0x126 */
    esp -= 4;
    P_U32(esp, 0) = 0x126u;
    /* 88735: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88736: call 0x8a9f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0008A9F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 8873B: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 88740: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88742: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 88745: jne 0x8875f */
    if (CC_NE(fl)) goto L_8875F;
    /* 88747: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 88749: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8874B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8874C: push 0x551160 */
    esp -= 4;
    P_U32(esp, 0) = 0x551160u;
    /* 88751: mov esi, 3 */
    esi = 0x3u;
    /* 88756: call 0xcc180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000CC180)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 8875B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8875C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8875D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8875E: ret  */
    goto Lret;
L_8875F: ;
    /* 8875F: mov eax, 0x551160 */
    eax = 0x551160u;
    /* 88764: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 88765: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 88766: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 88769: jmp 0xcd580 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CD580)(eax, edx);
    esp -= 4;
    goto Lret;
L_8876E: ;
    /* 8876E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8876F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 88770: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 88773: jmp 0x88a10 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00088A10)();
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
