/* 0x000D2F80 — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D2F80(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2703);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_000D2F80 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_D2F80: ;
    /* D2F80: sub esp, 0xa0 */
    esp = lf_sub(&fl, esp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* D2F86: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D2F88: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2F89: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* D2F8D: push 0x3ac77c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC77Cu;
    /* D2F92: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2F93: mov dword ptr [esp + 0xa8], 0 */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(0x0u);
    /* D2F9E: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* D2FA3: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* D2FA5: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* D2FA9: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* D2FAD: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* D2FB2: mov eax, dword ptr [esp + 0xbc] */
    eax = P_U32((esp + 0xBCu), 0);
    /* D2FB9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D2FBB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2FBC: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* D2FC0: push 0x3ac77c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC77Cu;
    /* D2FC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2FC6: mov dword ptr [esp + 0x78], 0 */
    P_U32((esp + 0x78u), 0) = (uint32_t)(0x0u);
    /* D2FCE: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* D2FD3: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* D2FD5: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* D2FD9: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* D2FDD: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* D2FE2: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* D2FE6: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D2FE9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2FEB: jne 0xd2ff1 */
    if (CC_NE(fl)) goto L_D2FF1;
    /* D2FED: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
L_D2FF1: ;
    /* D2FF1: mov ecx, dword ptr [esp + 0x9c] */
    ecx = P_U32((esp + 0x9Cu), 0);
    /* D2FF8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D2FFA: jne 0xd3000 */
    if (CC_NE(fl)) goto L_D3000;
    /* D2FFC: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
L_D3000: ;
    /* D3000: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3001: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D3003: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3004: mov eax, dword ptr [esp + 0xb4] */
    eax = P_U32((esp + 0xB4u), 0);
    /* D300B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D300C: mov ecx, dword ptr [esp + 0xb4] */
    ecx = P_U32((esp + 0xB4u), 0);
    /* D3013: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3014: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3015: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3017: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* D301C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D301F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D3020: add esp, 0xa0 */
    esp = lf_add(&fl, esp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* D3026: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
