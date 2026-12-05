/* 0x00242C40 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243520(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00242C40(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6313);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_242C40: ;
    /* 242C40: mov al, byte ptr [esi + 0x60] */
    SET_LO8(eax, U8((esi + 0x60u), 0));
    /* 242C43: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242C44: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 242C48: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242C49: lea edi, [esi + 0x24] */
    edi = (esi + 0x24u);
    /* 242C4C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 242C4E: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 242C50: je 0x242c62 */
    if (CC_E(fl)) goto L_242C62;
    /* 242C52: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 242C54: jbe 0x242c67 */
    if (CC_BE(fl)) goto L_242C67;
    /* 242C56: mov edx, dword ptr [esi + 0x6c] */
    edx = U32((esi + 0x6Cu), 0);
    /* 242C59: mov eax, ebp */
    eax = ebp;
    /* 242C5B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 242C5D: cmp eax, 0x64 */
    (void)lf_sub(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 242C60: jl 0x242c67 */
    if (CC_L(fl)) goto L_242C67;
L_242C62: ;
    /* 242C62: mov ecx, 1 */
    ecx = 0x1u;
L_242C67: ;
    /* 242C67: test dword ptr [esi + 0x18], 0x10000 */
    (void)lf_logic(&fl, U32((esi + 0x18u), 0) & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 242C6E: jne 0x242ca1 */
    if (CC_NE(fl)) goto L_242CA1;
    /* 242C70: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 242C73: jne 0x242ca5 */
    if (CC_NE(fl)) goto L_242CA5;
    /* 242C75: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 242C78: mov cl, byte ptr [esi + 0x74] */
    SET_LO8(ecx, U8((esi + 0x74u), 0));
    /* 242C7B: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 242C7F: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 242C81: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 242C82: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242C83: mov byte ptr [esi + 0x29], cl */
    U8((esi + 0x29u), 0) = (uint8_t)(LO8(ecx));
    /* 242C86: mov dword ptr [esi + 0x74], eax */
    U32((esi + 0x74u), 0) = (uint32_t)(eax);
    /* 242C89: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 242C8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242C8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242C8D: call 0x243520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243520)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 242C92: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 242C95: mov dword ptr [esi + 0x88], eax */
    U32((esi + 0x88u), 0) = (uint32_t)(eax);
    /* 242C9B: mov dword ptr [esi + 0x68], ebp */
    U32((esi + 0x68u), 0) = (uint32_t)(ebp);
    /* 242C9E: mov dword ptr [esi + 0x6c], ebp */
    U32((esi + 0x6Cu), 0) = (uint32_t)(ebp);
L_242CA1: ;
    /* 242CA1: mov byte ptr [edi + 0x3c], 0 */
    U8((edi + 0x3Cu), 0) = (uint8_t)(0x0u);
L_242CA5: ;
    /* 242CA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 242CA6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 242CA7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
