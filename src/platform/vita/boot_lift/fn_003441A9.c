/* 0x003441A9 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00343494(void);
extern void fn_00344091(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003441A9(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8293);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3441A9: ;
    /* 3441A9: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 3441AD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3441AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3441AF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3441B0: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 3441B4: sub eax, dword ptr [edi + 0x4c] */
    eax = lf_sub(&fl, eax, U32((edi + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3441B7: mov ebx, ecx */
    ebx = ecx;
    /* 3441B9: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3441BA: mov ecx, 0xac */
    ecx = 0xACu;
    /* 3441BF: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 3441C1: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 3441C4: lea esi, [edi + eax*8 + 0x68] */
    esi = (edi + eax * 8 + 0x68u);
    /* 3441C8: test byte ptr [esi], 1 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x1u, 0xFFu, 0x80u);
    /* 3441CB: jne 0x3441dc */
    if (CC_NE(fl)) goto L_3441DC;
    /* 3441CD: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3441D1: mov ecx, ebx */
    ecx = ebx;
    /* 3441D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3441D4: call 0x344091 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00344091)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3441D9: or byte ptr [esi], 1 */
    U8((esi), 0) = (uint8_t)(lf_logic(&fl, U8((esi), 0) | 0x1u, 0xFFu, 0x80u));
L_3441DC: ;
    /* 3441DC: dec dword ptr [edi + 0x64] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x64u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3441DF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3441E0: mov ecx, ebx */
    ecx = ebx;
    /* 3441E2: call 0x343494 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00343494)(P_U32(esp, 0));
    esp += 4;
    /* 3441E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3441E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3441E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3441EA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
