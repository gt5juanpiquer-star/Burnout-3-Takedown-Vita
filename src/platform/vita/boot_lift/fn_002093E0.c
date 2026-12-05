/* 0x002093E0 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002024A0(void);
extern void fn_00202800(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002093E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5427);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2093E0: ;
    /* 2093E0: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2093E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2093E4: mov esi, dword ptr [esp + 0x58] */
    esi = P_U32((esp + 0x58u), 0);
    /* 2093E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2093E9: mov edi, dword ptr [esp + 0x58] */
    edi = P_U32((esp + 0x58u), 0);
    /* 2093ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2093EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2093EF: call 0x2024a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002024A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2093F4: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 2093F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2093F9: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 2093FF: call 0x202800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202800)(P_U32(esp, 0));
    /* 209404: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 209408: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 20940C: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 209410: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 209413: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 209417: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 20941A: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 20941E: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 209421: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 209425: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 209428: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 20942C: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 20942F: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 209433: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 209436: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 20943A: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 20943D: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 209441: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 209444: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 209448: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 20944B: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 20944F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 209452: mov dword ptr [esi + 0x54], ecx */
    U32((esi + 0x54u), 0) = (uint32_t)(ecx);
    /* 209455: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 209459: mov dword ptr [esi + 0x3c], edx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edx);
    /* 20945C: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 209460: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 209463: mov eax, edi */
    eax = edi;
    /* 209465: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 209466: mov dword ptr [esi + 0x48], ecx */
    U32((esi + 0x48u), 0) = (uint32_t)(ecx);
    /* 209469: mov dword ptr [esi + 0x44], edx */
    U32((esi + 0x44u), 0) = (uint32_t)(edx);
    /* 20946C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20946D: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 209470: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
