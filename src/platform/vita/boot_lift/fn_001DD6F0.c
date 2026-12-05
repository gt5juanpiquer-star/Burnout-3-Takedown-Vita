/* 0x001DD6F0 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD660(void);
extern void fn_001E1F10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001DD6F0(uint32_t a_s0)
{
    XB_COV(4496);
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
L_1DD6F0: ;
    /* 1DD6F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD6F1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1DD6F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD6F6: push 0x3c0de4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C0DE4u;
    /* 1DD6FB: call 0x1e1f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1F10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DD700: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1DD703: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD706: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD708: je 0x1dd713 */
    if (CC_E(fl)) goto L_1DD713;
    /* 1DD70A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD70B: call 0x1dd660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD660)(P_U32(esp, 0));
    /* 1DD710: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1DD713: ;
    /* 1DD713: test byte ptr [esi + 3], 3 */
    (void)lf_logic(&fl, U8((esi + 0x3u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 1DD717: je 0x1dd72a */
    if (CC_E(fl)) goto L_1DD72A;
    /* 1DD719: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1DD71C: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1DD71F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1DD721: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1DD724: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1DD727: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_1DD72A: ;
    /* 1DD72A: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 1DD730: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD732: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD733: je 0x1dd751 */
    if (CC_E(fl)) goto L_1DD751;
    /* 1DD735: jmp 0x1dd740 */
    goto L_1DD740;
L_1DD740: ;
    /* 1DD740: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1DD747: mov eax, dword ptr [eax + 0x9c] */
    eax = U32((eax + 0x9Cu), 0);
    /* 1DD74D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD74F: jne 0x1dd740 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DD740; }
L_1DD751: ;
    /* 1DD751: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
