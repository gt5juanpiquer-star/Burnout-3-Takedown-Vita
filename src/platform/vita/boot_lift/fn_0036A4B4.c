/* 0x0036A4B4 — elevado automáticamente de 210 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365541(void);
extern void fn_00365B1A(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0036A4B4(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8795);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_36A4B4: ;
    /* 36A4B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A4B5: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 36A4B9: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 36A4BC: test eax, 0x40000 */
    (void)lf_logic(&fl, eax & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A4C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A4C2: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 36A4C5: je 0x36a4e2 */
    if (CC_E(fl)) goto L_36A4E2;
    /* 36A4C7: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 36A4CA: and dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36A4CE: mov byte ptr [esi + 0x111], 0x43 */
    U8((esi + 0x111u), 0) = (uint8_t)(0x43u);
    /* 36A4D5: mov dword ptr [esi + 0x120], edx */
    U32((esi + 0x120u), 0) = (uint32_t)(edx);
    /* 36A4DB: and eax, 0xfffbffff */
    eax = lf_logic(&fl, eax & 0xFFFBFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 36A4E0: jmp 0x36a517 */
    goto L_36A517;
L_36A4E2: ;
    /* 36A4E2: test eax, 0x20000 */
    (void)lf_logic(&fl, eax & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A4E7: je 0x36a504 */
    if (CC_E(fl)) goto L_36A504;
    /* 36A4E9: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 36A4EC: and dword ptr [esi + 0x20], 0 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36A4F0: mov byte ptr [esi + 0x111], 0x43 */
    U8((esi + 0x111u), 0) = (uint8_t)(0x43u);
    /* 36A4F7: mov dword ptr [esi + 0x120], edx */
    U32((esi + 0x120u), 0) = (uint32_t)(edx);
    /* 36A4FD: and eax, 0xfffdffff */
    eax = lf_logic(&fl, eax & 0xFFFDFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 36A502: jmp 0x36a517 */
    goto L_36A517;
L_36A504: ;
    /* 36A504: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A509: je 0x36a53d */
    if (CC_E(fl)) goto L_36A53D;
    /* 36A50B: mov byte ptr [esi + 0x111], 0xc3 */
    U8((esi + 0x111u), 0) = (uint8_t)(0xC3u);
    /* 36A512: and eax, 0xfffeffff */
    eax = lf_logic(&fl, eax & 0xFFFEFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_36A517: ;
    /* 36A517: lea ecx, [esi + 0x110] */
    ecx = (esi + 0x110u);
    /* 36A51D: mov byte ptr [ecx], 0x1c */
    U8((ecx), 0) = (uint8_t)(0x1Cu);
    /* 36A520: mov dword ptr [esi + 0x118], 0x36a4b4 */
    U32((esi + 0x118u), 0) = (uint32_t)(0x36A4B4u);
    /* 36A52A: mov dword ptr [esi + 0x11c], esi */
    U32((esi + 0x11Cu), 0) = (uint32_t)(esi);
    /* 36A530: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 36A533: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A534: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 36A536: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 36A53B: jmp 0x36a581 */
    goto L_36A581;
L_36A53D: ;
    /* 36A53D: and eax, 0xfff7ffff */
    eax = lf_logic(&fl, eax & 0xFFF7FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 36A542: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A543: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A545: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 36A547: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 36A54A: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 36A54D: je 0x36a565 */
    if (CC_E(fl)) goto L_36A565;
    /* 36A54F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A550: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A551: lea eax, [esi + 0x12c] */
    eax = (esi + 0x12Cu);
    /* 36A557: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A558: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 36A55B: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 36A561: and dword ptr [esi + 0xc], 0xfffffffe */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
L_36A565: ;
    /* 36A565: test byte ptr [esi + 0xc], 2 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 36A569: je 0x36a580 */
    if (CC_E(fl)) goto L_36A580;
    /* 36A56B: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 36A56D: call 0x365b1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365B1A)(ecx);
    /* 36A572: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 36A574: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 36A577: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 36A57A: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A57D: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_36A580: ;
    /* 36A580: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_36A581: ;
    /* 36A581: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 36A582: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36A583: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
