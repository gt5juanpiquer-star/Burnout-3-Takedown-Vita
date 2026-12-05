/* 0x001D2B53 — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00156740(void);
extern void fn_001D322F(void);
extern void fn_001D32A5(void);
extern void fn_001D420A(void);
extern void fn_001D4262(void);
extern void fn_001D42EF(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001D2B53(uint32_t a_s0)
{
    XB_COV(4319);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D2B53: ;
    /* 1D2B53: call 0x1d42ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D42EF)();
    /* 1D2B58: call 0x1d32a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D32A5)();
    /* 1D2B5D: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 1D2B63: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 1D2B69: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2B6B: je 0x1d2b72 */
    if (CC_E(fl)) goto L_1D2B72;
    /* 1D2B6D: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 1D2B70: jmp 0x1d2b74 */
    goto L_1D2B74;
L_1D2B72: ;
    /* 1D2B72: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1D2B74: ;
    /* 1D2B74: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2B76: je 0x1d2b9f */
    if (CC_E(fl)) goto L_1D2B9F;
    /* 1D2B78: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2B79: mov eax, dword ptr fs:[0x28] */
    eax = U32(0x00002028u, 0);
    /* 1D2B7F: mov edi, dword ptr fs:[4] */
    edi = U32(0x00002004u, 0);
    /* 1D2B86: mov edx, dword ptr [0x41ab94] */
    edx = U32(0x0041AB94u, 0);
    /* 1D2B8C: mov edx, dword ptr [edi + edx*4] */
    edx = U32((edi + edx * 4), 0);
    /* 1D2B8F: sub edx, dword ptr [eax + 0x28] */
    edx = lf_sub(&fl, edx, U32((eax + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2B92: mov byte ptr [ecx], 1 */
    U8((ecx), 0) = (uint8_t)(0x1u);
    /* 1D2B95: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2B9B: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1D2B9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1D2B9F: ;
    /* 1D2B9F: call 0x1d4262 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D4262)();
    /* 1D2BA4: call 0x1d420a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D420A)();
    /* 1D2BA9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D2BAB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D2BAD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D2BAF: call 0x156740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00156740)();
    /* 1D2BB4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2BB7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D2BB9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D2BBB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D2BBD: call 0x1d322f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D322F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D2BC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2BC4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
