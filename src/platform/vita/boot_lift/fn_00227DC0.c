/* 0x00227DC0 — elevado automáticamente de 364 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00228550(void);
extern void fn_00228790(void);
extern void fn_00228800(void);
extern void fn_002288E0(void);
extern void fn_00228FE0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00227DC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6065);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(800), esp;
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
    esp = lf_base + 800 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_227DC0: ;
    /* 227DC0: sub esp, 0x108 */
    esp = lf_sub(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227DC6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227DC7: mov esi, dword ptr [esp + 0x114] */
    esi = P_U32((esp + 0x114u), 0);
    /* 227DCE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 227DD0: jne 0x227ddf */
    if (CC_NE(fl)) goto L_227DDF;
    /* 227DD2: mov eax, 0x181a */
    eax = 0x181Au;
    /* 227DD7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227DD8: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227DDE: ret  */
    goto Lret;
L_227DDF: ;
    /* 227DDF: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 227DE2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227DE4: jne 0x227df3 */
    if (CC_NE(fl)) goto L_227DF3;
    /* 227DE6: mov eax, 0x17f2 */
    eax = 0x17F2u;
    /* 227DEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227DEC: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227DF2: ret  */
    goto Lret;
L_227DF3: ;
    /* 227DF3: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 227DF6: jne 0x227e05 */
    if (CC_NE(fl)) goto L_227E05;
    /* 227DF8: mov eax, 0x17ed */
    eax = 0x17EDu;
    /* 227DFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227DFE: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227E04: ret  */
    goto Lret;
L_227E05: ;
    /* 227E05: mov ax, word ptr [esi + 0xc] */
    SET_LO16(eax, U16((esi + 0xCu), 0));
    /* 227E09: cmp word ptr [esi + 0xe], ax */
    (void)lf_sub(&fl, U16((esi + 0xEu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 227E0D: jb 0x227e1c */
    if (CC_B(fl)) goto L_227E1C;
    /* 227E0F: mov eax, 0x1801 */
    eax = 0x1801u;
    /* 227E14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227E15: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227E1B: ret  */
    goto Lret;
L_227E1C: ;
    /* 227E1C: cmp word ptr [esi + 0x12], ax */
    (void)lf_sub(&fl, U16((esi + 0x12u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 227E20: jb 0x227e2f */
    if (CC_B(fl)) goto L_227E2F;
    /* 227E22: mov eax, 0x1806 */
    eax = 0x1806u;
    /* 227E27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227E28: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227E2E: ret  */
    goto Lret;
L_227E2F: ;
    /* 227E2F: cmp byte ptr [esi + 0x10], 7 */
    (void)lf_sub(&fl, U8((esi + 0x10u), 0), 0x7u, 0xFFu, 0x80u);
    /* 227E33: jbe 0x227e42 */
    if (CC_BE(fl)) goto L_227E42;
    /* 227E35: mov eax, 0x17f7 */
    eax = 0x17F7u;
    /* 227E3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227E3B: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227E41: ret  */
    goto Lret;
L_227E42: ;
    /* 227E42: mov al, byte ptr [esi + 0x14] */
    SET_LO8(eax, U8((esi + 0x14u), 0));
    /* 227E45: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 227E47: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227E48: lea ebp, [esi + 0x14] */
    ebp = (esi + 0x14u);
    /* 227E4B: jbe 0x227e5b */
    if (CC_BE(fl)) goto L_227E5B;
    /* 227E4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227E4E: mov eax, 0x17fc */
    eax = 0x17FCu;
    /* 227E53: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227E54: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227E5A: ret  */
    goto Lret;
L_227E5B: ;
    /* 227E5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227E5C: mov edi, dword ptr [esp + 0x118] */
    edi = P_U32((esp + 0x118u), 0);
    /* 227E63: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 227E65: je 0x227f1d */
    if (CC_E(fl)) goto L_227F1D;
    /* 227E6B: cmp dword ptr [edi], 0xface */
    (void)lf_sub(&fl, U32((edi), 0), 0xFACEu, 0xFFFFFFFFu, 0x80000000u);
    /* 227E71: jne 0x227f1d */
    if (CC_NE(fl)) goto L_227F1D;
    /* 227E77: cmp byte ptr [edi + 0xc], 0xa */
    (void)lf_sub(&fl, U8((edi + 0xCu), 0), 0xAu, 0xFFu, 0x80u);
    /* 227E7B: je 0x227e8c */
    if (CC_E(fl)) goto L_227E8C;
    /* 227E7D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227E7E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227E7F: mov eax, 0x17de */
    eax = 0x17DEu;
    /* 227E84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227E85: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227E8B: ret  */
    goto Lret;
L_227E8C: ;
    /* 227E8C: mov eax, dword ptr [esp + 0x120] */
    eax = P_U32((esp + 0x120u), 0);
    /* 227E93: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227E95: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227E96: mov ebx, dword ptr [edi + 0x10] */
    ebx = U32((edi + 0x10u), 0);
    /* 227E99: jne 0x227ea0 */
    if (CC_NE(fl)) goto L_227EA0;
    /* 227E9B: mov dword ptr [ebx + 0x44], eax */
    U32((ebx + 0x44u), 0) = (uint32_t)(eax);
    /* 227E9E: jmp 0x227ecd */
    goto L_227ECD;
L_227EA0: ;
    /* 227EA0: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 227EA4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EA6: mov dword ptr [ebx + 0x44], 1 */
    U32((ebx + 0x44u), 0) = (uint32_t)(0x1u);
    /* 227EAD: call 0x228550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00228550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 227EB2: movzx eax, ax */
    eax = LO16(eax);
    /* 227EB5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 227EB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227EBA: jne 0x227f12 */
    if (CC_NE(fl)) goto L_227F12;
    /* 227EBC: mov eax, dword ptr [ebx + 0x48] */
    eax = U32((ebx + 0x48u), 0);
    /* 227EBF: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 227EC3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EC5: call 0x228790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00228790)(P_U32(esp, 0), P_U32(esp, 4));
    /* 227ECA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_227ECD: ;
    /* 227ECD: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 227ED0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 227ED2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 227ED4: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 227ED8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227ED9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EDB: call 0x228fe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00228FE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 227EE0: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 227EE3: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 227EE7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EE9: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 227EED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EEE: call 0x2288e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002288E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 227EF3: movzx ecx, word ptr [esi + 0xc] */
    ecx = U16((esi + 0xCu), 0);
    /* 227EF7: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 227EFA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 227EFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EFD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227EFE: lea eax, [esi + 0x12] */
    eax = (esi + 0x12u);
    /* 227F01: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227F02: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227F03: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 227F07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227F08: call 0x228800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00228800)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 227F0D: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 227F10: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_227F12: ;
    /* 227F12: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227F13: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227F14: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227F15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227F16: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227F1C: ret  */
    goto Lret;
L_227F1D: ;
    /* 227F1D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227F1E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227F1F: mov eax, 0x17d4 */
    eax = 0x17D4u;
    /* 227F24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227F25: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 227F2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
