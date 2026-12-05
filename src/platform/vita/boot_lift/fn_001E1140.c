/* 0x001E1140 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0FB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E1140(void)
{
    XB_COV(4573);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1E1140: ;
    /* 1E1140: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1141: mov esi, dword ptr [0x41aff0] */
    esi = U32(0x0041AFF0u, 0);
    /* 1E1147: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1148: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E114A: cmp esi, 0x41aff0 */
    (void)lf_sub(&fl, esi, 0x41AFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1150: je 0x1e116e */
    if (CC_E(fl)) goto L_1E116E;
L_1E1152: ;
    /* 1E1152: lea eax, [esi - 0x1c] */
    eax = (esi + 0xFFFFFFE4u);
    /* 1E1155: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1156: call 0x1e0fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0FB0)(P_U32(esp, 0));
    /* 1E115B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E115E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1160: jle 0x1e1164 */
    if (CC_LE(fl)) goto L_1E1164;
    /* 1E1162: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_1E1164: ;
    /* 1E1164: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1E1166: cmp esi, 0x41aff0 */
    (void)lf_sub(&fl, esi, 0x41AFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E116C: jne 0x1e1152 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E1152; }
L_1E116E: ;
    /* 1E116E: mov eax, edi */
    eax = edi;
    /* 1E1170: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E1171: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E1172: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
