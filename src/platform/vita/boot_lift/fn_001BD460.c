/* 0x001BD460 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021A8B0(void);
extern void fn_0021A980(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BD460(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3966);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1BD460: ;
    /* 1BD460: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1BD463: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD464: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD466: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD467: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD468: call 0x21a8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021A8B0)(P_U32(esp, 0));
    /* 1BD46D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1BD471: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD472: push 0x1bb0a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BB0A0u;
    /* 1BD477: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD478: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD479: mov dword ptr [esi + 0x4a0], eax */
    U32((esi + 0x4A0u), 0) = (uint32_t)(eax);
    /* 1BD47F: call 0x21a980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0021A980)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BD484: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD487: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BD489: mov byte ptr [esi + 0x15], bl */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 1BD48C: mov byte ptr [esi + 0x16], bl */
    U8((esi + 0x16u), 0) = (uint8_t)(LO8(ebx));
    /* 1BD48F: mov byte ptr [esi + 0x24], bl */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* 1BD492: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 1BD495: mov byte ptr [esi + 0x14], al */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* 1BD498: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BD499: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
