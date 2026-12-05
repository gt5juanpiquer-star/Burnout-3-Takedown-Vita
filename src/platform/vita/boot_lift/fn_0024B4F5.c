/* 0x0024B4F5 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __getbuf [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024B4F5(uint32_t a_s0)
{
    XB_COV(6548);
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
L_24B4F5: ;
    /* 24B4F5: inc dword ptr [0x41d668] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041D668u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0041D668u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24B4FB: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 24B500: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 24B505: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B507: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B508: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 24B50C: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 24B50F: je 0x24b51e */
    if (CC_E(fl)) goto L_24B51E;
    /* 24B511: or dword ptr [ecx + 0xc], 8 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 24B515: mov dword ptr [ecx + 0x18], 0x1000 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x1000u);
    /* 24B51C: jmp 0x24b52f */
    goto L_24B52F;
L_24B51E: ;
    /* 24B51E: or dword ptr [ecx + 0xc], 4 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 24B522: lea eax, [ecx + 0x14] */
    eax = (ecx + 0x14u);
    /* 24B525: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 24B528: mov dword ptr [ecx + 0x18], 2 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x2u);
L_24B52F: ;
    /* 24B52F: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 24B532: and dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24B536: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 24B538: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
