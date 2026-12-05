/* 0x00255A2C — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00255A2C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6880);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_255A2C: ;
    /* 255A2C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255A2D: mov ebp, esp */
    ebp = esp;
    /* 255A2F: cmp word ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x14u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 255A34: je 0x255a57 */
    if (CC_E(fl)) goto L_255A57;
    /* 255A36: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 255A39: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 255A3C: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 255A3F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255A40: movzx esi, word ptr [ebp + 0x14] */
    esi = U16((ebp + 0x14u), 0);
L_255A44: ;
    /* 255A44: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 255A46: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 255A49: fadd dword ptr [ecx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 255A4B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 255A4E: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255A50: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 255A53: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255A54: jne 0x255a44 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255A44; }
    /* 255A56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_255A57: ;
    /* 255A57: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 255A58: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
