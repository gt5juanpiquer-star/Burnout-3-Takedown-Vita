/* 0x001BD780 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021AFA0(void);
extern void fn_0021B010(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001BD780(uint32_t edi)
{
    XB_COV(3973);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_1BD780: ;
    /* 1BD780: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD781: mov eax, dword ptr [edi + 0x4a0] */
    eax = U32((edi + 0x4A0u), 0);
    /* 1BD787: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD788: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD789: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD78B: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* 1BD790: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD793: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD795: jle 0x1bd7d4 */
    if (CC_LE(fl)) goto L_1BD7D4;
    /* 1BD797: jmp 0x1bd7a0 */
    goto L_1BD7A0;
L_1BD7A0: ;
    /* 1BD7A0: mov edx, dword ptr [edi + 0x4a0] */
    edx = U32((edi + 0x4A0u), 0);
    /* 1BD7A6: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 1BD7AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD7AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD7AC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD7AD: call 0x21afa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021AFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BD7B2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD7B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD7B7: jne 0x1bd7d4 */
    if (CC_NE(fl)) goto L_1BD7D4;
    /* 1BD7B9: test byte ptr [esp + 4], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x4u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1BD7BE: jne 0x1bd7da */
    if (CC_NE(fl)) goto L_1BD7DA;
    /* 1BD7C0: mov eax, dword ptr [edi + 0x4a0] */
    eax = U32((edi + 0x4A0u), 0);
    /* 1BD7C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD7C7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BD7C8: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* 1BD7CD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD7D0: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD7D2: jl 0x1bd7a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BD7A0; }
L_1BD7D4: ;
    /* 1BD7D4: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD7D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BD7D8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1BD7D9: ret  */
    goto Lret;
L_1BD7DA: ;
    /* 1BD7DA: mov eax, esi */
    eax = esi;
    /* 1BD7DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BD7DD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1BD7DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
