/* 0x002FC6D8 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FA668(void);
extern void fn_002FA86C(void);
extern void fn_002FC048(void);
extern void fn_002FC0BA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FC6D8(uint32_t ecx)
{
    XB_COV(7322);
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
L_2FC6D8: ;
    /* 2FC6D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC6D9: mov esi, ecx */
    esi = ecx;
    /* 2FC6DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC6DC: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2FC6DF: mov edx, 0x100 */
    edx = 0x100u;
    /* 2FC6E4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC6E6: test word ptr [ecx], dx */
    (void)lf_logic(&fl, U16((ecx), 0) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 2FC6E9: jne 0x2fc723 */
    if (CC_NE(fl)) goto L_2FC723;
    /* 2FC6EB: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
    /* 2FC6F0: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC6F6: push dword ptr [eax + 0xc0] */
    { uint32_t lf_v = U32((eax + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC6FC: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FC6FF: push dword ptr [eax + 0xbc] */
    { uint32_t lf_v = U32((eax + 0xBCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC705: add ecx, 0x60 */
    ecx = lf_add(&fl, ecx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC708: call 0x2fa668 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FA668)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FC70D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC70F: mov dword ptr [esi + 0x84], eax */
    U32((esi + 0x84u), 0) = (uint32_t)(eax);
    /* 2FC715: jne 0x2fc728 */
    if (CC_NE(fl)) goto L_2FC728;
    /* 2FC717: mov ecx, esi */
    ecx = esi;
    /* 2FC719: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
    /* 2FC71E: call 0x2fc0ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC0BA)(ecx);
L_2FC723: ;
    /* 2FC723: mov eax, edi */
    eax = edi;
    /* 2FC725: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC726: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC727: ret  */
    goto Lret;
L_2FC728: ;
    /* 2FC728: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC72E: push dword ptr [eax + 0xc4] */
    { uint32_t lf_v = U32((eax + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC734: mov ecx, esi */
    ecx = esi;
    /* 2FC736: call 0x2fc048 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC048)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC73B: jmp 0x2fc723 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2FC723; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
