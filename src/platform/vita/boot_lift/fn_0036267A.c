/* 0x0036267A — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003610DC(void);
extern void fn_00361105(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0036267A(uint32_t esi)
{
    XB_COV(8675);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_36267A: ;
    /* 36267A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36267B: mov ebp, esp */
    ebp = esp;
    /* 36267D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36267E: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 362681: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362682: mov ebx, dword ptr [esi + 0x2c] */
    ebx = U32((esi + 0x2Cu), 0);
    /* 362685: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362686: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 362688: lea edi, [esi + 0x40] */
    edi = (esi + 0x40u);
    /* 36268B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36268C: mov ecx, edi */
    ecx = edi;
    /* 36268E: call 0x3610dc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003610DC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 362693: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 362696: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 362699: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 36269C: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36269E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36269F: mov ecx, edi */
    ecx = edi;
    /* 3626A1: call 0x361105 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00361105)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3626A6: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 3626A9: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3626AC: and dword ptr [esi + 0x58], 0 */
    U32((esi + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3626B0: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 3626B3: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 3626B6: add eax, dword ptr [esi + 0x30] */
    eax = lf_add(&fl, eax, U32((esi + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3626B9: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3626BB: imul eax, dword ptr [esi + 4] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x4u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3626BF: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 3626C2: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 3626C5: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3626C7: lea ecx, [ecx + edx*4] */
    ecx = (ecx + edx * 4);
    /* 3626CA: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 3626CD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3626CF: je 0x3626f1 */
    if (CC_E(fl)) goto L_3626F1;
    /* 3626D1: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_3626D4: ;
    /* 3626D4: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 3626D6: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* 3626D9: mov dword ptr [ecx + edx*4], ebx */
    U32((ecx + edx * 4), 0) = (uint32_t)(ebx);
    /* 3626DC: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 3626DF: mov ebx, dword ptr [edi + 0x1c] */
    ebx = U32((edi + 0x1Cu), 0);
    /* 3626E2: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3626E4: and ebx, edx */
    ebx = lf_logic(&fl, ebx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3626E6: mov dword ptr [edi + 0x1c], ebx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 3626E9: add eax, dword ptr [esi + 4] */
    eax = lf_add(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3626EC: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3626EF: jne 0x3626d4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3626D4; }
L_3626F1: ;
    /* 3626F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3626F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3626F3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3626F4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
