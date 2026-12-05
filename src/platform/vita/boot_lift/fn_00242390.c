// @difftest args=s0:ptr,s1:u32,s2:u32 ret=u32 campos=a0+0x4:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x00242390 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00242390(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6291);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_242390: ;
    /* 242390: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 242394: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242396: jne 0x2423b7 */
    if (CC_NE(fl)) goto L_2423B7;
    /* 242398: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 24239C: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 24239F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 2423A3: cmp edx, dword ptr [eax + 0x68] */
    (void)lf_sub(&fl, edx, U32((eax + 0x68u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2423A6: jne 0x2423d2 */
    if (CC_NE(fl)) goto L_2423D2;
    /* 2423A8: test byte ptr [eax + 0x2e], 1 */
    (void)lf_logic(&fl, U8((eax + 0x2Eu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2423AC: jne 0x2423d2 */
    if (CC_NE(fl)) goto L_2423D2;
    /* 2423AE: or dword ptr [eax + 0x60], 0x40 */
    U32((eax + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x60u), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2423B2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2423B4: ret 0xc */
    goto Lret;
L_2423B7: ;
    /* 2423B7: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2423BA: jne 0x2423d2 */
    if (CC_NE(fl)) goto L_2423D2;
    /* 2423BC: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2423C0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 2423C3: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 2423C7: cmp edx, dword ptr [ecx + 0x68] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x68u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2423CA: jne 0x2423d2 */
    if (CC_NE(fl)) goto L_2423D2;
    /* 2423CC: mov eax, ecx */
    eax = ecx;
    /* 2423CE: and dword ptr [eax + 0x60], 0xffffffbf */
    U32((eax + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x60u), 0) & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u));
L_2423D2: ;
    /* 2423D2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2423D4: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
