/* 0x0010F100 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - Hard-landing roll `FUN_0010ED30`: `rand01 < (impact-8000)/17000` — || crashed-wheel passes' job). Feeds FUN_0010ED30's probability roll: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0010E9E0(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0010F100(uint32_t ecx, uint32_t edx)
{
    XB_COV(3045);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_10F100: ;
    /* 10F100: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F101: mov ebp, esp */
    ebp = esp;
    /* 10F103: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F106: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F109: mov eax, dword ptr [edx + 0xcc4] */
    eax = U32((edx + 0xCC4u), 0);
    /* 10F10F: test byte ptr [eax + 0x1015], 0x10 */
    (void)lf_logic(&fl, U8((eax + 0x1015u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 10F116: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F117: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F118: jne 0x10f1b7 */
    if (CC_NE(fl)) goto L_10F1B7;
    /* 10F11E: movss xmm0, dword ptr [edx + 0x194] */
    xm0.u[0] = U32((edx + 0x194u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F126: lea eax, [edx + 0x160] */
    eax = (edx + 0x160u);
    /* 10F12C: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 10F12E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 10F132: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 10F135: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 10F139: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 10F13C: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 10F13F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10F145: movss xmm0, dword ptr [edx + 0x116c] */
    xm0.u[0] = U32((edx + 0x116Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F14D: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 10F153: comiss xmm0, dword ptr [0x3a7d24] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A7D24u, 0));
    /* 10F15A: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 10F15E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 10F162: jbe 0x10f1b7 */
    if (CC_BE(fl)) goto L_10F1B7;
    /* 10F164: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 10F166: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10F16A: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 10F16D: fsub dword ptr [0x3b1e9c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1E9Cu, 0))));
    /* 10F173: mov edi, eax */
    edi = eax;
    /* 10F175: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F178: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F17B: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10F17D: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 10F17F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 10F181: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10F183: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 10F186: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 10F188: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10F18A: fmul dword ptr [0x3b1fe0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1FE0u, 0))));
    /* 10F190: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 10F194: fild dword ptr [esp + 0xc] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 10F198: jge 0x10f1a0 */
    if (CC_GE(fl)) goto L_10F1A0;
    /* 10F19A: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_10F1A0: ;
    /* 10F1A0: fmul dword ptr [0x54f82c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 10F1A6: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 10F1A8: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 10F1AA: fstp st(0) */
    /* 10F1AC: jbe 0x10f1b7 */
    if (CC_BE(fl)) goto L_10F1B7;
    /* 10F1AE: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 10F1B2: call 0x10e9e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010E9E0)(ecx, edx);
L_10F1B7: ;
    /* 10F1B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10F1B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10F1B9: mov esp, ebp */
    esp = ebp;
    /* 10F1BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F1BC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
