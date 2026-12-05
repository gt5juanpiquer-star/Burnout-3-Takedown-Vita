/* 0x000EF2A0 — elevado automáticamente de 163 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C19D0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000EF2A0(uint32_t ecx)
{
    XB_COV(2880);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_EF2A0: ;
    /* EF2A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF2A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF2A2: mov esi, ecx */
    esi = ecx;
    /* EF2A4: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* EF2A7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF2A9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF2AB: mov byte ptr [esi + 0xa], bl */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* EF2AE: je 0xef2c1 */
    if (CC_E(fl)) goto L_EF2C1;
    /* EF2B0: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EF2B4: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* EF2B9: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EF2BE: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
L_EF2C1: ;
    /* EF2C1: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* EF2C4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF2C6: je 0xef2d9 */
    if (CC_E(fl)) goto L_EF2D9;
    /* EF2C8: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EF2CC: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* EF2D1: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EF2D6: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
L_EF2D9: ;
    /* EF2D9: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EF2DD: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* EF2E0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EF2E1: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* EF2E6: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EF2EB: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EF2EF: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* EF2F2: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* EF2F7: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EF2FC: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EF300: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* EF303: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* EF308: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EF30D: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EF311: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* EF314: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* EF319: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EF31E: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* EF321: mov dword ptr [esi + 0x1c], ebx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* EF324: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* EF327: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* EF32A: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* EF32D: call 0x1c19d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C19D0)(eax);
    /* EF332: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* EF335: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* EF338: call 0x1c19d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C19D0)(eax);
    /* EF33D: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* EF340: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EF341: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EF342: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
