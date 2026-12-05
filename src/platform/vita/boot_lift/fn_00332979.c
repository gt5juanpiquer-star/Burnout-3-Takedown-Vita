/* 0x00332979 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032C14D(void);
extern void fn_00339633(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00332979(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7956);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_332979: ;
    /* 332979: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33297A: mov ebp, esp */
    ebp = esp;
    /* 33297C: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 33297F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332980: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332981: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332982: lea eax, [ebp - 0x3c] */
    eax = (ebp + 0xFFFFFFC4u);
    /* 332985: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332986: call 0x339633 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339633)(P_U32(esp, 0));
    /* 33298B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33298E: cmp dword ptr [esi + 0x1e8], 0 */
    (void)lf_sub(&fl, U32((esi + 0x1E8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332995: mov dword ptr [ebp + 8], 0x773bcc */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x773BCCu);
    /* 33299C: jne 0x3329a5 */
    if (CC_NE(fl)) goto L_3329A5;
    /* 33299E: mov dword ptr [ebp + 8], 0x773bfc */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x773BFCu);
L_3329A5: ;
    /* 3329A5: movzx eax, word ptr [ebp + 0xc] */
    eax = U16((ebp + 0xCu), 0);
    /* 3329A9: movzx ecx, byte ptr [ebp - 0x35] */
    ecx = U8((ebp + 0xFFFFFFCBu), 0);
    /* 3329AD: movzx edx, byte ptr [ebp - 0x36] */
    edx = U8((ebp + 0xFFFFFFCAu), 0);
    /* 3329B1: movzx edi, byte ptr [ebp - 0x37] */
    edi = U8((ebp + 0xFFFFFFC9u), 0);
    /* 3329B5: movzx ebx, byte ptr [ebp - 0x38] */
    ebx = U8((ebp + 0xFFFFFFC8u), 0);
    /* 3329B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329BD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329C2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329C5: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329C8: lea eax, [esi + 0x2f0] */
    eax = (esi + 0x2F0u);
    /* 3329CE: push 0x773c90 */
    esp -= 4;
    P_U32(esp, 0) = 0x773C90u;
    /* 3329D3: push 0x600 */
    esp -= 4;
    P_U32(esp, 0) = 0x600u;
    /* 3329D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3329D9: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 3329DE: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 3329E1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3329E2: mov dword ptr [esi + 0x2ec], eax */
    U32((esi + 0x2ECu), 0) = (uint32_t)(eax);
    /* 3329E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3329E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3329EA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3329EB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
