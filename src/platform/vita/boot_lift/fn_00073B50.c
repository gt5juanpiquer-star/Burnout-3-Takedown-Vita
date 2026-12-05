/* 0x00073B50 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00073B50(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1916);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_73B50: ;
    /* 73B50: mov ecx, dword ptr [0x73bcc8] */
    ecx = U32(0x0073BCC8u, 0);
    /* 73B56: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 73B59: ja 0x73bc0 */
    if (CC_A(fl)) goto L_73BC0;
    /* 73B5B: jmp dword ptr [ecx*4 + 0x73bdc] */
    switch (ecx) {
    case 0: goto L_73B62;
    case 1: goto L_73B82;
    case 2: goto L_73BA2;
    case 3: goto L_73BC0;
    case 4: goto L_73BD8;
    default: goto Lret;
    }
L_73B62: ;
    /* 73B62: movzx ecx, byte ptr [eax + 0x174] */
    ecx = U8((eax + 0x174u), 0);
    /* 73B69: mov dword ptr [eax + ecx*4 + 4], 0x11 */
    U32((eax + ecx * 4 + 0x4u), 0) = (uint32_t)(0x11u);
    /* 73B71: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73B78: mov dword ptr [eax + edx*4 + 0x78], 0xb */
    U32((eax + edx * 4 + 0x78u), 0) = (uint32_t)(0xBu);
    /* 73B80: jmp 0x73bc0 */
    goto L_73BC0;
L_73B82: ;
    /* 73B82: movzx ecx, byte ptr [eax + 0x174] */
    ecx = U8((eax + 0x174u), 0);
    /* 73B89: mov dword ptr [eax + ecx*4 + 4], 0x11 */
    U32((eax + ecx * 4 + 0x4u), 0) = (uint32_t)(0x11u);
    /* 73B91: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73B98: mov dword ptr [eax + edx*4 + 0x78], 0xc */
    U32((eax + edx * 4 + 0x78u), 0) = (uint32_t)(0xCu);
    /* 73BA0: jmp 0x73bc0 */
    goto L_73BC0;
L_73BA2: ;
    /* 73BA2: movzx ecx, byte ptr [eax + 0x174] */
    ecx = U8((eax + 0x174u), 0);
    /* 73BA9: mov dword ptr [eax + ecx*4 + 4], 0x11 */
    U32((eax + ecx * 4 + 0x4u), 0) = (uint32_t)(0x11u);
    /* 73BB1: movzx edx, byte ptr [eax + 0x174] */
    edx = U8((eax + 0x174u), 0);
    /* 73BB8: mov dword ptr [eax + edx*4 + 0x78], 0xd */
    U32((eax + edx * 4 + 0x78u), 0) = (uint32_t)(0xDu);
L_73BC0: ;
    /* 73BC0: movzx ecx, byte ptr [eax + 0x174] */
    ecx = U8((eax + 0x174u), 0);
    /* 73BC7: mov dword ptr [eax + ecx*4 + 0xec], 0 */
    U32((eax + ecx * 4 + 0xECu), 0) = (uint32_t)(0x0u);
    /* 73BD2: inc byte ptr [eax + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((eax + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((eax + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_73BD8: ;
    /* 73BD8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
