/* 0x000ECD20 — elevado automáticamente de 230 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3200(void);
extern void fn_001C1310(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000ECD20(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2860);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_ECD20: ;
    /* ECD20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECD21: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* ECD25: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECD26: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* ECD2A: lea eax, [ebp + eax*2 + 0xf] */
    eax = (ebp + eax * 2 + 0xFu);
    /* ECD2E: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* ECD31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECD32: lea esi, [edx + ecx*2] */
    esi = (edx + ecx * 2);
    /* ECD35: mov cx, word ptr [ebx] */
    SET_LO16(ecx, U16((ebx), 0));
    /* ECD38: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* ECD3B: cmp word ptr [ebx], 0 */
    (void)lf_sub(&fl, U16((ebx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* ECD3F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECD40: mov eax, ebx */
    eax = ebx;
    /* ECD42: je 0xecd61 */
    if (CC_E(fl)) goto L_ECD61;
    /* ECD44: mov ecx, esi */
    ecx = esi;
    /* ECD46: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* ECD48: jmp 0xecd50 */
    goto L_ECD50;
L_ECD50: ;
    /* ECD50: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* ECD54: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* ECD57: mov word ptr [ecx + eax], dx */
    U16((ecx + eax), 0) = (uint16_t)(LO16(edx));
    /* ECD5B: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* ECD5F: jne 0xecd50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_ECD50; }
L_ECD61: ;
    /* ECD61: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* ECD67: mov edx, esi */
    edx = esi;
    /* ECD69: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* ECD6E: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* ECD70: movss xmm4, dword ptr [0x3a7d10] */
    xm4.u[0] = U32(0x003A7D10u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* ECD78: movss xmm3, dword ptr [0x571f78] */
    xm3.u[0] = U32(0x00571F78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* ECD80: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* ECD84: je 0xecd8e */
    if (CC_E(fl)) goto L_ECD8E;
    /* ECD86: movss xmm3, dword ptr [0x571f1c] */
    xm3.u[0] = U32(0x00571F1Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_ECD8E: ;
    /* ECD8E: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* ECD91: jbe 0xece0d */
    if (CC_BE(fl)) goto L_ECE0D;
    /* ECD93: mov edx, 0x3989c8 */
    edx = 0x3989C8u;
    /* ECD98: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* ECD9D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* ECD9F: cmp word ptr [esi], bx */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* ECDA2: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* ECDA5: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* ECDA9: je 0xecdb8 */
    if (CC_E(fl)) goto L_ECDB8;
    /* ECDAB: jmp 0xecdb0 */
    goto L_ECDB0;
L_ECDB0: ;
    /* ECDB0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ECDB1: cmp word ptr [esi + ebx*2], 0 */
    (void)lf_sub(&fl, U16((esi + ebx * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* ECDB6: jne 0xecdb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_ECDB0; }
L_ECDB8: ;
    /* ECDB8: mov edx, esi */
    edx = esi;
    /* ECDBA: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* ECDBF: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* ECDC1: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* ECDC5: jle 0xecdf8 */
    if (CC_LE(fl)) goto L_ECDF8;
    /* ECDC7: jmp 0xecdd0 */
    goto L_ECDD0;
L_ECDD0: ;
    /* ECDD0: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* ECDD3: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* ECDD7: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* ECDDA: jbe 0xecdf8 */
    if (CC_BE(fl)) goto L_ECDF8;
    /* ECDDC: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ECDDD: mov word ptr [esi + ebx*2], 0 */
    U16((esi + ebx * 2), 0) = (uint16_t)(0x0u);
    /* ECDE3: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* ECDE9: mov edx, esi */
    edx = esi;
    /* ECDEB: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* ECDF0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* ECDF2: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* ECDF6: jg 0xecdd0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_ECDD0; }
L_ECDF8: ;
    /* ECDF8: mov ecx, 0x3989c8 */
    ecx = 0x3989C8u;
    /* ECDFD: mov eax, esi */
    eax = esi;
    /* ECDFF: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
    /* ECE04: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ECE05: mov eax, esi */
    eax = esi;
    /* ECE07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ECE08: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ECE09: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ECE0A: ret 8 */
    goto Lret;
L_ECE0D: ;
    /* ECE0D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ECE0E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ECE0F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ECE10: mov eax, ebx */
    eax = ebx;
    /* ECE12: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ECE13: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
