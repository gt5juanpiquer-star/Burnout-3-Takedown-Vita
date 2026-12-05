/* 0x000A4BF0 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BB8F0(void);
extern void fn_00216810(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A4BF0(void)
{
    XB_COV(2326);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_A4BF0: ;
    /* A4BF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4BF1: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* A4BF7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4BF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4BF9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A4BFB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A4BFD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A4BFF: jle 0xa4c5c */
    if (CC_LE(fl)) goto L_A4C5C;
    /* A4C01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_A4C02: ;
    /* A4C02: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* A4C09: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A4C0B: jne 0xa4c29 */
    if (CC_NE(fl)) goto L_A4C29;
    /* A4C0D: mov eax, dword ptr [0x57c0b0] */
    eax = U32(0x0057C0B0u, 0);
    /* A4C12: push 0x73656c66 */
    esp -= 4;
    P_U32(esp, 0) = 0x73656C66u;
    /* A4C17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4C18: call 0x216810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216810)(P_U32(esp, 0), P_U32(esp, 4));
    /* A4C1D: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* A4C20: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A4C23: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* A4C27: jmp 0xa4c4a */
    goto L_A4C4A;
L_A4C29: ;
    /* A4C29: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* A4C2D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4C2E: add eax, 0x4b8 */
    eax = lf_add(&fl, eax, 0x4B8u, 0xFFFFFFFFu, 0x80000000u);
    /* A4C33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4C34: mov edi, 0x57c0ac */
    edi = 0x57C0ACu;
    /* A4C39: call 0x1bb8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BB8F0)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A4C3E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A4C40: jne 0xa4c4a */
    if (CC_NE(fl)) goto L_A4C4A;
    /* A4C42: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
L_A4C4A: ;
    /* A4C4A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* A4C4E: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* A4C54: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A4C56: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A4C57: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A4C59: jl 0xa4c02 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A4C02; }
    /* A4C5B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_A4C5C: ;
    /* A4C5C: mov eax, ebx */
    eax = ebx;
    /* A4C5E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A4C60: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A4C61: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* A4C63: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A4C64: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A4C65: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
