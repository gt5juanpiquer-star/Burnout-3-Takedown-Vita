/* 0x00081AF0 — elevado automáticamente de 226 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_001B3200(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00081AF0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2057);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_81AF0: ;
    /* 81AF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81AF1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81AF2: mov ebx, dword ptr [0x45bd7c] */
    ebx = xb_pu32(5, U32(0x0045BD7Cu, 0));  /*PARCHE*/
    /* 81AF8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 81AFA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81AFB: je 0x81b0f */
    if (CC_E(fl)) goto L_81B0F;
    /* 81AFD: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 81B00: je 0x81b0f */
    if (CC_E(fl)) goto L_81B0F;
    /* 81B02: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 81B08: mov eax, 0x7d6 */
    eax = 0x7D6u;
    /* 81B0D: jmp 0x81b22 */
    goto L_81B22;
L_81B0F: ;
    /* 81B0F: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 81B15: mulss xmm0, dword ptr [0x38ab20] */
    xm0.f[0] = xm0.f[0] * F32(0x0038AB20u, 0);
    /* 81B1D: mov eax, 0x7d7 */
    eax = 0x7D7u;
L_81B22: ;
    /* 81B22: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 81B28: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 81B2B: mov edi, dword ptr [edx + eax*4] */
    edi = U32((edx + eax * 4), 0);
    /* 81B2E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 81B31: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 81B34: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 81B3B: mov eax, esi */
    eax = esi;
    /* 81B3D: jbe 0x81b4c */
    if (CC_BE(fl)) goto L_81B4C;
    /* 81B3F: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 81B43: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 81B46: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 81B49: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_81B4C: ;
    /* 81B4C: cvttss2si ecx, xmm0 */
    ecx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 81B50: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 81B52: jge 0x81b5c */
    if (CC_GE(fl)) goto L_81B5C;
    /* 81B54: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 81B56: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 81B59: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_81B5C: ;
    /* 81B5C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 81B5E: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* 81B65: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81B66: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81B68: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 81B6D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 81B70: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 81B73: jl 0x81b93 */
    if (CC_L(fl)) goto L_81B93;
    /* 81B75: cmp ebx, 5 */
    (void)lf_sub(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 81B78: jg 0x81b93 */
    if (CC_G(fl)) goto L_81B93;
    /* 81B7A: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 81B7E: mov eax, esi */
    eax = esi;
    /* 81B80: mov word ptr [esp + 8], 0x20 */
    P_U16((esp + 0x8u), 0) = (uint16_t)(0x20u);
    /* 81B87: mov word ptr [esp + 0xa], 0 */
    P_U16((esp + 0xAu), 0) = (uint16_t)(0x0u);
    /* 81B8E: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
L_81B93: ;
    /* 81B93: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 81B95: cmp word ptr [esi], cx */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 81B98: je 0x81ba8 */
    if (CC_E(fl)) goto L_81BA8;
    /* 81B9A: lea ebx, [ebx] */
    ebx = (ebx);
L_81BA0: ;
    /* 81BA0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 81BA1: cmp word ptr [esi + ecx*2], 0 */
    (void)lf_sub(&fl, U16((esi + ecx * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 81BA6: jne 0x81ba0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_81BA0; }
L_81BA8: ;
    /* 81BA8: mov dx, word ptr [edi] */
    SET_LO16(edx, U16((edi), 0));
    /* 81BAB: lea ecx, [esi + ecx*2] */
    ecx = (esi + ecx * 2);
    /* 81BAE: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 81BB1: cmp word ptr [edi], 0 */
    (void)lf_sub(&fl, U16((edi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 81BB5: mov eax, edi */
    eax = edi;
    /* 81BB7: je 0x81bd1 */
    if (CC_E(fl)) goto L_81BD1;
    /* 81BB9: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 81BBB: jmp 0x81bc0 */
    goto L_81BC0;
L_81BC0: ;
    /* 81BC0: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 81BC4: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 81BC7: mov word ptr [ecx + eax], dx */
    U16((ecx + eax), 0) = (uint16_t)(LO16(edx));
    /* 81BCB: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 81BCF: jne 0x81bc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_81BC0; }
L_81BD1: ;
    /* 81BD1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 81BD2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 81BD3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 81BD4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
