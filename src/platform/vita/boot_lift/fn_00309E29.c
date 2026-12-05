/* 0x00309E29 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00309E29(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7556);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_309E29: ;
    /* 309E29: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309E2A: mov ebp, esp */
    ebp = esp;
    /* 309E2C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 309E2F: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 309E31: mov ecx, dword ptr [eax + 0x33c] */
    ecx = U32((eax + 0x33Cu), 0);
    /* 309E37: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 309E3A: jne 0x309e79 */
    if (CC_NE(fl)) goto L_309E79;
    /* 309E3C: cmp dword ptr [eax + 0x338], 1 */
    (void)lf_sub(&fl, U32((eax + 0x338u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309E43: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 309E46: jne 0x309e62 */
    if (CC_NE(fl)) goto L_309E62;
    /* 309E48: mov dword ptr [eax + 0x14], 0x30f110 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x30F110u);
    /* 309E4F: mov dword ptr [eax + 0x18], 0x3167f0 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x3167F0u);
    /* 309E56: mov dword ptr [eax + 0x1c], 0x316b58 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x316B58u);
    /* 309E5D: jmp 0x309ef4 */
    goto L_309EF4;
L_309E62: ;
    /* 309E62: mov dword ptr [eax + 0x14], 0x30d400 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x30D400u);
    /* 309E69: mov dword ptr [eax + 0x18], 0x316080 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x316080u);
    /* 309E70: mov dword ptr [eax + 0x1c], 0x316438 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x316438u);
    /* 309E77: jmp 0x309ef4 */
    goto L_309EF4;
L_309E79: ;
    /* 309E79: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309E7C: jne 0x309eb7 */
    if (CC_NE(fl)) goto L_309EB7;
    /* 309E7E: cmp dword ptr [eax + 0x338], ecx */
    (void)lf_sub(&fl, U32((eax + 0x338u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309E84: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 309E87: jne 0x309ea0 */
    if (CC_NE(fl)) goto L_309EA0;
    /* 309E89: mov dword ptr [eax + 0x14], 0x311110 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x311110u);
    /* 309E90: mov dword ptr [eax + 0x18], 0x319ec0 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x319EC0u);
    /* 309E97: mov dword ptr [eax + 0x1c], 0x31a318 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x31A318u);
    /* 309E9E: jmp 0x309ef4 */
    goto L_309EF4;
L_309EA0: ;
    /* 309EA0: mov dword ptr [eax + 0x14], 0x310758 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x310758u);
    /* 309EA7: mov dword ptr [eax + 0x18], 0x319460 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x319460u);
    /* 309EAE: mov dword ptr [eax + 0x1c], 0x319990 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x319990u);
    /* 309EB5: jmp 0x309ef4 */
    goto L_309EF4;
L_309EB7: ;
    /* 309EB7: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 309EBA: jne 0x309ef4 */
    if (CC_NE(fl)) goto L_309EF4;
    /* 309EBC: cmp dword ptr [eax + 0x338], 1 */
    (void)lf_sub(&fl, U32((eax + 0x338u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309EC3: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 309EC6: jne 0x309edf */
    if (CC_NE(fl)) goto L_309EDF;
    /* 309EC8: mov dword ptr [eax + 0x14], 0x30f7b0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x30F7B0u);
    /* 309ECF: mov dword ptr [eax + 0x18], 0x3183a0 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x3183A0u);
    /* 309ED6: mov dword ptr [eax + 0x1c], 0x318c00 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x318C00u);
    /* 309EDD: jmp 0x309ef4 */
    goto L_309EF4;
L_309EDF: ;
    /* 309EDF: mov dword ptr [eax + 0x14], 0x30dad0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x30DAD0u);
    /* 309EE6: mov dword ptr [eax + 0x18], 0x316ec0 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x316EC0u);
    /* 309EED: mov dword ptr [eax + 0x1c], 0x317930 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x317930u);
L_309EF4: ;
    /* 309EF4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 309EF5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
