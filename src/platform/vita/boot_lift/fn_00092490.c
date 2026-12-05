/* 0x00092490 — elevado automáticamente de 578 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000BADA0(void);
extern void fn_000BC780(void);
extern void fn_000C95E0(void);
extern void fn_000CC1E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000E2C80(void);
extern void fn_001BAB40(void);
extern void fn_001BDF90(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00092490(uint32_t eax)
{
    XB_COV(2196);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 4;
    P_U32(esp, 0) = 0;
L_92490: ;
    /* 92490: sub esp, 0x108 */
    esp = lf_sub(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 92496: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92497: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92498: mov esi, eax */
    esi = eax;
    /* 9249A: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 9249F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 924A1: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 924A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 924A7: jne 0x924b9 */
    if (CC_NE(fl)) goto L_924B9;
    /* 924A9: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 924AE: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 924B3: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_924B9: ;
    /* 924B9: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 924BE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 924C1: mov ecx, eax */
    ecx = eax;
    /* 924C3: add eax, 0x300 */
    eax = lf_add(&fl, eax, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 924C8: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 924CD: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 924D3: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 924D9: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 924E1: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 924EB: mov dword ptr [esi + 0x138], ecx */
    U32((esi + 0x138u), 0) = (uint32_t)(ecx);
    /* 924F1: mov dword ptr [esi + 0x15c], 0x454 */
    U32((esi + 0x15Cu), 0) = (uint32_t)(0x454u);
    /* 924FB: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 92500: mov ecx, eax */
    ecx = eax;
    /* 92502: add eax, 0x8a8 */
    eax = lf_add(&fl, eax, 0x8A8u, 0xFFFFFFFFu, 0x80000000u);
    /* 92507: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 9250C: mov dword ptr [esi + 0x158], ecx */
    U32((esi + 0x158u), 0) = (uint32_t)(ecx);
    /* 92512: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 92517: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9251A: mov edx, dword ptr [ecx + 0x68] */
    edx = U32((ecx + 0x68u), 0);
    /* 9251D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9251E: mov eax, 0xe */
    eax = 0xEu;
    /* 92523: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 92528: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9252D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9252E: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 92533: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 92538: mov eax, dword ptr [0x57c64c] */
    eax = U32(0x0057C64Cu, 0);
    /* 9253D: mov ecx, 6 */
    ecx = 0x6u;
    /* 92542: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 92544: mov eax, 0x105 */
    eax = 0x105u;
    /* 92549: je 0x92550 */
    if (CC_E(fl)) goto L_92550;
    /* 9254B: mov ecx, 5 */
    ecx = 0x5u;
L_92550: ;
    /* 92550: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92551: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92552: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 92557: mov edx, 3 */
    edx = 0x3u;
    /* 9255C: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 92561: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 92566: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 9256B: mov eax, dword ptr [esi + 0x158] */
    eax = U32((esi + 0x158u), 0);
    /* 92571: mov ecx, 0x554ee0 */
    ecx = 0x554EE0u;
    /* 92576: call 0xbada0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BADA0)(eax, ecx);
    /* 9257B: movss xmm0, dword ptr [0x56e87c] */
    xm0.u[0] = U32(0x0056E87Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 92583: lea eax, [esi + 0x5c] */
    eax = (esi + 0x5Cu);
    /* 92586: push 0x4051c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4051C0u;
    /* 9258B: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* 92590: mov ecx, 0x4051c8 */
    ecx = 0x4051C8u;
    /* 92595: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 92598: mov word ptr [eax + 2], 1 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x1u);
    /* 9259E: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 925A3: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 925A8: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 925AD: mov dword ptr [esi + 0xec], 2 */
    U32((esi + 0xECu), 0) = (uint32_t)(0x2u);
    /* 925B7: cmp dword ptr [0x555d5c], ebx */
    (void)lf_sub(&fl, U32(0x00555D5Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 925BD: mov byte ptr [0x555d64], 1 */
    U8(0x00555D64u, 0) = (uint8_t)(0x1u);
    /* 925C4: jne 0x925e4 */
    if (CC_NE(fl)) goto L_925E4;
    /* 925C6: movsx eax, word ptr [0x554ee8] */
    eax = SX16(U16(0x00554EE8u, 0));
    /* 925CD: mov ecx, dword ptr [0x555d54] */
    ecx = U32(0x00555D54u, 0);
    /* 925D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 925D4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 925D5: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 925DA: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 925DF: mov dword ptr [0x555d5c], eax */
    U32(0x00555D5Cu, 0) = (uint32_t)(eax);
L_925E4: ;
    /* 925E4: mov eax, 0x554ee0 */
    eax = 0x554EE0u;
    /* 925E9: call 0xbc780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BC780)(eax);
    /* 925EE: mov byte ptr [esi + 0x150], bl */
    U8((esi + 0x150u), 0) = (uint8_t)(LO8(ebx));
    /* 925F4: mov byte ptr [esi + 0x151], bl */
    U8((esi + 0x151u), 0) = (uint8_t)(LO8(ebx));
    /* 925FA: mov byte ptr [esi + 0x153], bl */
    U8((esi + 0x153u), 0) = (uint8_t)(LO8(ebx));
    /* 92600: mov byte ptr [esi + 0x152], bl */
    U8((esi + 0x152u), 0) = (uint8_t)(LO8(ebx));
    /* 92606: cmp byte ptr [0x57c69c], bl */
    (void)lf_sub(&fl, U8(0x0057C69Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9260C: jne 0x926c6 */
    if (CC_NE(fl)) goto L_926C6;
    /* 92612: mov dword ptr [esi + 0xec], ebx */
    U32((esi + 0xECu), 0) = (uint32_t)(ebx);
    /* 92618: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9261E: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 92621: mov edi, dword ptr [0x3ec078] */
    edi = U32(0x003EC078u, 0);
    /* 92627: mov esi, dword ptr [eax + 0x180] */
    esi = U32((eax + 0x180u), 0);
    /* 9262D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9262F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 92631: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 92634: jg 0x92640 */
    if (CC_G(fl)) goto L_92640;
    /* 92636: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9263D: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_92640: ;
    /* 92640: mov edi, dword ptr [0x3ec07c] */
    edi = U32(0x003EC07Cu, 0);
    /* 92646: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 92649: jg 0x92655 */
    if (CC_G(fl)) goto L_92655;
    /* 9264B: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* 92652: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_92655: ;
    /* 92655: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 92657: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92658: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92659: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9265A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9265C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9265E: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 92663: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 92668: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 9266C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9266D: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 92672: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 92676: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92677: mov eax, 0x57c0ac */
    eax = 0x57C0ACu;
    /* 9267C: call 0x1bab40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BAB40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 92681: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 92685: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 92686: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 9268A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9268B: mov eax, 0x383480 */
    eax = 0x383480u;
    /* 92690: mov ecx, 0x57c370 */
    ecx = 0x57C370u;
    /* 92695: mov esi, 0x57c57c */
    esi = 0x57C57Cu;
    /* 9269A: call 0x1bdf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001BDF90)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9269F: mov eax, dword ptr [0x555d5c] */
    eax = U32(0x00555D5Cu, 0);
    /* 926A4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 926A6: mov byte ptr [0x555d64], bl */
    U8(0x00555D64u, 0) = (uint8_t)(LO8(ebx));
    /* 926AC: je 0x926c6 */
    if (CC_E(fl)) goto L_926C6;
    /* 926AE: movsx ecx, word ptr [0x554ee8] */
    ecx = SX16(U16(0x00554EE8u, 0));
    /* 926B5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 926B6: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 926BB: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 926C0: mov dword ptr [0x555d5c], ebx */
    U32(0x00555D5Cu, 0) = (uint32_t)(ebx);
L_926C6: ;
    /* 926C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 926C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 926C8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 926CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 926CB: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 926D1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
