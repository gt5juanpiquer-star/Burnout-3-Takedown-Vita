/* 0x000AB690 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000AB690(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t edi)
{
    XB_COV(2389);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_AB690: ;
    /* AB690: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AB693: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AB696: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB697: mov esi, edx */
    esi = edx;
    /* AB699: jne 0xab6bd */
    if (CC_NE(fl)) goto L_AB6BD;
    /* AB69B: mov eax, esi */
    eax = esi;
    /* AB69D: add esi, 0x61 */
    esi = lf_add(&fl, esi, 0x61u, 0xFFFFFFFFu, 0x80000000u);
    /* AB6A0: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB6A3: imul esi, esi, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB6A6: mov dword ptr [esi + edi], 0 */
    U32((esi + edi), 0) = (uint32_t)(0x0u);
    /* AB6AD: mov dword ptr [eax + edi + 0x16b8], 0 */
    U32((eax + edi + 0x16B8u), 0) = (uint32_t)(0x0u);
    /* AB6B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB6B9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AB6BC: ret  */
    goto Lret;
L_AB6BD: ;
    /* AB6BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB6BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB6BF: push 0x3ac7ec */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7ECu;
    /* AB6C4: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* AB6C8: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* AB6CA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB6CB: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* AB6D0: mov eax, dword ptr [edi + esi*4 + 0x1524] */
    eax = U32((edi + esi * 4 + 0x1524u), 0);
    /* AB6D7: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* AB6D9: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* AB6DD: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* AB6E2: mov eax, esi */
    eax = esi;
    /* AB6E4: add esi, 0x61 */
    esi = lf_add(&fl, esi, 0x61u, 0xFFFFFFFFu, 0x80000000u);
    /* AB6E7: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB6EA: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AB6ED: imul esi, esi, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB6F0: mov dword ptr [esi + edi], 0x1c4b10 */
    U32((esi + edi), 0) = (uint32_t)(0x1C4B10u);
    /* AB6F7: mov dword ptr [eax + edi + 0x16b8], 0x1c3b10 */
    U32((eax + edi + 0x16B8u), 0) = (uint32_t)(0x1C3B10u);
    /* AB702: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB703: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AB706: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
