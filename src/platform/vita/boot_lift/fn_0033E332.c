/* 0x0033E332 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033DFDE(void);
extern void fn_0033E312(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033E332(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8176);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33E332: ;
    /* 33E332: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E333: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E334: mov edi, ecx */
    edi = ecx;
    /* 33E336: movzx eax, byte ptr [edi + 0xe] */
    eax = U8((edi + 0xEu), 0);
    /* 33E33A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E33C: mov esi, dword ptr [edi + 0xacc] */
    esi = U32((edi + 0xACCu), 0);
    /* 33E342: jbe 0x33e391 */
    if (CC_BE(fl)) goto L_33E391;
    /* 33E344: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E345: mov ebx, eax */
    ebx = eax;
L_33E347: ;
    /* 33E347: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 33E34A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33E34C: je 0x33e387 */
    if (CC_E(fl)) goto L_33E387;
    /* 33E34E: cmp dword ptr [esp + 0x10], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E353: je 0x33e35a */
    if (CC_E(fl)) goto L_33E35A;
    /* 33E355: test byte ptr [esi], 6 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x6u, 0xFFu, 0x80u);
    /* 33E358: je 0x33e387 */
    if (CC_E(fl)) goto L_33E387;
L_33E35A: ;
    /* 33E35A: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 33E35C: jb 0x33e376 */
    if (CC_B(fl)) goto L_33E376;
    /* 33E35E: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 33E361: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 33E363: jne 0x33e376 */
    if (CC_NE(fl)) goto L_33E376;
    /* 33E365: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E367: or ax, 8 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x8u, 0xFFFFu, 0x8000u));
    /* 33E36B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E36C: mov ecx, edi */
    ecx = edi;
    /* 33E36E: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 33E371: call 0x33dfde */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033DFDE)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
L_33E376: ;
    /* 33E376: cmp dword ptr [esp + 0x10], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E37B: je 0x33e387 */
    if (CC_E(fl)) goto L_33E387;
    /* 33E37D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E37F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E380: mov ecx, edi */
    ecx = edi;
    /* 33E382: call 0x33e312 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0033E312)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33E387: ;
    /* 33E387: add esi, 0x130 */
    esi = lf_add(&fl, esi, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E38D: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33E38E: jne 0x33e347 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33E347; }
    /* 33E390: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33E391: ;
    /* 33E391: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33E392: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33E393: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
