/* 0x00028500 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00197AF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00028500(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1379);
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
L_28500: ;
    /* 28500: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28501: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28502: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 28506: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 2850C: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 28511: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28512: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 28516: mov esi, ecx */
    esi = ecx;
    /* 28518: call 0x197af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197AF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 2851D: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 28523: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 2852A: mov dx, word ptr [eax + 0x18c8] */
    SET_LO16(edx, U16((eax + 0x18C8u), 0));
    /* 28531: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28532: mov word ptr [esi + ecx*2 + 0x4c], dx */
    U16((esi + ecx * 2 + 0x4Cu), 0) = (uint16_t)(LO16(edx));
    /* 28537: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28538: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
