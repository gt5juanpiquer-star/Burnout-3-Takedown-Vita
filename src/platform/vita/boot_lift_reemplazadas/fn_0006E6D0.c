/* 0x0006E6D0 — elevado automáticamente de 413 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0006E2D0(void);
extern void fn_0006E3C0(void);
extern void fn_0006E430(void);
extern void fn_0006E550(void);
extern void fn_0006E580(void);
extern void fn_0006E5F0(void);
extern void fn_0006E620(void);
extern void fn_0006E690(void);
extern void fn_00096490(void);
extern void fn_000A56E0(void);
extern void fn_000B32C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006E6D0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1856);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6E6D0: ;
    /* 6E6D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E6D1: mov ebp, esp */
    ebp = esp;
    /* 6E6D3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E6D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E6D7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6E6DA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E6DB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6E6DD: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6E6DF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E6E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E6E1: je 0x6e84c */
    if (CC_E(fl)) goto L_6E84C;
    /* 6E6E7: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E6EA: je 0x6e798 */
    if (CC_E(fl)) goto L_6E798;
    /* 6E6F0: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E6F3: jne 0x6e864 */
    if (CC_NE(fl)) goto L_6E864;
    /* 6E6F9: mov eax, dword ptr [ecx + 0x88] */
    eax = U32((ecx + 0x88u), 0);
    /* 6E6FF: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E702: ja 0x6e864 */
    if (CC_A(fl)) goto L_6E864;
    /* 6E708: jmp dword ptr [eax*4 + 0x6e870] */
    switch (eax) {
    case 0: goto L_6E70F;
    case 1: goto L_6E720;
    case 2: goto L_6E732;
    case 3: goto L_6E743;
    case 4: goto L_6E776;
    case 5: goto L_6E787;
    case 6: goto L_6E754;
    case 7: goto L_6E765;
    default: goto Lret;
    }
L_6E70F: ;
    /* 6E70F: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6E712: call 0x6e2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0006E2D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6E717: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E718: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E719: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E71A: mov esp, ebp */
    esp = ebp;
    /* 6E71C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E71D: ret 0x10 */
    goto Lret;
L_6E720: ;
    /* 6E720: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6E723: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E724: call 0x6e3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006E3C0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6E729: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E72A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E72B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E72C: mov esp, ebp */
    esp = ebp;
    /* 6E72E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E72F: ret 0x10 */
    goto Lret;
L_6E732: ;
    /* 6E732: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6E735: call 0x6e430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0006E430)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6E73A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E73B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E73C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E73D: mov esp, ebp */
    esp = ebp;
    /* 6E73F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E740: ret 0x10 */
    goto Lret;
L_6E743: ;
    /* 6E743: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6E746: call 0x6e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006E550)(eax, ecx);
    /* 6E74B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E74C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E74D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E74E: mov esp, ebp */
    esp = ebp;
    /* 6E750: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E751: ret 0x10 */
    goto Lret;
L_6E754: ;
    /* 6E754: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6E757: call 0x6e580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006E580)(eax);
    /* 6E75C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E75D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E75E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E75F: mov esp, ebp */
    esp = ebp;
    /* 6E761: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E762: ret 0x10 */
    goto Lret;
L_6E765: ;
    /* 6E765: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6E768: call 0x6e5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006E5F0)(eax);
    /* 6E76D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E76E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E76F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E770: mov esp, ebp */
    esp = ebp;
    /* 6E772: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E773: ret 0x10 */
    goto Lret;
L_6E776: ;
    /* 6E776: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6E779: call 0x6e620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006E620)(eax, ecx);
    /* 6E77E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E77F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E780: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E781: mov esp, ebp */
    esp = ebp;
    /* 6E783: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E784: ret 0x10 */
    goto Lret;
L_6E787: ;
    /* 6E787: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6E78A: call 0x6e690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006E690)(eax);
    /* 6E78F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E790: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E791: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E792: mov esp, ebp */
    esp = ebp;
    /* 6E794: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E795: ret 0x10 */
    goto Lret;
L_6E798: ;
    /* 6E798: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6E79B: cmp dword ptr [eax + 8], 0xd9756028 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0xD9756028u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E7A2: jne 0x6e7dd */
    if (CC_NE(fl)) goto L_6E7DD;
    /* 6E7A4: cmp dword ptr [eax + 0xc], 0x94413e52 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x94413E52u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E7AB: jne 0x6e7dd */
    if (CC_NE(fl)) goto L_6E7DD;
    /* 6E7AD: cmp byte ptr [0x567e50], dl */
    (void)lf_sub(&fl, U8(0x00567E50u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 6E7B3: je 0x6e82f */
    if (CC_E(fl)) goto L_6E82F;
    /* 6E7B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E7B6: push 0x567da4 */
    esp -= 4;
    P_U32(esp, 0) = 0x567DA4u;
    /* 6E7BB: push 0x567d84 */
    esp -= 4;
    P_U32(esp, 0) = 0x567D84u;
    /* 6E7C0: push 0x56038c */
    esp -= 4;
    P_U32(esp, 0) = 0x56038Cu;
    /* 6E7C5: mov dword ptr [ecx + 0x88], 2 */
    U32((ecx + 0x88u), 0) = (uint32_t)(0x2u);
    /* 6E7CF: call 0xa56e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000A56E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 6E7D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E7D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E7D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E7D7: mov esp, ebp */
    esp = ebp;
    /* 6E7D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E7DA: ret 0x10 */
    goto Lret;
L_6E7DD: ;
    /* 6E7DD: cmp byte ptr [0x57c0ce], dl */
    (void)lf_sub(&fl, U8(0x0057C0CEu, 0), LO8(edx), 0xFFu, 0x80u);
    /* 6E7E3: je 0x6e804 */
    if (CC_E(fl)) goto L_6E804;
    /* 6E7E5: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6E7EA: push 0xf8512871 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8512871u;
    /* 6E7EF: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6E7F4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6E7F6: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6E7FB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E7FC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E7FD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E7FE: mov esp, ebp */
    esp = ebp;
    /* 6E800: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E801: ret 0x10 */
    goto Lret;
L_6E804: ;
    /* 6E804: cmp dword ptr [0x572d30], 0x17 */
    (void)lf_sub(&fl, U32(0x00572D30u, 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E80B: mov al, byte ptr [0x57c018] */
    SET_LO8(eax, U8(0x0057C018u, 0));
    /* 6E810: jne 0x6e82f */
    if (CC_NE(fl)) goto L_6E82F;
    /* 6E812: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 6E814: je 0x6e82f */
    if (CC_E(fl)) goto L_6E82F;
    /* 6E816: mov ebx, 0x55ff90 */
    ebx = 0x55FF90u;
    /* 6E81B: mov dword ptr [ecx + 0x88], edx */
    U32((ecx + 0x88u), 0) = (uint32_t)(edx);
    /* 6E821: call 0x96490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00096490)(ebx);
    /* 6E826: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E827: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E828: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E829: mov esp, ebp */
    esp = ebp;
    /* 6E82B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E82C: ret 0x10 */
    goto Lret;
L_6E82F: ;
    /* 6E82F: mov esi, 0x55ff9c */
    esi = 0x55FF9Cu;
    /* 6E834: mov dword ptr [ecx + 0x88], 1 */
    U32((ecx + 0x88u), 0) = (uint32_t)(0x1u);
    /* 6E83E: call 0xb32c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B32C0)(esi);
    /* 6E843: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E844: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E845: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E846: mov esp, ebp */
    esp = ebp;
    /* 6E848: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E849: ret 0x10 */
    goto Lret;
L_6E84C: ;
    /* 6E84C: mov byte ptr [ecx + 0x82], dl */
    U8((ecx + 0x82u), 0) = (uint8_t)(LO8(edx));
    /* 6E852: mov byte ptr [ecx + 0x80], dl */
    U8((ecx + 0x80u), 0) = (uint8_t)(LO8(edx));
    /* 6E858: mov byte ptr [ecx + 0x81], dl */
    U8((ecx + 0x81u), 0) = (uint8_t)(LO8(edx));
    /* 6E85E: mov byte ptr [0x560004], dl */
    U8(0x00560004u, 0) = (uint8_t)(LO8(edx));
L_6E864: ;
    /* 6E864: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E865: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E866: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E867: mov esp, ebp */
    esp = ebp;
    /* 6E869: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6E86A: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
