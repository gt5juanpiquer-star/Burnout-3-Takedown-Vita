/* 0x0033D844 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033CD49(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033D844(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8165);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33D844: ;
    /* 33D844: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D845: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D846: mov esi, ecx */
    esi = ecx;
    /* 33D848: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33D84E: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D852: mov ecx, esi */
    ecx = esi;
    /* 33D854: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 33D856: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33D85B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D85D: je 0x33d87f */
    if (CC_E(fl)) goto L_33D87F;
    /* 33D85F: mov al, byte ptr [eax + 2] */
    SET_LO8(eax, U8((eax + 0x2u), 0));
    /* 33D862: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 33D864: jne 0x33d86a */
    if (CC_NE(fl)) goto L_33D86A;
    /* 33D866: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D868: jmp 0x33d882 */
    goto L_33D882;
L_33D86A: ;
    /* 33D86A: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 33D86C: jb 0x33d877 */
    if (CC_B(fl)) goto L_33D877;
    /* 33D86E: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 33D870: ja 0x33d877 */
    if (CC_A(fl)) goto L_33D877;
    /* 33D872: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D874: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D875: jmp 0x33d882 */
    goto L_33D882;
L_33D877: ;
    /* 33D877: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 33D879: jb 0x33d87f */
    if (CC_B(fl)) goto L_33D87F;
    /* 33D87B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33D87D: jmp 0x33d881 */
    goto L_33D881;
L_33D87F: ;
    /* 33D87F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_33D881: ;
    /* 33D881: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33D882: ;
    /* 33D882: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 33D884: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33D88A: mov eax, esi */
    eax = esi;
    /* 33D88C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33D88D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33D88E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
