/* 0x0001BEC0 — elevado automáticamente de 165 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001D120(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0001BEC0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1226);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1BEC0: ;
    /* 1BEC0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEC1: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEC4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEC5: jge 0x1bf5b */
    if (CC_GE(fl)) goto L_1BF5B;
    /* 1BECB: jmp 0x1bed0 */
    goto L_1BED0;
L_1BED0: ;
    /* 1BED0: call 0x1d120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001D120)(ecx);
    /* 1BED5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BED7: je 0x1bf51 */
    if (CC_E(fl)) goto L_1BF51;
    /* 1BED9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDD: lea ecx, [ecx] */
    ecx = (ecx);
L_1BEE0: ;
    /* 1BEE0: cmp dword ptr [eax*4 + 0x39fec0], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FEC0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEE7: jne 0x1bef4 */
    if (CC_NE(fl)) goto L_1BEF4;
    /* 1BEE9: mov bl, byte ptr [eax + 0x44d8bb] */
    SET_LO8(ebx, U8((eax + 0x44D8BBu), 0));
    /* 1BEEF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1BEF1: je 0x1bef4 */
    if (CC_E(fl)) goto L_1BEF4;
    /* 1BEF3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1BEF4: ;
    /* 1BEF4: cmp dword ptr [eax*4 + 0x39fec4], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FEC4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEFB: jne 0x1bf08 */
    if (CC_NE(fl)) goto L_1BF08;
    /* 1BEFD: mov bl, byte ptr [eax + 0x44d8bc] */
    SET_LO8(ebx, U8((eax + 0x44D8BCu), 0));
    /* 1BF03: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1BF05: je 0x1bf08 */
    if (CC_E(fl)) goto L_1BF08;
    /* 1BF07: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1BF08: ;
    /* 1BF08: cmp dword ptr [eax*4 + 0x39fec8], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FEC8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF0F: jne 0x1bf1c */
    if (CC_NE(fl)) goto L_1BF1C;
    /* 1BF11: mov bl, byte ptr [eax + 0x44d8bd] */
    SET_LO8(ebx, U8((eax + 0x44D8BDu), 0));
    /* 1BF17: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1BF19: je 0x1bf1c */
    if (CC_E(fl)) goto L_1BF1C;
    /* 1BF1B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1BF1C: ;
    /* 1BF1C: cmp dword ptr [eax*4 + 0x39fecc], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FECCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF23: jne 0x1bf30 */
    if (CC_NE(fl)) goto L_1BF30;
    /* 1BF25: mov bl, byte ptr [eax + 0x44d8be] */
    SET_LO8(ebx, U8((eax + 0x44D8BEu), 0));
    /* 1BF2B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1BF2D: je 0x1bf30 */
    if (CC_E(fl)) goto L_1BF30;
    /* 1BF2F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1BF30: ;
    /* 1BF30: cmp dword ptr [eax*4 + 0x39fed0], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FED0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF37: jne 0x1bf44 */
    if (CC_NE(fl)) goto L_1BF44;
    /* 1BF39: mov bl, byte ptr [eax + 0x44d8bf] */
    SET_LO8(ebx, U8((eax + 0x44D8BFu), 0));
    /* 1BF3F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1BF41: je 0x1bf44 */
    if (CC_E(fl)) goto L_1BF44;
    /* 1BF43: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1BF44: ;
    /* 1BF44: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF47: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF4A: jl 0x1bee0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BEE0; }
    /* 1BF4C: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF4F: jl 0x1bf62 */
    if (CC_L(fl)) goto L_1BF62;
L_1BF51: ;
    /* 1BF51: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BF52: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF55: jl 0x1bed0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BED0; }
L_1BF5B: ;
    /* 1BF5B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF5E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF5F: ret 4 */
    goto Lret;
L_1BF62: ;
    /* 1BF62: mov eax, ecx */
    eax = ecx;
    /* 1BF64: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF65: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
