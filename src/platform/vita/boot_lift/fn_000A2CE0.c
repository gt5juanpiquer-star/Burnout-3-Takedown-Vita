/* 0x000A2CE0 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A2CE0(uint32_t eax, uint32_t ecx)
{
    XB_COV(2308);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_A2CE0: ;
    /* A2CE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2CE1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2CE2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2CE3: mov esi, eax */
    esi = eax;
    /* A2CE5: mov edi, ecx */
    edi = ecx;
    /* A2CE7: mov eax, dword ptr [edi + 0x1390] */
    eax = U32((edi + 0x1390u), 0);
    /* A2CED: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A2CEF: mov byte ptr [esp + 8], 0 */
    P_U8((esp + 0x8u), 0) = (uint8_t)(0x0u);
    /* A2CF4: jl 0xa2d37 */
    if (CC_L(fl)) goto L_A2D37;
    /* A2CF6: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A2CF8: cmp esi, 6 */
    (void)lf_sub(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2CFB: jge 0xa2d37 */
    if (CC_GE(fl)) goto L_A2D37;
    /* A2CFD: mov eax, dword ptr [edi + 0x1378] */
    eax = U32((edi + 0x1378u), 0);
    /* A2D03: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A2D05: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* A2D09: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A2D0E: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* A2D11: lea eax, [edi + eax*8] */
    eax = (edi + eax * 8);
    /* A2D14: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2D17: add edi, 0xee0 */
    edi = lf_add(&fl, edi, 0xEE0u, 0xFFFFFFFFu, 0x80000000u);
    /* A2D1D: mov dword ptr [eax + 0x188], 0x1c46e0 */
    U32((eax + 0x188u), 0) = (uint32_t)(0x1C46E0u);
    /* A2D27: mov dword ptr [eax + 0x18c], 0x1c4dc0 */
    U32((eax + 0x18Cu), 0) = (uint32_t)(0x1C4DC0u);
    /* A2D31: mov dword ptr [eax + 0x190], edi */
    U32((eax + 0x190u), 0) = (uint32_t)(edi);
L_A2D37: ;
    /* A2D37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A2D38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2D39: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A2D3A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
