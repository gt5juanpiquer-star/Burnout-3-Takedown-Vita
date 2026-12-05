/* 0x00178500 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — node pair, clamps its factor to `0.4..0.6`, and `FUN_001781C0` returns */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00011640(void);
extern void fn_00174C10(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00178500(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3556);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_178500: ;
    /* 178500: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178501: mov ebp, esp */
    ebp = esp;
    /* 178503: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 178506: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 178509: mov ecx, dword ptr [edi + 0x1d4] */
    ecx = U32((edi + 0x1D4u), 0);
    /* 17850F: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 178512: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 178514: movzx eax, si */
    eax = LO16(esi);
    /* 178517: movzx edx, word ptr [ecx + eax*4] */
    edx = U16((ecx + eax * 4), 0);
    /* 17851B: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 17851E: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* 178522: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 178528: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17852B: movaps xmm1, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm1, (eax + ecx));
    /* 17852F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 178532: movaps xmm0, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm0, (edx + ecx));
    /* 178536: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 178539: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 17853D: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 178542: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 178547: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 17854C: mov ecx, dword ptr [edi + 0x1d4] */
    ecx = U32((edi + 0x1D4u), 0);
    /* 178552: mov eax, esi */
    eax = esi;
    /* 178554: call 0x174c10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00174C10)(ecx, eax);
    /* 178559: mulss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x8u), 0);
    /* 17855E: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 178561: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 178567: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 17856C: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 178570: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 178574: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 178578: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 17857B: addps xmm0, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x20u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 178580: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 178583: mov esp, ebp */
    esp = ebp;
    /* 178585: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 178586: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
