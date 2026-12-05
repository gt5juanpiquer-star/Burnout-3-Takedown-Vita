// @difftest args=eax:ptr,ebx:u32,esi:ptr,s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x002000A0 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_002000A0(uint32_t eax, uint32_t ebx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5268);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 80 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2000A0: ;
    /* 2000A0: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* 2000A6: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 2000A9: je 0x2000c7 */
    if (CC_E(fl)) goto L_2000C7;
    /* 2000AB: test cl, 0x40 */
    (void)lf_logic(&fl, LO8(ecx) & 0x40u, 0xFFu, 0x80u);
    /* 2000AE: jne 0x2000c7 */
    if (CC_NE(fl)) goto L_2000C7;
    /* 2000B0: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 2000B3: mov ecx, 1 */
    ecx = 0x1u;
    /* 2000B8: mov dword ptr [eax + edx + 0x14], ecx */
    U32((eax + edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 2000BC: or dword ptr [esi + 0x8c], 0x40 */
    U32((esi + 0x8Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8Cu), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2000C3: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_2000C7: ;
    /* 2000C7: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2000CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2000CC: mov dword ptr [esi + 0xa8], ebx */
    U32((esi + 0xA8u), 0) = (uint32_t)(ebx);
    /* 2000D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2000D3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2000D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2000D5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2000D8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
