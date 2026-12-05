/* 0x0024A2C3 — elevado automáticamente de 136 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
extern void fn_0024B539(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024A2C3(uint32_t a_s0)
{
    XB_COV(6514);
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24A2C3: ;
    /* 24A2C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A2C4: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 24A2C8: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A2CB: call 0x24b539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B539)(P_U32(esp, 0));
    /* 24A2D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A2D2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A2D3: je 0x24a347 */
    if (CC_E(fl)) goto L_24A347;
    /* 24A2D5: cmp esi, 0x3c6510 */
    (void)lf_sub(&fl, esi, 0x3C6510u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A2DB: jne 0x24a2e1 */
    if (CC_NE(fl)) goto L_24A2E1;
    /* 24A2DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A2DF: jmp 0x24a2ec */
    goto L_24A2EC;
L_24A2E1: ;
    /* 24A2E1: cmp esi, 0x3c6530 */
    (void)lf_sub(&fl, esi, 0x3C6530u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A2E7: jne 0x24a347 */
    if (CC_NE(fl)) goto L_24A347;
    /* 24A2E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A2EB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24A2EC: ;
    /* 24A2EC: inc dword ptr [0x41d668] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041D668u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0041D668u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24A2F2: test word ptr [esi + 0xc], 0x10c */
    (void)lf_logic(&fl, U16((esi + 0xCu), 0) & 0x10Cu, 0xFFFFu, 0x8000u);
    /* 24A2F8: jne 0x24a347 */
    if (CC_NE(fl)) goto L_24A347;
    /* 24A2FA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A2FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A2FC: lea edi, [eax*4 + 0x41d880] */
    edi = (eax * 4 + 0x41D880u);
    /* 24A303: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A306: mov ebx, 0x1000 */
    ebx = 0x1000u;
    /* 24A30B: jne 0x24a32d */
    if (CC_NE(fl)) goto L_24A32D;
    /* 24A30D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A30E: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 24A313: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A315: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A316: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 24A318: jne 0x24a32d */
    if (CC_NE(fl)) goto L_24A32D;
    /* 24A31A: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 24A31D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24A31F: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 24A322: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 24A324: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24A325: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 24A328: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 24A32B: jmp 0x24a33a */
    goto L_24A33A;
L_24A32D: ;
    /* 24A32D: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 24A32F: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 24A332: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 24A334: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 24A337: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
L_24A33A: ;
    /* 24A33A: or word ptr [esi + 0xc], 0x1102 */
    U16((esi + 0xCu), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0xCu), 0) | 0x1102u, 0xFFFFu, 0x8000u));
    /* 24A340: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24A341: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A343: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24A344: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A345: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A346: ret  */
    goto Lret;
L_24A347: ;
    /* 24A347: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A349: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A34A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
