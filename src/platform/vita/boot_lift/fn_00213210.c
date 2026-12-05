/* 0x00213210 — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C3A0(void);
extern void fn_0021C6A0(void);
extern void fn_0021E0C0(void);
extern void fn_0021E1B0(void);
extern void fn_0021E6B0(void);
extern void fn_0021E900(void);
extern void fn_0021E920(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00213210(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5705);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_213210: ;
    /* 213210: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213211: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 213215: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 213217: jne 0x21321d */
    if (CC_NE(fl)) goto L_21321D;
    /* 213219: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21321B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21321C: ret  */
    goto Lret;
L_21321D: ;
    /* 21321D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 213221: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 213225: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 213228: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213229: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 21322B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21322C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21322D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21322E: mov dword ptr [esi + 0x44], 0x211ef0 */
    U32((esi + 0x44u), 0) = (uint32_t)(0x211EF0u);
    /* 213235: call 0x21e0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0021E0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21323A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21323D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21323F: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 213242: mov dword ptr [esi + 0x10], 0xffffff93 */
    U32((esi + 0x10u), 0) = (uint32_t)(0xFFFFFF93u);
    /* 213249: jne 0x213258 */
    if (CC_NE(fl)) goto L_213258;
    /* 21324B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21324C: call dword ptr [esi + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + 0x4u), 0))(P_U32(esp, 0));
    /* 21324F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 213252: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 213254: mov eax, esi */
    eax = esi;
    /* 213256: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 213257: ret  */
    goto Lret;
L_213258: ;
    /* 213258: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213259: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21325B: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 21325D: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 21325F: call 0x21c3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 213264: mov edi, eax */
    edi = eax;
    /* 213266: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 213268: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213269: call 0x21c6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C6A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21326E: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 213271: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213272: push 0x2131c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x2131C0u;
    /* 213277: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213278: mov dword ptr [esi + 0xc4], edi */
    U32((esi + 0xC4u), 0) = (uint32_t)(edi);
    /* 21327E: call 0x21e900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021E900)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 213283: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 213286: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213287: push 0x212ba0 */
    esp -= 4;
    P_U32(esp, 0) = 0x212BA0u;
    /* 21328C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21328D: call 0x21e920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021E920)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 213292: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 213294: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 213296: push 0x3ac5f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC5F4u;
    /* 21329B: mov eax, 0x64 */
    eax = 0x64u;
    /* 2132A0: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 2132A2: mov dword ptr [esi + 0x90], eax */
    U32((esi + 0x90u), 0) = (uint32_t)(eax);
    /* 2132A8: mov dword ptr [esi + 0x9c], eax */
    U32((esi + 0x9Cu), 0) = (uint32_t)(eax);
    /* 2132AE: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2132B1: push 0x3b1a3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1A3Cu;
    /* 2132B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2132B7: mov dword ptr [esi + 0xa8], 0x3c */
    U32((esi + 0xA8u), 0) = (uint32_t)(0x3Cu);
    /* 2132C1: mov dword ptr [esi + 0xac], 0x5a */
    U32((esi + 0xACu), 0) = (uint32_t)(0x5Au);
    /* 2132CB: mov dword ptr [esi + 0x94], 0xa */
    U32((esi + 0x94u), 0) = (uint32_t)(0xAu);
    /* 2132D5: mov dword ptr [esi + 0xa4], 0xc8 */
    U32((esi + 0xA4u), 0) = (uint32_t)(0xC8u);
    /* 2132DF: mov dword ptr [esi + 0x98], 0x37 */
    U32((esi + 0x98u), 0) = (uint32_t)(0x37u);
    /* 2132E9: call 0x21e1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0021E1B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2132EE: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2132F1: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2132F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2132F5: call 0x21e6b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021E6B0)(P_U32(esp, 0));
    /* 2132FA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2132FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2132FE: mov eax, esi */
    eax = esi;
    /* 213300: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 213301: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
