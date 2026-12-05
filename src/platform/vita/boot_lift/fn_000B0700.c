/* 0x000B0700 — elevado automáticamente de 607 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B0990(void);
extern void fn_000B1900(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001B3000(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000B0700(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2429);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B0700: ;
    /* B0700: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0701: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* B070B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B070C: mov bl, byte ptr [esp + 0x10] */
    SET_LO8(ebx, P_U8((esp + 0x10u), 0));
    /* B0710: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0711: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* B0715: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0716: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0717: jne 0xb072a */
    if (CC_NE(fl)) goto L_B072A;
    /* B0719: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* B071E: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* B0723: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_B072A: ;
    /* B072A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B072D: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* B0733: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B073A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B0742: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* B074C: lea eax, [ebp + 0xb10] */
    eax = (ebp + 0xB10u);
    /* B0752: mov edi, 7 */
    edi = 0x7u;
    /* B0757: jmp 0xb0760 */
    goto L_B0760;
L_B0760: ;
    /* B0760: mov esi, 5 */
    esi = 0x5u;
L_B0765: ;
    /* B0765: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* B076B: mov edx, ecx */
    edx = ecx;
    /* B076D: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* B0770: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* B0776: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B0778: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B077B: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B077C: jne 0xb0765 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B0765; }
    /* B077E: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B077F: jne 0xb0760 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B0760; }
    /* B0781: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* B0786: mov ecx, eax */
    ecx = eax;
    /* B0788: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* B078B: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* B0790: mov eax, dword ptr [ebp + 0xb18] */
    eax = U32((ebp + 0xB18u), 0);
    /* B0796: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B0798: mov edx, 0x57c454 */
    edx = 0x57C454u;
    /* B079D: mov dword ptr [ebp + 0xc80], ecx */
    U32((ebp + 0xC80u), 0) = (uint32_t)(ecx);
    /* B07A3: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B07A8: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* B07AB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B07AE: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B07B1: mov byte ptr [ebp + 0xf04], bl */
    U8((ebp + 0xF04u), 0) = (uint8_t)(LO8(ebx));
    /* B07B7: ja 0xb08fa */
    if (CC_A(fl)) goto L_B08FA;
    /* B07BD: jmp dword ptr [eax*4 + 0xb0968] */
    switch (eax) {
    case 0: goto L_B07C4;
    case 1: goto L_B07F1;
    case 2: goto L_B0804;
    case 3: goto L_B0831;
    case 4: goto L_B0841;
    case 5: goto L_B086E;
    case 6: goto L_B0898;
    case 7: goto L_B08C2;
    case 8: goto L_B08D2;
    default: goto Lret;
    }
L_B07C4: ;
    /* B07C4: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B07C9: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B07CC: mov edx, dword ptr [ecx + 0xa1c] */
    edx = U32((ecx + 0xA1Cu), 0);
    /* B07D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B07D3: mov eax, 0xe */
    eax = 0xEu;
    /* B07D8: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B07DD: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B07E2: mov dword ptr [0x3eb458], 0x2a2 */
    U32(0x003EB458u, 0) = (uint32_t)(0x2A2u);
    /* B07EC: jmp 0xb08fa */
    goto L_B08FA;
L_B07F1: ;
    /* B07F1: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B07F6: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B07F9: mov edx, dword ptr [ecx + 0xa20] */
    edx = U32((ecx + 0xA20u), 0);
    /* B07FF: jmp 0xb08e0 */
    goto L_B08E0;
L_B0804: ;
    /* B0804: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B0809: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B080C: mov edx, dword ptr [ecx + 0xa28] */
    edx = U32((ecx + 0xA28u), 0);
    /* B0812: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0813: mov eax, 0xe */
    eax = 0xEu;
    /* B0818: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B081D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B0822: mov dword ptr [0x3eb458], 0x2a4 */
    U32(0x003EB458u, 0) = (uint32_t)(0x2A4u);
    /* B082C: jmp 0xb08fa */
    goto L_B08FA;
L_B0831: ;
    /* B0831: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B0836: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B0839: mov edx, dword ptr [ecx + 0xa34] */
    edx = U32((ecx + 0xA34u), 0);
    /* B083F: jmp 0xb084f */
    goto L_B084F;
L_B0841: ;
    /* B0841: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B0846: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B0849: mov edx, dword ptr [ecx + 0xa38] */
    edx = U32((ecx + 0xA38u), 0);
L_B084F: ;
    /* B084F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0850: mov eax, 0xe */
    eax = 0xEu;
    /* B0855: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B085A: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B085F: mov dword ptr [0x3eb458], 0x2a5 */
    U32(0x003EB458u, 0) = (uint32_t)(0x2A5u);
    /* B0869: jmp 0xb08fa */
    goto L_B08FA;
L_B086E: ;
    /* B086E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B0873: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B0876: mov edx, dword ptr [ecx + 0xa48] */
    edx = U32((ecx + 0xA48u), 0);
    /* B087C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B087D: mov eax, 0xe */
    eax = 0xEu;
    /* B0882: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B0887: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B088C: mov dword ptr [0x3eb458], 0x2a8 */
    U32(0x003EB458u, 0) = (uint32_t)(0x2A8u);
    /* B0896: jmp 0xb08fa */
    goto L_B08FA;
L_B0898: ;
    /* B0898: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B089D: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B08A0: mov edx, dword ptr [ecx + 0xa4c] */
    edx = U32((ecx + 0xA4Cu), 0);
    /* B08A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B08A7: mov eax, 0xe */
    eax = 0xEu;
    /* B08AC: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B08B1: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B08B6: mov dword ptr [0x3eb458], 0x2a9 */
    U32(0x003EB458u, 0) = (uint32_t)(0x2A9u);
    /* B08C0: jmp 0xb08fa */
    goto L_B08FA;
L_B08C2: ;
    /* B08C2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B08C7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B08CA: mov edx, dword ptr [ecx + 0xa70] */
    edx = U32((ecx + 0xA70u), 0);
    /* B08D0: jmp 0xb08e0 */
    goto L_B08E0;
L_B08D2: ;
    /* B08D2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B08D7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B08DA: mov edx, dword ptr [ecx + 0xa74] */
    edx = U32((ecx + 0xA74u), 0);
L_B08E0: ;
    /* B08E0: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B08E5: mov eax, 0xe */
    eax = 0xEu;
    /* B08EA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B08EB: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B08F0: mov dword ptr [0x3eb458], 0x2a3 */
    U32(0x003EB458u, 0) = (uint32_t)(0x2A3u);
L_B08FA: ;
    /* B08FA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B08FC: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* B0901: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* B0906: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B0908: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* B090D: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* B0912: mov edx, 3 */
    edx = 0x3u;
    /* B0917: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B091C: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* B0921: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* B0926: mov eax, ebp */
    eax = ebp;
    /* B0928: call 0xb1900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B1900)(eax);
    /* B092D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* B0931: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* B0935: mov dword ptr [ebp + 0xee8], eax */
    U32((ebp + 0xEE8u), 0) = (uint32_t)(eax);
    /* B093B: mov eax, ebp */
    eax = ebp;
    /* B093D: mov dword ptr [ebp + 0xef0], 0 */
    U32((ebp + 0xEF0u), 0) = (uint32_t)(0x0u);
    /* B0947: mov dword ptr [ebp + 0xf00], 1 */
    U32((ebp + 0xF00u), 0) = (uint32_t)(0x1u);
    /* B0951: mov dword ptr [ebp + 0xeec], ecx */
    U32((ebp + 0xEECu), 0) = (uint32_t)(ecx);
    /* B0957: call 0xb0990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B0990)(eax);
    /* B095C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B095D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B095E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B095F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B0961: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B0962: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B0963: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
