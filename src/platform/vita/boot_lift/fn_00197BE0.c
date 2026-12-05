/* 0x00197BE0 — elevado automáticamente de 218 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00199590(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00197BE0(uint32_t esi)
{
    XB_COV(3703);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_197BE0: ;
    /* 197BE0: mov eax, dword ptr [esi + 0x278] */
    eax = U32((esi + 0x278u), 0);
    /* 197BE6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197BE7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 197BE9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 197BEB: je 0x197bf4 */
    if (CC_E(fl)) goto L_197BF4;
    /* 197BED: mov byte ptr [eax + 0x119], 1 */
    U8((eax + 0x119u), 0) = (uint8_t)(0x1u);
L_197BF4: ;
    /* 197BF4: cmp dword ptr [esi + 0x27c], 3 */
    (void)lf_sub(&fl, U32((esi + 0x27Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 197BFB: je 0x197cb8 */
    if (CC_E(fl)) goto L_197CB8;
    /* 197C01: cmp dword ptr [0x73a54c], ebx */
    (void)lf_sub(&fl, U32(0x0073A54Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 197C07: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 197C0F: jle 0x197c42 */
    if (CC_LE(fl)) goto L_197C42;
    /* 197C11: mov edx, 0xfffffb0a */
    edx = 0xFFFFFB0Au;
    /* 197C16: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197C17: lea eax, [esi + 0x4f6] */
    eax = (esi + 0x4F6u);
    /* 197C1D: lea ecx, [esi + 0x4d8] */
    ecx = (esi + 0x4D8u);
    /* 197C23: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 197C25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_197C26: ;
    /* 197C26: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 197C2A: mov byte ptr [eax - 6], bl */
    U8((eax + 0xFFFFFFFAu), 0) = (uint8_t)(LO8(ebx));
    /* 197C2D: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 197C2F: mov ebp, dword ptr [0x73a54c] */
    ebp = U32(0x0073A54Cu, 0);
    /* 197C35: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 197C38: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 197C39: lea edi, [edx + eax] */
    edi = (edx + eax);
    /* 197C3C: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 197C3E: jl 0x197c26 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_197C26; }
    /* 197C40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 197C41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_197C42: ;
    /* 197C42: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 197C45: mov dword ptr [esi + 0x340], eax */
    U32((esi + 0x340u), 0) = (uint32_t)(eax);
    /* 197C4B: lea eax, [esi + 0x124] */
    eax = (esi + 0x124u);
    /* 197C51: mov byte ptr [esi + 0x506], bl */
    U8((esi + 0x506u), 0) = (uint8_t)(LO8(ebx));
    /* 197C57: mov byte ptr [esi + 0x2d6], bl */
    U8((esi + 0x2D6u), 0) = (uint8_t)(LO8(ebx));
    /* 197C5D: mov byte ptr [esi + 0x2d4], bl */
    U8((esi + 0x2D4u), 0) = (uint8_t)(LO8(ebx));
    /* 197C63: mov byte ptr [esi + 0x5bf], bl */
    U8((esi + 0x5BFu), 0) = (uint8_t)(LO8(ebx));
    /* 197C69: movss dword ptr [esi + 0x5c0], xmm1 */
    U32((esi + 0x5C0u), 0) = xm1.u[0];
    /* 197C71: movss dword ptr [esi + 0x4c8], xmm1 */
    U32((esi + 0x4C8u), 0) = xm1.u[0];
    /* 197C79: movss dword ptr [esi + 0x4bc], xmm1 */
    U32((esi + 0x4BCu), 0) = xm1.u[0];
    /* 197C81: mov byte ptr [esi + 0x5e4], bl */
    U8((esi + 0x5E4u), 0) = (uint8_t)(LO8(ebx));
    /* 197C87: mov byte ptr [esi + 0x5e5], bl */
    U8((esi + 0x5E5u), 0) = (uint8_t)(LO8(ebx));
    /* 197C8D: mov byte ptr [esi + 0x5e6], bl */
    U8((esi + 0x5E6u), 0) = (uint8_t)(LO8(ebx));
    /* 197C93: mov byte ptr [esi + 0x504], bl */
    U8((esi + 0x504u), 0) = (uint8_t)(LO8(ebx));
    /* 197C99: mov byte ptr [esi + 0x505], bl */
    U8((esi + 0x505u), 0) = (uint8_t)(LO8(ebx));
    /* 197C9F: mov dword ptr [esi + 0x508], ebx */
    U32((esi + 0x508u), 0) = (uint32_t)(ebx);
    /* 197CA5: call 0x199590 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_00199590)(eax);      /* EAXT: fn_00199590 no escribe EAX en x86 (17-nov) */
    /* 197CAA: mov dword ptr [esi + 0x5ec], ebx */
    U32((esi + 0x5ECu), 0) = (uint32_t)(ebx);
    /* 197CB0: movss dword ptr [esi + 0x5f0], xmm1 */
    U32((esi + 0x5F0u), 0) = xm1.u[0];
L_197CB8: ;
    /* 197CB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 197CB9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
