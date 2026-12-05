/* 0x00220E80 — elevado automáticamente de 178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
extern void fn_0021C970(void);
extern void fn_0021CA00(void);
extern void fn_003396FA(void);
extern void fn_00339740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00220E80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5934);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_220E80: ;
    /* 220E80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220E81: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220E82: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 220E86: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 220E89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220E8A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 220E8C: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 220E8F: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 220E97: jne 0x220e9f */
    if (CC_NE(fl)) goto L_220E9F;
    /* 220E99: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220E9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220E9C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 220E9D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 220E9E: ret  */
    goto Lret;
L_220E9F: ;
    /* 220E9F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 220EA3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 220EA5: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 220EA9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220EAA: je 0x220eb8 */
    if (CC_E(fl)) goto L_220EB8;
    /* 220EAC: cmp dword ptr [edx], 0x10 */
    (void)lf_sub(&fl, U32((edx), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 220EAF: jae 0x220eb8 */
    if (CC_AE(fl)) goto L_220EB8;
    /* 220EB1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 220EB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220EB3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220EB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 220EB6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 220EB7: ret  */
    goto Lret;
L_220EB8: ;
    /* 220EB8: cmp dword ptr [ebx + 8], 2 */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 220EBC: jne 0x220f2b */
    if (CC_NE(fl)) goto L_220F2B;
    /* 220EBE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220EBF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220EC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220EC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220EC2: call 0x339740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339740)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 220EC7: mov ebp, eax */
    ebp = eax;
    /* 220EC9: cmp ebp, -1 */
    (void)lf_sub(&fl, ebp, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 220ECC: je 0x220f2a */
    if (CC_E(fl)) goto L_220F2A;
    /* 220ECE: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 220ED2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220ED3: push 0x8004667e */
    esp -= 4;
    P_U32(esp, 0) = 0x8004667Eu;
    /* 220ED8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220ED9: call 0x3396fa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003396FA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 220EDE: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 220EE0: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 220EE5: mov esi, eax */
    esi = eax;
    /* 220EE7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220EE9: mov ecx, 0x14 */
    ecx = 0x14u;
    /* 220EEE: mov edi, esi */
    edi = esi;
    /* 220EF0: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 220EF2: mov dword ptr [esi + 0x18], ebp */
    U32((esi + 0x18u), 0) = (uint32_t)(ebp);
    /* 220EF5: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 220EF8: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 220EFB: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 220EFE: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 220F01: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 220F04: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 220F06: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 220F09: mov byte ptr [esi + 0x14], 1 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x1u);
    /* 220F0D: call 0x21c970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C970)(P_U32(esp, 0));
    /* 220F12: mov ecx, dword ptr [0x41d3a4] */
    ecx = U32(0x0041D3A4u, 0);
    /* 220F18: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 220F1A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 220F1C: mov dword ptr [0x41d3a4], esi */
    U32(0x0041D3A4u, 0) = (uint32_t)(esi);
    /* 220F22: call 0x21ca00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0021CA00)(P_U32(esp, 0));
    /* 220F27: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_220F2A: ;
    /* 220F2A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_220F2B: ;
    /* 220F2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 220F2C: mov eax, esi */
    eax = esi;
    /* 220F2E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220F2F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 220F30: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 220F31: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
