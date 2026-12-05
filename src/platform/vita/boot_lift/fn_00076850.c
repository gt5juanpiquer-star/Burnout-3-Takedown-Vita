/* 0x00076850 — elevado automáticamente de 297 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000F12A0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00076850(uint32_t eax)
{
    XB_COV(1940);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_76850: ;
    /* 76850: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76851: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76852: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76853: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76854: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76855: mov edi, eax */
    edi = eax;
    /* 76857: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 76861: jne 0x76874 */
    if (CC_NE(fl)) goto L_76874;
    /* 76863: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 76868: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7686D: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_76874: ;
    /* 76874: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 76877: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 76879: mov dword ptr [0x557e30], edi */
    U32(0x00557E30u, 0) = (uint32_t)(edi);
    /* 7687F: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 76886: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7688E: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 76898: mov eax, 0x4aeae8 */
    eax = 0x4AEAE8u;
    /* 7689D: mov ecx, 4 */
    ecx = 0x4u;
    /* 768A2: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_768A5: ;
    /* 768A5: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 768A7: cmp dword ptr [ebx + 0x11c], esi */
    (void)lf_sub(&fl, U32((ebx + 0x11Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 768AD: je 0x768b1 */
    if (CC_E(fl)) goto L_768B1;
    /* 768AF: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_768B1: ;
    /* 768B1: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* 768B6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 768B7: jne 0x768a5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_768A5; }
    /* 768B9: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 768BC: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
    /* 768BF: mov byte ptr [edi + 0x4c], al */
    U8((edi + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* 768C2: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 768C5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 768C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 768C9: jle 0x76914 */
    if (CC_LE(fl)) goto L_76914;
    /* 768CB: lea esi, [edi + 0x10] */
    esi = (edi + 0x10u);
    /* 768CE: lea eax, [edi + 0x59] */
    eax = (edi + 0x59u);
L_768D1: ;
    /* 768D1: mov dl, byte ptr [edi + 0x4c] */
    SET_LO8(edx, U8((edi + 0x4Cu), 0));
    /* 768D4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 768D6: je 0x768e0 */
    if (CC_E(fl)) goto L_768E0;
    /* 768D8: mov dl, byte ptr [ecx + edi + 0x42] */
    SET_LO8(edx, U8((ecx + edi + 0x42u), 0));
    /* 768DC: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 768DE: jne 0x768ec */
    if (CC_NE(fl)) goto L_768EC;
L_768E0: ;
    /* 768E0: mov dl, byte ptr [ecx + edi + 0x38] */
    SET_LO8(edx, U8((ecx + edi + 0x38u), 0));
    /* 768E4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 768E6: jne 0x768ec */
    if (CC_NE(fl)) goto L_768EC;
    /* 768E8: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 768EA: jmp 0x768ee */
    goto L_768EE;
L_768EC: ;
    /* 768EC: mov dl, 1 */
    SET_LO8(edx, 0x1u);
L_768EE: ;
    /* 768EE: mov ebp, dword ptr [0x4d56ec] */
    ebp = U32(0x004D56ECu, 0);
    /* 768F4: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 768F6: mov ebp, dword ptr [ebp + 0xc] */
    ebp = U32((ebp + 0xCu), 0);
    /* 768F9: mov ebx, dword ptr [ebp + ebx*4] */
    ebx = U32((ebp + ebx * 4), 0);
    /* 768FD: mov dword ptr [eax - 5], ebx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ebx);
    /* 76900: mov byte ptr [eax - 1], dl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* 76903: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 76906: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 76909: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7690A: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7690D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 76910: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 76912: jl 0x768d1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_768D1; }
L_76914: ;
    /* 76914: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 76917: mov dx, word ptr [edi + 8] */
    SET_LO16(edx, U16((edi + 0x8u), 0));
    /* 7691B: lea eax, [edi + 0x4e] */
    eax = (edi + 0x4Eu);
    /* 7691E: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 76922: mov ecx, dword ptr [0x56b0d0] */
    ecx = U32(0x0056B0D0u, 0);
    /* 76928: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76929: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7692B: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 7692E: lea edx, [edi + 0x54] */
    edx = (edi + 0x54u);
    /* 76931: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76932: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76933: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 76938: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 7693D: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 76942: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 76947: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 76949: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 7694E: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 76953: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 76959: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7695C: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 7695F: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 76962: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76963: mov eax, 0xe */
    eax = 0xEu;
    /* 76968: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7696D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 76972: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 76974: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 76979: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7697E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 76980: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 76985: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7698A: mov edx, 3 */
    edx = 0x3u;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
