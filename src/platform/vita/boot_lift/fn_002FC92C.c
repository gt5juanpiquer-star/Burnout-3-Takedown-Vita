/* 0x002FC92C — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FC048(void);
extern void fn_002FC87C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FC92C(uint32_t ecx)
{
    XB_COV(7327);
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
L_2FC92C: ;
    /* 2FC92C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC92D: mov esi, ecx */
    esi = ecx;
    /* 2FC92F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC930: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC932: test word ptr [esi + 0x12], 0x100 */
    (void)lf_logic(&fl, U16((esi + 0x12u), 0) & 0x100u, 0xFFFFu, 0x8000u);
    /* 2FC938: mov dword ptr [esi + 0x148], edi */
    U32((esi + 0x148u), 0) = (uint32_t)(edi);
    /* 2FC93E: je 0x2fc951 */
    if (CC_E(fl)) goto L_2FC951;
    /* 2FC940: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC946: push dword ptr [eax + 0xc4] */
    { uint32_t lf_v = U32((eax + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC94C: call 0x2fc048 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC048)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FC951: ;
    /* 2FC951: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2FC954: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FC956: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FC958: jne 0x2fc972 */
    if (CC_NE(fl)) goto L_2FC972;
    /* 2FC95A: test word ptr [esi + 0x12], 0x200 */
    (void)lf_logic(&fl, U16((esi + 0x12u), 0) & 0x200u, 0xFFFFu, 0x8000u);
    /* 2FC960: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2FC962: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2FC963: je 0x2fc968 */
    if (CC_E(fl)) goto L_2FC968;
    /* 2FC965: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2FC967: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_2FC968: ;
    /* 2FC968: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC969: mov ecx, esi */
    ecx = esi;
    /* 2FC96B: call 0x2fc87c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC87C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC970: mov edi, eax */
    edi = eax;
L_2FC972: ;
    /* 2FC972: mov eax, edi */
    eax = edi;
    /* 2FC974: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC975: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC976: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
