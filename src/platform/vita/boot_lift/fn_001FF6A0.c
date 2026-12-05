/* 0x001FF6A0 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0020C0D0(void);
extern void fn_0020C160(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001FF6A0(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_1FF6A0: ;
    /* 1FF6A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF6A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF6A2: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 1FF6A6: mov ebx, dword ptr [esi + 0x58] */
    ebx = U32((esi + 0x58u), 0);
    /* 1FF6A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF6AA: mov edi, dword ptr [esi + 0x98] */
    edi = U32((esi + 0x98u), 0);
    /* 1FF6B0: add edi, 0x5c */
    edi = lf_add(&fl, edi, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF6B4: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(U32(esp, 0));
    /* 1FF6B9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6BE: je 0x1ff6cb */
    if (CC_E(fl)) goto L_1FF6CB;
    /* 1FF6C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF6C1: call 0x20c160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C160)(U32(esp, 0));
    /* 1FF6C6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6C9: jmp 0x1ff6ce */
    goto L_1FF6CE;
L_1FF6CB: ;
    /* 1FF6CB: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
L_1FF6CE: ;
    /* 1FF6CE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6D0: div dword ptr [esi + 0xa4] */
    { uint32_t lf_d = U32((esi + 0xA4u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1FF6D6: mov ecx, eax */
    ecx = eax;
    /* 1FF6D8: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 1FF6DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6DD: jne 0x1ff6e6 */
    if (CC_NE(fl)) goto L_1FF6E6;
    /* 1FF6DF: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 1FF6E2: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF6E3: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF6E4: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FF6E5: ret  */
    goto Lret;
L_1FF6E6: ;
    /* 1FF6E6: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6E8: jae 0x1ff6f2 */
    if (CC_AE(fl)) goto L_1FF6F2;
    /* 1FF6EA: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF6EB: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6ED: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF6EE: mov eax, ecx */
    eax = ecx;
    /* 1FF6F0: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FF6F1: ret  */
    goto Lret;
L_1FF6F2: ;
    /* 1FF6F2: jbe 0x1ff6ff */
    if (CC_BE(fl)) goto L_1FF6FF;
    /* 1FF6F4: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 1FF6F7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF6F8: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6FA: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF6FB: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF6FD: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FF6FE: ret  */
    goto Lret;
L_1FF6FF: ;
    /* 1FF6FF: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF700: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF701: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF703: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FF704: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
