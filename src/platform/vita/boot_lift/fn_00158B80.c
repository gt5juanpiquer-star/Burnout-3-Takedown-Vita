/* 0x00158B80 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00158B80(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3302);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_158B80: ;
    /* 158B80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158B81: mov ebp, esp */
    ebp = esp;
    /* 158B83: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 158B86: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 158B89: je 0x158b9f */
    if (CC_E(fl)) goto L_158B9F;
    /* 158B8B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158B8C: je 0x158b98 */
    if (CC_E(fl)) goto L_158B98;
    /* 158B8E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158B8F: jne 0x158b9f */
    if (CC_NE(fl)) goto L_158B9F;
    /* 158B91: mov ecx, 0x15 */
    ecx = 0x15u;
    /* 158B96: jmp 0x158ba1 */
    goto L_158BA1;
L_158B98: ;
    /* 158B98: mov ecx, 9 */
    ecx = 0x9u;
    /* 158B9D: jmp 0x158ba1 */
    goto L_158BA1;
L_158B9F: ;
    /* 158B9F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_158BA1: ;
    /* 158BA1: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 158BA4: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 158BA6: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 158BA9: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 158BAB: movsx edx, word ptr [ecx + 0x39fc90] */
    edx = SX16(U16((ecx + 0x39FC90u), 0));
    /* 158BB2: movsx ecx, word ptr [ecx + 0x39fc92] */
    ecx = SX16(U16((ecx + 0x39FC92u), 0));
    /* 158BB9: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 158BBD: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 158BC2: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 158BC5: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 158BC9: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 158BCE: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 158BD1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 158BD3: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 158BD6: mov esp, ebp */
    esp = ebp;
    /* 158BD8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 158BD9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
