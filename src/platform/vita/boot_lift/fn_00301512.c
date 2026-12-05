// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_001D17F5:s0,s1:pop|fn_001D1CEB: zonas=16 cases=1500 min=150 finitos=1
/* 0x00301512 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001D17F5(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00301512(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7435);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_301512: ;
    /* 301512: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 301516: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301517: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301519: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30151A: push dword ptr [eax + 0x60] */
    { uint32_t lf_v = U32((eax + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30151D: call 0x1d17f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D17F5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 301522: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 301525: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 301529: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 30152B: jne 0x301552 */
    if (CC_NE(fl)) goto L_301552;
    /* 30152D: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 301532: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301534: jg 0x30153f */
    if (CC_G(fl)) goto L_30153F;
    /* 301536: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 30153B: mov esi, eax */
    esi = eax;
    /* 30153D: jmp 0x301552 */
    goto L_301552;
L_30153F: ;
    /* 30153F: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 301544: mov esi, eax */
    esi = eax;
    /* 301546: and esi, 0xffff */
    esi = lf_logic(&fl, esi & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30154C: or esi, 0x80070000 */
    esi = lf_logic(&fl, esi | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_301552: ;
    /* 301552: mov eax, esi */
    eax = esi;
    /* 301554: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301555: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
