/* 0x002FB9F1 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F98BA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FB9F1(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7301);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FB9F1: ;
    /* 2FB9F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB9F2: mov esi, ecx */
    esi = ecx;
    /* 2FB9F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB9F5: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB9F9: mov dword ptr [esi + 4], 1 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x1u);
    /* 2FBA00: mov dword ptr [esi], 0x36c5f8 */
    U32((esi), 0) = (uint32_t)(0x36C5F8u);
    /* 2FBA06: and dword ptr [esi + 0x68], 0 */
    U32((esi + 0x68u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x68u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FBA0A: and dword ptr [esi + 0x6c], 0 */
    U32((esi + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FBA0E: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2FBA13: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBA17: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 2FBA1A: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2FBA1F: mov dword ptr [esi + 0x70], eax */
    U32((esi + 0x70u), 0) = (uint32_t)(eax);
    /* 2FBA22: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
    /* 2FBA25: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 2FBA28: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2FBA2A: lea eax, [esi + 0x54] */
    eax = (esi + 0x54u);
    /* 2FBA2D: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 2FBA30: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2FBA32: lea eax, [esi + 0x5c] */
    eax = (esi + 0x5Cu);
    /* 2FBA35: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 2FBA38: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2FBA3A: lea eax, [esi + 0x44] */
    eax = (esi + 0x44u);
    /* 2FBA3D: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 2FBA40: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2FBA42: mov byte ptr [esi + 0x65], 0xff */
    U8((esi + 0x65u), 0) = (uint8_t)(0xFFu);
    /* 2FBA46: lea edi, [esi + 0xc] */
    edi = (esi + 0xCu);
    /* 2FBA49: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBA4C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2FBA4D: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 2FBA4F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FBA50: mov eax, esi */
    eax = esi;
    /* 2FBA52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FBA53: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
