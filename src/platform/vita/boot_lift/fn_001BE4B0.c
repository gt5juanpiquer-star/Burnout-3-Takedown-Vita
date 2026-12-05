/* 0x001BE4B0 — elevado automáticamente de 157 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001BE760(void);
extern void fn_00211930(void);
extern void fn_002119C0(void);
extern void fn_00212030(void);
extern void fn_00212450(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BE4B0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi)
{
    XB_COV(3994);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
L_1BE4B0: ;
    /* 1BE4B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE4B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE4B2: mov edi, edx */
    edi = edx;
    /* 1BE4B4: mov edx, dword ptr [esi + 0x118] */
    edx = U32((esi + 0x118u), 0);
    /* 1BE4BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE4BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE4BC: mov dword ptr [esi + 0xe8], eax */
    U32((esi + 0xE8u), 0) = (uint32_t)(eax);
    /* 1BE4C2: mov dword ptr [esi + 0xec], ecx */
    U32((esi + 0xECu), 0) = (uint32_t)(ecx);
    /* 1BE4C8: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BE4CD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE4D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE4D2: je 0x1be545 */
    if (CC_E(fl)) goto L_1BE545;
    /* 1BE4D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE4D5: call 0x212030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00212030)(P_U32(esp, 0));
    /* 1BE4DA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE4DD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BE4DE: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE4E0: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BE4E2: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BE4E4: mov byte ptr [esp + 7], al */
    P_U8((esp + 0x7u), 0) = (uint8_t)(LO8(eax));
    /* 1BE4E8: je 0x1be545 */
    if (CC_E(fl)) goto L_1BE545;
    /* 1BE4EA: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* 1BE4F0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1BE4F2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE4F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE4F4: call 0x2119c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002119C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BE4F9: mov ecx, dword ptr [esi + 0x118] */
    ecx = U32((esi + 0x118u), 0);
    /* 1BE4FF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE500: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE501: call 0x212450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00212450)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BE506: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE509: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1BE50E: mov edi, eax */
    edi = eax;
    /* 1BE510: mov eax, dword ptr [esi + 0xe8] */
    eax = U32((esi + 0xE8u), 0);
    /* 1BE516: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE518: je 0x1be540 */
    if (CC_E(fl)) goto L_1BE540;
    /* 1BE51A: mov edx, dword ptr [esi + 0xec] */
    edx = U32((esi + 0xECu), 0);
    /* 1BE520: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE522: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 1BE525: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE526: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE527: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, eax)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BE529: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE52C: mov dword ptr [esi + 0xe8], 0 */
    U32((esi + 0xE8u), 0) = (uint32_t)(0x0u);
    /* 1BE536: mov dword ptr [esi + 0xec], 0 */
    U32((esi + 0xECu), 0) = (uint32_t)(0x0u);
L_1BE540: ;
    /* 1BE540: mov eax, edi */
    eax = edi;
    /* 1BE542: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BE543: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1BE544: ret  */
    goto Lret;
L_1BE545: ;
    /* 1BE545: mov eax, 5 */
    eax = 0x5u;
    /* 1BE54A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BE54B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1BE54C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
