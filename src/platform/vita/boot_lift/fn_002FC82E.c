/* 0x002FC82E — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FB607(void);
extern void fn_002FC6D8(void);
extern void fn_002FC73D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FC82E(uint32_t ecx)
{
    XB_COV(7325);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FC82E: ;
    /* 2FC82E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC82F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC830: mov esi, ecx */
    esi = ecx;
    /* 2FC832: call 0x2fb607 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB607)(ecx);
    /* 2FC837: mov edi, eax */
    edi = eax;
    /* 2FC839: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC83B: jl 0x2fc877 */
    if (CC_L(fl)) goto L_2FC877;
    /* 2FC83D: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC843: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2FC846: test ch, 0x20 */
    (void)lf_logic(&fl, HI8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 2FC849: jne 0x2fc877 */
    if (CC_NE(fl)) goto L_2FC877;
    /* 2FC84B: test ecx, 0x180000 */
    (void)lf_logic(&fl, ecx & 0x180000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC851: je 0x2fc85c */
    if (CC_E(fl)) goto L_2FC85C;
    /* 2FC853: mov ecx, esi */
    ecx = esi;
    /* 2FC855: call 0x2fc73d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC73D)(ecx);
    /* 2FC85A: jmp 0x2fc877 */
    goto L_2FC877;
L_2FC85C: ;
    /* 2FC85C: cmp dword ptr [eax + 0xbc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xBCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC863: je 0x2fc877 */
    if (CC_E(fl)) goto L_2FC877;
    /* 2FC865: cmp dword ptr [eax + 0xc0], 0 */
    (void)lf_sub(&fl, U32((eax + 0xC0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC86C: je 0x2fc877 */
    if (CC_E(fl)) goto L_2FC877;
    /* 2FC86E: mov ecx, esi */
    ecx = esi;
    /* 2FC870: call 0x2fc6d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC6D8)(ecx);
    /* 2FC875: mov edi, eax */
    edi = eax;
L_2FC877: ;
    /* 2FC877: mov eax, edi */
    eax = edi;
    /* 2FC879: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC87A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC87B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
