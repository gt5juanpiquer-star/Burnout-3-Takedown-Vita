/* 0x000CE170 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000CE170(uint32_t ecx)
{
    XB_COV(2657);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_CE170: ;
    /* CE170: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE171: mov esi, ecx */
    esi = ecx;
    /* CE173: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* CE176: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CE178: mov byte ptr [esi + 0xa], 0 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x0u);
    /* CE17C: je 0xce18c */
    if (CC_E(fl)) goto L_CE18C;
    /* CE17E: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CE182: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* CE187: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_CE18C: ;
    /* CE18C: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* CE18F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CE191: je 0xce1a2 */
    if (CC_E(fl)) goto L_CE1A2;
    /* CE193: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* CE197: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CE198: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* CE19D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_CE1A2: ;
    /* CE1A2: mov dword ptr [esi + 0x48], 0 */
    U32((esi + 0x48u), 0) = (uint32_t)(0x0u);
    /* CE1A9: mov dword ptr [esi + 0x4c], 0 */
    U32((esi + 0x4Cu), 0) = (uint32_t)(0x0u);
    /* CE1B0: mov byte ptr [0x411fe8], 1 */
    U8(0x00411FE8u, 0) = (uint8_t)(0x1u);
    /* CE1B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE1B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
