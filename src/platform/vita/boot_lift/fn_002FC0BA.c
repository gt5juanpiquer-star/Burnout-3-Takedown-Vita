/* 0x002FC0BA — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FA807(void);
extern void fn_002FA868(void);
extern void fn_002FB96C(void);
extern void fn_002FC995(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint64_t fn_002FC0BA(uint32_t ecx)
{
    XB_COV(7310);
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
L_2FC0BA: ;
    /* 2FC0BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC0BB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC0BD: mov esi, ecx */
    esi = ecx;
    /* 2FC0BF: call 0x2fc995 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC995)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC0C4: mov ecx, esi */
    ecx = esi;
    /* 2FC0C6: call 0x2fb96c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB96C)(ecx);
    /* 2FC0CB: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2FC0CE: test word ptr [ecx], 0x100 */
    (void)lf_logic(&fl, U16((ecx), 0) & 0x100u, 0xFFFFu, 0x8000u);
    /* 2FC0D3: je 0x2fc0fb */
    if (CC_E(fl)) goto L_2FC0FB;
    /* 2FC0D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC0D6: mov dx, 0xfeff */
    SET_LO16(edx, 0xFEFFu);
    /* 2FC0DA: call 0x2fa868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA868)(ecx, edx);
    /* 2FC0DF: lea edi, [esi + 0x84] */
    edi = (esi + 0x84u);
    /* 2FC0E5: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FC0E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC0E9: je 0x2fc0fa */
    if (CC_E(fl)) goto L_2FC0FA;
    /* 2FC0EB: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FC0EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC0EF: add ecx, 0x60 */
    ecx = lf_add(&fl, ecx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC0F2: call 0x2fa807 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA807)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC0F7: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FC0FA: ;
    /* 2FC0FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2FC0FB: ;
    /* 2FC0FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC0FC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
