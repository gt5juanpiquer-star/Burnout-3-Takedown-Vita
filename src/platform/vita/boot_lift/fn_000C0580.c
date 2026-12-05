/* 0x000C0580 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF320(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000C0580(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2557);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C0580: ;
    /* C0580: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0581: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* C0585: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0586: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* C058C: lea eax, [ebx + esi*8 + 0x10] */
    eax = (ebx + esi * 8 + 0x10u);
    /* C0590: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C0593: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0594: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* C0599: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C059B: je 0xc05a5 */
    if (CC_E(fl)) goto L_C05A5;
    /* C059D: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* C059F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C05A0: mov ecx, edi */
    ecx = edi;
    /* C05A2: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_C05A5: ;
    /* C05A5: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* C05AB: lea eax, [ebx + esi*8 + 0x14] */
    eax = (ebx + esi * 8 + 0x14u);
    /* C05AF: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C05B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C05B3: call 0x1af320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF320)(edi, P_U32(esp, 0));
    esp += 4;
    /* C05B8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C05BA: je 0xc05c4 */
    if (CC_E(fl)) goto L_C05C4;
    /* C05BC: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* C05BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C05BF: mov ecx, edi */
    ecx = edi;
    /* C05C1: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_C05C4: ;
    /* C05C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C05C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C05C6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
