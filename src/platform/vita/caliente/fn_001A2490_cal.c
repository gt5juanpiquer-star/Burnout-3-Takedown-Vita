extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001A2490 — elevado automáticamente de 1653 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — **The road-agent mover is located.** `FUN_001A20F0` enumerates active || `FUN_001A20F0` initializes the branch-attempt count at agent `+0x48` to 1 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013F10(void);
extern void fn_0019BC30(void);
extern void fn_0019EA70(void);
extern void fn_0019F560(void);
extern void fn_0019F750(void);
extern void fn_0019F900(void);
extern void fn_001A34B0(void);
extern void fn_001A3E80(void);
extern void fn_001A5C20(void);
extern void fn_001A6EE0(void);
extern void fn_001A89E0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);

void fn_001A2490_elev(uint32_t ebx)
{
    XB_COV(3740);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2000), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 2000 - 4;
    P_U32(esp, 0) = 0;
L_1A2490: ;
    /* 1A2490: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2491: mov ebp, esp */
    ebp = esp;
    /* 1A2493: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2496: sub esp, 0x728 */
    esp = lf_sub(&fl, esp, 0x728u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A249C: mov al, byte ptr [ebx + 0x363bb] */
    SET_LO8(eax, U8((ebx + 0x363BBu), 0));
    /* 1A24A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A24A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A24A4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A24A6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A24A8: je 0x1a2aff */
    if (CC_E(fl)) goto L_1A2AFF;
    /* 1A24AE: mov eax, dword ptr [ebx + 0x36370] */
    eax = U32((ebx + 0x36370u), 0);
    /* 1A24B4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A24B6: je 0x1a2593 */
    if (CC_E(fl)) goto L_1A2593;
L_1A24BC: ;
    /* 1A24BC: movzx edx, byte ptr [ebx + 0x36398] */
    edx = U8((ebx + 0x36398u), 0);
    /* 1A24C3: jmp 0x1a24d0 */
    goto L_1A24D0;
L_1A24D0: ;
    /* 1A24D0: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 1A24D2: dec byte ptr [ebx + edx + 0x36378] */
    { uint32_t lf_c = fl.cf;
      U8((ebx + edx + 0x36378u), 0) = (uint8_t)(lf_dec(&fl, U8((ebx + edx + 0x36378u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1A24D9: jne 0x1a255f */
    if (CC_NE(fl)) goto L_1A255F;
    /* 1A24DF: mov ecx, dword ptr [ebx + 0x36370] */
    ecx = U32((ebx + 0x36370u), 0);
    /* 1A24E5: mov ecx, dword ptr [ecx + 0x108] */
    ecx = U32((ecx + 0x108u), 0);
    /* 1A24EB: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A24ED: je 0x1a24f7 */
    if (CC_E(fl)) goto L_1A24F7;
    /* 1A24EF: mov dword ptr [ebx + 0x36370], ecx */
    U32((ebx + 0x36370u), 0) = (uint32_t)(ecx);
    /* 1A24F5: jmp 0x1a2503 */
    goto L_1A2503;
L_1A24F7: ;
    /* 1A24F7: mov dword ptr [ebx + 0x36370], edi */
    U32((ebx + 0x36370u), 0) = (uint32_t)(edi);
    /* 1A24FD: mov dword ptr [ebx + 0x36374], edi */
    U32((ebx + 0x36374u), 0) = (uint32_t)(edi);
L_1A2503: ;
    /* 1A2503: mov dword ptr [eax + 0x108], edi */
    U32((eax + 0x108u), 0) = (uint32_t)(edi);
    /* 1A2509: mov cl, byte ptr [ebx + 0x36398] */
    SET_LO8(ecx, U8((ebx + 0x36398u), 0));
    /* 1A250F: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1A2511: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 1A2514: mov byte ptr [ebx + 0x36398], cl */
    U8((ebx + 0x36398u), 0) = (uint8_t)(LO8(ecx));
    /* 1A251A: jb 0x1a2523 */
    if (CC_B(fl)) goto L_1A2523;
    /* 1A251C: mov byte ptr [ebx + 0x36398], 0 */
    U8((ebx + 0x36398u), 0) = (uint8_t)(0x0u);
L_1A2523: ;
    /* 1A2523: cmp dword ptr [ebx + 0x36364], edi */
    (void)lf_sub(&fl, U32((ebx + 0x36364u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2529: jne 0x1a253f */
    if (CC_NE(fl)) goto L_1A253F;
    /* 1A252B: mov dword ptr [ebx + 0x36364], eax */
    U32((ebx + 0x36364u), 0) = (uint32_t)(eax);
    /* 1A2531: mov dword ptr [ebx + 0x36368], eax */
    U32((ebx + 0x36368u), 0) = (uint32_t)(eax);
    /* 1A2537: mov dword ptr [eax + 0x108], edi */
    U32((eax + 0x108u), 0) = (uint32_t)(edi);
    /* 1A253D: jmp 0x1a2557 */
    goto L_1A2557;
L_1A253F: ;
    /* 1A253F: mov ecx, dword ptr [ebx + 0x36368] */
    ecx = U32((ebx + 0x36368u), 0);
    /* 1A2545: mov dword ptr [ecx + 0x108], eax */
    U32((ecx + 0x108u), 0) = (uint32_t)(eax);
    /* 1A254B: mov dword ptr [eax + 0x108], edi */
    U32((eax + 0x108u), 0) = (uint32_t)(edi);
    /* 1A2551: mov dword ptr [ebx + 0x36368], eax */
    U32((ebx + 0x36368u), 0) = (uint32_t)(eax);
L_1A2557: ;
    /* 1A2557: dec byte ptr [ebx + 0x363ac] */
    { uint32_t lf_c = fl.cf;
      U8((ebx + 0x363ACu), 0) = (uint8_t)(lf_dec(&fl, U8((ebx + 0x363ACu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1A255D: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_1A255F: ;
    /* 1A255F: mov esi, dword ptr [ebx + 0x36370] */
    esi = U32((ebx + 0x36370u), 0);
    /* 1A2565: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2567: je 0x1a2593 */
    if (CC_E(fl)) goto L_1A2593;
    /* 1A2569: cmp eax, dword ptr [ebx + 0x36374] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x36374u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1A256F: je 0x1a2593 */
    if (CC_E(fl)) goto L_1A2593;
    /* 1A2571: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1A2573: je 0x1a257c */
    if (CC_E(fl)) goto L_1A257C;
    /* 1A2575: mov eax, esi */
    eax = esi;
    /* 1A2577: jmp 0x1a24bc */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1A24BC; }
L_1A257C: ;
    /* 1A257C: mov eax, dword ptr [eax + 0x108] */
    eax = U32((eax + 0x108u), 0);
    /* 1A2582: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2583: cmp edx, 0x20 */
    (void)lf_sub(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2586: jl 0x1a24d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A24D0; }
    /* 1A258C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A258E: jmp 0x1a24d0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1A24D0; }
L_1A2593: ;
    /* 1A2593: mov al, byte ptr [ebx + 0x363b9] */
    SET_LO8(eax, U8((ebx + 0x363B9u), 0));
    /* 1A2599: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A259B: je 0x1a2617 */
    if (CC_E(fl)) goto L_1A2617;
    /* 1A259D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1A25A0: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 1A25A4: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1A25AA: mov dword ptr [esp + 0x2c], 2 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x2u);
    /* 1A25B2: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1A25B6: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 1A25BA: mov esi, 0x73a580 */
    esi = 0x73A580u;
    /* 1A25BF: nop  */
L_1A25C0: ;
    /* 1A25C0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1A25C2: mov ecx, esi */
    ecx = esi;
    /* 1A25C4: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 1A25C6: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 1A25C9: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1A25CD: movss xmm0, dword ptr [esi + 0x1358] */
    xm0.u[0] = U32((esi + 0x1358u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A25D5: comiss xmm0, dword ptr [esp + 0x24] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 1A25DA: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 1A25DD: jbe 0x1a25f5 */
    if (CC_BE(fl)) goto L_1A25F5;
    /* 1A25DF: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1A25E3: mov al, byte ptr [esi + 0x10e4] */
    SET_LO8(eax, U8((esi + 0x10E4u), 0));
    /* 1A25E9: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1A25EB: mov byte ptr [esp + 0x23], al */
    P_U8((esp + 0x23u), 0) = (uint8_t)(LO8(eax));
    /* 1A25EF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
L_1A25F5: ;
    /* 1A25F5: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1A25F9: add esi, 0x27e0 */
    esi = lf_add(&fl, esi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A25FF: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2602: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2605: cmp esi, 0x73f540 */
    (void)lf_sub(&fl, esi, 0x73F540u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A260B: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1A260F: jl 0x1a25c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A25C0; }
    /* 1A2611: mov dl, byte ptr [esp + 0x23] */
    SET_LO8(edx, P_U8((esp + 0x23u), 0));
    /* 1A2615: jmp 0x1a263e */
    goto L_1A263E;
L_1A2617: ;
    /* 1A2617: mov edx, dword ptr [0x73a580] */
    edx = U32(0x0073A580u, 0);
    /* 1A261D: mov ecx, 0x73a580 */
    ecx = 0x73A580u;
    /* 1A2622: mov dword ptr [esp + 0x2c], 1 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x1u);
    /* 1A262A: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x18u), 0))(ecx);
    /* 1A262D: mov dl, byte ptr [0x73b664] */
    SET_LO8(edx, U8(0x0073B664u, 0));
    /* 1A2633: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1A2637: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1A2639: mov word ptr [esp + 0x28], ax */
    P_U16((esp + 0x28u), 0) = (uint16_t)(LO16(eax));
L_1A263E: ;
    /* 1A263E: mov al, byte ptr [ebx + 0x363bd] */
    SET_LO8(eax, U8((ebx + 0x363BDu), 0));
    /* 1A2644: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A2646: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A264E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1A2654: je 0x1a2663 */
    if (CC_E(fl)) goto L_1A2663;
    /* 1A2656: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1A265A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A265B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A265C: call 0x1a3e80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001A3E80)(P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;
    /* 1A2661: jmp 0x1a26c1 */
    goto L_1A26C1;
L_1A2663: ;
    /* 1A2663: mov al, byte ptr [ebx + 0x363b7] */
    SET_LO8(eax, U8((ebx + 0x363B7u), 0));
    /* 1A2669: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A266B: je 0x1a2685 */
    if (CC_E(fl)) goto L_1A2685;
    /* 1A266D: movss xmm1, dword ptr [ebx + 0x363a0] */
    xm1.u[0] = U32((ebx + 0x363A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A2675: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 1A267C: jbe 0x1a26c1 */
    if (CC_BE(fl)) goto L_1A26C1;
    /* 1A267E: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1A2681: jbe 0x1a26c1 */
    if (CC_BE(fl)) goto L_1A26C1;
    /* 1A2683: jmp 0x1a26ba */
    goto L_1A26BA;
L_1A2685: ;
    /* 1A2685: mov ax, word ptr [ebx + 0x363a4] */
    SET_LO16(eax, U16((ebx + 0x363A4u), 0));
    /* 1A268C: mov cl, byte ptr [ebx + 0x363a6] */
    SET_LO8(ecx, U8((ebx + 0x363A6u), 0));
    /* 1A2692: movzx esi, ax */
    esi = LO16(eax);
    /* 1A2695: movzx edi, cl */
    edi = LO8(ecx);
    /* 1A2698: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A269A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A269C: jle 0x1a26c1 */
    if (CC_LE(fl)) goto L_1A26C1;
    /* 1A269E: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1A26A2: cmp di, ax */
    (void)lf_sub(&fl, LO16(edi), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1A26A5: jb 0x1a26c1 */
    if (CC_B(fl)) goto L_1A26C1;
    /* 1A26A7: mov eax, dword ptr [ebx + 0x36340] */
    eax = U32((ebx + 0x36340u), 0);
    /* 1A26AD: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A26AF: movzx esi, di */
    esi = LO16(edi);
    /* 1A26B2: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A26B4: jg 0x1a26c1 */
    if (CC_G(fl)) goto L_1A26C1;
    /* 1A26B6: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 1A26B8: jne 0x1a26c1 */
    if (CC_NE(fl)) goto L_1A26C1;
L_1A26BA: ;
    /* 1A26BA: mov byte ptr [ebx + 0x363bd], 1 */
    U8((ebx + 0x363BDu), 0) = (uint8_t)(0x1u);
L_1A26C1: ;
    /* 1A26C1: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 1A26C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A26C8: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1A26CC: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1A26D4: jle 0x1a27f1 */
    if (CC_LE(fl)) goto L_1A27F1;
    /* 1A26DA: mov dword ptr [esp + 0x18], 0x64b73c */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x64B73Cu);
    /* 1A26E2: lea esi, [esp + 0x4b0] */
    esi = (esp + 0x4B0u);
    /* 1A26E9: lea esp, [esp] */
    esp = (esp);
L_1A26F0: ;
    /* 1A26F0: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1A26F4: mov ecx, dword ptr [ecx*4 + 0x73a558] */
    ecx = U32((ecx * 4 + 0x73A558u), 0);
    /* 1A26FB: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1A26FF: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 1A2705: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2707: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1A2709: movaps xmm0, xmmword ptr [edi + 0xb0] */
    lf_load_ps(&xm0, (edi + 0xB0u));
    /* 1A2710: jne 0x1a277d */
    if (CC_NE(fl)) goto L_1A277D;
    /* 1A2712: mov al, byte ptr [ecx + 0x18fd] */
    SET_LO8(eax, U8((ecx + 0x18FDu), 0));
    /* 1A2718: mov byte ptr [esi + 0x49], al */
    U8((esi + 0x49u), 0) = (uint8_t)(LO8(eax));
    /* 1A271B: mov eax, dword ptr [ecx + 0x50] */
    eax = U32((ecx + 0x50u), 0);
    /* 1A271E: mov edx, dword ptr [eax + 0xe80] */
    edx = U32((eax + 0xE80u), 0);
    /* 1A2724: mov eax, dword ptr [eax + 0xe88] */
    eax = U32((eax + 0xE88u), 0);
    /* 1A272A: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 1A272E: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 1A2731: mov al, byte ptr [0x753130] */
    SET_LO8(eax, U8(0x00753130u, 0));
    /* 1A2736: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A2738: mov byte ptr [esi + 0x48], 1 */
    U8((esi + 0x48u), 0) = (uint8_t)(0x1u);
    /* 1A273C: mov dword ptr [esi + 0x40], edx */
    U32((esi + 0x40u), 0) = (uint32_t)(edx);
    /* 1A273F: je 0x1a2777 */
    if (CC_E(fl)) goto L_1A2777;
    /* 1A2741: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 1A2745: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2746: mov eax, 0x4d0150 */
    eax = 0x4D0150u;
    /* 1A274B: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1A2750: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1A2753: movaps xmmword ptr [esi - 0x20], xmm0 */
    lf_store_ps((esi + 0xFFFFFFE0u), &xm0);
    /* 1A2757: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1A275B: movaps xmmword ptr [esi - 0x10], xmm0 */
    lf_store_ps((esi + 0xFFFFFFF0u), &xm0);
    /* 1A275F: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1A2763: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 1A2766: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1A276A: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 1A276E: movaps xmm0, xmmword ptr [0x4d0160] */
    lf_load_ps(&xm0, 0x004D0160u);
    /* 1A2775: jmp 0x1a27ca */
    goto L_1A27CA;
L_1A2777: ;
    /* 1A2777: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1A277B: jmp 0x1a27a2 */
    goto L_1A27A2;
L_1A277D: ;
    /* 1A277D: mov eax, dword ptr [ecx + 0x50] */
    eax = U32((ecx + 0x50u), 0);
    /* 1A2780: mov edx, dword ptr [eax + 0xe80] */
    edx = U32((eax + 0xE80u), 0);
    /* 1A2786: mov eax, dword ptr [eax + 0xe88] */
    eax = U32((eax + 0xE88u), 0);
    /* 1A278C: mov byte ptr [esi + 0x48], 0 */
    U8((esi + 0x48u), 0) = (uint8_t)(0x0u);
    /* 1A2790: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 1A2794: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 1A2797: mov dword ptr [esi + 0x40], edx */
    U32((esi + 0x40u), 0) = (uint32_t)(edx);
    /* 1A279A: mov byte ptr [esi + 0x49], 0 */
    U8((esi + 0x49u), 0) = (uint8_t)(0x0u);
    /* 1A279E: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
L_1A27A2: ;
    /* 1A27A2: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 1A27A6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1A27A8: movaps xmmword ptr [esi - 0x20], xmm0 */
    lf_store_ps((esi + 0xFFFFFFE0u), &xm0);
    /* 1A27AC: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 1A27B0: movaps xmmword ptr [esi - 0x10], xmm0 */
    lf_store_ps((esi + 0xFFFFFFF0u), &xm0);
    /* 1A27B4: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 1A27B8: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 1A27BB: movaps xmm0, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm0, (ecx + 0x40u));
    /* 1A27BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A27C0: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 1A27C4: call dword ptr [edx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfs_uint32_t_u_u, U32((edx + 0x14u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1A27C7: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
L_1A27CA: ;
    /* 1A27CA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1A27CE: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1A27D2: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1A27D6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A27D7: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 1A27DB: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A27DE: add esi, 0x70 */
    esi = lf_add(&fl, esi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A27E1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A27E3: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1A27E7: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1A27EB: jl 0x1a26f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A26F0; }
L_1A27F1: ;
    /* 1A27F1: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1A27F5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A27F7: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A27F9: jle 0x1a2810 */
    if (CC_LE(fl)) goto L_1A2810;
    /* 1A27FB: lea eax, [ebx + 0x36356] */
    eax = (ebx + 0x36356u);
L_1A2801: ;
    /* 1A2801: mov byte ptr [eax - 6], 0 */
    U8((eax + 0xFFFFFFFAu), 0) = (uint8_t)(0x0u);
    /* 1A2805: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 1A2808: mov byte ptr [eax + 6], 0 */
    U8((eax + 0x6u), 0) = (uint8_t)(0x0u);
    /* 1A280C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A280D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A280E: jne 0x1a2801 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1A2801; }
L_1A2810: ;
    /* 1A2810: lea esi, [ebx + 0x2a4d0] */
    esi = (ebx + 0x2A4D0u);
    /* 1A2816: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1A281A: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1A281E: mov edi, edi */
    edi = edi;
L_1A2820: ;
    /* 1A2820: cmp edx, 0xde */
    (void)lf_sub(&fl, edx, 0xDEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2826: movzx edi, word ptr [esp + 0x18] */
    edi = P_U16((esp + 0x18u), 0);
    /* 1A282B: mov edi, dword ptr [ebx + edi*4 + 0x36300] */
    edi = U32((ebx + edi * 4 + 0x36300u), 0);
    /* 1A2832: mov eax, 1 */
    eax = 0x1u;
    /* 1A2837: mov cl, 0x20 */
    SET_LO8(ecx, 0x20u);
    /* 1A2839: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* 1A283D: jl 0x1a2841 */
    if (CC_L(fl)) goto L_1A2841;
    /* 1A283F: mov cl, 0x1f */
    SET_LO8(ecx, 0x1Fu);
L_1A2841: ;
    /* 1A2841: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1A2845: movzx ecx, cl */
    ecx = LO8(ecx);
L_1A2848: ;
    /* 1A2848: test dword ptr [esp + 0x30], eax */
    (void)lf_logic(&fl, P_U32((esp + 0x30u), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A284C: je 0x1a2856 */
    if (CC_E(fl)) goto L_1A2856;
    /* 1A284E: mov dword ptr [esp + edi*4 + 0x98], esi */
    U32((esp + edi * 4 + 0x98u), 0) = (uint32_t)(esi);
    /* 1A2855: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1A2856: ;
    /* 1A2856: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2858: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A285B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A285C: jne 0x1a2848 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1A2848; }
    /* 1A285E: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1A2862: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2865: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2866: cmp edx, 0xfe */
    (void)lf_sub(&fl, edx, 0xFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A286C: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1A2870: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1A2874: jl 0x1a2820 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A2820; }
    /* 1A2876: mov ecx, dword ptr [0x73234c] */
    ecx = U32(0x0073234Cu, 0);
    /* 1A287C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A287E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2880: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1A2884: jle 0x1a28bc */
    if (CC_LE(fl)) goto L_1A28BC;
    /* 1A2886: jmp 0x1a2890 */
    goto L_1A2890;
L_1A2890: ;
    /* 1A2890: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1A2894: mov edi, dword ptr [esp + esi*4 + 0x98] */
    edi = U32((esp + esi * 4 + 0x98u), 0);
    /* 1A289B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A289D: mov dl, byte ptr [ebx + 0x363b8] */
    SET_LO8(edx, U8((ebx + 0x363B8u), 0));
    /* 1A28A3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A28A5: mov al, byte ptr [ebx + 0x363b7] */
    SET_LO8(eax, U8((ebx + 0x363B7u), 0));
    /* 1A28AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A28AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A28AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A28AE: call 0x19f900 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0019F900)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1A28B3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1A28B7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A28B8: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A28BA: jl 0x1a2890 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A2890; }
L_1A28BC: ;
    /* 1A28BC: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1A28C0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A28C2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A28C4: jle 0x1a28ea */
    if (CC_LE(fl)) goto L_1A28EA;
    /* 1A28C6: jmp 0x1a28d0 */
    goto L_1A28D0;
L_1A28D0: ;
    /* 1A28D0: mov eax, dword ptr [esp + esi*4 + 0x98] */
    eax = U32((esp + esi * 4 + 0x98u), 0);
    /* 1A28D7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A28D9: mov dl, byte ptr [ebx + 0x363b8] */
    SET_LO8(edx, U8((ebx + 0x363B8u), 0));
    /* 1A28DF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A28E0: call 0x19f560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019F560)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1A28E5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A28E6: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A28E8: jl 0x1a28d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A28D0; }
L_1A28EA: ;
    /* 1A28EA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A28EC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A28EE: jle 0x1a2907 */
    if (CC_LE(fl)) goto L_1A2907;
L_1A28F0: ;
    /* 1A28F0: mov ecx, dword ptr [esp + esi*4 + 0x98] */
    ecx = U32((esp + esi * 4 + 0x98u), 0);
    /* 1A28F7: test byte ptr [ecx + 0x4b], 1 */
    (void)lf_logic(&fl, U8((ecx + 0x4Bu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1A28FB: je 0x1a2902 */
    if (CC_E(fl)) goto L_1A2902;
    /* 1A28FD: call 0x19f750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0019F750)(ecx);
L_1A2902: ;
    /* 1A2902: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2903: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2905: jl 0x1a28f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A28F0; }
L_1A2907: ;
    /* 1A2907: mov eax, dword ptr [ebx + 0x362e0] */
    eax = U32((ebx + 0x362E0u), 0);
    /* 1A290D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A290F: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1A2913: mov al, byte ptr [ebx + 0x363ab] */
    SET_LO8(eax, U8((ebx + 0x363ABu), 0));
    /* 1A2919: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A291B: lea esi, [ebx + 0x127d0] */
    esi = (ebx + 0x127D0u);
    /* 1A2921: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1A2925: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1A2929: jbe 0x1a298c */
    if (CC_BE(fl)) goto L_1A298C;
    /* 1A292B: jmp 0x1a2930 */
    goto L_1A2930;
L_1A2930: ;
    /* 1A2930: cmp edi, 0xde */
    (void)lf_sub(&fl, edi, 0xDEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2936: mov eax, 1 */
    eax = 0x1u;
    /* 1A293B: mov cl, 0x20 */
    SET_LO8(ecx, 0x20u);
    /* 1A293D: jl 0x1a2941 */
    if (CC_L(fl)) goto L_1A2941;
    /* 1A293F: mov cl, 0x1f */
    SET_LO8(ecx, 0x1Fu);
L_1A2941: ;
    /* 1A2941: movzx ecx, cl */
    ecx = LO8(ecx);
L_1A2944: ;
    /* 1A2944: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 1A2948: test edx, eax */
    (void)lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A294A: je 0x1a295c */
    if (CC_E(fl)) goto L_1A295C;
    /* 1A294C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1A2950: mov dword ptr [esp + edx*4 + 0x98], esi */
    U32((esp + edx * 4 + 0x98u), 0) = (uint32_t)(esi);
    /* 1A2957: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2958: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_1A295C: ;
    /* 1A295C: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A295E: add esi, 0x180 */
    esi = lf_add(&fl, esi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2964: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2965: jne 0x1a2944 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1A2944; }
    /* 1A2967: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1A296B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A296C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1A2970: movzx eax, ax */
    eax = LO16(eax);
    /* 1A2973: mov ecx, dword ptr [ebx + eax*4 + 0x362e0] */
    ecx = U32((ebx + eax * 4 + 0x362E0u), 0);
    /* 1A297A: movzx eax, byte ptr [ebx + 0x363ab] */
    eax = U8((ebx + 0x363ABu), 0);
    /* 1A2981: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2984: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2986: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1A298A: jl 0x1a2930 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A2930; }
L_1A298C: ;
    /* 1A298C: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1A2990: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2992: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2994: jle 0x1a29be */
    if (CC_LE(fl)) goto L_1A29BE;
    /* 1A2996: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 1A299A: lea ebx, [ebx] */
    ebx = (ebx);
L_1A29A0: ;
    /* 1A29A0: mov eax, dword ptr [esp + edi*4 + 0x98] */
    eax = U32((esp + edi * 4 + 0x98u), 0);
    /* 1A29A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A29A8: lea edx, [esp + 0x494] */
    edx = (esp + 0x494u);
    /* 1A29AF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A29B0: call 0x1a6ee0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001A6EE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1A29B5: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1A29B9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A29BA: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A29BC: jl 0x1a29a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A29A0; }
L_1A29BE: ;
    /* 1A29BE: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1A29C2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A29C4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A29C6: jle 0x1a29ef */
    if (CC_LE(fl)) goto L_1A29EF;
    /* 1A29C8: jmp 0x1a29d0 */
    goto L_1A29D0;
L_1A29D0: ;
    /* 1A29D0: mov edi, dword ptr [esp + esi*4 + 0x98] */
    edi = U32((esp + esi * 4 + 0x98u), 0);
    /* 1A29D7: mov eax, dword ptr [edi + 0x10c] */
    eax = U32((edi + 0x10Cu), 0);
    /* 1A29DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A29DF: je 0x1a29e6 */
    if (CC_E(fl)) goto L_1A29E6;
    /* 1A29E1: call 0x1a89e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001A89E0)(edi);
L_1A29E6: ;
    /* 1A29E6: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1A29EA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A29EB: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A29ED: jl 0x1a29d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A29D0; }
L_1A29EF: ;
    /* 1A29EF: mov al, byte ptr [ebx + 0x363b0] */
    SET_LO8(eax, U8((ebx + 0x363B0u), 0));
    /* 1A29F5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A29F7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A29F9: jbe 0x1a2a23 */
    if (CC_BE(fl)) goto L_1A2A23;
    /* 1A29FB: lea edi, [ebx + 0x116ec] */
    edi = (ebx + 0x116ECu);
L_1A2A01: ;
    /* 1A2A01: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1A2A05: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2A07: mov cl, byte ptr [ebx + 0x363ba] */
    SET_LO8(ecx, U8((ebx + 0x363BAu), 0));
    /* 1A2A0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2A0E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2A0F: call 0x19bc30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_0019BC30)(edi, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;
    /* 1A2A14: movzx edx, byte ptr [ebx + 0x363b0] */
    edx = U8((ebx + 0x363B0u), 0);
    /* 1A2A1B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2A1C: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2A1F: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2A21: jl 0x1a2a01 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A2A01; }
L_1A2A23: ;
    /* 1A2A23: mov al, byte ptr [ebx + 0x363af] */
    SET_LO8(eax, U8((ebx + 0x363AFu), 0));
    /* 1A2A29: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2A2B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A2A2D: jbe 0x1a2a4e */
    if (CC_BE(fl)) goto L_1A2A4E;
    /* 1A2A2F: lea esi, [ebx + 0x117cc] */
    esi = (ebx + 0x117CCu);
L_1A2A35: ;
    /* 1A2A35: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1A2A39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2A3A: call 0x19ea70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0019EA70)(esi, P_F32(esp, 0));
    esp += 4;
    /* 1A2A3F: movzx ecx, byte ptr [ebx + 0x363af] */
    ecx = U8((ebx + 0x363AFu), 0);
    /* 1A2A46: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2A47: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2A4A: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2A4C: jl 0x1a2a35 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A2A35; }
L_1A2A4E: ;
    /* 1A2A4E: mov al, byte ptr [ebx + 0x363bd] */
    SET_LO8(eax, U8((ebx + 0x363BDu), 0));
    /* 1A2A54: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A2A56: jne 0x1a2aff */
    if (CC_NE(fl)) goto L_1A2AFF;
    /* 1A2A5C: mov al, byte ptr [ebx + 0x363b8] */
    SET_LO8(eax, U8((ebx + 0x363B8u), 0));
    /* 1A2A62: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A2A64: jne 0x1a2a9c */
    if (CC_NE(fl)) goto L_1A2A9C;
    /* 1A2A66: mov al, byte ptr [ebx + 0x363b7] */
    SET_LO8(eax, U8((ebx + 0x363B7u), 0));
    /* 1A2A6C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A2A6E: jne 0x1a2a9c */
    if (CC_NE(fl)) goto L_1A2A9C;
    /* 1A2A70: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 1A2A74: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2A76: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2A78: jle 0x1a2aff */
    if (CC_LE(fl)) goto L_1A2AFF;
    /* 1A2A7E: mov edi, edi */
    edi = edi;
L_1A2A80: ;
    /* 1A2A80: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1A2A84: movzx ecx, word ptr [esp + esi*2 + 0x28] */
    ecx = U16((esp + esi * 2 + 0x28u), 0);
    /* 1A2A89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2A8A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2A8B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2A8C: call 0x1a34b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001A34B0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1A2A91: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2A92: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2A94: jl 0x1a2a80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A2A80; }
    /* 1A2A96: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A2A97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A2A98: mov esp, ebp */
    esp = ebp;
    /* 1A2A9A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A2A9B: ret  */
    goto Lret;
L_1A2A9C: ;
    /* 1A2A9C: mov al, byte ptr [ebx + 0x363ad] */
    SET_LO8(eax, U8((ebx + 0x363ADu), 0));
    /* 1A2AA2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A2AA4: mov dword ptr [esp + 0x28], 0 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x0u);
    /* 1A2AAC: jbe 0x1a2aff */
    if (CC_BE(fl)) goto L_1A2AFF;
    /* 1A2AAE: lea esi, [ebx + 4] */
    esi = (ebx + 0x4u);
L_1A2AB1: ;
    /* 1A2AB1: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1A2AB5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2AB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2AB9: jle 0x1a2ae5 */
    if (CC_LE(fl)) goto L_1A2AE5;
    /* 1A2ABB: jmp 0x1a2ac0 */
    goto L_1A2AC0;
L_1A2AC0: ;
    /* 1A2AC0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1A2AC4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2AC6: mov al, byte ptr [ebx + 0x363b7] */
    SET_LO8(eax, U8((ebx + 0x363B7u), 0));
    /* 1A2ACC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2ACD: mov al, byte ptr [ebx + 0x363b8] */
    SET_LO8(eax, U8((ebx + 0x363B8u), 0));
    /* 1A2AD3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2AD4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1A2AD6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2AD7: call 0x1a5c20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_f_u)fn_001A5C20)(LO8(eax), esi, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1A2ADC: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1A2AE0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2AE1: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2AE3: jl 0x1a2ac0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A2AC0; }
L_1A2AE5: ;
    /* 1A2AE5: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1A2AE9: movzx edx, byte ptr [ebx + 0x363ad] */
    edx = U8((ebx + 0x363ADu), 0);
    /* 1A2AF0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A2AF1: add esi, 0x118 */
    esi = lf_add(&fl, esi, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2AF7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2AF9: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1A2AFD: jl 0x1a2ab1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A2AB1; }
L_1A2AFF: ;
    /* 1A2AFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A2B00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A2B01: mov esp, ebp */
    esp = ebp;
    /* 1A2B03: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A2B04: ret  */
    goto Lret;
Lret:
    xk_cr(28, "001A2490", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y ebx+0x36340[128]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
void fn_001A2490_nat(uint32_t ebx);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
void fn_001A2490(uint32_t ebx)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x001A2490U)) { fn_001A2490_elev(ebx); return; }
    if (!cmp_on_()) { fn_001A2490_nat(ebx); return; }
    {
        uint8_t a_[128], e_[128]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(ebx+0x36340), 0), 128);
        fn_001A2490_elev(ebx);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(ebx+0x36340), 0), 128); memcpy((void *)&U8((uint32_t)(ebx+0x36340), 0), a_ + 0, 128);
        fn_001A2490_nat(ebx); n_++;
        if (memcmp((void *)&U8((uint32_t)(ebx+0x36340), 0), e_ + 0, 128)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 1A2490 zona 0 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(ebx+0x36340), 0), e_ + 0, 128);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 1A2490 llamadas=%u diferencias=%u", n_, d_);
    }
}
