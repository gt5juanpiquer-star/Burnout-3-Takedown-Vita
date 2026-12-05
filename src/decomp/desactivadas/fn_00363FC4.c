/* 0x00363FC4 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_003641F5(void);
extern void fn_00364D90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00363FC4(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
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
    esp = lf_base + 128 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_363FC4: ;
    /* 363FC4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 363FC5: mov ebp, esp */
    ebp = esp;
    /* 363FC7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 363FC8: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 363FCB: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 363FCF: call 0x3641f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003641F5)(ecx);
    /* 363FD4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363FD6: jne 0x363fe3 */
    if (CC_NE(fl)) goto L_363FE3;
    /* 363FD8: push 0x57 */
    esp -= 4;
    U32(esp, 0) = 0x57u;
    /* 363FDA: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(U32(esp, 0));
    esp += 4;
    /* 363FDF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363FE1: jmp 0x364016 */
    goto L_364016;
L_363FE3: ;
    /* 363FE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 363FE4: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 363FE7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 363FE9: jne 0x363fee */
    if (CC_NE(fl)) goto L_363FEE;
    /* 363FEB: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
L_363FEE: ;
    /* 363FEE: cmp dword ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 363FF2: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 363FF5: jne 0x363ffa */
    if (CC_NE(fl)) goto L_363FFA;
    /* 363FF7: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_363FFA: ;
    /* 363FFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 363FFB: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 363FFE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 363FFF: mov ecx, eax */
    ecx = eax;
    /* 364001: call 0x364d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00364D90)(ecx, edx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 364006: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 36400A: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36400B: jne 0x364013 */
    if (CC_NE(fl)) goto L_364013;
    /* 36400D: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 36400E: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(U32(esp, 0));
    esp += 4;
L_364013: ;
    /* 364013: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_364016: ;
    /* 364016: leave  */
    esp = ebp; ebp = U32(esp, 0); esp += 4;
    /* 364017: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
