/* 0x000A3F20 — elevado automáticamente de 266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF060(void);
extern void fn_00243D60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A3F20(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2319);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_A3F20: ;
    /* A3F20: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* A3F24: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* A3F28: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A3F2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3F2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3F2D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3F2E: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* A3F32: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* A3F37: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* A3F39: mov edx, edi */
    edx = edi;
    /* A3F3B: push 0x3ab830 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB830u;
    /* A3F40: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3F41: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A3F46: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* A3F49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3F4B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A3F4C: jne 0xa3f54 */
    if (CC_NE(fl)) goto L_A3F54;
    /* A3F4E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A3F51: ret 8 */
    goto Lret;
L_A3F54: ;
    /* A3F54: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* A3F56: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* A3F5A: push 0x3ab828 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB828u;
    /* A3F5F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3F60: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A3F65: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A3F68: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3F6A: jne 0xa3f77 */
    if (CC_NE(fl)) goto L_A3F77;
    /* A3F6C: mov eax, 1 */
    eax = 0x1u;
    /* A3F71: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A3F74: ret 8 */
    goto Lret;
L_A3F77: ;
    /* A3F77: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* A3F79: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* A3F7D: push 0x3ab820 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB820u;
    /* A3F82: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3F83: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A3F88: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A3F8B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3F8D: jne 0xa3f9a */
    if (CC_NE(fl)) goto L_A3F9A;
    /* A3F8F: mov eax, 2 */
    eax = 0x2u;
    /* A3F94: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A3F97: ret 8 */
    goto Lret;
L_A3F9A: ;
    /* A3F9A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* A3F9C: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* A3FA0: push 0x3ab818 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB818u;
    /* A3FA5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3FA6: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A3FAB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A3FAE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3FB0: jne 0xa3fbd */
    if (CC_NE(fl)) goto L_A3FBD;
    /* A3FB2: mov eax, 3 */
    eax = 0x3u;
    /* A3FB7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A3FBA: ret 8 */
    goto Lret;
L_A3FBD: ;
    /* A3FBD: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* A3FBF: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* A3FC3: push 0x3ab810 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB810u;
    /* A3FC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3FC9: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A3FCE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A3FD1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3FD3: jne 0xa3fe0 */
    if (CC_NE(fl)) goto L_A3FE0;
    /* A3FD5: mov eax, 4 */
    eax = 0x4u;
    /* A3FDA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A3FDD: ret 8 */
    goto Lret;
L_A3FE0: ;
    /* A3FE0: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* A3FE2: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* A3FE6: push 0x3ab808 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB808u;
    /* A3FEB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3FEC: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A3FF1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A3FF4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3FF6: jne 0xa4003 */
    if (CC_NE(fl)) goto L_A4003;
    /* A3FF8: mov eax, 5 */
    eax = 0x5u;
    /* A3FFD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A4000: ret 8 */
    goto Lret;
L_A4003: ;
    /* A4003: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* A4005: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* A4009: push 0x3ab800 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB800u;
    /* A400E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A400F: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A4014: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A4017: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A4019: mov eax, 6 */
    eax = 0x6u;
    /* A401E: je 0xa4024 */
    if (CC_E(fl)) goto L_A4024;
    /* A4020: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_A4024: ;
    /* A4024: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A4027: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
