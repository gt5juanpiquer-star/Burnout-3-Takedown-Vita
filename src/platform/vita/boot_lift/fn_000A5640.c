/* 0x000A5640 — elevado automáticamente de 149 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CB0A0(void);
extern void fn_001B3240(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A5640(uint32_t esi)
{
    XB_COV(2332);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_A5640: ;
    /* A5640: movzx eax, word ptr [esi + 0x177c] */
    eax = U16((esi + 0x177Cu), 0);
    /* A5647: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5648: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A564B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A564E: mov ecx, dword ptr [eax + esi] */
    ecx = U32((eax + esi), 0);
    /* A5651: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A5653: mov eax, dword ptr [esi + 0x1458] */
    eax = U32((esi + 0x1458u), 0);
    /* A5659: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A565A: mov di, word ptr [0x3f7edc] */
    SET_LO16(edi, U16(0x003F7EDCu, 0));
    /* A5661: jge 0xa566b */
    if (CC_GE(fl)) goto L_A566B;
    /* A5663: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A5665: mov word ptr [eax], di */
    U16((eax), 0) = (uint16_t)(LO16(edi));
    /* A5668: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_A566B: ;
    /* A566B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A566D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A566F: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* A5674: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A567A: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A567D: mov ecx, dword ptr [edx + 0xe40] */
    ecx = U32((edx + 0xE40u), 0);
    /* A5683: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* A5685: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    /* A568A: movzx ecx, word ptr [esi + 0x177c] */
    ecx = U16((esi + 0x177Cu), 0);
    /* A5691: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* A5694: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A5697: mov ecx, dword ptr [ecx + esi + 0x34] */
    ecx = U32((ecx + esi + 0x34u), 0);
    /* A569B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A569E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A56A0: jge 0xa56aa */
    if (CC_GE(fl)) goto L_A56AA;
    /* A56A2: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A56A4: mov word ptr [eax], di */
    U16((eax), 0) = (uint16_t)(LO16(edi));
    /* A56A7: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_A56AA: ;
    /* A56AA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A56AC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A56AE: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* A56B3: mov edx, dword ptr [esi + 0x1458] */
    edx = U32((esi + 0x1458u), 0);
    /* A56B9: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A56C1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A56C4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A56C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A56C8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A56C9: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* A56CE: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A56D3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A56D4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
