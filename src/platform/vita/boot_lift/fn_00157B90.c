/* 0x00157B90 — elevado automáticamente de 239 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00157B90(uint32_t a_s0)
{
    XB_COV(3282);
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_157B90: ;
    /* 157B90: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 157B93: mov eax, dword ptr [0x4d23a8] */
    eax = U32(0x004D23A8u, 0);
    /* 157B98: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 157B9B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 157B9D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157B9E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157B9F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157BA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157BA1: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 157BA9: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 157BAD: jle 0x157c69 */
    if (CC_LE(fl)) goto L_157C69;
    /* 157BB3: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 157BB6: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 157BBA: lea ebx, [ebx] */
    ebx = (ebx);
L_157BC0: ;
    /* 157BC0: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 157BC3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 157BC5: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 157BCD: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 157BD1: jle 0x157c51 */
    if (CC_LE(fl)) goto L_157C51;
    /* 157BD7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 157BD9: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 157BDD: lea ecx, [ecx] */
    ecx = (ecx);
L_157BE0: ;
    /* 157BE0: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 157BE3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 157BE5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 157BE7: jle 0x157c35 */
    if (CC_LE(fl)) goto L_157C35;
    /* 157BE9: mov edi, dword ptr [ecx + 0x10] */
    edi = U32((ecx + 0x10u), 0);
    /* 157BEC: add edi, 0x34 */
    edi = lf_add(&fl, edi, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 157BEF: nop  */
L_157BF0: ;
    /* 157BF0: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 157BF2: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 157BF5: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 157BF8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 157BFA: lea ebx, [ebx] */
    ebx = (ebx);
L_157C00: ;
    /* 157C00: mov ebp, dword ptr [ecx*8 + 0x39dc30] */
    ebp = U32((ecx * 8 + 0x39DC30u), 0);
    /* 157C07: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 157C09: jne 0x157c16 */
    if (CC_NE(fl)) goto L_157C16;
    /* 157C0B: mov ebp, dword ptr [ecx*8 + 0x39dc34] */
    ebp = U32((ecx * 8 + 0x39DC34u), 0);
    /* 157C12: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 157C14: je 0x157c1f */
    if (CC_E(fl)) goto L_157C1F;
L_157C16: ;
    /* 157C16: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157C17: cmp ecx, 0x64 */
    (void)lf_sub(&fl, ecx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 157C1A: jl 0x157c00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157C00; }
    /* 157C1C: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_157C1F: ;
    /* 157C1F: cmp ecx, dword ptr [esp + 0x2c] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 157C23: je 0x157c73 */
    if (CC_E(fl)) goto L_157C73;
    /* 157C25: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157C26: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 157C29: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 157C2B: jl 0x157bf0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157BF0; }
    /* 157C2D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 157C31: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
L_157C35: ;
    /* 157C35: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 157C39: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157C3A: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 157C3D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 157C3F: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 157C43: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 157C47: jl 0x157be0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157BE0; }
    /* 157C49: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 157C4D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
L_157C51: ;
    /* 157C51: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 157C55: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157C56: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 157C59: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 157C5B: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 157C5F: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 157C63: jl 0x157bc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157BC0; }
L_157C69: ;
    /* 157C69: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157C6A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 157C6B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 157C6C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 157C6E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 157C6F: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 157C72: ret  */
    goto Lret;
L_157C73: ;
    /* 157C73: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 157C77: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157C78: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 157C79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 157C7A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 157C7B: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 157C7E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
