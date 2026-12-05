/* 0x001B9290 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243DF1(void);
extern void fn_002443B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001B9290(uint32_t eax, uint32_t ebx)
{
    XB_COV(3887);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_1B9290: ;
    /* 1B9290: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9296: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9297: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9298: mov edi, eax */
    edi = eax;
    /* 1B929A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B929C: lea esp, [esp] */
    esp = (esp);
L_1B92A0: ;
    /* 1B92A0: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1B92A4: mov eax, edi */
    eax = edi;
    /* 1B92A6: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
L_1B92A8: ;
    /* 1B92A8: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B92AA: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1B92AD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B92AE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B92B0: jne 0x1b92a8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B92A8; }
    /* 1B92B2: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1B92B6: push 0x3b19dc */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19DCu;
    /* 1B92BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B92BC: call 0x2443b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002443B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B92C1: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1B92C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B92C6: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 1B92CB: mov dword ptr [ebx + esi*4], eax */
    U32((ebx + esi * 4), 0) = (uint32_t)(eax);
    /* 1B92CE: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1B92D2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B92D5: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1B92D8: ;
    /* 1B92D8: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B92DA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B92DB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B92DD: jne 0x1b92d8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B92D8; }
    /* 1B92DF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B92E1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B92E2: cmp esi, 9 */
    (void)lf_sub(&fl, esi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B92E5: lea edi, [edi + eax + 1] */
    edi = (edi + eax + 0x1u);
    /* 1B92E9: jl 0x1b92a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B92A0; }
    /* 1B92EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B92EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B92ED: add esp, 0x84 */
    esp = lf_add(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B92F3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
