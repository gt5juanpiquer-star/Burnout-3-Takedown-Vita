/* 0x002543CE — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002543CE(uint32_t a_s0)
{
    XB_COV(6867);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2543CE: ;
    /* 2543CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2543CF: mov ebp, esp */
    ebp = esp;
    /* 2543D1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2543D4: mov edx, dword ptr [eax + 0xf54] */
    edx = U32((eax + 0xF54u), 0);
    /* 2543DA: mov ecx, dword ptr [eax + 0x260] */
    ecx = U32((eax + 0x260u), 0);
    /* 2543E0: mov ax, word ptr [eax + 0xf58] */
    SET_LO16(eax, U16((eax + 0xF58u), 0));
    /* 2543E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2543E8: movsx esi, ax */
    esi = SX16(LO16(eax));
    /* 2543EB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2543EC: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 2543EF: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 2543F2: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 2543F5: fdivr dword ptr [0x3b1a4c] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 2543FB: fld st(0) */
    fp[1] = fp[0];
    /* 2543FD: jle 0x254429 */
    if (CC_LE(fl)) goto L_254429;
    /* 2543FF: movzx eax, ax */
    eax = LO16(eax);
L_254402: ;
    /* 254402: movsx esi, word ptr [edx] */
    esi = SX16(U16((edx), 0));
    /* 254405: fld st(1) */
    fp[2] = fp[0];
    /* 254407: fsubr qword ptr [0x36c488] */
    fp[2] = x87_sub(lf_ldd(0x0036C488u), fp[2]);
    /* 25440D: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 254410: fimul dword ptr [ebp + 8] */
    fp[2] = x87_mul(fp[2], x87_ild((int32_t)U32((ebp + 0x8u), 0)));
    /* 254413: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254414: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254415: fld st(2) */
    fp[3] = fp[0];
    /* 254417: fmul dword ptr [ecx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 254419: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 25441B: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 25441D: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 254420: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254421: fld st(1) */
    fp[2] = fp[0];
    /* 254423: fadd st(1) */
    fp[2] = x87_add(fp[2], fp[1]);
    /* 254425: fstp st(2) */
    fp[0] = fp[2];
    /* 254427: jne 0x254402 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_254402; }
L_254429: ;
    /* 254429: fstp st(0) */
    /* 25442B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25442C: fstp st(0) */
    /* 25442E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 25442F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
