/* 0x001380D0 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CC7A0(void);
extern void fn_001CD160(void);
extern void fn_001CD190(void);
extern void fn_001CD540(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001380D0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3175);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_1380D0: ;
    /* 1380D0: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1380D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1380D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1380D5: mov edi, ecx */
    edi = ecx;
    /* 1380D7: mov esi, eax */
    esi = eax;
    /* 1380D9: mov eax, dword ptr [edi + 0x80] */
    eax = U32((edi + 0x80u), 0);
    /* 1380DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1380E1: je 0x138158 */
    if (CC_E(fl)) goto L_138158;
    /* 1380E3: call 0x1cd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD190)(eax);
    /* 1380E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1380EA: jne 0x138112 */
    if (CC_NE(fl)) goto L_138112;
    /* 1380EC: mov esi, dword ptr [edi + 0x80] */
    esi = U32((edi + 0x80u), 0);
    /* 1380F2: mov eax, dword ptr [edi + 0x8c] */
    eax = U32((edi + 0x8Cu), 0);
    /* 1380F8: cmp eax, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, eax, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1380FB: jne 0x138102 */
    if (CC_NE(fl)) goto L_138102;
    /* 1380FD: call 0x1cd160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD160)(esi);
L_138102: ;
    /* 138102: mov dword ptr [edi + 0x80], 0 */
    U32((edi + 0x80u), 0) = (uint32_t)(0x0u);
    /* 13810C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13810D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13810E: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 138111: ret  */
    goto Lret;
L_138112: ;
    /* 138112: mov edx, dword ptr [edi + 0x80] */
    edx = U32((edi + 0x80u), 0);
    /* 138118: mov ecx, dword ptr [edi + 0x8c] */
    ecx = U32((edi + 0x8Cu), 0);
    /* 13811E: cmp ecx, dword ptr [edx + 0x14] */
    (void)lf_sub(&fl, ecx, U32((edx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 138121: jne 0x138102 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_138102; }
    /* 138123: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 138127: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD540)(eax);
    /* 13812C: movss xmm0, dword ptr [esi + 0x40] */
    xm0.u[0] = U32((esi + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 138131: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 138137: movss xmm0, dword ptr [esi + 0x44] */
    xm0.u[0] = U32((esi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13813C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 138142: movss xmm0, dword ptr [esi + 0x48] */
    xm0.u[0] = U32((esi + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 138147: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 13814B: mov eax, edx */
    eax = edx;
    /* 13814D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 138153: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
L_138158: ;
    /* 138158: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 138159: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13815A: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13815D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
