/* 0x0010ACB0 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0010ACB0_elev(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_10ACB0: ;
    /* 10ACB0: mov al, byte ptr [0x478df0] */
    SET_LO8(eax, U8(0x00478DF0u, 0));
    /* 10ACB5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10ACB7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10ACB8: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10ACB9: jne 0x10ad16 */
    if (CC_NE(fl)) goto L_10AD16;
    /* 10ACBB: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 10ACC1: cmp dword ptr [eax], 0x60 */
    (void)lf_sub(&fl, U32((eax), 0), 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 10ACC4: jge 0x10ad16 */
    if (CC_GE(fl)) goto L_10AD16;
    /* 10ACC6: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 10ACCA: mov edi, eax */
    edi = eax;
    /* 10ACCC: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 10ACCE: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 10ACD1: mov eax, edx */
    eax = edx;
    /* 10ACD3: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 10ACD6: movaps xmmword ptr [eax + ebx], xmm0 */
    lf_store_ps((eax + ebx), &xm0);
    /* 10ACDA: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 10ACDE: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10ACE0: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 10ACE4: movaps xmm0, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm0, (ecx + 0x40u));
    /* 10ACE8: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 10ACEC: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 10ACF0: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 10ACF4: mov ecx, dword ptr [ecx + 0x60] */
    ecx = U32((ecx + 0x60u), 0);
    /* 10ACF7: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 10ACFD: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 10AD00: mov cx, word ptr [ecx + 4] */
    SET_LO16(ecx, U16((ecx + 0x4u), 0));
    /* 10AD04: mov word ptr [eax + edx*2], cx */
    U16((eax + edx * 2), 0) = (uint16_t)(LO16(ecx));
    /* 10AD08: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 10AD0E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10AD0F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 10AD11: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10AD13: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10AD14: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10AD15: ret  */
    goto Lret;
L_10AD16: ;
    /* 10AD16: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10AD17: mov byte ptr [0x478df0], 1 */
    U8(0x00478DF0u, 0) = (uint8_t)(0x1u);
    /* 10AD1E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10AD20: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10AD21: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_0010ACB0_nat(uint32_t o, uint32_t p);
uint8_t fn_0010ACB0(uint32_t o, uint32_t p) { if (xk_elev_cal(0x0010ACB0U)) return (uint8_t)fn_0010ACB0_elev((uint32_t)o, (uint32_t)p); return fn_0010ACB0_nat(o, p); }
