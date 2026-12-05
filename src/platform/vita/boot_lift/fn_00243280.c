/* 0x00243280 — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242BA0(void);
extern void fn_00242C40(void);
extern void fn_00242EB0(void);
extern void fn_00243520(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00243280(uint32_t eax, uint32_t ecx, uint32_t edi)
{
    XB_COV(6325);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_243280: ;
    /* 243280: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243281: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243282: mov esi, ecx */
    esi = ecx;
    /* 243284: mov ebx, eax */
    ebx = eax;
    /* 243286: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 243289: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24328B: je 0x243334 */
    if (CC_E(fl)) goto L_243334;
    /* 243291: mov edx, dword ptr [esi + 0x6c] */
    edx = U32((esi + 0x6Cu), 0);
    /* 243294: mov ecx, ebx */
    ecx = ebx;
    /* 243296: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 243298: cmp ecx, 0x1f4 */
    (void)lf_sub(&fl, ecx, 0x1F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24329E: jbe 0x2432ce */
    if (CC_BE(fl)) goto L_2432CE;
    /* 2432A0: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2432A3: jne 0x2432b2 */
    if (CC_NE(fl)) goto L_2432B2;
    /* 2432A5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2432A6: mov eax, edi */
    eax = edi;
    /* 2432A8: call 0x242ba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242BA0)(eax, esi, P_U32(esp, 0));
    /* 2432AD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2432B0: jmp 0x2432ce */
    goto L_2432CE;
L_2432B2: ;
    /* 2432B2: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2432B4: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 2432B6: push 0x3c64a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C64A0u;
    /* 2432BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2432BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2432BD: call 0x243520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243520)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2432C2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2432C5: mov dword ptr [esi + 0x88], eax */
    U32((esi + 0x88u), 0) = (uint32_t)(eax);
    /* 2432CB: mov dword ptr [esi + 0x6c], ebx */
    U32((esi + 0x6Cu), 0) = (uint32_t)(ebx);
L_2432CE: ;
    /* 2432CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2432CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2432D0: call 0x242c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242C40)(esi, P_U32(esp, 0), P_U32(esp, 4));
    /* 2432D5: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 2432D8: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 2432DB: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2432DD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2432E0: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2432E2: jle 0x243308 */
    if (CC_LE(fl)) goto L_243308;
    /* 2432E4: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 2432E7: mov ecx, esi */
    ecx = esi;
    /* 2432E9: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2432EB: mov eax, 0xea0ea0eb */
    eax = 0xEA0EA0EBu;
    /* 2432F0: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 2432F2: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2432F4: sar edx, 7 */
    edx = lf_sar(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2432F7: mov eax, edx */
    eax = edx;
    /* 2432F9: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2432FC: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2432FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2432FF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243300: call 0x242eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242EB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 243305: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_243308: ;
    /* 243308: cmp dword ptr [esi + 0x88], 0x2751 */
    (void)lf_sub(&fl, U32((esi + 0x88u), 0), 0x2751u, 0xFFFFFFFFu, 0x80000000u);
    /* 243312: jne 0x243334 */
    if (CC_NE(fl)) goto L_243334;
    /* 243314: sub esi, dword ptr [edi + 0x14] */
    esi = lf_sub(&fl, esi, U32((edi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 243317: mov eax, 0xea0ea0eb */
    eax = 0xEA0EA0EBu;
    /* 24331C: imul esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 24331E: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243320: sar edx, 7 */
    edx = lf_sar(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 243323: mov ecx, edx */
    ecx = edx;
    /* 243325: shr ecx, 0x1f */
    ecx = lf_shr(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 243328: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24332A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24332B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24332C: call 0x242eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242EB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 243331: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_243334: ;
    /* 243334: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243335: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 243336: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
