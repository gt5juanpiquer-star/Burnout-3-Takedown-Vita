/* 0x0032BBFC — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032B044(void);
extern void fn_0032B87E(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032BBFC(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7840);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32BBFC: ;
    /* 32BBFC: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 32BC00: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BC04: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BC05: mov esi, ecx */
    esi = ecx;
    /* 32BC07: jne 0x32bc2b */
    if (CC_NE(fl)) goto L_32BC2B;
    /* 32BC09: cmp dword ptr [eax + 0x14], 0x1f3 */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), 0x1F3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BC10: jne 0x32bc2b */
    if (CC_NE(fl)) goto L_32BC2B;
    /* 32BC12: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BC15: lea ecx, [esi + 0x24] */
    ecx = (esi + 0x24u);
    /* 32BC18: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BC19: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32BC1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BC1D: call 0x32b87e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032B87E)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32BC22: mov dword ptr [esi + 0x14], 3 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x3u);
    /* 32BC29: jmp 0x32bc3e */
    goto L_32BC3E;
L_32BC2B: ;
    /* 32BC2B: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BC2E: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32BC31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BC32: call 0x32b044 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B044)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32BC37: mov dword ptr [esi + 0x14], 2 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x2u);
L_32BC3E: ;
    /* 32BC3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32BC3F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
