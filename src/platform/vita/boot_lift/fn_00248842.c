/* 0x00248842 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00248779(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00248842(void)
{
    XB_COV(6476);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_248842: ;
    /* 248842: movzx eax, byte ptr fs:[0x24] */
    eax = U8(0x00002024u, 0);
    /* 24884A: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 24884C: jb 0x248856 */
    if (CC_B(fl)) goto L_248856;
    /* 24884E: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 248850: call dword ptr [0x36bd84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD84u, 0))(P_U32(esp, 0));
    esp += 4;
L_248856: ;
    /* 248856: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248857: mov eax, dword ptr fs:[0x28] */
    eax = U32(0x00002028u, 0);
    /* 24885D: cmp dword ptr [eax + 0x28], 0 */
    (void)lf_sub(&fl, U32((eax + 0x28u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248861: je 0x24887a */
    if (CC_E(fl)) goto L_24887A;
    /* 248863: mov eax, dword ptr [0x41ab94] */
    eax = U32(0x0041AB94u, 0);
    /* 248868: mov ecx, dword ptr fs:[4] */
    ecx = U32(0x00002004u, 0);
    /* 24886F: mov esi, dword ptr [ecx + eax*4] */
    esi = U32((ecx + eax * 4), 0);
    /* 248872: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 248878: jmp 0x24887f */
    goto L_24887F;
L_24887A: ;
    /* 24887A: mov esi, 0x76bce4 */
    esi = 0x76BCE4u;
L_24887F: ;
    /* 24887F: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 248883: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248885: jne 0x248889 */
    if (CC_NE(fl)) goto L_248889;
    /* 248887: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
L_248889: ;
    /* 248889: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24888A: call 0x248779 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248779)(P_U32(esp, 0));
    esp += 4;
    /* 24888F: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 248892: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 248893: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
