/* 0x0016A820 — elevado automáticamente de 317 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 7 | block | `+0x22 = 0`, `+0x21 = 1`; `FUN_0016A4E0` block aim; if it fails or the timer expired → state 1; **every exit of state 7 lands on `0x00169B78`, so it always reports `blocked`** | || state 7 (block), FUN_0016A4E0 @0x0016A4FC: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002C1D0(void);
extern void fn_0016A6A0(void);
extern void fn_0016A720(void);
extern void fn_00194720(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0016A820(uint32_t esi)
{
    XB_COV(3446);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_16A820: ;
    /* 16A820: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A821: mov ebp, esp */
    ebp = esp;
    /* 16A823: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A826: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A829: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A82A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A82B: mov eax, esi */
    eax = esi;
    /* 16A82D: call 0x16a720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A720)(eax);
    /* 16A832: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16A834: jne 0x16a83c */
    if (CC_NE(fl)) goto L_16A83C;
    /* 16A836: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16A837: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A838: mov esp, ebp */
    esp = ebp;
    /* 16A83A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16A83B: ret  */
    goto Lret;
L_16A83C: ;
    /* 16A83C: mov ebx, dword ptr [esi + 0x48] */
    ebx = U32((esi + 0x48u), 0);
    /* 16A83F: movaps xmm0, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm0, (ebx + 0x40u));
    /* 16A843: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* 16A846: movaps xmm1, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm1, (edi + 0x40u));
    /* 16A84A: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 16A84D: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 16A851: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16A856: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 16A85B: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 16A860: movaps xmm1, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm1, (edi + 0x10u));
    /* 16A864: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 16A869: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16A86C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16A86F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16A873: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16A876: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16A87A: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16A87E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16A882: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 16A886: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 16A88A: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A890: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16A896: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 16A89A: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A8A0: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A8A6: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 16A8AA: movss xmm4, dword ptr [esp + 0xc] */
    xm4.u[0] = P_U32((esp + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16A8B0: lea ecx, [ebx + 0x10d0] */
    ecx = (ebx + 0x10D0u);
    /* 16A8B6: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A8BB: lea ecx, [edi + 0x10d0] */
    ecx = (edi + 0x10D0u);
    /* 16A8C1: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 16A8C4: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A8C9: movss xmm1, dword ptr [edi + 0x2448] */
    xm1.u[0] = U32((edi + 0x2448u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A8D1: addss xmm1, dword ptr [0x47a5f8] */
    xm1.f[0] = xm1.f[0] + F32(0x0047A5F8u, 0);
    /* 16A8D9: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 16A8DD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A8E0: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16A8E3: subss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    /* 16A8E7: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 16A8EB: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A8F3: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 16A8F7: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 16A8FB: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 16A901: movaps xmm2, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm2, (ebx + 0x30u));
    /* 16A905: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 16A909: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A90D: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 16A911: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 16A914: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 16A919: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 16A91D: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 16A920: movaps xmmword ptr [esi + 0x10], xmm1 */
    lf_store_ps((esi + 0x10u), &xm1);
    /* 16A924: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 16A927: movaps xmm1, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm1, (ecx + 0x10u));
    /* 16A92B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16A931: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 16A935: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A939: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16A93D: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 16A940: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 16A944: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 16A947: mov edx, esi */
    edx = esi;
    /* 16A949: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 16A94D: call 0x16a6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A6A0)(edx);
    /* 16A952: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16A953: mov byte ptr [esi + 0x20], al */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 16A956: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16A958: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A959: mov esp, ebp */
    esp = ebp;
    /* 16A95B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16A95C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
