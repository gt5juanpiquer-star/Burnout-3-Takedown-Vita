/* 0x001F71D0 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F6880(void);
extern void fn_001F6920(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F71D0(uint32_t a_s0)
{
    XB_COV(4959);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F71D0: ;
    /* 1F71D0: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F71D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F71D4: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 1F71D8: test byte ptr [esi + 0x1a], 1 */
    (void)lf_logic(&fl, U8((esi + 0x1Au), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1F71DC: je 0x1f71f3 */
    if (CC_E(fl)) goto L_1F71F3;
    /* 1F71DE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F71E0: push 0x1f6e10 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F6E10u;
    /* 1F71E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F71E6: call 0x1f6880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F6880)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F71EB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F71EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F71EF: add esp, 0x5c */
    esp = lf_add(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F71F2: ret  */
    goto Lret;
L_1F71F3: ;
    /* 1F71F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F71F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F71F5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F71F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F71F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F71F9: call 0x1f6920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F6920)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F71FE: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 1F7201: mov edi, eax */
    edi = eax;
    /* 1F7203: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1F7206: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7207: push 0x1f6e80 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F6E80u;
    /* 1F720C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F720D: mov dword ptr [esp + 0x6c], eax */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 1F7211: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 1F7215: mov byte ptr [esp + 0x49], bl */
    P_U8((esp + 0x49u), 0) = (uint8_t)(LO8(ebx));
    /* 1F7219: mov dword ptr [esp + 0x70], ebx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ebx);
    /* 1F721D: call 0x1f6880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F6880)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F7222: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1F7226: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 1F7229: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1F722C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F722D: call dword ptr [edx + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x24u), 0))(P_U32(esp, 0));
    /* 1F7230: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7233: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F7234: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 1F7237: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 1F723A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F723B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F723C: add esp, 0x5c */
    esp = lf_add(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F723F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
