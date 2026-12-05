/* 0x0024E950 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024E8A1(void);
extern void fn_0024E91B(void);
extern void fn_002510C9(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024E950(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6687);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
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
L_24E950: ;
    /* 24E950: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E951: mov ebp, esp */
    ebp = esp;
    /* 24E953: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24E956: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24E95A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E95B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E95C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E95D: mov ebx, ecx */
    ebx = ecx;
    /* 24E95F: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 24E965: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24E968: mov edi, esp */
    edi = esp;
    /* 24E96A: lea esi, [ebp + 8] */
    esi = (ebp + 0x8u);
    /* 24E96D: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24E96E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24E96F: mov ecx, ebx */
    ecx = ebx;
    /* 24E971: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 24E974: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24E975: call 0x24e8a1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0024E8A1)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24E97A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E97C: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 24E97F: je 0x24e98a */
    if (CC_E(fl)) goto L_24E98A;
L_24E981: ;
    /* 24E981: mov dword ptr [ebp - 8], 0x80004005 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80004005u);
    /* 24E988: jmp 0x24e9ac */
    goto L_24E9AC;
L_24E98A: ;
    /* 24E98A: mov ecx, ebx */
    ecx = ebx;
    /* 24E98C: call 0x24e91b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024E91B)(ecx);
    /* 24E991: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E993: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 24E996: je 0x24e981 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24E981; }
    /* 24E998: lea esi, [ebp + 8] */
    esi = (ebp + 0x8u);
    /* 24E99B: mov edi, eax */
    edi = eax;
    /* 24E99D: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24E99E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24E99F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24E9A0: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 24E9A3: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* 24E9A6: mov dword ptr [edx + ecx*4], eax */
    U32((edx + ecx * 4), 0) = (uint32_t)(eax);
    /* 24E9A9: inc dword ptr [ebx + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24E9AC: ;
    /* 24E9AC: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 24E9AF: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 24E9B5: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E9B9: jl 0x24e9c3 */
    if (CC_L(fl)) goto L_24E9C3;
    /* 24E9BB: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24E9BE: call 0x2510c9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002510C9)(ecx);
L_24E9C3: ;
    /* 24E9C3: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24E9C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E9C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E9C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24E9C9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24E9CA: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
