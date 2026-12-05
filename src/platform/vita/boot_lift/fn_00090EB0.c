/* 0x00090EB0 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BAA60(void);
extern void fn_002193D0(void);
extern void fn_00219920(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00090EB0(void)
{
    XB_COV(2186);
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
L_90EB0: ;
    /* 90EB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90EB1: mov ebp, esp */
    ebp = esp;
    /* 90EB3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 90EB6: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 90EBC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90EBD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90EBE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90EBF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 90EC1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 90EC3: mov byte ptr [esp + 0x10], bl */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* 90EC7: mov ecx, 0x3f */
    ecx = 0x3Fu;
    /* 90ECC: lea edi, [esp + 0x11] */
    edi = (esp + 0x11u);
    /* 90ED0: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 90ED2: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 90ED4: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* 90ED5: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 90EDA: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 90EDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90EDF: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 90EE4: mov edi, 0x3ac780 */
    edi = 0x3AC780u;
    /* 90EE9: call 0x1baa60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BAA60)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 90EEE: cmp byte ptr [esp + 0x10], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x10u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 90EF2: je 0x90ef8 */
    if (CC_E(fl)) goto L_90EF8;
    /* 90EF4: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
L_90EF8: ;
    /* 90EF8: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 90EFD: call 0x2193d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002193D0)(edi, P_U32(esp, 0));
    /* 90F02: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 90F04: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90F05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90F06: mov dword ptr [0x57c568], eax */
    U32(0x0057C568u, 0) = (uint32_t)(eax);
    /* 90F0B: mov dword ptr [0x57c56c], ebx */
    U32(0x0057C56Cu, 0) = (uint32_t)(ebx);
    /* 90F11: mov dword ptr [0x57c570], ebx */
    U32(0x0057C570u, 0) = (uint32_t)(ebx);
    /* 90F17: mov word ptr [0x57c578], 0x708 */
    U16(0x0057C578u, 0) = (uint16_t)(0x708u);
    /* 90F20: call 0x219920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00219920)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 90F25: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 90F28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90F29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90F2A: mov dword ptr [0x57c574], ebx */
    U32(0x0057C574u, 0) = (uint32_t)(ebx);
    /* 90F30: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90F31: mov esp, ebp */
    esp = ebp;
    /* 90F33: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 90F34: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
