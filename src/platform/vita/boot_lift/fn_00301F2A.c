/* 0x00301F2A — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030155B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00301F2A(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7459);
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
L_301F2A: ;
    /* 301F2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F2B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 301F2F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F30: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 301F34: mov word ptr [esi], 1 */
    U16((esi), 0) = (uint16_t)(0x1u);
    /* 301F39: push dword ptr [edi + 0x10] */
    { uint32_t lf_v = U32((edi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F3C: mov ecx, edi */
    ecx = edi;
    /* 301F3E: call 0x30155b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030155B)(P_U32(esp, 0));
    esp += 4;
    /* 301F43: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 301F46: mov ax, word ptr [edi + 0x14] */
    SET_LO16(eax, U16((edi + 0x14u), 0));
    /* 301F4A: and word ptr [esi + 0x10], 0 */
    U16((esi + 0x10u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x10u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 301F4F: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 301F53: shl ax, 1 */
    SET_LO16(eax, lf_shl(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u));
    /* 301F56: mov word ptr [esi + 0xc], ax */
    U16((esi + 0xCu), 0) = (uint16_t)(LO16(eax));
    /* 301F5A: movzx eax, ax */
    eax = LO16(eax);
    /* 301F5D: imul eax, dword ptr [esi + 4] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x4u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 301F61: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 301F64: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301F65: mov word ptr [esi + 0xe], 0x10 */
    U16((esi + 0xEu), 0) = (uint16_t)(0x10u);
    /* 301F6B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301F6D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301F6E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
