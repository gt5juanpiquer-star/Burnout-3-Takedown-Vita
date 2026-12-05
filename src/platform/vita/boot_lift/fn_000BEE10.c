/* 0x000BEE10 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_RenderSetup1 [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157780(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u)(uint32_t, uint32_t, uint32_t);

uint64_t fn_000BEE10(uint32_t eax, uint32_t ecx)
{
    XB_COV(2543);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_000BEE10 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_BEE10: ;
    /* BEE10: cmp dword ptr [ecx + 0x234], 4 */
    (void)lf_sub(&fl, U32((ecx + 0x234u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BEE17: jne 0xbee53 */
    if (CC_NE(fl)) goto L_BEE53;
    /* BEE19: mov edx, dword ptr [ecx + 0x238] */
    edx = U32((ecx + 0x238u), 0);
    /* BEE1F: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BEE22: je 0xbee29 */
    if (CC_E(fl)) goto L_BEE29;
    /* BEE24: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BEE27: jne 0xbee53 */
    if (CC_NE(fl)) goto L_BEE53;
L_BEE29: ;
    /* BEE29: cmp eax, dword ptr [ecx + 0x24c] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x24Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* BEE2F: jge 0xbee5b */
    if (CC_GE(fl)) goto L_BEE5B;
    /* BEE31: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BEE34: movsx edx, byte ptr [ecx + eax*4 + 0x101] */
    edx = SX8(U8((ecx + eax * 4 + 0x101u), 0));
    /* BEE3C: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* BEE3F: movsx ecx, byte ptr [eax + 0x100] */
    ecx = SX8(U8((eax + 0x100u), 0));
    /* BEE46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEE47: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEE48: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BEE4D: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BEE52: ret  */
    goto Lret;
L_BEE53: ;
    /* BEE53: cmp eax, dword ptr [ecx + 0x248] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x248u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* BEE59: jl 0xbee60 */
    if (CC_L(fl)) goto L_BEE60;
L_BEE5B: ;
    /* BEE5B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEE5D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* BEE5F: ret  */
    goto Lret;
L_BEE60: ;
    /* BEE60: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BEE63: movsx edx, byte ptr [ecx + eax*4 + 0x11] */
    edx = SX8(U8((ecx + eax * 4 + 0x11u), 0));
    /* BEE68: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* BEE6B: movsx ecx, byte ptr [eax + 0x10] */
    ecx = SX8(U8((eax + 0x10u), 0));
    /* BEE6F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEE70: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEE71: push 0x4d23c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D23C0u;
    /* BEE76: call 0x157780 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00157780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;
    /* BEE7B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
