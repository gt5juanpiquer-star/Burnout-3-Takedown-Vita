/* 0x0010E950 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0010E950_elev(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
L_10E950: ;
    /* 10E950: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E951: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E952: mov edi, eax */
    edi = eax;
    /* 10E954: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 10E956: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10E958: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E959: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    XFN(lfn4, U32((eax + 0x8u), 0))(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 10E95C: imul edi, edi, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10E95F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E967: movss dword ptr [edi + esi + 0x138], xmm0 */
    U32((edi + esi + 0x138u), 0) = xm0.u[0];
    /* 10E970: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 10E975: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10E978: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 10E97B: lea eax, [esi + ecx*4 + 0x278] */
    eax = (esi + ecx * 4 + 0x278u);
    /* 10E982: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 10E989: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 10E98D: mov byte ptr [eax + 9], 0 */
    U8((eax + 0x9u), 0) = (uint8_t)(0x0u);
    /* 10E991: mov byte ptr [eax + 0xa], 1 */
    U8((eax + 0xAu), 0) = (uint8_t)(0x1u);
    /* 10E995: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 10E997: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 10E99A: mov edi, ecx */
    edi = ecx;
    /* 10E99C: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E99F: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E9A2: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10E9A4: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 10E9A6: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 10E9A8: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 10E9AA: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10E9AC: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 10E9AE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10E9B0: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 10E9B3: jge 0x10e9bb */
    if (CC_GE(fl)) goto L_10E9BB;
    /* 10E9B5: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_10E9BB: ;
    /* 10E9BB: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 10E9C1: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10E9C2: fld dword ptr [0x3b1a44] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A44u, 0)));
    /* 10E9C8: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 10E9CA: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 10E9CC: fstp st(0) */
    /* 10E9CE: jbe 0x10e9d6 */
    if (CC_BE(fl)) goto L_10E9D6;
    /* 10E9D0: mov byte ptr [eax + 8], 1 */
    U8((eax + 0x8u), 0) = (uint8_t)(0x1u);
    /* 10E9D4: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 10E9D5: ret  */
    goto Lret;
L_10E9D6: ;
    /* 10E9D6: mov byte ptr [eax + 8], 0 */
    U8((eax + 0x8u), 0) = (uint8_t)(0x0u);
    /* 10E9DA: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 10E9DB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010E950_nat(int32_t i, uint32_t obj, uint32_t s);
void fn_0010E950(int32_t i, uint32_t obj, uint32_t s) { if (xk_elev_cal(0x0010E950U)) { fn_0010E950_elev((uint32_t)i, (uint32_t)obj, (uint32_t)s); return; } fn_0010E950_nat(i, obj, s); }
