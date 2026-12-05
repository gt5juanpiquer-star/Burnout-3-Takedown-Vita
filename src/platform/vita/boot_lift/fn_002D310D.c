/* 0x002D310D — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002D0B85(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002D310D(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7038);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2D310D: ;
    /* 2D310D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D310E: mov ebp, esp */
    ebp = esp;
    /* 2D3110: cmp dword ptr [ebp + 0x10], 0xd */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3114: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3115: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3116: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D3119: lea eax, [edi + 9] */
    eax = (edi + 0x9u);
    /* 2D311C: jb 0x2d3120 */
    if (CC_B(fl)) goto L_2D3120;
    /* 2D311E: mov eax, edi */
    eax = edi;
L_2D3120: ;
    /* 2D3120: mov esi, eax */
    esi = eax;
    /* 2D3122: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3125: movzx eax, word ptr [esi + 0x2f40d0] */
    eax = U16((esi + 0x2F40D0u), 0);
    /* 2D312C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D312D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3130: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2D3135: mov ecx, dword ptr [esi + 0x2f40d4] */
    ecx = U32((esi + 0x2F40D4u), 0);
    /* 2D313B: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 2D313E: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2D3141: mov dword ptr [ecx + edi*4], eax */
    U32((ecx + edi * 4), 0) = (uint32_t)(eax);
    /* 2D3144: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D3145: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D3146: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D3147: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
