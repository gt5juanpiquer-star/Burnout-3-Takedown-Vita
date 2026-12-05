/* 0x000998F0 — elevado automáticamente de 1260 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_0008D920(void);
extern void fn_00099810(void);
extern void fn_0009AF40(void);
extern void fn_0009B0B0(void);
extern void fn_0009B2E0(void);
extern void fn_0009B830(void);
extern void fn_0009BEA0(void);
extern void fn_0009C220(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EFA00(void);
extern void fn_000F1130(void);
extern void fn_001578E0(void);
extern void fn_00157970(void);
extern void fn_00158980(void);
extern void fn_001589E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef uint64_t (*lfs_u64_v)(void);

uint32_t fn_000998F0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2257);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_998F0: ;
    /* 998F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 998F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 998F2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 998F3: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 998F7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 998F8: mov esi, eax */
    esi = eax;
    /* 998FA: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 99904: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99905: jne 0x99918 */
    if (CC_NE(fl)) goto L_99918;
    /* 99907: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 9990C: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 99911: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_99918: ;
    /* 99918: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 9991D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 99920: mov ecx, eax */
    ecx = eax;
    /* 99922: mov ebx, 6 */
    ebx = 0x6u;
    /* 99927: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99929: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 9992E: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 99932: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* 99938: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9993F: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 99947: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 99951: mov dword ptr [ebp + 0xec], ecx */
    U32((ebp + 0xECu), 0) = (uint32_t)(ecx);
    /* 99957: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99959: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9995E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 99961: mov eax, 0xe */
    eax = 0xEu;
    /* 99966: je 0x99985 */
    if (CC_E(fl)) goto L_99985;
    /* 99968: mov edx, dword ptr [ecx + 0x105c] */
    edx = U32((ecx + 0x105Cu), 0);
    /* 9996E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9996F: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 99974: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 99979: mov dword ptr [ebp + 0xf8], 0x2c4 */
    U32((ebp + 0xF8u), 0) = (uint32_t)(0x2C4u);
    /* 99983: jmp 0x999a0 */
    goto L_999A0;
L_99985: ;
    /* 99985: mov edx, dword ptr [ecx + 0x23c] */
    edx = U32((ecx + 0x23Cu), 0);
    /* 9998B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9998C: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 99991: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 99996: mov dword ptr [ebp + 0xf8], 0x2ac */
    U32((ebp + 0xF8u), 0) = (uint32_t)(0x2ACu);
L_999A0: ;
    /* 999A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 999A2: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 999A7: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 999AC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 999AE: push 0x111 */
    esp -= 4;
    P_U32(esp, 0) = 0x111u;
    /* 999B3: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 999B8: mov edx, 3 */
    edx = 0x3u;
    /* 999BD: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 999C2: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 999C7: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 999CC: mov dword ptr [ebp + 0xf0], esi */
    U32((ebp + 0xF0u), 0) = (uint32_t)(esi);
    /* 999D2: mov byte ptr [ebp + 0xf4], 0 */
    U8((ebp + 0xF4u), 0) = (uint8_t)(0x0u);
    /* 999D9: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 999DC: mov dword ptr [ebp + 0x6e4], eax */
    U32((ebp + 0x6E4u), 0) = (uint32_t)(eax);
    /* 999E2: movzx ecx, byte ptr [esi + 0x1f] */
    ecx = U8((esi + 0x1Fu), 0);
    /* 999E6: mov dword ptr [ebp + 0x6f0], ecx */
    U32((ebp + 0x6F0u), 0) = (uint32_t)(ecx);
    /* 999EC: mov al, byte ptr [esi + 0x1a] */
    SET_LO8(eax, U8((esi + 0x1Au), 0));
    /* 999EF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 999F1: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 999F3: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 999F6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 999F8: mov dword ptr [ebp + 0x6e8], esi */
    U32((ebp + 0x6E8u), 0) = (uint32_t)(esi);
    /* 999FE: mov dword ptr [ebp + 0x6ec], esi */
    U32((ebp + 0x6ECu), 0) = (uint32_t)(esi);
    /* 99A04: mov dword ptr [ebp + 0x1c0], 0x2cb */
    U32((ebp + 0x1C0u), 0) = (uint32_t)(0x2CBu);
    /* 99A0E: mov dword ptr [ebp + 0x6fc], edx */
    U32((ebp + 0x6FCu), 0) = (uint32_t)(edx);
    /* 99A14: call 0x9af40 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_0009AF40)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 99A19: mov dword ptr [ebp + 0x120], eax */
    U32((ebp + 0x120u), 0) = (uint32_t)(eax);
    /* 99A1F: mov dword ptr [ebp + 0x124], edx */
    U32((ebp + 0x124u), 0) = (uint32_t)(edx);
    /* 99A25: mov eax, 1 */
    eax = 0x1u;
    /* 99A2A: mov dword ptr [ebp + 0x210], eax */
    U32((ebp + 0x210u), 0) = (uint32_t)(eax);
    /* 99A30: mov word ptr [ebp + 0x94], ax */
    U16((ebp + 0x94u), 0) = (uint16_t)(LO16(eax));
    /* 99A37: mov eax, dword ptr [ebp + 0xf0] */
    eax = U32((ebp + 0xF0u), 0);
    /* 99A3D: mov word ptr [ebp + 0x96], bx */
    U16((ebp + 0x96u), 0) = (uint16_t)(LO16(ebx));
    /* 99A44: cmp dword ptr [eax + 8], ebx */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99A47: setg cl */
    SET_LO8(ecx, (CC_G(fl) ? 1u : 0u));
    /* 99A4A: mov byte ptr [ebp + 0x98], cl */
    U8((ebp + 0x98u), 0) = (uint8_t)(LO8(ecx));
    /* 99A50: cmp dword ptr [eax + 8], ebx */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99A53: setg dl */
    SET_LO8(edx, (CC_G(fl) ? 1u : 0u));
    /* 99A56: mov byte ptr [ebp + 0x99], dl */
    U8((ebp + 0x99u), 0) = (uint8_t)(LO8(edx));
    /* 99A5C: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 99A5F: mov edi, 2 */
    edi = 0x2u;
    /* 99A64: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 99A66: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 99A69: mov byte ptr [ebp + 0x9a], cl */
    U8((ebp + 0x9Au), 0) = (uint8_t)(LO8(ecx));
    /* 99A6F: cmp dword ptr [eax + 8], edi */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 99A72: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 99A75: mov byte ptr [ebp + 0x9b], dl */
    U8((ebp + 0x9Bu), 0) = (uint8_t)(LO8(edx));
    /* 99A7B: mov byte ptr [ebp + 0x9c], 0 */
    U8((ebp + 0x9Cu), 0) = (uint8_t)(0x0u);
    /* 99A82: cmp dword ptr [eax + 8], ebx */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 99A85: jle 0x99a91 */
    if (CC_LE(fl)) goto L_99A91;
    /* 99A87: mov dword ptr [ebp + 0x6e4], 4 */
    U32((ebp + 0x6E4u), 0) = (uint32_t)(0x4u);
L_99A91: ;
    /* 99A91: cmp dword ptr [eax + 8], edi */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 99A94: je 0x99aab */
    if (CC_E(fl)) goto L_99AAB;
    /* 99A96: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 99A9C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 99A9E: je 0x99aa5 */
    if (CC_E(fl)) goto L_99AA5;
    /* 99AA0: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 99AA3: jne 0x99aab */
    if (CC_NE(fl)) goto L_99AAB;
L_99AA5: ;
    /* 99AA5: mov dword ptr [ebp + 0x6e4], esi */
    U32((ebp + 0x6E4u), 0) = (uint32_t)(esi);
L_99AAB: ;
    /* 99AAB: mov eax, ebp */
    eax = ebp;
    /* 99AAD: mov word ptr [ebp + 4], si */
    U16((ebp + 0x4u), 0) = (uint16_t)(LO16(esi));
    /* 99AB1: mov word ptr [ebp + 6], 5 */
    U16((ebp + 0x6u), 0) = (uint16_t)(0x5u);
    /* 99AB7: call 0x99810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00099810)(eax);
    /* 99ABC: mov ecx, dword ptr [ebp + 0xe8] */
    ecx = U32((ebp + 0xE8u), 0);
    /* 99AC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 99AC4: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 99AC6: mov dword ptr [ebp + 0x6f4], esi */
    U32((ebp + 0x6F4u), 0) = (uint32_t)(esi);
    /* 99ACC: mov dword ptr [ebp + 0x6f8], esi */
    U32((ebp + 0x6F8u), 0) = (uint32_t)(esi);
    /* 99AD2: jle 0x99b0a */
    if (CC_LE(fl)) goto L_99B0A;
    /* 99AD4: mov edx, dword ptr [ebp + 0xf0] */
    edx = U32((ebp + 0xF0u), 0);
    /* 99ADA: lea ecx, [ebp + 0xc4] */
    ecx = (ebp + 0xC4u);
L_99AE0: ;
    /* 99AE0: movzx edi, byte ptr [edx + 0x1d] */
    edi = U8((edx + 0x1Du), 0);
    /* 99AE4: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 99AE6: jne 0x99aee */
    if (CC_NE(fl)) goto L_99AEE;
    /* 99AE8: mov dword ptr [ebp + 0x6f4], eax */
    U32((ebp + 0x6F4u), 0) = (uint32_t)(eax);
L_99AEE: ;
    /* 99AEE: movzx edi, byte ptr [edx + 0x19] */
    edi = U8((edx + 0x19u), 0);
    /* 99AF2: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 99AF4: jne 0x99afc */
    if (CC_NE(fl)) goto L_99AFC;
    /* 99AF6: mov dword ptr [ebp + 0x6f8], eax */
    U32((ebp + 0x6F8u), 0) = (uint32_t)(eax);
L_99AFC: ;
    /* 99AFC: mov edi, dword ptr [ebp + 0xe8] */
    edi = U32((ebp + 0xE8u), 0);
    /* 99B02: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 99B03: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 99B06: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 99B08: jl 0x99ae0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_99AE0; }
L_99B0A: ;
    /* 99B0A: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 99B10: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 99B13: ja 0x99b33 */
    if (CC_A(fl)) goto L_99B33;
    /* 99B15: jmp dword ptr [eax*4 + 0x99ddc] */
    switch (eax) {
    case 0: goto L_99B1C;
    case 1: goto L_99B24;
    case 2: goto L_99B2C;
    case 3: goto L_99B2C;
    case 4: goto L_99B2C;
    case 5: goto L_99B5B;
    case 6: goto L_99B5B;
    case 7: goto L_99C04;
    case 8: goto L_99C04;
    case 9: goto L_99C04;
    case 10: goto L_99C2F;
    case 11: goto L_99C2F;
    case 12: goto L_99DB0;
    case 13: goto L_99DB0;
    case 14: goto L_99DB0;
    default: goto Lret;
    }
L_99B1C: ;
    /* 99B1C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99B1D: call 0x9b2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009B2E0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 99B22: jmp 0x99b33 */
    goto L_99B33;
L_99B24: ;
    /* 99B24: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99B25: call 0x9b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009B830)(P_U32(esp, 0));
    esp += 4;
    /* 99B2A: jmp 0x99b33 */
    goto L_99B33;
L_99B2C: ;
    /* 99B2C: mov eax, ebp */
    eax = ebp;
    /* 99B2E: call 0x9bea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009BEA0)(eax);
L_99B33: ;
    /* 99B33: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 99B37: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99B39: mov eax, dword ptr [ebp + 0x6e4] */
    eax = U32((ebp + 0x6E4u), 0);
    /* 99B3F: je 0x99c1f */
    if (CC_E(fl)) goto L_99C1F;
    /* 99B45: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 99B48: mov dword ptr [ebp + 0x6ec], esi */
    U32((ebp + 0x6ECu), 0) = (uint32_t)(esi);
    /* 99B4E: ja 0x99dd2 */
    if (CC_A(fl)) goto L_99DD2;
    /* 99B54: jmp dword ptr [eax*4 + 0x99df0] */
    switch (eax) {
    case 0: goto L_99B5B;
    case 1: goto L_99B5B;
    case 2: goto L_99C04;
    case 3: goto L_99C04;
    case 4: goto L_99C04;
    case 5: goto L_99C2F;
    case 6: goto L_99C2F;
    case 7: goto L_99DB0;
    case 8: goto L_99DB0;
    case 9: goto L_99DB0;
    default: goto Lret;
    }
L_99B5B: ;
    /* 99B5B: call 0x9af40 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_0009AF40)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 99B60: mov dword ptr [ebp + 0x120], eax */
    U32((ebp + 0x120u), 0) = (uint32_t)(eax);
    /* 99B66: mov eax, dword ptr [ebp + 0x6ec] */
    eax = U32((ebp + 0x6ECu), 0);
    /* 99B6C: mov dword ptr [ebp + 0x124], edx */
    U32((ebp + 0x124u), 0) = (uint32_t)(edx);
    /* 99B72: mov ecx, dword ptr [ebp + eax*8 + 0x124] */
    ecx = U32((ebp + eax * 8 + 0x124u), 0);
    /* 99B79: mov edx, dword ptr [ebp + eax*8 + 0x120] */
    edx = U32((ebp + eax * 8 + 0x120u), 0);
    /* 99B80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99B81: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99B82: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 99B87: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 99B8C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99B8E: je 0x99bb9 */
    if (CC_E(fl)) goto L_99BB9;
    /* 99B90: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 99B95: mov al, byte ptr [eax + 0x49] */
    SET_LO8(eax, U8((eax + 0x49u), 0));
    /* 99B98: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99B9A: je 0x99d62 */
    if (CC_E(fl)) goto L_99D62;
    /* 99BA0: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 99BA2: je 0x99d62 */
    if (CC_E(fl)) goto L_99D62;
    /* 99BA8: movzx ecx, al */
    ecx = LO8(eax);
    /* 99BAB: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 99BB4: jmp 0x99d54 */
    goto L_99D54;
L_99BB9: ;
    /* 99BB9: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 99BBF: mov al, byte ptr [edx + 0x49] */
    SET_LO8(eax, U8((edx + 0x49u), 0));
    /* 99BC2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99BC4: je 0x99be9 */
    if (CC_E(fl)) goto L_99BE9;
    /* 99BC6: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 99BC8: je 0x99be9 */
    if (CC_E(fl)) goto L_99BE9;
    /* 99BCA: mov ecx, dword ptr [ebp + 0x6f0] */
    ecx = U32((ebp + 0x6F0u), 0);
    /* 99BD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99BD1: movzx eax, al */
    eax = LO8(eax);
    /* 99BD4: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 99BDD: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 99BDF: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 99BE4: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_99BE9: ;
    /* 99BE9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 99BEB: mov edi, 3 */
    edi = 0x3u;
    /* 99BF0: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 99BF5: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 99BFA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 99BFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 99BFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99BFE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99BFF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 99C00: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 99C01: ret 8 */
    goto Lret;
L_99C04: ;
    /* 99C04: call 0x8d920 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0008D920)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 99C09: mov dword ptr [ebp + 0x218], eax */
    U32((ebp + 0x218u), 0) = (uint32_t)(eax);
    /* 99C0F: mov dword ptr [ebp + 0x21c], edx */
    U32((ebp + 0x21Cu), 0) = (uint32_t)(edx);
    /* 99C15: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 99C17: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 99C18: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99C19: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99C1A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 99C1B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 99C1C: ret 8 */
    goto Lret;
L_99C1F: ;
    /* 99C1F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 99C22: ja 0x99dd2 */
    if (CC_A(fl)) goto L_99DD2;
    /* 99C28: jmp dword ptr [eax*4 + 0x99e04] */
    switch (eax) {
    case 0: goto L_99C2F;
    case 1: goto L_99C2F;
    case 2: goto L_99DB0;
    case 3: goto L_99DB0;
    case 4: goto L_99DB0;
    default: goto Lret;
    }
L_99C2F: ;
    /* 99C2F: mov al, byte ptr [ebp + 0x701] */
    SET_LO8(eax, U8((ebp + 0x701u), 0));
    /* 99C35: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99C37: mov al, byte ptr [ebp + 0x702] */
    SET_LO8(eax, U8((ebp + 0x702u), 0));
    /* 99C3D: je 0x99c5d */
    if (CC_E(fl)) goto L_99C5D;
    /* 99C3F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99C41: je 0x99cff */
    if (CC_E(fl)) goto L_99CFF;
    /* 99C47: call 0x9af40 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_0009AF40)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 99C4C: mov dword ptr [ebp + 0x120], eax */
    U32((ebp + 0x120u), 0) = (uint32_t)(eax);
    /* 99C52: mov dword ptr [ebp + 0x124], edx */
    U32((ebp + 0x124u), 0) = (uint32_t)(edx);
    /* 99C58: jmp 0x99d13 */
    goto L_99D13;
L_99C5D: ;
    /* 99C5D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99C5F: je 0x99cff */
    if (CC_E(fl)) goto L_99CFF;
    /* 99C65: mov eax, dword ptr [ebp + 0xf0] */
    eax = U32((ebp + 0xF0u), 0);
    /* 99C6B: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 99C6E: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 99C71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99C72: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99C73: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 99C78: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 99C7B: call 0x1589e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001589E0)(eax);
    /* 99C80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99C81: call 0x9b0b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0009B0B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    esp += 4;
    /* 99C86: mov dword ptr [ebp + 0x120], eax */
    U32((ebp + 0x120u), 0) = (uint32_t)(eax);
    /* 99C8C: mov dword ptr [ebp + 0x124], edx */
    U32((ebp + 0x124u), 0) = (uint32_t)(edx);
    /* 99C92: mov ebx, eax */
    ebx = eax;
    /* 99C94: lea edi, [ebp + 0xfc] */
    edi = (ebp + 0xFCu);
    /* 99C9A: lea ebx, [ebx] */
    ebx = (ebx);
L_99CA0: ;
    /* 99CA0: mov eax, dword ptr [ebp + 0x124] */
    eax = U32((ebp + 0x124u), 0);
    /* 99CA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99CA7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99CA8: call 0x157970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157970)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 99CAD: cmp dword ptr [edi], eax */
    (void)lf_sub(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 99CAF: je 0x99cbc */
    if (CC_E(fl)) goto L_99CBC;
    /* 99CB1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 99CB2: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 99CB5: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 99CB8: jl 0x99ca0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_99CA0; }
    /* 99CBA: jmp 0x99cec */
    goto L_99CEC;
L_99CBC: ;
    /* 99CBC: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 99CC2: mov al, byte ptr [edx + 0x21] */
    SET_LO8(eax, U8((edx + 0x21u), 0));
    /* 99CC5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99CC7: je 0x99ce6 */
    if (CC_E(fl)) goto L_99CE6;
    /* 99CC9: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 99CCB: je 0x99ce6 */
    if (CC_E(fl)) goto L_99CE6;
    /* 99CCD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99CCE: movzx eax, al */
    eax = LO8(eax);
    /* 99CD1: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 99CDA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 99CDC: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 99CE1: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_99CE6: ;
    /* 99CE6: mov dword ptr [ebp + 0x6e8], esi */
    U32((ebp + 0x6E8u), 0) = (uint32_t)(esi);
L_99CEC: ;
    /* 99CEC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 99CEE: mov edi, 1 */
    edi = 0x1u;
    /* 99CF3: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 99CF8: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 99CFD: jmp 0x99d13 */
    goto L_99D13;
L_99CFF: ;
    /* 99CFF: mov eax, dword ptr [ebp + 0xf0] */
    eax = U32((ebp + 0xF0u), 0);
    /* 99D05: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 99D08: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 99D0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99D0C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99D0D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99D0E: call 0x9c220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0009C220)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_99D13: ;
    /* 99D13: mov ecx, dword ptr [ebp + 0x6ec] */
    ecx = U32((ebp + 0x6ECu), 0);
    /* 99D19: mov edx, dword ptr [ebp + ecx*8 + 0x124] */
    edx = U32((ebp + ecx * 8 + 0x124u), 0);
    /* 99D20: mov eax, dword ptr [ebp + ecx*8 + 0x120] */
    eax = U32((ebp + ecx * 8 + 0x120u), 0);
    /* 99D27: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99D28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99D29: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 99D2E: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 99D33: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99D35: je 0x99d7d */
    if (CC_E(fl)) goto L_99D7D;
    /* 99D37: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 99D3D: mov al, byte ptr [ecx + 0x49] */
    SET_LO8(eax, U8((ecx + 0x49u), 0));
    /* 99D40: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99D42: je 0x99d62 */
    if (CC_E(fl)) goto L_99D62;
    /* 99D44: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 99D46: je 0x99d62 */
    if (CC_E(fl)) goto L_99D62;
    /* 99D48: movzx edx, al */
    edx = LO8(eax);
    /* 99D4B: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_99D54: ;
    /* 99D54: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 99D56: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 99D58: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 99D5D: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_99D62: ;
    /* 99D62: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_99D64: ;
    /* 99D64: mov edi, 3 */
    edi = 0x3u;
    /* 99D69: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 99D6E: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 99D73: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 99D75: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 99D76: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99D77: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99D78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 99D79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 99D7A: ret 8 */
    goto Lret;
L_99D7D: ;
    /* 99D7D: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 99D82: mov al, byte ptr [eax + 0x49] */
    SET_LO8(eax, U8((eax + 0x49u), 0));
    /* 99D85: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99D87: je 0x99dac */
    if (CC_E(fl)) goto L_99DAC;
    /* 99D89: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 99D8B: je 0x99dac */
    if (CC_E(fl)) goto L_99DAC;
    /* 99D8D: mov edx, dword ptr [ebp + 0x6f0] */
    edx = U32((ebp + 0x6F0u), 0);
    /* 99D93: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99D94: movzx ecx, al */
    ecx = LO8(eax);
    /* 99D97: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 99DA0: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 99DA2: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 99DA7: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_99DAC: ;
    /* 99DAC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 99DAE: jmp 0x99d64 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_99D64; }
L_99DB0: ;
    /* 99DB0: mov al, byte ptr [ebp + 0x702] */
    SET_LO8(eax, U8((ebp + 0x702u), 0));
    /* 99DB6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 99DB8: jne 0x99c04 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_99C04; }
    /* 99DBE: mov eax, dword ptr [ebp + 0xf0] */
    eax = U32((ebp + 0xF0u), 0);
    /* 99DC4: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 99DC7: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 99DCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99DCB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99DCC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99DCD: call 0x9c220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0009C220)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_99DD2: ;
    /* 99DD2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 99DD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99DD4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99DD5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 99DD7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 99DD8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 99DD9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
