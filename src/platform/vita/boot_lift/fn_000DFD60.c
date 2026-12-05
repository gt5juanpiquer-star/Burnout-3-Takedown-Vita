/* 0x000DFD60 — elevado automáticamente de 1787 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ### 7.4 The region-map LOCATION list (flow A) — FUN_000DF960 [C] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00058BE0(void);
extern void fn_000D6A70(void);
extern void fn_000D6D80(void);
extern void fn_00141350(void);
extern void fn_00158680(void);
extern void fn_00158950(void);
extern void fn_001B3080(void);
extern void fn_001C1D60(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
extern void fn_002435C5_impl(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f)(uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000DFD60(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2764);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_DFD60: ;
    /* DFD60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFD61: mov ebp, esp */
    ebp = esp;
    /* DFD63: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* DFD66: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DFD69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFD6A: mov ebx, eax */
    ebx = eax;
    /* DFD6C: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* DFD70: lea edx, [ecx + 0xb] */
    edx = (ecx + 0xBu);
    /* DFD73: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFD74: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* DFD7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFD7B: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* DFD7E: lea edx, [ecx + 0xc] */
    edx = (ecx + 0xCu);
    /* DFD81: lea edi, [ecx + 0xd] */
    edi = (ecx + 0xDu);
    /* DFD84: lea eax, [ecx + 0xa] */
    eax = (ecx + 0xAu);
    /* DFD87: lea ecx, [ebx + 0x80] */
    ecx = (ebx + 0x80u);
    /* DFD8D: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* DFD90: mov edx, dword ptr [0x44d37c] */
    edx = U32(0x0044D37Cu, 0);
    /* DFD96: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* DFD99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFD9A: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DFD9F: mov dword ptr [ebp - 0x24], esi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(esi);
    /* DFDA2: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* DFDA5: movss dword ptr [ebp - 0x40], xmm0 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm0.u[0];
    /* DFDAA: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* DFDAF: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* DFDB2: mov byte ptr [ebx + 0x8e9], 0 */
    U8((ebx + 0x8E9u), 0) = (uint8_t)(0x0u);
    /* DFDB9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DFDBE: mov dword ptr [ebx + 0x40], eax */
    U32((ebx + 0x40u), 0) = (uint32_t)(eax);
    /* DFDC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFDC2: mov eax, edi */
    eax = edi;
    /* DFDC4: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DFDC9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DFDCE: mov dword ptr [ebx + 0x44], eax */
    U32((ebx + 0x44u), 0) = (uint32_t)(eax);
    /* DFDD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFDD2: mov eax, edi */
    eax = edi;
    /* DFDD4: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DFDD9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DFDDE: mov dword ptr [ebx + 0x48], eax */
    U32((ebx + 0x48u), 0) = (uint32_t)(eax);
    /* DFDE1: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* DFDE7: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DFDEA: je 0xdfe00 */
    if (CC_E(fl)) goto L_DFE00;
    /* DFDEC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DFDED: je 0xdfdf9 */
    if (CC_E(fl)) goto L_DFDF9;
    /* DFDEF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DFDF0: jne 0xdfe00 */
    if (CC_NE(fl)) goto L_DFE00;
    /* DFDF2: mov eax, 0x15 */
    eax = 0x15u;
    /* DFDF7: jmp 0xdfe02 */
    goto L_DFE02;
L_DFDF9: ;
    /* DFDF9: mov eax, 9 */
    eax = 0x9u;
    /* DFDFE: jmp 0xdfe02 */
    goto L_DFE02;
L_DFE00: ;
    /* DFE00: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_DFE02: ;
    /* DFE02: mov ecx, dword ptr [ebx + 0x27c] */
    ecx = U32((ebx + 0x27Cu), 0);
    /* DFE08: mov dl, byte ptr [ecx + eax + 0x39fde0] */
    SET_LO8(edx, U8((ecx + eax + 0x39FDE0u), 0));
    /* DFE0F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DFE11: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DFE13: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* DFE18: push 0x3e23d70a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E23D70Au;
    /* DFE1D: push 0xbcdf4d7a */
    esp -= 4;
    P_U32(esp, 0) = 0xBCDF4D7Au;
    /* DFE22: mov byte ptr [ebx + 0x4c], dl */
    U8((ebx + 0x4Cu), 0) = (uint8_t)(LO8(edx));
    /* DFE25: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* DFE2A: push 0x44ac0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x44AC0000u;
    /* DFE2F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DFE34: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* DFE3A: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DFE3D: je 0xdfe53 */
    if (CC_E(fl)) goto L_DFE53;
    /* DFE3F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DFE40: je 0xdfe4c */
    if (CC_E(fl)) goto L_DFE4C;
    /* DFE42: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DFE43: jne 0xdfe53 */
    if (CC_NE(fl)) goto L_DFE53;
    /* DFE45: mov eax, 0x15 */
    eax = 0x15u;
    /* DFE4A: jmp 0xdfe55 */
    goto L_DFE55;
L_DFE4C: ;
    /* DFE4C: mov eax, 9 */
    eax = 0x9u;
    /* DFE51: jmp 0xdfe55 */
    goto L_DFE55;
L_DFE53: ;
    /* DFE53: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_DFE55: ;
    /* DFE55: mov ecx, dword ptr [ebx + 0x27c] */
    ecx = U32((ebx + 0x27Cu), 0);
    /* DFE5B: mov esi, dword ptr [ebx + 0x44] */
    esi = U32((ebx + 0x44u), 0);
    /* DFE5E: movss xmm2, dword ptr [0x3b1c40] */
    xm2.u[0] = U32(0x003B1C40u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DFE66: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* DFE68: mov edx, dword ptr [ecx*4 + 0x39fd70] */
    edx = U32((ecx * 4 + 0x39FD70u), 0);
    /* DFE6F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* DFE74: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* DFE77: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
    /* DFE7A: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* DFE7F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFE80: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DFE85: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* DFE88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFE89: mov ecx, eax */
    ecx = eax;
    /* DFE8B: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* DFE90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFE91: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* DFE96: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* DFE9C: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DFE9F: je 0xdfeb5 */
    if (CC_E(fl)) goto L_DFEB5;
    /* DFEA1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DFEA2: je 0xdfeae */
    if (CC_E(fl)) goto L_DFEAE;
    /* DFEA4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DFEA5: jne 0xdfeb5 */
    if (CC_NE(fl)) goto L_DFEB5;
    /* DFEA7: mov eax, 0x15 */
    eax = 0x15u;
    /* DFEAC: jmp 0xdfeb7 */
    goto L_DFEB7;
L_DFEAE: ;
    /* DFEAE: mov eax, 9 */
    eax = 0x9u;
    /* DFEB3: jmp 0xdfeb7 */
    goto L_DFEB7;
L_DFEB5: ;
    /* DFEB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_DFEB7: ;
    /* DFEB7: mov ecx, dword ptr [ebx + 0x27c] */
    ecx = U32((ebx + 0x27Cu), 0);
    /* DFEBD: movzx edx, byte ptr [ecx + eax + 0x39fd50] */
    edx = U8((ecx + eax + 0x39FD50u), 0);
    /* DFEC5: cmp dword ptr [edx*4 + 0x39fd38], 0x2f */
    (void)lf_sub(&fl, U32((edx * 4 + 0x39FD38u), 0), 0x2Fu, 0xFFFFFFFFu, 0x80000000u);
    /* DFECD: mov eax, dword ptr [ebx + ecx*4 + 0x1c0] */
    eax = U32((ebx + ecx * 4 + 0x1C0u), 0);
    /* DFED4: jne 0xe0035 */
    if (CC_NE(fl)) goto L_E0035;
    /* DFEDA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DFEDC: je 0xe004f */
    if (CC_E(fl)) goto L_E004F;
    /* DFEE2: mov eax, dword ptr [ebx + ecx*4 + 0x78c] */
    eax = U32((ebx + ecx * 4 + 0x78Cu), 0);
    /* DFEE9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DFEEB: mov dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x0u);
    /* DFEF2: jle 0xe00be */
    if (CC_LE(fl)) goto L_E00BE;
    /* DFEF8: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* DFEFB: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DFEFE: lea ecx, [eax + ebx + 0x304] */
    ecx = (eax + ebx + 0x304u);
    /* DFF05: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
L_DFF08: ;
    /* DFF08: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* DFF0B: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* DFF0D: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DFF10: je 0xe000b */
    if (CC_E(fl)) goto L_E000B;
    /* DFF16: mov dl, byte ptr [esi + 0x44d3df] */
    SET_LO8(edx, U8((esi + 0x44D3DFu), 0));
    /* DFF1C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* DFF1E: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* DFF21: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DFF23: jne 0xe000b */
    if (CC_NE(fl)) goto L_E000B;
    /* DFF29: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DFF2C: je 0xe000b */
    if (CC_E(fl)) goto L_E000B;
    /* DFF32: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* DFF35: movsx eax, byte ptr [esi + eax + 0x386] */
    eax = SX8(U8((esi + eax + 0x386u), 0));
    /* DFF3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DFF3F: jg 0xe000b */
    if (CC_G(fl)) goto L_E000B;
    /* DFF45: mov ecx, esi */
    ecx = esi;
    /* DFF47: call 0x158680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00158680)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* DFF4C: mov edi, eax */
    edi = eax;
    /* DFF4E: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* DFF55: mov esi, dword ptr [esi*8 + 0x39e2fc] */
    esi = U32((esi * 8 + 0x39E2FCu), 0);
    /* DFF5C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* DFF5E: ja 0xdff73 */
    if (CC_A(fl)) goto L_DFF73;
    /* DFF60: jb 0xdff67 */
    if (CC_B(fl)) goto L_DFF67;
    /* DFF62: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* DFF65: jae 0xdff73 */
    if (CC_AE(fl)) goto L_DFF73;
L_DFF67: ;
    /* DFF67: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* DFF6E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* DFF70: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
L_DFF73: ;
    /* DFF73: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFF74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFF75: call 0x158950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158950)(P_U32(esp, 0), P_U32(esp, 4));
    /* DFF7A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DFF7D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DFF7F: je 0xdff92 */
    if (CC_E(fl)) goto L_DFF92;
    /* DFF81: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* DFF87: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* DFF8A: mov ecx, dword ptr [eax + 0x26a0] */
    ecx = U32((eax + 0x26A0u), 0);
    /* DFF90: jmp 0xe0005 */
    goto L_E0005;
L_DFF92: ;
    /* DFF92: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* DFF95: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DFF98: ja 0xe000b */
    if (CC_A(fl)) goto L_E000B;
    /* DFF9A: jmp dword ptr [eax*4 + 0xe045c] */
    switch (eax) {
    case 0: goto L_DFFA1;
    case 1: goto L_DFFF6;
    case 2: goto L_E000B;
    case 3: goto L_E000B;
    case 4: goto L_E000B;
    case 5: goto L_DFFB2;
    case 6: goto L_DFFC3;
    case 7: goto L_DFFD4;
    case 8: goto L_DFFE5;
    default: goto Lret;
    }
L_DFFA1: ;
    /* DFFA1: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* DFFA7: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* DFFAA: mov ecx, dword ptr [eax + 0x3c4] */
    ecx = U32((eax + 0x3C4u), 0);
    /* DFFB0: jmp 0xe0005 */
    goto L_E0005;
L_DFFB2: ;
    /* DFFB2: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* DFFB8: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* DFFBB: mov ecx, dword ptr [eax + 0x3bc] */
    ecx = U32((eax + 0x3BCu), 0);
    /* DFFC1: jmp 0xe0005 */
    goto L_E0005;
L_DFFC3: ;
    /* DFFC3: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* DFFC9: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* DFFCC: mov ecx, dword ptr [eax + 0x2698] */
    ecx = U32((eax + 0x2698u), 0);
    /* DFFD2: jmp 0xe0005 */
    goto L_E0005;
L_DFFD4: ;
    /* DFFD4: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* DFFDA: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* DFFDD: mov ecx, dword ptr [eax + 0x3c8] */
    ecx = U32((eax + 0x3C8u), 0);
    /* DFFE3: jmp 0xe0005 */
    goto L_E0005;
L_DFFE5: ;
    /* DFFE5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* DFFEB: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* DFFEE: mov ecx, dword ptr [eax + 0x3cc] */
    ecx = U32((eax + 0x3CCu), 0);
    /* DFFF4: jmp 0xe0005 */
    goto L_E0005;
L_DFFF6: ;
    /* DFFF6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* DFFFC: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* DFFFF: mov ecx, dword ptr [eax + 0x3c0] */
    ecx = U32((eax + 0x3C0u), 0);
L_E0005: ;
    /* E0005: mov dword ptr [ebx + 0x8ec], ecx */
    U32((ebx + 0x8ECu), 0) = (uint32_t)(ecx);
L_E000B: ;
    /* E000B: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E000E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* E0011: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0014: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* E0017: mov edx, dword ptr [ebx + 0x27c] */
    edx = U32((ebx + 0x27Cu), 0);
    /* E001D: mov ecx, dword ptr [ebx + edx*4 + 0x78c] */
    ecx = U32((ebx + edx * 4 + 0x78Cu), 0);
    /* E0024: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E0025: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E0027: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* E002A: jl 0xdff08 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DFF08; }
    /* E0030: jmp 0xe00be */
    goto L_E00BE;
L_E0035: ;
    /* E0035: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E0037: je 0xe004f */
    if (CC_E(fl)) goto L_E004F;
    /* E0039: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E003E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E0041: mov edx, dword ptr [ecx + 0x2c8c] */
    edx = U32((ecx + 0x2C8Cu), 0);
    /* E0047: mov dword ptr [ebx + 0x8ec], edx */
    U32((ebx + 0x8ECu), 0) = (uint32_t)(edx);
    /* E004D: jmp 0xe00be */
    goto L_E00BE;
L_E004F: ;
    /* E004F: mov edx, dword ptr [ebx + ecx*4 + 0x71c] */
    edx = U32((ebx + ecx * 4 + 0x71Cu), 0);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 6) { unsigned k; boot_log("DFD60 E004F ecx=%X ebx=%X edx=%X", ecx, ebx, edx); for (k = 0; k < 12; k++) boot_log("  71C[%u]=%X", k, U32(ebx + 0x71Cu + 4*k, 0)); } }
    /* E0056: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E0059: lea eax, [ebx + ecx*4 + 0x71c] */
    eax = (ebx + ecx * 4 + 0x71Cu);
    /* E0060: jne 0xe0078 */
    if (CC_NE(fl)) goto L_E0078;
    /* E0062: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E0067: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E006A: mov edx, dword ptr [ecx + 0x460] */
    edx = U32((ecx + 0x460u), 0);
    /* E0070: mov dword ptr [ebx + 0x8ec], edx */
    U32((ebx + 0x8ECu), 0) = (uint32_t)(edx);
    /* E0076: jmp 0xe00be */
    goto L_E00BE;
L_E0078: ;
    /* E0078: cmp dword ptr [ebx + ecx*4 + 0x2a4], 4 */
    (void)lf_sub(&fl, U32((ebx + ecx * 4 + 0x2A4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0080: jne 0xe0098 */
    if (CC_NE(fl)) goto L_E0098;
    /* E0082: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E0087: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E008A: mov edx, dword ptr [ecx + 0x3b8] */
    edx = U32((ecx + 0x3B8u), 0);
    /* E0090: mov dword ptr [ebx + 0x8ec], edx */
    U32((ebx + 0x8ECu), 0) = (uint32_t)(edx);
    /* E0096: jmp 0xe00be */
    goto L_E00BE;
L_E0098: ;
    /* E0098: mov byte ptr [ebx + 0x8e9], 1 */
    U8((ebx + 0x8E9u), 0) = (uint8_t)(0x1u);
    /* E009F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E00A5: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E00A8: mov ecx, dword ptr [edx + 0x3b4] */
    ecx = U32((edx + 0x3B4u), 0);
    /* E00AE: lea edx, [ebx + 0x930] */
    edx = (ebx + 0x930u);
    /* E00B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E00B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E00B6: call 0x58be0 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 8) boot_log("DFD60 antes 58BE0 eax=%X [eax]=%X ebx=%X ecx=%X", eax, U32(eax, 0), ebx, ecx); }
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* E00BB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_E00BE: ;
    /* E00BE: mov al, byte ptr [ebx + 0x8e9] */
    SET_LO8(eax, U8((ebx + 0x8E9u), 0));
    /* E00C4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E00C6: lea eax, [ebx + 0x930] */
    eax = (ebx + 0x930u);
    /* E00CC: jne 0xe00d4 */
    if (CC_NE(fl)) goto L_E00D4;
    /* E00CE: mov eax, dword ptr [ebx + 0x8ec] */
    eax = U32((ebx + 0x8ECu), 0);
L_E00D4: ;
    /* E00D4: mov esi, dword ptr [ebx + 0x48] */
    esi = U32((ebx + 0x48u), 0);
    /* E00D7: movss xmm2, dword ptr [0x3b1c40] */
    xm2.u[0] = U32(0x003B1C40u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E00DF: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* E00E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E00E5: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E00EA: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* E00ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E00EE: mov ecx, eax */
    ecx = eax;
    /* E00F0: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* E00F5: lea edi, [ebx + 0x40] */
    edi = (ebx + 0x40u);
    /* E00F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E00F9: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* E00FE: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* E0104: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E0107: mov ecx, dword ptr [ebx + 0x27c] */
    ecx = U32((ebx + 0x27Cu), 0);
    /* E010D: je 0xe0123 */
    if (CC_E(fl)) goto L_E0123;
    /* E010F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E0110: je 0xe011c */
    if (CC_E(fl)) goto L_E011C;
    /* E0112: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E0113: jne 0xe0123 */
    if (CC_NE(fl)) goto L_E0123;
    /* E0115: mov eax, 0x15 */
    eax = 0x15u;
    /* E011A: jmp 0xe0125 */
    goto L_E0125;
L_E011C: ;
    /* E011C: mov eax, 9 */
    eax = 0x9u;
    /* E0121: jmp 0xe0125 */
    goto L_E0125;
L_E0123: ;
    /* E0123: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E0125: ;
    /* E0125: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* E0128: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E012A: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E012D: movsx edx, word ptr [eax + 0x39fc20] */
    edx = SX16(U16((eax + 0x39FC20u), 0));
    /* E0134: movsx eax, word ptr [eax + 0x39fc22] */
    eax = SX16(U16((eax + 0x39FC22u), 0));
    /* E013B: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* E013F: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* E0144: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* E0147: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* E014B: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* E0150: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* E0153: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* E0156: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* E0159: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* E015C: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* E015F: call 0xd6a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_000D6A70)(ecx, edi, xm0.f[0]);
    /* E0164: mov esi, dword ptr [ebp - 0x24] */
    esi = U32((ebp + 0xFFFFFFDCu), 0);
    /* E0167: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* E016A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E016B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E0170: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E0175: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* E0178: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* E017B: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* E017E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E017F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E0184: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E0189: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* E018B: mov ecx, dword ptr [ebx + 0x254] */
    ecx = U32((ebx + 0x254u), 0);
    /* E0191: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E0194: je 0xe01aa */
    if (CC_E(fl)) goto L_E01AA;
    /* E0196: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E0197: je 0xe01a3 */
    if (CC_E(fl)) goto L_E01A3;
    /* E0199: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E019A: jne 0xe01aa */
    if (CC_NE(fl)) goto L_E01AA;
    /* E019C: mov ecx, 0x15 */
    ecx = 0x15u;
    /* E01A1: jmp 0xe01ac */
    goto L_E01AC;
L_E01A3: ;
    /* E01A3: mov ecx, 9 */
    ecx = 0x9u;
    /* E01A8: jmp 0xe01ac */
    goto L_E01AC;
L_E01AA: ;
    /* E01AA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_E01AC: ;
    /* E01AC: mov edx, dword ptr [ebx + 0x27c] */
    edx = U32((ebx + 0x27Cu), 0);
    /* E01B2: mov cl, byte ptr [edx + ecx + 0x39fde0] */
    SET_LO8(ecx, U8((edx + ecx + 0x39FDE0u), 0));
    /* E01B9: mov byte ptr [edi + 0x22], cl */
    U8((edi + 0x22u), 0) = (uint8_t)(LO8(ecx));
    /* E01BC: mov edx, dword ptr [ebx + 0x27c] */
    edx = U32((ebx + 0x27Cu), 0);
    /* E01C2: mov ecx, dword ptr [ebx + edx*4 + 0x86c] */
    ecx = U32((ebx + edx * 4 + 0x86Cu), 0);
    /* E01C9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E01CB: jne 0xe035a */
    if (CC_NE(fl)) goto L_E035A;
    /* E01D1: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* E01D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E01D5: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E01DA: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E01DF: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* E01E2: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* E01E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E01E6: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E01EB: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E01F0: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* E01F3: mov eax, dword ptr [ebx + 0x27c] */
    eax = U32((ebx + 0x27Cu), 0);
    /* E01F9: mov ecx, dword ptr [ebx + eax*4 + 0x7fc] */
    ecx = U32((ebx + eax * 4 + 0x7FCu), 0);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 10) boot_log("DFD60 cuenta ebx=%X idx=%X val=%X [ebx+0x7FC..]=%X %X %X", ebx, eax, ecx, U32(ebx+0x7FCu,0), U32(ebx+0x800u,0), U32(ebx+0x804u,0)); }
    /* E0200: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0201: lea edx, [ebp - 4] */
    edx = (ebp + 0xFFFFFFFCu);
    /* E0204: push 0x3aca8c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA8Cu;
    /* E0209: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E020A: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* E020F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* E0212: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* E0215: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E0217: lea edx, [ebp - 4] */
    edx = (ebp + 0xFFFFFFFCu);
    /* E021A: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* E021F: mov eax, dword ptr [0x3a7f48] */
    eax = U32(0x003A7F48u, 0);
    /* E0224: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* E0227: movss xmm2, dword ptr [0x3a7d24] */
    xm2.u[0] = U32(0x003A7D24u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E022F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E0232: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0233: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* E0236: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0237: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* E023C: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E0241: lea ecx, [ebp - 0x40] */
    ecx = (ebp + 0xFFFFFFC0u);
    /* E0244: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0245: mov edx, ecx */
    edx = ecx;
    /* E0247: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0248: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* E024D: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0255: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E0258: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* E025D: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* E0262: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
    /* E0267: mov eax, dword ptr [ebp - 0x38] */
    eax = U32((ebp + 0xFFFFFFC8u), 0);
    /* E026A: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* E026F: mov ecx, dword ptr [ebp - 0x34] */
    ecx = U32((ebp + 0xFFFFFFCCu), 0);
    /* E0272: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* E0275: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* E0278: mov edx, dword ptr [ebx + 0x27c] */
    edx = U32((ebx + 0x27Cu), 0);
    /* E027E: mov eax, dword ptr [ebx + edx*4 + 0x71c] */
    eax = U32((ebx + edx * 4 + 0x71Cu), 0);
    /* E0285: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0286: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* E0289: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* E028E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E028F: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* E0294: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* E0297: lea eax, [edi + 0x18] */
    eax = (edi + 0x18u);
    /* E029A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E029C: lea edx, [ebp - 4] */
    edx = (ebp + 0xFFFFFFFCu);
    /* E029F: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* E02A4: mov edx, dword ptr [0x3a7f48] */
    edx = U32(0x003A7F48u, 0);
    /* E02AA: mov esi, dword ptr [edi + 0xc] */
    esi = U32((edi + 0xCu), 0);
    /* E02AD: movss xmm2, dword ptr [0x3b201c] */
    xm2.u[0] = U32(0x003B201Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E02B5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E02B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E02B9: lea eax, [edi + 0x18] */
    eax = (edi + 0x18u);
    /* E02BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E02BD: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E02C2: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* E02C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E02C6: mov ecx, eax */
    ecx = eax;
    /* E02C8: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* E02CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E02CE: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* E02D3: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E02DB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E02DE: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* E02E3: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* E02E8: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
    /* E02ED: mov edx, dword ptr [ebp - 0x38] */
    edx = U32((ebp + 0xFFFFFFC8u), 0);
    /* E02F0: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* E02F5: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* E02F8: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* E02FB: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0303: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E0305: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* E0308: mov edx, dword ptr [0x4648c4] */
    edx = U32(0x004648C4u, 0);
    /* E030E: lea ecx, [ebp - 0x38] */
    ecx = (ebp + 0xFFFFFFC8u);
    /* E0311: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0312: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* E0314: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0315: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E031A: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* E031D: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* E0322: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* E0327: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E032A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E032B: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* E0330: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* E0335: movss xmm0, dword ptr [0x396e54] */
    xm0.u[0] = U32(0x00396E54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E033D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E033E: lea edx, [ebp - 0x30] */
    edx = (ebp + 0xFFFFFFD0u);
    /* E0341: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* E0344: mov edi, eax */
    edi = eax;
    /* E0346: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* E034B: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* E0350: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E0355: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* E0358: jmp 0xe03b5 */
    goto L_E03B5;
L_E035A: ;
    /* E035A: mov ecx, dword ptr [0x4648d4] */
    ecx = U32(0x004648D4u, 0);
    /* E0360: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0368: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E036A: lea edx, [ebp - 0x38] */
    edx = (ebp + 0xFFFFFFC8u);
    /* E036D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E036E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E036F: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E0374: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* E0379: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* E037E: movss xmm0, dword ptr [0x38a078] */
    xm0.u[0] = U32(0x0038A078u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0386: lea edx, [ebp - 0x40] */
    edx = (ebp + 0xFFFFFFC0u);
    /* E0389: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E038A: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* E038F: movss xmm0, dword ptr [0x3b241c] */
    xm0.u[0] = U32(0x003B241Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0397: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0398: lea edx, [ebp - 0x30] */
    edx = (ebp + 0xFFFFFFD0u);
    /* E039B: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* E039E: lea edi, [ebp - 0x40] */
    edi = (ebp + 0xFFFFFFC0u);
    /* E03A1: movss dword ptr [ebp - 0x38], xmm7 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm7.u[0];
    /* E03A6: movss dword ptr [ebp - 0x34], xmm7 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm7.u[0];
    /* E03AB: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* E03B0: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_E03B5: ;
    /* E03B5: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* E03B8: mov ecx, dword ptr [ebx + 0x228] */
    ecx = U32((ebx + 0x228u), 0);
    /* E03BE: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E03C3: divss xmm0, dword ptr [ecx + 8] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0x8u), 0);
    /* E03C8: mov ecx, dword ptr [ebx + 0x27c] */
    ecx = U32((ebx + 0x27Cu), 0);
    /* E03CE: mov ebx, dword ptr [ebx + 0x254] */
    ebx = U32((ebx + 0x254u), 0);
    /* E03D4: sub ebx, 0 */
    ebx = lf_sub(&fl, ebx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E03D7: je 0xe03ed */
    if (CC_E(fl)) goto L_E03ED;
    /* E03D9: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E03DA: je 0xe03e6 */
    if (CC_E(fl)) goto L_E03E6;
    /* E03DC: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E03DD: jne 0xe03ed */
    if (CC_NE(fl)) goto L_E03ED;
    /* E03DF: mov eax, 0x15 */
    eax = 0x15u;
    /* E03E4: jmp 0xe03ef */
    goto L_E03EF;
L_E03E6: ;
    /* E03E6: mov eax, 9 */
    eax = 0x9u;
    /* E03EB: jmp 0xe03ef */
    goto L_E03EF;
L_E03ED: ;
    /* E03ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E03EF: ;
    /* E03EF: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* E03F2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E03F4: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E03F7: movsx edx, word ptr [eax + 0x39fc20] */
    edx = SX16(U16((eax + 0x39FC20u), 0));
    /* E03FE: movsx eax, word ptr [eax + 0x39fc22] */
    eax = SX16(U16((eax + 0x39FC22u), 0));
    /* E0405: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* E0409: movss dword ptr [ebp - 0x40], xmm1 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm1.u[0];
    /* E040E: mov ecx, dword ptr [ebp - 0x40] */
    ecx = U32((ebp + 0xFFFFFFC0u), 0);
    /* E0411: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* E0415: movss dword ptr [ebp - 0x3c], xmm1 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm1.u[0];
    /* E041A: mov edx, dword ptr [ebp - 0x3c] */
    edx = U32((ebp + 0xFFFFFFC4u), 0);
    /* E041D: mov dword ptr [ebp - 0x38], ecx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ecx);
    /* E0420: movss xmm1, dword ptr [ebp - 0x38] */
    xm1.u[0] = U32((ebp + 0xFFFFFFC8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E0425: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* E0429: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* E042C: movss xmm0, dword ptr [ebp - 0x34] */
    xm0.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0431: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* E0436: mov ecx, dword ptr [ebp - 0x3c] */
    ecx = U32((ebp + 0xFFFFFFC4u), 0);
    /* E0439: movss dword ptr [ebp - 0x40], xmm1 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm1.u[0];
    /* E043E: mov eax, dword ptr [ebp - 0x40] */
    eax = U32((ebp + 0xFFFFFFC0u), 0);
    /* E0441: mov dword ptr [ebp - 0x34], ecx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ecx);
    /* E0444: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E0446: lea ecx, [ebp - 0x38] */
    ecx = (ebp + 0xFFFFFFC8u);
    /* E0449: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* E044C: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* E044F: call 0xd6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D6D80)(ecx, edi, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E0454: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E0455: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E0456: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E0457: mov esp, ebp */
    esp = ebp;
    /* E0459: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E045A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
