/* 0x0032CDE1 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1CEB(void);
extern void fn_0032CDB1(void);
extern void fn_0032D24A(void);
extern void fn_0032D2D8(void);
extern void fn_003396D9(void);
extern void fn_00339705(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032CDE1(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7859);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32CDE1: ;
    /* 32CDE1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CDE2: mov ebp, esp */
    ebp = esp;
    /* 32CDE4: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32CDE7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CDE8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CDE9: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 32CDEC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CDED: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 32CDF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CDF1: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 32CDF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CDF5: mov ebx, ecx */
    ebx = ecx;
    /* 32CDF7: lea edi, [esi + 0x70] */
    edi = (esi + 0x70u);
    /* 32CDFA: call 0x32cdb1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CDB1)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32CDFF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32CE01: jl 0x32ce6a */
    if (CC_L(fl)) goto L_32CE6A;
    /* 32CE03: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32CE05: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32CE07: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 32CE09: call 0x3396d9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003396D9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 32CE0E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32CE11: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 32CE14: jne 0x32ce37 */
    if (CC_NE(fl)) goto L_32CE37;
    /* 32CE16: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 32CE1B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32CE1D: jg 0x32ce26 */
    if (CC_G(fl)) goto L_32CE26;
    /* 32CE1F: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 32CE24: jmp 0x32ce6a */
    goto L_32CE6A;
L_32CE26: ;
    /* 32CE26: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 32CE2B: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32CE30: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32CE35: jmp 0x32ce6a */
    goto L_32CE6A;
L_32CE37: ;
    /* 32CE37: test byte ptr [esi + 0x1b], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0x1Bu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 32CE3B: je 0x32ce50 */
    if (CC_E(fl)) goto L_32CE50;
    /* 32CE3D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32CE3F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE40: push 0x4001 */
    esp -= 4;
    P_U32(esp, 0) = 0x4001u;
    /* 32CE45: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 32CE4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE4B: call 0x339705 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00339705)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
L_32CE50: ;
    /* 32CE50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE51: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE54: mov ecx, ebx */
    ecx = ebx;
    /* 32CE56: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE59: call 0x32d2d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032D2D8)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32CE5E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE5F: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 32CE62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE63: mov ecx, ebx */
    ecx = ebx;
    /* 32CE65: call 0x32d24a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032D24A)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_32CE6A: ;
    /* 32CE6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32CE6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32CE6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32CE6D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32CE6E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
