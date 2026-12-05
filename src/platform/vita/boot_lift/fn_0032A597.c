/* 0x0032A597 — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329D53(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0032A597(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7798);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32A597: ;
    /* 32A597: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 32A59B: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 32A59E: mov cl, byte ptr [ecx + 0x83c] */
    SET_LO8(ecx, U8((ecx + 0x83Cu), 0));
    /* 32A5A4: shl edx, 9 */
    edx = lf_shl(&fl, edx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A5A7: add edx, dword ptr [eax + 0x14] */
    edx = lf_add(&fl, edx, U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A5AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A5AB: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 32A5AF: mov byte ptr [edx + esi], cl */
    U8((edx + esi), 0) = (uint8_t)(LO8(ecx));
    /* 32A5B2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32A5B4: mov ecx, eax */
    ecx = eax;
    /* 32A5B6: call 0x329d53 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D53)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A5BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A5BC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
