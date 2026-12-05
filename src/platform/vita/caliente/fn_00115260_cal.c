/* 0x00115260 — elevado automáticamente de 198 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00115260_elev(uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    U32(esp, 0) = 0;
L_115260: ;
    /* 115260: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115261: mov ebp, esp */
    ebp = esp;
    /* 115263: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 115266: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 115269: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 11526F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115271: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115272: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115273: jle 0x115328 */
    if (CC_LE(fl)) goto L_115328;
    /* 115279: movss xmm2, dword ptr [0x3b1cc4] */
    xm2.u[0] = U32(0x003B1CC4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 115281: lea edx, [esi + 0x74] */
    edx = (esi + 0x74u);
    /* 115284: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 115286: lea eax, [esi + 0x60] */
    eax = (esi + 0x60u);
    /* 115289: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 11528D: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_115291: ;
    /* 115291: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 115294: mov edx, dword ptr [esi + 0xe6c8c] */
    edx = U32((esi + 0xE6C8Cu), 0);
    /* 11529A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11529C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11529E: jle 0x115310 */
    if (CC_LE(fl)) goto L_115310;
    /* 1152A0: lea ebx, [esi + 0xe6b80] */
    ebx = (esi + 0xE6B80u);
    /* 1152A6: jmp 0x1152b0 */
    goto L_1152B0;
L_1152B0: ;
    /* 1152B0: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1152B2: mov edx, dword ptr [edx + 0x204] */
    edx = U32((edx + 0x204u), 0);
    /* 1152B8: movaps xmm1, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm1, (edx + 0x30u));
    /* 1152BC: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 1152C0: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1152C2: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 1152C6: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1152C9: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1152CC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1152CF: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1152D3: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1152D6: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 1152DA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1152DE: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1152E2: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1152E6: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1152EA: comiss xmm2, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm2.f[0], F32((esp + 0x1Cu), 0));
    /* 1152EF: jbe 0x115302 */
    if (CC_BE(fl)) goto L_115302;
    /* 1152F1: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1152F3: cmp dl, 0x10 */
    (void)lf_sub(&fl, LO8(edx), 0x10u, 0xFFu, 0x80u);
    /* 1152F6: jae 0x115302 */
    if (CC_AE(fl)) goto L_115302;
    /* 1152F8: movzx edx, dl */
    edx = LO8(edx);
    /* 1152FB: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1152FD: mov byte ptr [edx + esi], cl */
    U8((edx + esi), 0) = (uint8_t)(LO8(ecx));
    /* 115300: inc byte ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U8((eax), 0) = (uint8_t)(lf_inc(&fl, U8((eax), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_115302: ;
    /* 115302: mov edx, dword ptr [esi + 0xe6c8c] */
    edx = U32((esi + 0xE6C8Cu), 0);
    /* 115308: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 115309: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11530C: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11530E: jl 0x1152b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1152B0; }
L_115310: ;
    /* 115310: add dword ptr [esp + 0x14], 0x30 */
    U32((esp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((esp + 0x14u), 0), 0x30u, 0xFFFFFFFFu, 0x80000000u));
    /* 115315: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 115319: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11531C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11531D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11531E: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 115322: jne 0x115291 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_115291; }
L_115328: ;
    /* 115328: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 115329: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11532A: mov esp, ebp */
    esp = ebp;
    /* 11532C: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11532D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00115260_nat(uint32_t o);
void fn_00115260(uint32_t o) { if (xk_elev_cal(0x00115260U)) { fn_00115260_elev((uint32_t)o); return; } fn_00115260_nat(o); }
