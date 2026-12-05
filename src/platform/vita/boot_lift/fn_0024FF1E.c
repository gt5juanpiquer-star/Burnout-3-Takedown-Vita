/* 0x0024FF1E — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0024FF1E(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6762);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24FF1E: ;
    /* 24FF1E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FF1F: mov esi, ecx */
    esi = ecx;
    /* 24FF21: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 24FF24: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF26: jbe 0x24ff75 */
    if (CC_BE(fl)) goto L_24FF75;
    /* 24FF28: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF2A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FF2D: jbe 0x24ff43 */
    if (CC_BE(fl)) goto L_24FF43;
    /* 24FF2F: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
L_24FF32: ;
    /* 24FF32: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 24FF36: cmp edi, dword ptr [ecx] */
    (void)lf_sub(&fl, edi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24FF38: je 0x24ff43 */
    if (CC_E(fl)) goto L_24FF43;
    /* 24FF3A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24FF3B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF3E: cmp eax, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24FF41: jb 0x24ff32 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24FF32; }
L_24FF43: ;
    /* 24FF43: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF45: jae 0x24ff74 */
    if (CC_AE(fl)) goto L_24FF74;
    /* 24FF47: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 24FF4A: mov edi, eax */
    edi = eax;
    /* 24FF4C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24FF4E: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF51: push dword ptr [ecx + edi] */
    { uint32_t lf_v = U32((ecx + edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FF54: mov ecx, esi */
    ecx = esi;
    /* 24FF56: call dword ptr [eax + 0x34] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x34u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24FF59: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24FF5C: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 24FF5F: mov ecx, dword ptr [eax + ecx*4 - 4] */
    ecx = U32((eax + ecx * 4 + 0xFFFFFFFCu), 0);
    /* 24FF63: mov dword ptr [eax + edi], ecx */
    U32((eax + edi), 0) = (uint32_t)(ecx);
    /* 24FF66: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24FF69: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 24FF6C: and dword ptr [ecx + eax*4 - 4], 0 */
    U32((ecx + eax * 4 + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + eax * 4 + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24FF71: dec dword ptr [esi + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24FF74: ;
    /* 24FF74: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_24FF75: ;
    /* 24FF75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FF76: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
