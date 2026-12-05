/* 0x0010EFE0 — elevado automáticamente de 283 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

void fn_0010EFE0_elev(uint32_t eax, uint32_t ebx, uint32_t a_s0, float xmm0, float a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 224 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    F32(esp, 8) = a_s1;
L_10EFE0: ;
    /* 10EFE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10EFE1: mov ebp, esp */
    ebp = esp;
    /* 10EFE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EFE6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EFE9: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 10EFEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10EFF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10EFF1: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EFF4: mov edx, ebx */
    edx = ebx;
    /* 10EFF6: mov esi, eax */
    esi = eax;
    /* 10EFF8: call 0x10e9e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010E9E0)(ecx, edx);
    /* 10EFFD: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 10F002: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 10F007: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10F009: je 0x10f0f3 */
    if (CC_E(fl)) goto L_10F0F3;
    /* 10F00F: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10F011: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 10F013: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10F014: push 0x64b6c0 */
    esp -= 4;
    U32(esp, 0) = 0x64B6C0u;
    /* 10F019: call 0x115530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00115530)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 10F01E: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* 10F021: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10F023: jne 0x10f035 */
    if (CC_NE(fl)) goto L_10F035;
    /* 10F025: mov dl, byte ptr [ebx + 0x2429] */
    SET_LO8(edx, U8((ebx + 0x2429u), 0));
    /* 10F02B: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* 10F030: call 0x10c980 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010C980)(edi, edx);
L_10F035: ;
    /* 10F035: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 10F03A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10F03C: je 0x10f04f */
    if (CC_E(fl)) goto L_10F04F;
    /* 10F03E: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 10F042: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10F043: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 10F048: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10F04A: jmp 0x10f0cf */
    goto L_10F0CF;
L_10F04F: ;
    /* 10F04F: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10F054: mulss xmm1, dword ptr [0x3b1b10] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B10u, 0);
    /* 10F05C: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F061: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 10F064: jbe 0x10f0a3 */
    if (CC_BE(fl)) goto L_10F0A3;
    /* 10F066: movaps xmm0, xmmword ptr [0x40b1c0] */
    lf_load_ps(&xm0, 0x0040B1C0u);
    /* 10F06D: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 10F071: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10F072: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 10F077: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 10F079: mov esi, ebx */
    esi = ebx;
    /* 10F07B: movaps xmmword ptr [esp + 0x1c], xmm0 */
    lf_store_ps((esp + 0x1Cu), &xm0);
    /* 10F080: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10F085: mov al, byte ptr [ebx + 0x2428] */
    SET_LO8(eax, U8((ebx + 0x2428u), 0));
    /* 10F08B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10F08D: je 0x10f0f3 */
    if (CC_E(fl)) goto L_10F0F3;
    /* 10F08F: mov esi, dword ptr [ebx + 0x2424] */
    esi = U32((ebx + 0x2424u), 0);
    /* 10F095: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 10F099: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10F09A: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 10F09F: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
    /* 10F0A1: jmp 0x10f0d1 */
    goto L_10F0D1;
L_10F0A3: ;
    /* 10F0A3: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10F0A8: mulss xmm1, dword ptr [0x3b20ec] */
    xm1.f[0] = xm1.f[0] * F32(0x003B20ECu, 0);
    /* 10F0B0: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 10F0B3: jbe 0x10f0c3 */
    if (CC_BE(fl)) goto L_10F0C3;
    /* 10F0B5: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 10F0B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10F0BA: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 10F0BF: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10F0C1: jmp 0x10f0cf */
    goto L_10F0CF;
L_10F0C3: ;
    /* 10F0C3: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 10F0C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10F0C8: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 10F0CD: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
L_10F0CF: ;
    /* 10F0CF: mov esi, ebx */
    esi = ebx;
L_10F0D1: ;
    /* 10F0D1: movaps xmm0, xmmword ptr [0x40b1c0] */
    lf_load_ps(&xm0, 0x0040B1C0u);
    /* 10F0D8: movaps xmmword ptr [esp + 0x1c], xmm0 */
    lf_store_ps((esp + 0x1Cu), &xm0);
    /* 10F0DD: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10F0E2: mov al, byte ptr [ebx + 0x2428] */
    SET_LO8(eax, U8((ebx + 0x2428u), 0));
    /* 10F0E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10F0EA: je 0x10f0f3 */
    if (CC_E(fl)) goto L_10F0F3;
    /* 10F0EC: mov eax, ebx */
    eax = ebx;
    /* 10F0EE: call 0x121800 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00121800)(eax);
L_10F0F3: ;
    /* 10F0F3: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10F0F4: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10F0F5: mov esp, ebp */
    esp = ebp;
    /* 10F0F7: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F0F8: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010EFE0_nat(uint32_t par, uint32_t c, uint32_t sin_uso, float f, uint8_t silencioso);
void fn_0010EFE0(uint32_t par, uint32_t c, uint32_t sin_uso, float f, uint8_t silencioso) { if (xk_elev_cal(0x0010EFE0U)) { fn_0010EFE0_elev((uint32_t)par, (uint32_t)c, (uint32_t)sin_uso, (uint32_t)f, (uint32_t)silencioso); return; } fn_0010EFE0_nat(par, c, sin_uso, f, silencioso); }
