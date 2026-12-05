/* 0x0032BA70 — elevado automáticamente de 157 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_00329DCB(void);
extern void fn_00329DFB(void);
extern void fn_00329E29(void);
extern void fn_00329E82(void);
extern void fn_0032AC0A(void);
extern void fn_0032B710(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032BA70(uint32_t ecx)
{
    XB_COV(7838);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_32BA70: ;
    /* 32BA70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BA71: mov ebp, esp */
    ebp = esp;
    /* 32BA73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BA74: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BA75: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BA77: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BA78: mov esi, ecx */
    esi = ecx;
    /* 32BA7A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32BA7B: cmp dword ptr [esi + 0x14], ebx */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BA7E: jne 0x32ba89 */
    if (CC_NE(fl)) goto L_32BA89;
    /* 32BA80: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32BA83: and dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32BA87: jmp 0x32bb06 */
    goto L_32BB06;
L_32BA89: ;
    /* 32BA89: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 32BA8C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BA8D: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BA90: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BA95: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32BA97: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32BA99: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32BA9C: je 0x32bae5 */
    if (CC_E(fl)) goto L_32BAE5;
    /* 32BA9E: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    /* 32BAA1: jl 0x32bae5 */
    if (CC_L(fl)) goto L_32BAE5;
    /* 32BAA3: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32BAA6: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 32BAA9: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BAAC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BAAD: mov ecx, esi */
    ecx = esi;
    /* 32BAAF: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 32BAB2: call 0x329dfb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329DFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BAB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32BAB9: jl 0x32bad0 */
    if (CC_L(fl)) goto L_32BAD0;
    /* 32BABB: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32BABE: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 32BAC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BAC2: call 0x32ac0a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032AC0A)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BAC7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32BAC9: jl 0x32bad0 */
    if (CC_L(fl)) goto L_32BAD0;
    /* 32BACB: cmp dword ptr [ebp - 4], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32BACE: je 0x32bae5 */
    if (CC_E(fl)) goto L_32BAE5;
L_32BAD0: ;
    /* 32BAD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BAD1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BAD2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BAD3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BAD4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32BAD6: mov ecx, esi */
    ecx = esi;
    /* 32BAD8: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 32BADB: call 0x329dcb */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_00329DCB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32BAE0: call 0x32b710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032B710)(ecx);
L_32BAE5: ;
    /* 32BAE5: cmp dword ptr [esi + 0x14], ebx */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BAE8: jne 0x32bb05 */
    if (CC_NE(fl)) goto L_32BB05;
    /* 32BAEA: mov ecx, esi */
    ecx = esi;
    /* 32BAEC: call 0x329e29 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329E29)(ecx);
    /* 32BAF1: cmp dword ptr [esi + 0x2c], edi */
    (void)lf_sub(&fl, U32((esi + 0x2Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32BAF4: jge 0x32bb05 */
    if (CC_GE(fl)) goto L_32BB05;
    /* 32BAF6: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32BAF9: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32BAFB: je 0x32bb05 */
    if (CC_E(fl)) goto L_32BB05;
    /* 32BAFD: call 0x329e82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329E82)(ecx);
    /* 32BB02: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
L_32BB05: ;
    /* 32BB05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_32BB06: ;
    /* 32BB06: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 32BB09: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32BB0A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32BB0B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32BB0C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
