/* 0x001684B0 — elevado automáticamente de 184 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00168020(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001684B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3424);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1684B0: ;
    /* 1684B0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1684B4: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1684B7: je 0x168548 */
    if (CC_E(fl)) goto L_168548;
    /* 1684BD: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1684C0: jne 0x168565 */
    if (CC_NE(fl)) goto L_168565;
    /* 1684C6: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1684CA: add eax, -7 */
    eax = lf_add(&fl, eax, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1684CD: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 1684D0: ja 0x168565 */
    if (CC_A(fl)) goto L_168565;
    /* 1684D6: movzx eax, byte ptr [eax + 0x168580] */
    eax = U8((eax + 0x168580u), 0);
    /* 1684DD: jmp dword ptr [eax*4 + 0x168568] */
    switch (eax) {
    case 0: goto L_1684E4;
    case 1: goto L_1684F4;
    case 2: goto L_16850D;
    case 3: goto L_16851E;
    case 4: goto L_16852F;
    case 5: goto L_168565;
    default: goto Lret;
    }
L_1684E4: ;
    /* 1684E4: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1684E8: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1684EA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1684EC: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 1684EE: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1684F1: ret 0x10 */
    goto Lret;
L_1684F4: ;
    /* 1684F4: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 1684F7: mov ecx, dword ptr [ecx + 0x18] */
    ecx = U32((ecx + 0x18u), 0);
    /* 1684FA: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1684FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1684FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168500: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168501: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168502: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168504: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168509: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16850A: ret 0x10 */
    goto Lret;
L_16850D: ;
    /* 16850D: mov dword ptr [ecx + 0x18], 0xf8c737ff */
    U32((ecx + 0x18u), 0) = (uint32_t)(0xF8C737FFu);
    /* 168514: mov dword ptr [ecx + 0x1c], 0xba38e6dc */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0xBA38E6DCu);
    /* 16851B: ret 0x10 */
    goto Lret;
L_16851E: ;
    /* 16851E: mov dword ptr [ecx + 0x18], 0xa6d42a7f */
    U32((ecx + 0x18u), 0) = (uint32_t)(0xA6D42A7Fu);
    /* 168525: mov dword ptr [ecx + 0x1c], 0xba38e6dc */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0xBA38E6DCu);
    /* 16852C: ret 0x10 */
    goto Lret;
L_16852F: ;
    /* 16852F: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 168533: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 168536: mov byte ptr [eax + 0xf9], 1 */
    U8((eax + 0xF9u), 0) = (uint8_t)(0x1u);
    /* 16853D: movss dword ptr [eax + 0xc8], xmm0 */
    U32((eax + 0xC8u), 0) = xm0.u[0];
    /* 168545: ret 0x10 */
    goto Lret;
L_168548: ;
    /* 168548: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 16854C: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 16854F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168550: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 168554: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 168557: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 16855A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 16855C: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 16855F: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 168564: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_168565: ;
    /* 168565: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
