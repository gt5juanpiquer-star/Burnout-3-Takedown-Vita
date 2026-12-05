/* 0x000E7A40 — elevado automáticamente de 619 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000E4320(void);
extern void fn_000E45A0(void);
extern void fn_000E4740(void);
extern void fn_000E70B0(void);
extern void fn_000E7140(void);
extern void fn_000E7E70(void);
extern void fn_00158E50(void);
typedef uint32_t (*lfs_uint32_t_u_f_u)(uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E7A40(uint32_t ecx, uint32_t esi)
{
    XB_COV(2830);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_E7A40: ;
    /* E7A40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7A41: mov ebp, esp */
    ebp = esp;
    /* E7A43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E7A46: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* E7A49: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E7A4C: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* E7A51: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7A52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7A53: je 0xe7bab */
    if (CC_E(fl)) goto L_E7BAB;
    /* E7A59: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E7A5A: je 0xe7b00 */
    if (CC_E(fl)) goto L_E7B00;
    /* E7A60: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E7A61: jne 0xe7bab */
    if (CC_NE(fl)) goto L_E7BAB;
    /* E7A67: mov eax, dword ptr [eax + 0x44] */
    eax = U32((eax + 0x44u), 0);
    /* E7A6A: mov ebx, dword ptr [esi + 0x138] */
    ebx = U32((esi + 0x138u), 0);
    /* E7A70: mov ecx, dword ptr [0x4640b8] */
    ecx = U32(0x004640B8u, 0);
    /* E7A76: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E7A79: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E7A7D: mov dword ptr [esi + ebx*4 + 0x1a0], eax */
    U32((esi + ebx * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E7A84: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7A85: mov eax, esi */
    eax = esi;
    /* E7A87: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* E7A8B: mov dword ptr [esi + ebx*4 + 0x180], ecx */
    U32((esi + ebx * 4 + 0x180u), 0) = (uint32_t)(ecx);
    /* E7A92: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E7A97: mov edx, dword ptr [esi + ebx*4 + 0x140] */
    edx = U32((esi + ebx * 4 + 0x140u), 0);
    /* E7A9E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E7AA0: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* E7AA4: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* E7AA6: mov edx, ebx */
    edx = ebx;
    /* E7AA8: mov edi, esi */
    edi = esi;
    /* E7AAA: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7AAF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E7AB4: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E7AB7: mov edx, dword ptr [ecx + 0x2760] */
    edx = U32((ecx + 0x2760u), 0);
    /* E7ABD: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E7AC0: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E7AC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7AC6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E7AC8: mov ecx, ebx */
    ecx = ebx;
    /* E7ACA: mov edx, esi */
    edx = esi;
    /* E7ACC: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7AD1: mov eax, dword ptr [0x571e04] */
    eax = U32(0x00571E04u, 0);
    /* E7AD6: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* E7ADA: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* E7ADE: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E7AE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7AE7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7AE9: mov edx, esi */
    edx = esi;
    /* E7AEB: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E7AF0: mov edi, dword ptr [0x4640b8] */
    edi = U32(0x004640B8u, 0);
    /* E7AF6: mov ebx, 0xa */
    ebx = 0xAu;
    /* E7AFB: jmp 0xe7c3f */
    goto L_E7C3F;
L_E7B00: ;
    /* E7B00: mov eax, dword ptr [eax + 0x200] */
    eax = U32((eax + 0x200u), 0);
    /* E7B06: mov edi, dword ptr [0x44d50c] */
    edi = U32(0x0044D50Cu, 0);
    /* E7B0C: mov ebx, dword ptr [esi + 0x138] */
    ebx = U32((esi + 0x138u), 0);
    /* E7B12: mov edx, dword ptr [0x4640b4] */
    edx = U32(0x004640B4u, 0);
    /* E7B18: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E7B1B: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* E7B1D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E7B21: mov dword ptr [esi + ebx*4 + 0x1a0], eax */
    U32((esi + ebx * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E7B28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7B29: mov eax, esi */
    eax = esi;
    /* E7B2B: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* E7B2F: mov dword ptr [esi + ebx*4 + 0x180], edx */
    U32((esi + ebx * 4 + 0x180u), 0) = (uint32_t)(edx);
    /* E7B36: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E7B3B: mov eax, dword ptr [esi + ebx*4 + 0x140] */
    eax = U32((esi + ebx * 4 + 0x140u), 0);
    /* E7B42: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E7B44: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* E7B46: mov edx, ebx */
    edx = ebx;
    /* E7B48: mov edi, esi */
    edi = esi;
    /* E7B4A: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* E7B4E: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7B53: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E7B59: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E7B5C: mov eax, dword ptr [edx + 0x2788] */
    eax = U32((edx + 0x2788u), 0);
    /* E7B62: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E7B65: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E7B6A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7B6B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E7B6D: mov ecx, ebx */
    ecx = ebx;
    /* E7B6F: mov edx, esi */
    edx = esi;
    /* E7B71: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7B76: mov ecx, dword ptr [0x571e04] */
    ecx = U32(0x00571E04u, 0);
    /* E7B7C: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* E7B80: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E7B88: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7B89: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* E7B8D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7B8F: mov edx, esi */
    edx = esi;
    /* E7B91: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E7B96: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* E7B9A: mov edi, dword ptr [0x4640b4] */
    edi = U32(0x004640B4u, 0);
    /* E7BA0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7BA1: mov ebx, 5 */
    ebx = 0x5u;
    /* E7BA6: jmp 0xe7c44 */
    goto L_E7C44;
L_E7BAB: ;
    /* E7BAB: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* E7BAE: mov ebx, dword ptr [esi + 0x138] */
    ebx = U32((esi + 0x138u), 0);
    /* E7BB4: mov ecx, dword ptr [0x4640b0] */
    ecx = U32(0x004640B0u, 0);
    /* E7BBA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E7BBD: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E7BC1: mov dword ptr [esi + ebx*4 + 0x1a0], eax */
    U32((esi + ebx * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* E7BC8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7BC9: mov eax, esi */
    eax = esi;
    /* E7BCB: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* E7BCF: mov dword ptr [esi + ebx*4 + 0x180], ecx */
    U32((esi + ebx * 4 + 0x180u), 0) = (uint32_t)(ecx);
    /* E7BD6: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E7BDB: mov edx, dword ptr [esi + ebx*4 + 0x140] */
    edx = U32((esi + ebx * 4 + 0x140u), 0);
    /* E7BE2: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E7BE4: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* E7BE8: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* E7BEA: mov edx, ebx */
    edx = ebx;
    /* E7BEC: mov edi, esi */
    edi = esi;
    /* E7BEE: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7BF3: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E7BF8: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E7BFB: mov edx, dword ptr [ecx + 0x2764] */
    edx = U32((ecx + 0x2764u), 0);
    /* E7C01: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E7C04: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E7C09: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7C0A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E7C0C: mov ecx, ebx */
    ecx = ebx;
    /* E7C0E: mov edx, esi */
    edx = esi;
    /* E7C10: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7C15: mov eax, dword ptr [0x571e04] */
    eax = U32(0x00571E04u, 0);
    /* E7C1A: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* E7C1E: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* E7C22: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E7C2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7C2B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7C2D: mov edx, esi */
    edx = esi;
    /* E7C2F: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E7C34: mov edi, dword ptr [0x4640b0] */
    edi = U32(0x004640B0u, 0);
    /* E7C3A: mov ebx, 4 */
    ebx = 0x4u;
L_E7C3F: ;
    /* E7C3F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* E7C43: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_E7C44: ;
    /* E7C44: call 0x158e50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00158E50)(ebx, edi, P_U32(esp, 0));
    /* E7C49: mov ebx, eax */
    ebx = eax;
    /* E7C4B: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E7C51: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E7C54: mov ecx, esi */
    ecx = esi;
    /* E7C56: call 0xe7140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E7140)(eax, ecx);
    /* E7C5B: mov ecx, dword ptr [esi + 0x138] */
    ecx = U32((esi + 0x138u), 0);
    /* E7C61: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E7C62: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E7C64: mov dword ptr [esi + 0x138], ecx */
    U32((esi + 0x138u), 0) = (uint32_t)(ecx);
    /* E7C6A: mov edx, ecx */
    edx = ecx;
    /* E7C6C: jle 0xe7ca5 */
    if (CC_LE(fl)) goto L_E7CA5;
    /* E7C6E: push 0x9e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x9E0u;
    /* E7C73: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* E7C75: mov ecx, ebx */
    ecx = ebx;
    /* E7C77: mov eax, ebx */
    eax = ebx;
    /* E7C79: mov edi, esi */
    edi = esi;
    /* E7C7B: call 0xe70b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000E70B0)(eax, ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E7C80: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E7C86: mov ecx, esi */
    ecx = esi;
    /* E7C88: call 0xe7140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E7140)(eax, ecx);
    /* E7C8D: cmp ebx, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E7C91: jg 0xe7c9f */
    if (CC_G(fl)) goto L_E7C9F;
    /* E7C93: mov dl, byte ptr [esi + 0x138] */
    SET_LO8(edx, U8((esi + 0x138u), 0));
    /* E7C99: mov byte ptr [esi + 0x1fe], dl */
    U8((esi + 0x1FEu), 0) = (uint8_t)(LO8(edx));
L_E7C9F: ;
    /* E7C9F: inc dword ptr [esi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_E7CA5: ;
    /* E7CA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E7CA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E7CA7: mov esp, ebp */
    esp = ebp;
    /* E7CA9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E7CAA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
