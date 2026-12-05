/* 0x0024FA28 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024FA28(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6747);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24FA28: ;
    /* 24FA28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA2B: mov ebx, 0x24f5b0 */
    ebx = 0x24F5B0u;
    /* 24FA30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA31: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24FA33: mov esi, ecx */
    esi = ecx;
    /* 24FA35: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 24FA37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA38: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24FA3D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 24FA41: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FA43: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 24FA46: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
    /* 24FA49: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* 24FA4C: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
    /* 24FA4F: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
    /* 24FA52: mov dword ptr [esi + 0x2c], edi */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edi);
    /* 24FA55: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA56: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 24FA59: mov dword ptr [esi + 0x34], edi */
    U32((esi + 0x34u), 0) = (uint32_t)(edi);
    /* 24FA5C: mov dword ptr [esi + 0x38], edi */
    U32((esi + 0x38u), 0) = (uint32_t)(edi);
    /* 24FA5F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24FA61: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 24FA64: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 24FA66: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
    /* 24FA69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FA6A: mov dword ptr [esi + 0x3c], edi */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edi);
    /* 24FA6D: mov dword ptr [esi + 0x40], edi */
    U32((esi + 0x40u), 0) = (uint32_t)(edi);
    /* 24FA70: mov dword ptr [esi + 0x48], edi */
    U32((esi + 0x48u), 0) = (uint32_t)(edi);
    /* 24FA73: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24FA78: lea eax, [esi + 0x7c] */
    eax = (esi + 0x7Cu);
    /* 24FA7B: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 24FA7D: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 24FA80: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 24FA83: mov dword ptr [esi + 0x88], edi */
    U32((esi + 0x88u), 0) = (uint32_t)(edi);
    /* 24FA89: mov dword ptr [esi + 0x8c], edi */
    U32((esi + 0x8Cu), 0) = (uint32_t)(edi);
    /* 24FA8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24FA90: mov dword ptr [esi + 0x90], 1 */
    U32((esi + 0x90u), 0) = (uint32_t)(0x1u);
    /* 24FA9A: mov eax, esi */
    eax = esi;
    /* 24FA9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FA9D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24FA9E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
