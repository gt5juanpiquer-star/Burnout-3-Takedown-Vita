/* 0x0021B010 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3990(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0021B010(uint32_t a_s0)
{
    XB_COV(5809);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_21B010: ;
    /* 21B010: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21B014: mov dl, byte ptr [ecx + 0x18] */
    SET_LO8(edx, U8((ecx + 0x18u), 0));
    /* 21B017: mov eax, 2 */
    eax = 0x2u;
    /* 21B01C: test al, dl */
    (void)lf_logic(&fl, LO8(eax) & LO8(edx), 0xFFu, 0x80u);
    /* 21B01E: je 0x21b025 */
    if (CC_E(fl)) goto L_21B025;
    /* 21B020: cmp dword ptr [ecx + 0x1c], eax */
    (void)lf_sub(&fl, U32((ecx + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B023: jne 0x21b02b */
    if (CC_NE(fl)) goto L_21B02B;
L_21B025: ;
    /* 21B025: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 21B02A: ret  */
    goto Lret;
L_21B02B: ;
    /* 21B02B: mov eax, dword ptr [ecx + 0x3c] */
    eax = U32((ecx + 0x3Cu), 0);
    /* 21B02E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B030: div dword ptr [ecx + 0x28] */
    { uint32_t lf_d = U32((ecx + 0x28u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 21B033: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 21B036: imul edx, edx, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21B03C: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B03E: mov eax, dword ptr [edx + 0x28] */
    eax = U32((edx + 0x28u), 0);
    /* 21B041: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 21B045: jmp 0x1b3990 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
