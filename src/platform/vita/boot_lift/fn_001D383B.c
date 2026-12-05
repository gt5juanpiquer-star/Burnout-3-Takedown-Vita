/* 0x001D383B — elevado automáticamente de 204 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D11FC(void);
extern void fn_001D1387(void);
extern void fn_001D15CE(void);
extern void fn_001D1CEB(void);
extern void fn_001D1D13(void);
extern void fn_001D1DBD(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001D383B(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4337);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1680), esp;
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
    esp = lf_base + 1680 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1D383B: ;
    /* 1D383B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D383C: mov ebp, esp */
    ebp = esp;
    /* 1D383E: sub esp, 0x188 */
    esp = lf_sub(&fl, esp, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3844: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3845: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3846: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3847: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3849: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D384A: push 0x8000080 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000080u;
    /* 1D384F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D3851: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3852: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3853: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
    /* 1D3858: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D385B: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 1D385E: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1D3863: mov edi, eax */
    edi = eax;
    /* 1D3865: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3868: je 0x1d38d0 */
    if (CC_E(fl)) goto L_1D38D0;
    /* 1D386A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D386B: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D386E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D386F: mov ebx, 0x178 */
    ebx = 0x178u;
    /* 1D3874: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3875: lea eax, [ebp - 0x188] */
    eax = (ebp + 0xFFFFFE78u);
    /* 1D387B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D387C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D387D: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D3882: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3884: je 0x1d38d0 */
    if (CC_E(fl)) goto L_1D38D0;
    /* 1D3886: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3889: jne 0x1d38c9 */
    if (CC_NE(fl)) goto L_1D38C9;
    /* 1D388B: mov eax, dword ptr [ebp - 0x70] */
    eax = U32((ebp + 0xFFFFFF90u), 0);
    /* 1D388E: cmp eax, dword ptr [ebp - 0x84] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFF7Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D3894: jb 0x1d38c9 */
    if (CC_B(fl)) goto L_1D38C9;
    /* 1D3896: sub eax, dword ptr [ebp - 0x84] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFF7Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D389C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D389D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D389E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D389F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D38A0: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1D38A3: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D38A8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D38AA: je 0x1d38d0 */
    if (CC_E(fl)) goto L_1D38D0;
    /* 1D38AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D38AD: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D38B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D38B1: mov esi, 0x1d0 */
    esi = 0x1D0u;
    /* 1D38B6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D38B7: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D38BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D38BB: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D38C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D38C2: je 0x1d38d0 */
    if (CC_E(fl)) goto L_1D38D0;
    /* 1D38C4: cmp dword ptr [ebp + 8], esi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D38C7: je 0x1d38f2 */
    if (CC_E(fl)) goto L_1D38F2;
L_1D38C9: ;
    /* 1D38C9: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 1D38CB: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_1D38D0: ;
    /* 1D38D0: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1D38D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D38D7: jg 0x1d38e0 */
    if (CC_G(fl)) goto L_1D38E0;
    /* 1D38D9: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1D38DE: jmp 0x1d38ef */
    goto L_1D38EF;
L_1D38E0: ;
    /* 1D38E0: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1D38E5: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D38EA: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_1D38EF: ;
    /* 1D38EF: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_1D38F2: ;
    /* 1D38F2: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D38F5: je 0x1d38fd */
    if (CC_E(fl)) goto L_1D38FD;
    /* 1D38F7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D38F8: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_1D38FD: ;
    /* 1D38FD: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D3900: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3901: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D3902: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D3903: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D3904: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
