/* 0x0001BE60 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2594(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0001BE60(uint32_t esi)
{
    XB_COV(1225);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1BE60: ;
    /* 1BE60: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE63: lea eax, [esp] */
    eax = (esp);
    /* 1BE66: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE67: call 0x1d2594 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D2594)(P_U32(esp, 0));
    esp += 4;
    /* 1BE6C: movzx eax, word ptr [esp] */
    eax = U16((esp), 0);
    /* 1BE70: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE72: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 1BE77: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1BE79: movzx eax, word ptr [esp + 2] */
    eax = P_U16((esp + 0x2u), 0);
    /* 1BE7E: mov byte ptr [esi + 0x49b], 0 */
    U8((esi + 0x49Bu), 0) = (uint8_t)(0x0u);
    /* 1BE85: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 1BE88: lea ecx, [eax + edx*4 - 1] */
    ecx = (eax + edx * 4 + 0xFFFFFFFFu);
    /* 1BE8C: movzx edx, word ptr [esp + 6] */
    edx = P_U16((esp + 0x6u), 0);
    /* 1BE91: imul ecx, ecx, 0x1f */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Fu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1BE94: lea eax, [ecx + edx - 1] */
    eax = (ecx + edx + 0xFFFFFFFFu);
    /* 1BE98: movzx ecx, word ptr [esp + 8] */
    ecx = P_U16((esp + 0x8u), 0);
    /* 1BE9D: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1BEA0: lea edx, [ecx + eax*8] */
    edx = (ecx + eax * 8);
    /* 1BEA3: movzx eax, word ptr [esp + 0xa] */
    eax = P_U16((esp + 0xAu), 0);
    /* 1BEA8: imul edx, edx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1BEAB: movzx ecx, word ptr [esp + 0xc] */
    ecx = P_U16((esp + 0xCu), 0);
    /* 1BEB0: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB2: imul edx, edx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1BEB5: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB7: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1BEB9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEBC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
