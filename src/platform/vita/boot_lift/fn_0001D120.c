/* 0x0001D120 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001D120(uint32_t ecx)
{
    XB_COV(1230);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1D120: ;
    /* 1D120: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D121: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D123: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D125: ;
    /* 1D125: cmp dword ptr [eax*4 + 0x39fec0], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FEC0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D12C: jne 0x1d139 */
    if (CC_NE(fl)) goto L_1D139;
    /* 1D12E: mov bl, byte ptr [eax + 0x44d3cb] */
    SET_LO8(ebx, U8((eax + 0x44D3CBu), 0));
    /* 1D134: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1D136: je 0x1d139 */
    if (CC_E(fl)) goto L_1D139;
    /* 1D138: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D139: ;
    /* 1D139: cmp dword ptr [eax*4 + 0x39fec4], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FEC4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D140: jne 0x1d14d */
    if (CC_NE(fl)) goto L_1D14D;
    /* 1D142: mov bl, byte ptr [eax + 0x44d3cc] */
    SET_LO8(ebx, U8((eax + 0x44D3CCu), 0));
    /* 1D148: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1D14A: je 0x1d14d */
    if (CC_E(fl)) goto L_1D14D;
    /* 1D14C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D14D: ;
    /* 1D14D: cmp dword ptr [eax*4 + 0x39fec8], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FEC8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D154: jne 0x1d161 */
    if (CC_NE(fl)) goto L_1D161;
    /* 1D156: mov bl, byte ptr [eax + 0x44d3cd] */
    SET_LO8(ebx, U8((eax + 0x44D3CDu), 0));
    /* 1D15C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1D15E: je 0x1d161 */
    if (CC_E(fl)) goto L_1D161;
    /* 1D160: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D161: ;
    /* 1D161: cmp dword ptr [eax*4 + 0x39fecc], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FECCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D168: jne 0x1d175 */
    if (CC_NE(fl)) goto L_1D175;
    /* 1D16A: mov bl, byte ptr [eax + 0x44d3ce] */
    SET_LO8(ebx, U8((eax + 0x44D3CEu), 0));
    /* 1D170: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1D172: je 0x1d175 */
    if (CC_E(fl)) goto L_1D175;
    /* 1D174: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D175: ;
    /* 1D175: cmp dword ptr [eax*4 + 0x39fed0], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FED0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D17C: jne 0x1d189 */
    if (CC_NE(fl)) goto L_1D189;
    /* 1D17E: mov bl, byte ptr [eax + 0x44d3cf] */
    SET_LO8(ebx, U8((eax + 0x44D3CFu), 0));
    /* 1D184: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1D186: je 0x1d189 */
    if (CC_E(fl)) goto L_1D189;
    /* 1D188: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D189: ;
    /* 1D189: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D18C: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D18F: jl 0x1d125 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D125; }
    /* 1D191: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D194: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 1D197: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D198: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
