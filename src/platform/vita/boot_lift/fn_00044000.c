/* 0x00044000 — elevado automáticamente de 199 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CF513(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00044000(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1571);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_44000: ;
    /* 44000: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44001: mov ebp, esp */
    ebp = esp;
    /* 44003: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 44006: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 44009: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4400C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4400D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4400E: mov esi, eax */
    esi = eax;
    /* 44010: push 0x4d6ab0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6AB0u;
    /* 44015: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 44019: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 4401E: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 44022: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 44024: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44025: mov ecx, eax */
    ecx = eax;
    /* 44027: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 4402D: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 44033: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 44039: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 44041: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44042: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 44048: call 0x1cf513 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF513)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 4404D: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 44051: mov eax, edx */
    eax = edx;
    /* 44053: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 44057: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 4405B: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 4405F: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 44063: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 44066: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 4406A: movaps xmm3, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm3, (ecx + 0x20u));
    /* 4406E: movaps xmm5, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm5, (ecx + 0x30u));
    /* 44072: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 44075: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 44078: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 4407B: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 4407E: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 44081: unpckhps xmm4, xmm5 */
    lf_unpckhps(&xm4, &xm5);
    /* 44084: movlps qword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0]; U32((eax), 4) = xm0.u[1];
    /* 44087: movlps qword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0]; U32((eax + 0x8u), 4) = xm3.u[1];
    /* 4408B: movhps qword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[2]; U32((eax + 0x10u), 4) = xm0.u[3];
    /* 4408F: movhps qword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[2]; U32((eax + 0x18u), 4) = xm3.u[3];
    /* 44093: movlps qword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0]; U32((eax + 0x20u), 4) = xm1.u[1];
    /* 44097: movlps qword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0]; U32((eax + 0x28u), 4) = xm4.u[1];
    /* 4409B: movhps qword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[2]; U32((eax + 0x30u), 4) = xm1.u[3];
    /* 4409F: movhps qword ptr [eax + 0x38], xmm4 */
    U32((eax + 0x38u), 0) = xm4.u[2]; U32((eax + 0x38u), 4) = xm4.u[3];
    /* 440A3: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 440A8: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 440AD: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 440B0: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 440B3: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 440B5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 440B6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 440B7: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 440B9: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 440BE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 440C1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 440C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 440C3: mov esp, ebp */
    esp = ebp;
    /* 440C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 440C6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
