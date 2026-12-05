/* 0x001EC260 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001EC260(uint32_t ecx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4746);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1EC260: ;
    /* 1EC260: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EC262: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC264: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC265: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1EC269: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC26A: je 0x1ec281 */
    if (CC_E(fl)) goto L_1EC281;
    /* 1EC26C: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 1EC26F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC271: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC273: jbe 0x1ec281 */
    if (CC_BE(fl)) goto L_1EC281;
L_1EC275: ;
    /* 1EC275: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC277: je 0x1ec2c2 */
    if (CC_E(fl)) goto L_1EC2C2;
    /* 1EC279: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC27C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC27D: cmp esi, dword ptr [ecx] */
    (void)lf_sub(&fl, esi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EC27F: jb 0x1ec275 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC275; }
L_1EC281: ;
    /* 1EC281: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 1EC284: lea eax, [edx + edx*8] */
    eax = (edx + edx * 8);
    /* 1EC287: lea eax, [esi + eax*4] */
    eax = (esi + eax * 4);
    /* 1EC28A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC28B: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1EC28D: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1EC291: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1EC294: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EC298: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1EC29A: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1EC29D: mov dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1EC2A4: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 1EC2A7: mov dword ptr [eax + 0xc], 0 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1EC2AE: mov dword ptr [eax + 0x18], 0 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1EC2B5: mov dword ptr [eax + 0x1c], 0xffffffff */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1EC2BC: mov dword ptr [eax + 0x20], ebp */
    U32((eax + 0x20u), 0) = (uint32_t)(ebp);
L_1EC2BF: ;
    /* 1EC2BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC2C0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC2C1: ret  */
    goto Lret;
L_1EC2C2: ;
    /* 1EC2C2: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1EC2C6: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EC2CB: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC2CD: jne 0x1ec2bf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EC2BF; }
    /* 1EC2CF: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1EC2D2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC2D3: mov dword ptr [eax + 0x20], ebp */
    U32((eax + 0x20u), 0) = (uint32_t)(ebp);
    /* 1EC2D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC2D7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
