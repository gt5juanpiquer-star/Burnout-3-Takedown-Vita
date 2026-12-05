/* 0x001FF7F0 — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0020C0E0(void);
extern void fn_0020C170(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FF7F0(uint32_t a_s0, uint32_t a_s1)
{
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
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1FF7F0: ;
    /* 1FF7F0: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 1FF7F4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1FF7F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF7F7: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF7F8: mov edi, dword ptr [esp + 0xc] */
    edi = U32((esp + 0xCu), 0);
    /* 1FF7FC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF7FD: lea esi, [edi + 0x5c] */
    esi = (edi + 0x5Cu);
    /* 1FF800: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF801: call 0x20c0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C0E0)(U32(esp, 0), U32(esp, 4));
    /* 1FF806: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1FF808: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF809: call 0x20c170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C170)(U32(esp, 0), U32(esp, 4));
    /* 1FF80E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF811: mov eax, edi */
    eax = edi;
    /* 1FF813: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF814: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF815: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
