/* 0x00351520 — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CF90(void);
extern void fn_0034E040(void);
extern void fn_00350710(void);
extern void fn_00350860(void);
extern void fn_00350940(void);
extern void fn_00350B70(void);
extern void fn_00350C50(void);
extern void fn_00350CF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00351520(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8497);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_351520: ;
    /* 351520: sub esp, 0x178 */
    esp = lf_sub(&fl, esp, 0x178u, 0xFFFFFFFFu, 0x80000000u);
    /* 351526: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351527: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 35152D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35152E: mov eax, esi */
    eax = esi;
    /* 351530: call 0x350b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350B70)(eax);
    /* 351535: mov eax, dword ptr [esp + 0x184] */
    eax = P_U32((esp + 0x184u), 0);
    /* 35153C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 35153E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35153F: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 351544: mov ecx, dword ptr [esp + 0x188] */
    ecx = P_U32((esp + 0x188u), 0);
    /* 35154B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35154C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 35154E: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 351553: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 351557: call 0x350860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350860)(edx);
    /* 35155C: call 0x350710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00350710)();
    /* 351561: mov edx, dword ptr [esi + 0x96c] */
    edx = U32((esi + 0x96Cu), 0);
    /* 351567: mov eax, dword ptr [esi + 0x970] */
    eax = U32((esi + 0x970u), 0);
    /* 35156D: mov ecx, dword ptr [esp + 0x18c] */
    ecx = P_U32((esp + 0x18Cu), 0);
    /* 351574: mov edi, dword ptr [0x35d848] */
    edi = U32(0x0035D848u, 0);
    /* 35157A: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 35157E: mov edx, ecx */
    edx = ecx;
    /* 351580: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 351584: mov dword ptr [esi + 0x96c], ecx */
    U32((esi + 0x96Cu), 0) = (uint32_t)(ecx);
    /* 35158A: mov dword ptr [esi + 0x970], edx */
    U32((esi + 0x970u), 0) = (uint32_t)(edx);
    /* 351590: mov eax, esi */
    eax = esi;
    /* 351592: mov dword ptr [0x35d848], 5 */
    U32(0x0035D848u, 0) = (uint32_t)(0x5u);
    /* 35159C: call 0x350cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350CF0)(eax);
    /* 3515A1: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 3515A5: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 3515A9: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 3515AD: mov dword ptr [esi + 0x96c], eax */
    U32((esi + 0x96Cu), 0) = (uint32_t)(eax);
    /* 3515B3: mov dword ptr [esi + 0x970], ecx */
    U32((esi + 0x970u), 0) = (uint32_t)(ecx);
    /* 3515B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3515BA: mov dword ptr [0x35d848], edi */
    U32(0x0035D848u, 0) = (uint32_t)(edi);
    /* 3515C0: call 0x350940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350940)(P_U32(esp, 0));
    esp += 4;
    /* 3515C5: mov eax, esi */
    eax = esi;
    /* 3515C7: call 0x350c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00350C50)(eax);
    /* 3515CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3515CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3515CE: add esp, 0x178 */
    esp = lf_add(&fl, esp, 0x178u, 0xFFFFFFFFu, 0x80000000u);
    /* 3515D4: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
