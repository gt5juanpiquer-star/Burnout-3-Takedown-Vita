/* 0x00228310 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00228200(void);
extern void fn_00228450(void);
extern void fn_00228A20(void);
extern void fn_00229870(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00228310(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6069);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_228310: ;
    /* 228310: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228311: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 228315: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 228317: jne 0x228320 */
    if (CC_NE(fl)) goto L_228320;
    /* 228319: mov eax, 0x181a */
    eax = 0x181Au;
    /* 22831E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22831F: ret  */
    goto Lret;
L_228320: ;
    /* 228320: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228321: push 0x8010 */
    esp -= 4;
    P_U32(esp, 0) = 0x8010u;
    /* 228326: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 228328: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 22832E: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228333: mov esi, eax */
    esi = eax;
    /* 228335: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 228338: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22833A: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 22833C: je 0x228379 */
    if (CC_E(fl)) goto L_228379;
    /* 22833E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 228342: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 228345: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228346: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228347: lea edx, [esi + 0x10] */
    edx = (esi + 0x10u);
    /* 22834A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22834B: mov byte ptr [esi + 0xc], 0xa */
    U8((esi + 0xCu), 0) = (uint8_t)(0xAu);
    /* 22834F: mov dword ptr [esi], 0xface */
    U32((esi), 0) = (uint32_t)(0xFACEu);
    /* 228355: mov dword ptr [esi + 4], 0x3000003 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x3000003u);
    /* 22835C: mov dword ptr [esi + 8], 0x3010003 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x3010003u);
    /* 228363: call 0x228a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00228A20)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228368: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22836B: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 22836E: je 0x228381 */
    if (CC_E(fl)) goto L_228381;
L_228370: ;
    /* 228370: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228371: call 0x228200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00228200)(P_U32(esp, 0));
    /* 228376: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_228379: ;
    /* 228379: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22837A: mov eax, 0x1770 */
    eax = 0x1770u;
    /* 22837F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228380: ret  */
    goto Lret;
L_228381: ;
    /* 228381: add esi, 0x24 */
    esi = lf_add(&fl, esi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 228384: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228385: call 0x228450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00228450)(P_U32(esp, 0));
    /* 22838A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22838D: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 228390: jne 0x228370 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_228370; }
    /* 228392: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228393: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228395: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228396: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
