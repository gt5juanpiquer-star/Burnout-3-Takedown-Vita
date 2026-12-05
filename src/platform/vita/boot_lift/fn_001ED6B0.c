/* 0x001ED6B0 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001ED500(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001ED6B0(uint32_t a_s0)
{
    XB_COV(4766);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1ED6B0: ;
    /* 1ED6B0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED6B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED6B4: mov ebp, dword ptr [0x41b5f8] */
    ebp = U32(0x0041B5F8u, 0);
    /* 1ED6BA: lea ebp, [ebp + 0x759664] */
    ebp = (ebp + 0x759664u);
    /* 1ED6C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED6C1: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 1ED6C4: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED6C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED6C7: je 0x1ed71d */
    if (CC_E(fl)) goto L_1ED71D;
    /* 1ED6C9: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1ED6CD: lea ecx, [ecx] */
    ecx = (ecx);
L_1ED6D0: ;
    /* 1ED6D0: mov eax, dword ptr [esi - 8] */
    eax = U32((esi + 0xFFFFFFF8u), 0);
    /* 1ED6D3: test byte ptr [eax + 3], 1 */
    (void)lf_logic(&fl, U8((eax + 0x3u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1ED6D7: je 0x1ed6f0 */
    if (CC_E(fl)) goto L_1ED6F0;
    /* 1ED6D9: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED6DB: jb 0x1ed717 */
    if (CC_B(fl)) goto L_1ED717;
    /* 1ED6DD: mov ecx, dword ptr [esi - 4] */
    ecx = U32((esi + 0xFFFFFFFCu), 0);
    /* 1ED6E0: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED6E2: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED6E4: jae 0x1ed717 */
    if (CC_AE(fl)) goto L_1ED717;
L_1ED6E6: ;
    /* 1ED6E6: mov eax, dword ptr [esi - 8] */
    eax = U32((esi + 0xFFFFFFF8u), 0);
    /* 1ED6E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ED6EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ED6EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ED6EC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED6EF: ret  */
    goto Lret;
L_1ED6F0: ;
    /* 1ED6F0: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1ED6F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED6F5: push 0x1ed440 */
    esp -= 4;
    P_U32(esp, 0) = 0x1ED440u;
    /* 1ED6FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED6FB: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1ED6FF: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 1ED707: call 0x1ed500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001ED500)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1ED70C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1ED710: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED713: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED715: jne 0x1ed6e6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED6E6; }
L_1ED717: ;
    /* 1ED717: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1ED719: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED71B: jne 0x1ed6d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED6D0; }
L_1ED71D: ;
    /* 1ED71D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ED71E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ED71F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED721: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ED722: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED725: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
