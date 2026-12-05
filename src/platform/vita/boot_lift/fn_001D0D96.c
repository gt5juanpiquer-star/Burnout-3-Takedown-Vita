/* 0x001D0D96 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiTouchDirectoryTimestamp [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D11FC(void);
extern void fn_001D1DBD(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D0D96(uint32_t a_s0)
{
    XB_COV(4254);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(800), esp;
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
    esp = lf_base + 800 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D0D96: ;
    /* 1D0D96: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D97: mov ebp, esp */
    ebp = esp;
    /* 1D0D99: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0D9C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D9D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D0D9F: push 0x2000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000000u;
    /* 1D0DA4: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D0DA6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D0DA8: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D0DAA: push 0xc0000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0000000u;
    /* 1D0DAF: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0DB2: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1D0DB7: mov esi, eax */
    esi = eax;
    /* 1D0DB9: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0DBC: je 0x1d0ded */
    if (CC_E(fl)) goto L_1D0DED;
    /* 1D0DBE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0DBF: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1D0DC1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0DC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0DC4: lea edi, [ebp - 0x30] */
    edi = (ebp + 0xFFFFFFD0u);
    /* 1D0DC7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D0DC9: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1D0DCC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0DCD: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D0DD3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D0DD5: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1D0DD7: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 1D0DDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0DDB: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D0DDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0DDF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0DE0: call dword ptr [0x36bbe0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BBE0u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D0DE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0DE7: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 1D0DEC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1D0DED: ;
    /* 1D0DED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D0DEE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D0DEF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
