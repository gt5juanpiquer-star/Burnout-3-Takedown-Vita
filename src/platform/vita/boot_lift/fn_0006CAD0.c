/* 0x0006CAD0 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00073EE0(void);
extern void fn_000790C0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006CAD0(uint32_t ecx)
{
    XB_COV(1830);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_6CAD0: ;
    /* 6CAD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CAD1: mov eax, dword ptr [0x463ebc] */
    eax = U32(0x00463EBCu, 0);
    /* 6CAD6: mov edx, 2 */
    edx = 0x2u;
    /* 6CADB: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6CADD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CADE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CADF: jl 0x6cb1e */
    if (CC_L(fl)) goto L_6CB1E;
    /* 6CAE1: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CAE4: jle 0x6cb05 */
    if (CC_LE(fl)) goto L_6CB05;
    /* 6CAE6: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CAE9: jne 0x6cb1e */
    if (CC_NE(fl)) goto L_6CB1E;
    /* 6CAEB: push 0x94414032 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414032u;
    /* 6CAF0: push 0xde75847d */
    esp -= 4;
    P_U32(esp, 0) = 0xDE75847Du;
    /* 6CAF5: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6CAFA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6CAFC: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6CB01: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CB02: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CB03: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6CB04: ret  */
    goto Lret;
L_6CB05: ;
    /* 6CB05: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6CB07: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6CB09: mov byte ptr [ecx + 0x18], dl */
    U8((ecx + 0x18u), 0) = (uint8_t)(LO8(edx));
    /* 6CB0C: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 6CB0E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6CB10: mov ecx, 0x55ca54 */
    ecx = 0x55CA54u;
    /* 6CB15: call 0x73ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00073EE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 6CB1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CB1B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CB1C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6CB1D: ret  */
    goto Lret;
L_6CB1E: ;
    /* 6CB1E: mov byte ptr [ecx + 0x18], dl */
    U8((ecx + 0x18u), 0) = (uint8_t)(LO8(edx));
    /* 6CB21: mov eax, dword ptr [0x463ebc] */
    eax = U32(0x00463EBCu, 0);
    /* 6CB26: mov ebx, 0x55c158 */
    ebx = 0x55C158u;
    /* 6CB2B: call 0x790c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000790C0)(eax, ebx);
    /* 6CB30: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CB31: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CB32: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6CB33: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
