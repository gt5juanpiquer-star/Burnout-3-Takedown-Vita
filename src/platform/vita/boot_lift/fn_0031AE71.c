/* 0x0031AE71 — elevado automáticamente de 2550 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B78C(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031AE71(uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(7585);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(8640), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 8640 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_31AE71: ;
    /* 31AE71: mov ecx, dword ptr [0x41d03c] */
    ecx = U32(0x0041D03Cu, 0);
    /* 31AE77: jmp 0x31b80c */
    goto L_31B80C;
L_31B80C: ;
    /* 31B80C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B80D: mov ebp, esp */
    ebp = esp;
    /* 31B80F: sub esp, 0xc00 */
    esp = lf_sub(&fl, esp, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B815: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B817: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B819: jne 0x31b822 */
    if (CC_NE(fl)) goto L_31B822;
    /* 31B81B: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 31B820: jmp 0x31b863 */
    goto L_31B863;
L_31B822: ;
    /* 31B822: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 31B825: mov dword ptr [ebp - 0xc00], eax */
    U32((ebp + 0xFFFFF400u), 0) = (uint32_t)(eax);
    /* 31B82B: mov dword ptr [ebp - 0xbf8], eax */
    U32((ebp + 0xFFFFF408u), 0) = (uint32_t)(eax);
    /* 31B831: mov dword ptr [ebp - 0xbf4], eax */
    U32((ebp + 0xFFFFF40Cu), 0) = (uint32_t)(eax);
    /* 31B837: mov dword ptr [ebp - 0xbec], eax */
    U32((ebp + 0xFFFFF414u), 0) = (uint32_t)(eax);
    /* 31B83D: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 31B840: mov dword ptr [ebp - 0xbe8], eax */
    U32((ebp + 0xFFFFF418u), 0) = (uint32_t)(eax);
    /* 31B846: mov dword ptr [ebp - 0xbfc], edx */
    U32((ebp + 0xFFFFF404u), 0) = (uint32_t)(edx);
    /* 31B84C: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 31B84F: lea eax, [ebp - 0xc00] */
    eax = (ebp + 0xFFFFF400u);
    /* 31B855: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B856: mov dword ptr [ebp - 0xbf0], edx */
    U32((ebp + 0xFFFFF410u), 0) = (uint32_t)(edx);
    /* 31B85C: call 0x31b78c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0031B78C)(P_U32(esp, 0)); esp += 4;
    /* 31B861: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_31B863: ;
    /* 31B863: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31B864: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
