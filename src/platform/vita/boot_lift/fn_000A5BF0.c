/* 0x000A5BF0 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BAA60(void);
extern void fn_002193D0(void);
extern void fn_00219920(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A5BF0(void)
{
    XB_COV(2336);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 4;
    P_U32(esp, 0) = 0;
L_A5BF0: ;
    /* A5BF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5BF1: mov ebp, esp */
    ebp = esp;
    /* A5BF3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* A5BF6: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* A5BFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5BFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5BFE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5BFF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A5C01: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5C03: mov byte ptr [esp + 0x10], bl */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* A5C07: mov ecx, 0x3f */
    ecx = 0x3Fu;
    /* A5C0C: lea edi, [esp + 0x11] */
    edi = (esp + 0x11u);
    /* A5C10: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* A5C12: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* A5C14: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* A5C15: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A5C1A: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A5C1E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5C1F: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A5C24: mov edi, 0x3ac800 */
    edi = 0x3AC800u;
    /* A5C29: call 0x1baa60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BAA60)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A5C2E: cmp byte ptr [esp + 0x10], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x10u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5C32: je 0xa5c38 */
    if (CC_E(fl)) goto L_A5C38;
    /* A5C34: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
L_A5C38: ;
    /* A5C38: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* A5C3D: call 0x2193d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002193D0)(edi, P_U32(esp, 0));
    /* A5C42: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A5C44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5C45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5C46: mov dword ptr [0x57c568], eax */
    U32(0x0057C568u, 0) = (uint32_t)(eax);
    /* A5C4B: mov dword ptr [0x57c56c], ebx */
    U32(0x0057C56Cu, 0) = (uint32_t)(ebx);
    /* A5C51: mov dword ptr [0x57c570], ebx */
    U32(0x0057C570u, 0) = (uint32_t)(ebx);
    /* A5C57: mov word ptr [0x57c578], 0x708 */
    U16(0x0057C578u, 0) = (uint16_t)(0x708u);
    /* A5C60: call 0x219920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00219920)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A5C65: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A5C68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5C69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5C6A: mov dword ptr [0x57c574], ebx */
    U32(0x0057C574u, 0) = (uint32_t)(ebx);
    /* A5C70: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5C71: mov esp, ebp */
    esp = ebp;
    /* A5C73: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5C74: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
