/* 0x0036A642 — elevado automáticamente de 436 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002435C5_impl(void);
extern void fn_00365219(void);
extern void fn_00365541(void);
extern void fn_0036A3BE(void);
extern void fn_0036A3D9(void);
extern void fn_0036A5D5(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0036A642(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8798);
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_36A642: ;
    /* 36A642: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A643: mov ebp, esp */
    ebp = esp;
    /* 36A645: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A646: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A647: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 36A64A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 36A64D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A64E: lea eax, [eax + ecx*2] */
    eax = (eax + ecx * 2);
    /* 36A651: mov ecx, dword ptr [0x42099c] */
    ecx = U32(0x0042099Cu, 0);
    /* 36A657: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A658: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 36A65B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A65C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A65E: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 36A661: lea edi, [ecx + eax*4] */
    edi = (ecx + eax * 4);
    /* 36A664: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 36A66A: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 36A66D: call 0x36a3be */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0036A3BE)();
    /* 36A672: mov esi, eax */
    esi = eax;
    /* 36A674: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A676: jne 0x36a67f */
    if (CC_NE(fl)) goto L_36A67F;
    /* 36A678: mov esi, 0xc0000017 */
    esi = 0xC0000017u;
    /* 36A67D: jmp 0x36a68e */
    goto L_36A68E;
L_36A67F: ;
    /* 36A67F: cmp dword ptr [edi], ebx */
    (void)lf_sub(&fl, U32((edi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A681: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A682: jne 0x36a69e */
    if (CC_NE(fl)) goto L_36A69E;
    /* 36A684: call 0x36a3d9 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0036A3D9)(P_U32(esp, 0)); esp += 4;
    /* 36A689: mov esi, 0xc000009d */
    esi = 0xC000009Du;
L_36A68E: ;
    /* 36A68E: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 36A691: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 36A697: mov eax, esi */
    eax = esi;
    /* 36A699: jmp 0x36a7ef */
    goto L_36A7EF;
L_36A69E: ;
    /* 36A69E: push 0x36b3c1 */
    esp -= 4;
    P_U32(esp, 0) = 0x36B3C1u;
    /* 36A6A3: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 36A6A9: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 36A6AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A6AD: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 36A6B0: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 36A6B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A6B7: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 36A6BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A6BB: call dword ptr [0x36bc7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC7Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 36A6C1: and dword ptr [esi + 0xc0], 0 */
    U32((esi + 0xC0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xC0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36A6C8: mov dword ptr [esi + 0x130], ebx */
    U32((esi + 0x130u), 0) = (uint32_t)(ebx);
    /* 36A6CE: lea eax, [esi + 0x134] */
    eax = (esi + 0x134u);
    /* 36A6D4: lea ebx, [esi + 0xb8] */
    ebx = (esi + 0xB8u);
    /* 36A6DA: mov byte ptr [esi + 0x12c], 0 */
    U8((esi + 0x12Cu), 0) = (uint8_t)(0x0u);
    /* 36A6E1: mov byte ptr [esi + 0x12e], 4 */
    U8((esi + 0x12Eu), 0) = (uint8_t)(0x4u);
    /* 36A6E8: mov dword ptr [esi + 0x138], eax */
    U32((esi + 0x138u), 0) = (uint32_t)(eax);
    /* 36A6EE: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 36A6F0: mov byte ptr [ebx], 0x20 */
    U8((ebx), 0) = (uint8_t)(0x20u);
    /* 36A6F3: mov byte ptr [esi + 0xb9], 0x82 */
    U8((esi + 0xB9u), 0) = (uint8_t)(0x82u);
    /* 36A6FA: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 36A6FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A6FD: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 36A702: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A704: jl 0x36a7a4 */
    if (CC_L(fl)) goto L_36A7A4;
    /* 36A70A: or byte ptr [esi + 0xe], 1 */
    U8((esi + 0xEu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xEu), 0) | 0x1u, 0xFFu, 0x80u));
    /* 36A70E: and dword ptr [esi + 0xc0], 0 */
    U32((esi + 0xC0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xC0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36A715: mov byte ptr [ebx], 0x20 */
    U8((ebx), 0) = (uint8_t)(0x20u);
    /* 36A718: mov byte ptr [esi + 0xb9], 2 */
    U8((esi + 0xB9u), 0) = (uint8_t)(0x2u);
    /* 36A71F: mov al, byte ptr [edi + 5] */
    SET_LO8(eax, U8((edi + 0x5u), 0));
    /* 36A722: mov byte ptr [esi + 0xcd], al */
    U8((esi + 0xCDu), 0) = (uint8_t)(LO8(eax));
    /* 36A728: mov byte ptr [esi + 0xce], 2 */
    U8((esi + 0xCEu), 0) = (uint8_t)(0x2u);
    /* 36A72F: mov byte ptr [esi + 0xcf], 0 */
    U8((esi + 0xCFu), 0) = (uint8_t)(0x0u);
    /* 36A736: mov word ptr [esi + 0xd4], 0x40 */
    U16((esi + 0xD4u), 0) = (uint16_t)(0x40u);
    /* 36A73F: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 36A741: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A742: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 36A747: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A749: jl 0x36a7a4 */
    if (CC_L(fl)) goto L_36A7A4;
    /* 36A74B: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 36A751: or byte ptr [esi + 0xe], 2 */
    U8((esi + 0xEu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xEu), 0) | 0x2u, 0xFFu, 0x80u));
    /* 36A755: and dword ptr [esi + 0xc0], 0 */
    U32((esi + 0xC0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xC0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36A75C: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 36A75F: mov byte ptr [ebx], 0x20 */
    U8((ebx), 0) = (uint8_t)(0x20u);
    /* 36A762: mov byte ptr [esi + 0xb9], 2 */
    U8((esi + 0xB9u), 0) = (uint8_t)(0x2u);
    /* 36A769: mov al, byte ptr [edi + 6] */
    SET_LO8(eax, U8((edi + 0x6u), 0));
    /* 36A76C: mov byte ptr [esi + 0xcd], al */
    U8((esi + 0xCDu), 0) = (uint8_t)(LO8(eax));
    /* 36A772: mov byte ptr [esi + 0xce], 2 */
    U8((esi + 0xCEu), 0) = (uint8_t)(0x2u);
    /* 36A779: mov byte ptr [esi + 0xcf], 0 */
    U8((esi + 0xCFu), 0) = (uint8_t)(0x0u);
    /* 36A780: mov word ptr [esi + 0xd4], 0x40 */
    U16((esi + 0xD4u), 0) = (uint16_t)(0x40u);
    /* 36A789: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 36A78B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A78C: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 36A791: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A793: jl 0x36a7a4 */
    if (CC_L(fl)) goto L_36A7A4;
    /* 36A795: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 36A79B: or byte ptr [esi + 0xe], 4 */
    U8((esi + 0xEu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xEu), 0) | 0x4u, 0xFFu, 0x80u));
    /* 36A79F: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 36A7A2: jmp 0x36a7ad */
    goto L_36A7AD;
L_36A7A4: ;
    /* 36A7A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A7A5: call 0x365219 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00365219)(P_U32(esp, 0)); esp += 4;
    /* 36A7AA: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_36A7AD: ;
    /* 36A7AD: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 36A7B0: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 36A7B6: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 36A7B9: mov eax, 0xc0000000 */
    eax = 0xC0000000u;
    /* 36A7BE: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A7C0: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A7C2: jne 0x36a7d1 */
    if (CC_NE(fl)) goto L_36A7D1;
    /* 36A7C4: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A7C7: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A7CA: call 0x36a5d5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036A5D5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 36A7CF: jmp 0x36a7ec */
    goto L_36A7EC;
L_36A7D1: ;
    /* 36A7D1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 36A7D4: mov word ptr [eax], 0xc */
    U16((eax), 0) = (uint16_t)(0xCu);
    /* 36A7D9: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A7DC: push 0x36bb24 */
    esp -= 4;
    P_U32(esp, 0) = 0x36BB24u;
    /* 36A7E1: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A7E4: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 36A7E9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_36A7EC: ;
    /* 36A7EC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
L_36A7EF: ;
    /* 36A7EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 36A7F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36A7F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36A7F2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 36A7F3: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
