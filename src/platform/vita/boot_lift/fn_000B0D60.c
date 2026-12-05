/* 0x000B0D60 — elevado automáticamente de 605 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B1D10(void);
extern void fn_000B25F0(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_00157A60(void);
extern void fn_00158980(void);
extern void fn_001BD510(void);
extern void fn_001BD590(void);
extern void fn_001BD610(void);
extern void fn_001BE050(void);
extern void fn_001BE720(void);
extern void fn_002119A0(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B0D60(uint32_t a_s0)
{
    XB_COV(2433);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2256), esp;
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
    esp = lf_base + 2256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B0D60: ;
    /* B0D60: sub esp, 0x7f0 */
    esp = lf_sub(&fl, esp, 0x7F0u, 0xFFFFFFFFu, 0x80000000u);
    /* B0D66: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* B0D6B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0D6C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0D6D: mov ebp, dword ptr [esp + 0x7fc] */
    ebp = P_U32((esp + 0x7FCu), 0);
    /* B0D74: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0D75: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B0D77: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0D78: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* B0D7D: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* B0D81: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* B0D84: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B0D85: je 0xb0f35 */
    if (CC_E(fl)) goto L_B0F35;
    /* B0D8B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B0D8C: jne 0xb0fb0 */
    if (CC_NE(fl)) goto L_B0FB0;
    /* B0D92: mov ebx, ebp */
    ebx = ebp;
    /* B0D94: call 0xb1d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B1D10)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B0D99: mov bl, byte ptr [ebp + 0xf04] */
    SET_LO8(ebx, U8((ebp + 0xF04u), 0));
    /* B0D9F: cmp bl, 5 */
    (void)lf_sub(&fl, LO8(ebx), 0x5u, 0xFFu, 0x80u);
    /* B0DA2: je 0xb0dc8 */
    if (CC_E(fl)) goto L_B0DC8;
    /* B0DA4: cmp bl, 6 */
    (void)lf_sub(&fl, LO8(ebx), 0x6u, 0xFFu, 0x80u);
    /* B0DA7: je 0xb0dc8 */
    if (CC_E(fl)) goto L_B0DC8;
    /* B0DA9: cmp bl, 7 */
    (void)lf_sub(&fl, LO8(ebx), 0x7u, 0xFFu, 0x80u);
    /* B0DAC: je 0xb0db3 */
    if (CC_E(fl)) goto L_B0DB3;
    /* B0DAE: cmp bl, 8 */
    (void)lf_sub(&fl, LO8(ebx), 0x8u, 0xFFu, 0x80u);
    /* B0DB1: jne 0xb0de2 */
    if (CC_NE(fl)) goto L_B0DE2;
L_B0DB3: ;
    /* B0DB3: mov ecx, dword ptr [ebp + 0xeec] */
    ecx = U32((ebp + 0xEECu), 0);
    /* B0DB9: mov edx, dword ptr [ebp + 0xee8] */
    edx = U32((ebp + 0xEE8u), 0);
    /* B0DBF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0DC0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0DC1: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* B0DC6: jmp 0xb0ddb */
    goto L_B0DDB;
L_B0DC8: ;
    /* B0DC8: mov eax, dword ptr [ebp + 0xeec] */
    eax = U32((ebp + 0xEECu), 0);
    /* B0DCE: mov ecx, dword ptr [ebp + 0xee8] */
    ecx = U32((ebp + 0xEE8u), 0);
    /* B0DD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0DD5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0DD6: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
L_B0DDB: ;
    /* B0DDB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B0DDE: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_B0DE2: ;
    /* B0DE2: mov ax, word ptr [ebp + 0xf06] */
    SET_LO16(eax, U16((ebp + 0xF06u), 0));
    /* B0DE9: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* B0DEC: jne 0xb0e11 */
    if (CC_NE(fl)) goto L_B0E11;
    /* B0DEE: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* B0DF2: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* B0DF4: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* B0DF7: mov ecx, dword ptr [eax*4 + 0x3eb468] */
    ecx = U32((eax * 4 + 0x3EB468u), 0);
    /* B0DFE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0DFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0E00: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B0E02: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* B0E07: call 0x1bd590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001BD590)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* B0E0C: jmp 0xb0f1c */
    goto L_B0F1C;
L_B0E11: ;
    /* B0E11: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* B0E15: je 0xb0efc */
    if (CC_E(fl)) goto L_B0EFC;
    /* B0E1B: mov cl, byte ptr [0x57c69c] */
    SET_LO8(ecx, U8(0x0057C69Cu, 0));
    /* B0E21: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* B0E23: je 0xb0efc */
    if (CC_E(fl)) goto L_B0EFC;
    /* B0E29: cmp ax, 2 */
    (void)lf_sub(&fl, LO16(eax), 0x2u, 0xFFFFu, 0x8000u);
    /* B0E2D: jne 0xb0ee6 */
    if (CC_NE(fl)) goto L_B0EE6;
    /* B0E33: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* B0E39: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0E3A: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* B0E42: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B0E44: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* B0E49: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B0E4C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B0E4E: jle 0xb0eb8 */
    if (CC_LE(fl)) goto L_B0EB8;
    /* B0E50: lea edi, [esp + 0x1c0] */
    edi = (esp + 0x1C0u);
L_B0E57: ;
    /* B0E57: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* B0E5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0E5C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* B0E60: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* B0E65: call 0x1be050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BE050)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B0E6A: lea esi, [esp + 0x17] */
    esi = (esp + 0x17u);
    /* B0E6E: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* B0E72: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* B0E77: call 0x1be720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BE720)(eax, ecx, esi);
    /* B0E7C: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* B0E80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B0E82: je 0xb0e9c */
    if (CC_E(fl)) goto L_B0E9C;
    /* B0E84: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* B0E86: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* B0E8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0E8B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0E8C: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* B0E91: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* B0E94: mov dword ptr [esp + ebx*4 + 0x30], edi */
    U32((esp + ebx * 4 + 0x30u), 0) = (uint32_t)(edi);
    /* B0E98: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B0E99: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_B0E9C: ;
    /* B0E9C: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* B0EA0: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* B0EA6: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B0EA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0EA8: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* B0EAC: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* B0EB1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B0EB4: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B0EB6: jl 0xb0e57 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B0E57; }
L_B0EB8: ;
    /* B0EB8: movsx edx, byte ptr [ebp + 0xf04] */
    edx = SX8(U8((ebp + 0xF04u), 0));
    /* B0EBF: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* B0EC3: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* B0EC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0EC8: mov eax, dword ptr [edx*4 + 0x3eb468] */
    eax = U32((edx * 4 + 0x3EB468u), 0);
    /* B0ECF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B0ED1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0ED2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0ED3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B0ED5: mov edi, ebx */
    edi = ebx;
    /* B0ED7: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* B0EDC: call 0x1bd610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001BD610)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B0EE1: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B0EE4: jne 0xb0f21 */
    if (CC_NE(fl)) goto L_B0F21;
L_B0EE6: ;
    /* B0EE6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B0EE8: mov eax, ebp */
    eax = ebp;
    /* B0EEA: call 0xb25f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B25F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* B0EEF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0EF0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0EF1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0EF2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B0EF3: add esp, 0x7f0 */
    esp = lf_add(&fl, esp, 0x7F0u, 0xFFFFFFFFu, 0x80000000u);
    /* B0EF9: ret 4 */
    goto Lret;
L_B0EFC: ;
    /* B0EFC: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* B0F00: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* B0F02: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B0F04: movsx edx, bl */
    edx = SX8(LO8(ebx));
    /* B0F07: mov eax, dword ptr [edx*4 + 0x3eb468] */
    eax = U32((edx * 4 + 0x3EB468u), 0);
    /* B0F0E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0F0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0F10: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B0F12: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* B0F17: call 0x1bd510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001BD510)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_B0F1C: ;
    /* B0F1C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B0F1F: je 0xb0ee6 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_B0EE6; }
L_B0F21: ;
    /* B0F21: mov byte ptr [ebp + 0xf05], 3 */
    U8((ebp + 0xF05u), 0) = (uint8_t)(0x3u);
    /* B0F28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0F29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0F2A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0F2B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B0F2C: add esp, 0x7f0 */
    esp = lf_add(&fl, esp, 0x7F0u, 0xFFFFFFFFu, 0x80000000u);
    /* B0F32: ret 4 */
    goto Lret;
L_B0F35: ;
    /* B0F35: mov byte ptr [ebp + 0xf05], 5 */
    U8((ebp + 0xF05u), 0) = (uint8_t)(0x5u);
    /* B0F3C: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B0F42: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* B0F48: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* B0F4E: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* B0F55: je 0xb0f61 */
    if (CC_E(fl)) goto L_B0F61;
    /* B0F57: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B0F5C: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B0F61: ;
    /* B0F61: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* B0F67: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* B0F6A: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* B0F70: mov edi, dword ptr [eax + 0x1364] */
    edi = U32((eax + 0x1364u), 0);
    /* B0F76: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B0F78: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B0F7A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B0F7D: jg 0xb0f89 */
    if (CC_G(fl)) goto L_B0F89;
    /* B0F7F: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* B0F86: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_B0F89: ;
    /* B0F89: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* B0F8F: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B0F92: jg 0xb0f9e */
    if (CC_G(fl)) goto L_B0F9E;
    /* B0F94: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B0F9B: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B0F9E: ;
    /* B0F9E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0F9F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0FA0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0FA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0FA2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B0FA4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0FA6: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B0FAB: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_B0FB0: ;
    /* B0FB0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0FB1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0FB2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0FB3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B0FB4: add esp, 0x7f0 */
    esp = lf_add(&fl, esp, 0x7F0u, 0xFFFFFFFFu, 0x80000000u);
    /* B0FBA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
