/* 0x000BBDB0 — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C19D0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000BBDB0(uint32_t ecx)
{
    XB_COV(2510);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 4;
    P_U32(esp, 0) = 0;
L_BBDB0: ;
    /* BBDB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BBDB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BBDB2: mov esi, ecx */
    esi = ecx;
    /* BBDB4: mov eax, dword ptr [esi + 0xe70] */
    eax = U32((esi + 0xE70u), 0);
    /* BBDBA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BBDBC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BBDBE: mov byte ptr [esi + 0xa], bl */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* BBDC1: je 0xbbdd1 */
    if (CC_E(fl)) goto L_BBDD1;
    /* BBDC3: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BBDC7: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BBDCC: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_BBDD1: ;
    /* BBDD1: mov eax, dword ptr [esi + 0xe7c] */
    eax = U32((esi + 0xE7Cu), 0);
    /* BBDD7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BBDD9: je 0xbbdea */
    if (CC_E(fl)) goto L_BBDEA;
    /* BBDDB: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BBDDF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BBDE0: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BBDE5: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_BBDEA: ;
    /* BBDEA: mov eax, dword ptr [esi + 0xe6c] */
    eax = U32((esi + 0xE6Cu), 0);
    /* BBDF0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BBDF2: je 0xbbe05 */
    if (CC_E(fl)) goto L_BBE05;
    /* BBDF4: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* BBDF8: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BBDFB: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BBE00: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_BBE05: ;
    /* BBE05: mov eax, dword ptr [esi + 0xe74] */
    eax = U32((esi + 0xE74u), 0);
    /* BBE0B: mov dword ptr [esi + 0xe6c], ebx */
    U32((esi + 0xE6Cu), 0) = (uint32_t)(ebx);
    /* BBE11: mov dword ptr [esi + 0xe7c], ebx */
    U32((esi + 0xE7Cu), 0) = (uint32_t)(ebx);
    /* BBE17: mov dword ptr [esi + 0xe70], ebx */
    U32((esi + 0xE70u), 0) = (uint32_t)(ebx);
    /* BBE1D: call 0x1c19d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C19D0)(eax);
    /* BBE22: mov dword ptr [esi + 0xe74], ebx */
    U32((esi + 0xE74u), 0) = (uint32_t)(ebx);
    /* BBE28: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BBE29: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BBE2A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
