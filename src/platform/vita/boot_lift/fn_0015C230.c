/* 0x0015C230 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116E0(void);
extern void fn_00011B10(void);
extern void fn_00013F10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_0015C230(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    XB_COV(3338);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_15C230: ;
    /* 15C230: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C231: mov ebp, esp */
    ebp = esp;
    /* 15C233: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C236: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C23C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C23D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C23E: mov edi, ecx */
    edi = ecx;
    /* 15C240: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 15C244: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 15C247: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C24A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C24B: mov eax, edi */
    eax = edi;
    /* 15C24D: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15C252: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15C255: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15C25A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15C25E: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15C263: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15C267: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15C26C: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15C270: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 15C273: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 15C276: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 15C279: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 15C27C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C27F: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 15C285: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C288: mov ebx, dword ptr [edx + 0x64b73c] */
    ebx = U32((edx + 0x64B73Cu), 0);
    /* 15C28E: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C291: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C292: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 15C296: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C297: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 15C29B: movaps xmmword ptr [esp + 0x48], xmm0 */
    lf_store_ps_p((esp + 0x48u), &xm0);
    /* 15C2A0: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15C2A5: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 15C2AA: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15C2AF: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 15C2B4: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15C2B9: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15C2BE: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15C2C3: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15C2CB: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15C2D0: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 15C2D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C2D7: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 15C2DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C2DC: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 15C2E0: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15C2E5: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 15C2EA: mov edx, dword ptr [esi + 0x68] */
    edx = U32((esi + 0x68u), 0);
    /* 15C2ED: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15C2F2: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 15C2F7: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15C2FC: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15C301: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15C306: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15C30E: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15C312: mov ecx, edi */
    ecx = edi;
    /* 15C314: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15C319: mov dword ptr [esi + 0x6c], edx */
    U32((esi + 0x6Cu), 0) = (uint32_t)(edx);
    /* 15C31C: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15C321: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 15C326: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 15C32A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15C32B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15C32C: mov esp, ebp */
    esp = ebp;
    /* 15C32E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15C32F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
