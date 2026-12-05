/* 0x002227C0 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9410(void);
extern void fn_00226BB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_002227C0(uint32_t a_s0)
{
    XB_COV(5971);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2227C0: ;
    /* 2227C0: mov eax, dword ptr [0x41d3bc] */
    eax = U32(0x0041D3BCu, 0);
    /* 2227C5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2227C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2227C8: mov dword ptr [0x41d3bc], eax */
    U32(0x0041D3BCu, 0) = (uint32_t)(eax);
    /* 2227CD: jg 0x2227fb */
    if (CC_G(fl)) goto L_2227FB;
    /* 2227CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2227D0: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2227D4: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2227D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2227D8: call 0x226bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00226BB0)(P_U32(esp, 0));
    /* 2227DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2227DE: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 2227E3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2227E6: mov dword ptr [0x41d3b8], 0 */
    U32(0x0041D3B8u, 0) = (uint32_t)(0x0u);
    /* 2227F0: mov dword ptr [0x41d3bc], 0 */
    U32(0x0041D3BCu, 0) = (uint32_t)(0x0u);
    /* 2227FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2227FB: ;
    /* 2227FB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
