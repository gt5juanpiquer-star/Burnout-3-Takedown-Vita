/* 0x002FE970 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FE970(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7394);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FE970: ;
    /* 2FE970: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE971: mov ebp, esp */
    ebp = esp;
    /* 2FE973: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE974: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE975: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FE979: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE97A: mov esi, ecx */
    esi = ecx;
    /* 2FE97C: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE97F: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FE984: cmp dword ptr [esi], 1 */
    (void)lf_sub(&fl, U32((esi), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE987: jne 0x2fe994 */
    if (CC_NE(fl)) goto L_2FE994;
    /* 2FE989: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FE98C: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 2FE98F: mov dword ptr [0xfec0017c], eax */
    U32(0xFEC0017Cu, 0) = (uint32_t)(eax);
L_2FE994: ;
    /* 2FE994: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE997: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FE99C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE99D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FE99E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
