/* 0x000AA100 — elevado automáticamente de 1230 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000AB520(void);
extern void fn_000AB630(void);
extern void fn_000AB690(void);
extern void fn_000D4AF0(void);
extern void fn_000E2C80(void);
extern void fn_000E30E0(void);
extern void fn_000ED490(void);
extern void fn_000ED540(void);
extern void fn_000EDAC0(void);
extern void fn_000EE180(void);
extern void fn_000FB130(void);
extern void fn_001B3000(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
extern void fn_00243870(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000AA100(uint32_t a_s0)
{
    XB_COV(2381);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_AA100: ;
    /* AA100: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA101: mov ebp, esp */
    ebp = esp;
    /* AA103: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* AA106: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* AA109: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA10A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* AA10D: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* AA113: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AA115: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA116: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA117: jne 0xaa28b */
    if (CC_NE(fl)) goto L_AA28B;
    /* AA11D: mov byte ptr [ebx + 0x1942], 2 */
    U8((ebx + 0x1942u), 0) = (uint8_t)(0x2u);
    /* AA124: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* AA129: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA12B: je 0xaa137 */
    if (CC_E(fl)) goto L_AA137;
    /* AA12D: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* AA132: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_AA137: ;
    /* AA137: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* AA13C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA13E: je 0xaa14a */
    if (CC_E(fl)) goto L_AA14A;
    /* AA140: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* AA145: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_AA14A: ;
    /* AA14A: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* AA14F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA151: je 0xaa17e */
    if (CC_E(fl)) goto L_AA17E;
    /* AA153: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* AA158: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AA15A: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* AA161: je 0xaa17e */
    if (CC_E(fl)) goto L_AA17E;
    /* AA163: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* AA16A: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* AA16F: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AA174: mov dword ptr [0x554d14], 0 */
    U32(0x00554D14u, 0) = (uint32_t)(0x0u);
L_AA17E: ;
    /* AA17E: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* AA183: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA185: je 0xaa191 */
    if (CC_E(fl)) goto L_AA191;
    /* AA187: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* AA18C: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_AA191: ;
    /* AA191: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AA196: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AA199: mov ebx, dword ptr [ecx + 0x1d0] */
    ebx = U32((ecx + 0x1D0u), 0);
    /* AA19F: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* AA1A5: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* AA1AC: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* AA1B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA1B1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AA1B2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* AA1B7: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* AA1BE: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* AA1C5: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AA1CA: mov edx, dword ptr [0x3a7f44] */
    edx = U32(0x003A7F44u, 0);
    /* AA1D0: movss xmm2, dword ptr [0x3b1b88] */
    xm2.u[0] = U32(0x003B1B88u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* AA1D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA1D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA1DA: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* AA1DF: mov esi, eax */
    esi = eax;
    /* AA1E1: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* AA1E6: push 0x405d08 */
    esp -= 4;
    P_U32(esp, 0) = 0x405D08u;
    /* AA1EB: push 0x405d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x405D00u;
    /* AA1F0: mov dword ptr [0x554d50], esi */
    U32(0x00554D50u, 0) = (uint32_t)(esi);
    /* AA1F6: mov edi, esi */
    edi = esi;
    /* AA1F8: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* AA1FD: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA205: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* AA209: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* AA20C: divss xmm1, dword ptr [edi + 8] */
    xm1.f[0] = xm1.f[0] / F32((edi + 0x8u), 0);
    /* AA211: divss xmm0, dword ptr [edi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0xCu), 0);
    /* AA216: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* AA21C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* AA220: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AA226: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* AA22A: mov dword ptr [edi + 0x34], ecx */
    U32((edi + 0x34u), 0) = (uint32_t)(ecx);
    /* AA22D: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* AA230: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* AA237: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA238: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* AA23D: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* AA247: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AA24C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AA24E: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* AA250: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA251: mov ecx, 0x405d18 */
    ecx = 0x405D18u;
    /* AA256: mov edx, 0x4a3410 */
    edx = 0x4A3410u;
    /* AA25B: mov esi, 0x405d10 */
    esi = 0x405D10u;
    /* AA260: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* AA265: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AA26A: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* AA26F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA271: je 0xaa280 */
    if (CC_E(fl)) goto L_AA280;
    /* AA273: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* AA278: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* AA27D: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_AA280: ;
    /* AA280: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* AA282: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* AA284: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AA286: jmp 0xaa5bc */
    goto L_AA5BC;
L_AA28B: ;
    /* AA28B: mov eax, dword ptr [ebx + 0x1928] */
    eax = U32((ebx + 0x1928u), 0);
    /* AA291: mov esi, 1 */
    esi = 0x1u;
    /* AA296: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* AA298: je 0xaa5c6 */
    if (CC_E(fl)) goto L_AA5C6;
    /* AA29E: mov byte ptr [ebx + 0x1942], 1 */
    U8((ebx + 0x1942u), 0) = (uint8_t)(0x1u);
    /* AA2A5: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* AA2AA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA2AC: je 0xaa385 */
    if (CC_E(fl)) goto L_AA385;
    /* AA2B2: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* AA2B7: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
    /* AA2BC: movss xmm0, dword ptr [0x56f408] */
    xm0.u[0] = U32(0x0056F408u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA2C4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AA2C6: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* AA2CC: movss xmm0, dword ptr [0x56f3d0] */
    xm0.u[0] = U32(0x0056F3D0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA2D4: lea ecx, [ebx + 0x1578] */
    ecx = (ebx + 0x1578u);
    /* AA2DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA2DB: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* AA2E1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AA2E4: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* AA2E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA2E9: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* AA2ED: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* AA2F3: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* AA2F9: movss xmm0, dword ptr [0x56f3b0] */
    xm0.u[0] = U32(0x0056F3B0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA301: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* AA305: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA306: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* AA30C: movss xmm0, dword ptr [0x56f374] */
    xm0.u[0] = U32(0x0056F374u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA314: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA315: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* AA317: mov edi, 0x554cc0 */
    edi = 0x554CC0u;
    /* AA31C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* AA322: call 0xed490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000ED490)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* AA327: mov edx, dword ptr [0x554ccc] */
    edx = U32(0x00554CCCu, 0);
    /* AA32D: lea edi, [ebx + 0x330] */
    edi = (ebx + 0x330u);
    /* AA333: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* AA338: mov byte ptr [0x554d0a], 1 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x1u);
    /* AA33F: mov byte ptr [0x554d0b], 0 */
    U8(0x00554D0Bu, 0) = (uint8_t)(0x0u);
    /* AA346: mov dword ptr [0x554d0c], edi */
    U32(0x00554D0Cu, 0) = (uint32_t)(edi);
    /* AA34C: mov dword ptr [0x554d18], 0xffffffff */
    U32(0x00554D18u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* AA356: mov dword ptr [0x554d1c], esi */
    U32(0x00554D1Cu, 0) = (uint32_t)(esi);
    /* AA35C: mov dword ptr [0x554d10], edx */
    U32(0x00554D10u, 0) = (uint32_t)(edx);
    /* AA362: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* AA367: movss xmm0, dword ptr [0x56f3a8] */
    xm0.u[0] = U32(0x0056F3A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA36F: push 0x56f390 */
    esp -= 4;
    P_U32(esp, 0) = 0x56F390u;
    /* AA374: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* AA379: mov eax, edi */
    eax = edi;
    /* AA37B: mov ecx, 0x405d20 */
    ecx = 0x405D20u;
    /* AA380: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_AA385: ;
    /* AA385: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* AA38B: push 0xaa5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0xAA5E0u;
    /* AA390: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* AA392: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA393: lea ecx, [ebx + 0x60] */
    ecx = (ebx + 0x60u);
    /* AA396: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA397: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* AA39C: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* AA3A2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* AA3A4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* AA3A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AA3A9: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* AA3AD: jle 0xaa42a */
    if (CC_LE(fl)) goto L_AA42A;
    /* AA3AF: lea edx, [ebx + 0x154c] */
    edx = (ebx + 0x154Cu);
    /* AA3B5: lea esi, [ebx + 0x98] */
    esi = (ebx + 0x98u);
    /* AA3BB: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* AA3BF: jmp 0xaa3c5 */
    goto L_AA3C5;
L_AA3C1: ;
    /* AA3C1: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_AA3C5: ;
    /* AA3C5: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* AA3C9: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* AA3CB: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* AA3CD: lea edx, [esi - 0x38] */
    edx = (esi + 0xFFFFFFC8u);
    /* AA3D0: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* AA3D5: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* AA3D7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AA3DA: mov eax, edi */
    eax = edi;
    /* AA3DC: mov edx, ebx */
    edx = ebx;
    /* AA3DE: call 0xab520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_000AB520)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* AA3E3: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* AA3E6: mov eax, edi */
    eax = edi;
    /* AA3E8: mov ecx, ebx */
    ecx = ebx;
    /* AA3EA: call 0xab630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000AB630)(eax, ecx, edx);
    /* AA3EF: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* AA3F2: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* AA3F5: mov edx, edi */
    edx = edi;
    /* AA3F7: mov edi, ebx */
    edi = ebx;
    /* AA3F9: call 0xab690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000AB690)(eax, ecx, edx, edi);
    /* AA3FE: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* AA402: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* AA406: mov ecx, dword ptr [ebx + 0x1920] */
    ecx = U32((ebx + 0x1920u), 0);
    /* AA40C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AA40D: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AA410: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* AA413: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AA415: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* AA419: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* AA41D: jl 0xaa3c1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AA3C1; }
    /* AA41F: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* AA422: jge 0xaa4b6 */
    if (CC_GE(fl)) goto L_AA4B6;
    /* AA428: mov edi, eax */
    edi = eax;
L_AA42A: ;
    /* AA42A: mov ecx, edi */
    ecx = edi;
    /* AA42C: imul ecx, ecx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AA432: lea edx, [ecx + ebx + 0x5b8] */
    edx = (ecx + ebx + 0x5B8u);
    /* AA439: mov ecx, edi */
    ecx = edi;
    /* AA43B: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AA43E: lea eax, [ebx + edi*4 + 0x154c] */
    eax = (ebx + edi * 4 + 0x154Cu);
    /* AA445: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* AA449: mov eax, 9 */
    eax = 0x9u;
    /* AA44E: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* AA450: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* AA454: lea esi, [ecx + ebx + 0x168c] */
    esi = (ecx + ebx + 0x168Cu);
    /* AA45B: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* AA45F: nop  */
L_AA460: ;
    /* AA460: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* AA464: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* AA466: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* AA468: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* AA46A: mov edx, 0x383480 */
    edx = 0x383480u;
    /* AA46F: mov dword ptr [esi - 4], edi */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* AA472: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* AA474: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* AA479: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* AA47D: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* AA47F: add eax, 0x190 */
    eax = lf_add(&fl, eax, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* AA484: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* AA487: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* AA48A: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
    /* AA48D: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* AA490: mov dword ptr [esi + 0x2c], edi */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edi);
    /* AA493: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* AA496: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* AA49A: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* AA49E: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* AA4A2: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AA4A5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AA4A8: add esi, 0x3c */
    esi = lf_add(&fl, esi, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* AA4AB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AA4AC: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* AA4B0: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* AA4B4: jne 0xaa460 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AA460; }
L_AA4B6: ;
    /* AA4B6: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* AA4BB: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* AA4C0: mov cx, word ptr [ebx + 0x330] */
    SET_LO16(ecx, U16((ebx + 0x330u), 0));
    /* AA4C7: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* AA4CD: movzx edi, cx */
    edi = LO16(ecx);
    /* AA4D0: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AA4D2: mov word ptr [ebx + 0x332], ax */
    U16((ebx + 0x332u), 0) = (uint16_t)(LO16(eax));
    /* AA4D9: jl 0xaa4de */
    if (CC_L(fl)) goto L_AA4DE;
    /* AA4DB: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
L_AA4DE: ;
    /* AA4DE: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AA4E1: mov word ptr [ebx + 0x330], cx */
    U16((ebx + 0x330u), 0) = (uint16_t)(LO16(ecx));
    /* AA4E8: je 0xaa55f */
    if (CC_E(fl)) goto L_AA55F;
    /* AA4EA: mov edx, edi */
    edx = edi;
    /* AA4EC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AA4EE: imul edx, edx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AA4F4: lea esi, [edx + ebx + 0x4f0] */
    esi = (edx + ebx + 0x4F0u);
    /* AA4FB: jmp 0xaa500 */
    goto L_AA500;
L_AA500: ;
    /* AA500: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* AA507: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* AA50A: movzx edx, word ptr [ebx + 0x330] */
    edx = U16((ebx + 0x330u), 0);
    /* AA511: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* AA518: lea eax, [ecx + edx*4] */
    eax = (ecx + edx * 4);
    /* AA51B: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* AA51D: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* AA520: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AA523: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AA524: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* AA527: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AA52A: movaps xmmword ptr [eax + ebx + 0x4f0], xmm0 */
    lf_store_ps((eax + ebx + 0x4F0u), &xm0);
    /* AA532: jl 0xaa500 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AA500; }
    /* AA534: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* AA53B: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* AA53E: movaps xmmword ptr [edi + ebx + 0x12e0], xmm0 */
    lf_store_ps((edi + ebx + 0x12E0u), &xm0);
    /* AA546: movzx ecx, word ptr [ebx + 0x330] */
    ecx = U16((ebx + 0x330u), 0);
    /* AA54D: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* AA554: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* AA557: movaps xmmword ptr [ecx + ebx + 0x12e0], xmm0 */
    lf_store_ps((ecx + ebx + 0x12E0u), &xm0);
L_AA55F: ;
    /* AA55F: movzx eax, word ptr [ebx + 0x330] */
    eax = U16((ebx + 0x330u), 0);
    /* AA566: lea edx, [eax + eax*4 + 0xa] */
    edx = (eax + eax * 4 + 0xAu);
    /* AA56A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* AA56D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AA570: mov ecx, dword ptr [eax + ebx + 0x9c] */
    ecx = U32((eax + ebx + 0x9Cu), 0);
    /* AA577: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AA57A: cmp ecx, dword ptr [edx + ebx] */
    (void)lf_sub(&fl, ecx, U32((edx + ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* AA57D: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* AA582: jge 0xaa59f */
    if (CC_GE(fl)) goto L_AA59F;
    /* AA584: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA586: je 0xaa596 */
    if (CC_E(fl)) goto L_AA596;
    /* AA588: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* AA58E: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* AA593: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_AA596: ;
    /* AA596: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AA598: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* AA59D: jmp 0xaa5b7 */
    goto L_AA5B7;
L_AA59F: ;
    /* AA59F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA5A1: je 0xaa5b0 */
    if (CC_E(fl)) goto L_AA5B0;
    /* AA5A3: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* AA5A8: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* AA5AD: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_AA5B0: ;
    /* AA5B0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AA5B2: push 0x141 */
    esp -= 4;
    P_U32(esp, 0) = 0x141u;
L_AA5B7: ;
    /* AA5B7: mov edx, 3 */
    edx = 0x3u;
L_AA5BC: ;
    /* AA5BC: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* AA5C1: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_AA5C6: ;
    /* AA5C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AA5C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AA5C8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AA5CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AA5CB: mov esp, ebp */
    esp = ebp;
    /* AA5CD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AA5CE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
