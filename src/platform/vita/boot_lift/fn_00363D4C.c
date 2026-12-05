/* 0x00363D4C — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00363D4C(uint32_t a_s0)
{
    XB_COV(8692);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_363D4C: ;
    /* 363D4C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363D4D: mov ebp, esp */
    ebp = esp;
    /* 363D4F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363D50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363D51: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 363D54: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 363D56: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 363D59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363D5A: mov esi, 0x100 */
    esi = 0x100u;
    /* 363D5F: test esi, ecx */
    (void)lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 363D61: je 0x363d75 */
    if (CC_E(fl)) goto L_363D75;
    /* 363D63: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 363D66: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 363D69: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 363D6C: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
L_363D6E: ;
    /* 363D6E: test dword ptr [edx + 4], esi */
    (void)lf_logic(&fl, U32((edx + 0x4u), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 363D71: jne 0x363d6e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_363D6E; }
    /* 363D73: jmp 0x363da9 */
    goto L_363DA9;
L_363D75: ;
    /* 363D75: mov edx, ecx */
    edx = ecx;
    /* 363D77: shr edx, 6 */
    edx = lf_shr(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 363D7A: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 363D7D: je 0x363da9 */
    if (CC_E(fl)) goto L_363DA9;
    /* 363D7F: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 363D82: je 0x363da9 */
    if (CC_E(fl)) goto L_363DA9;
    /* 363D84: and ecx, 0xffffff7f */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 363D8A: or ecx, 0x40 */
    ecx = lf_logic(&fl, ecx | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 363D8D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 363D90: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 363D94: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 363D97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363D98: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 363D9A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 363D9C: mov dword ptr [ebp - 8], 0xfffcf2c0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0xFFFCF2C0u);
    /* 363DA3: call dword ptr [0x36bc18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC18u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_363DA9: ;
    /* 363DA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 363DAA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 363DAB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
