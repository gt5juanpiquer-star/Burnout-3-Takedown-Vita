/* 0x00363793 — elevado automáticamente de 163 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
extern void fn_003657F4(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00363793(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8684);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_363793: ;
    /* 363793: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363794: mov ebp, esp */
    ebp = esp;
    /* 363796: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 363799: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36379A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36379B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36379C: mov esi, ecx */
    esi = ecx;
    /* 36379E: movzx edi, al */
    edi = LO8(eax);
    /* 3637A1: mov byte ptr [esi + 0x7a], al */
    U8((esi + 0x7Au), 0) = (uint8_t)(LO8(eax));
    /* 3637A4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3637A6: mov eax, edi */
    eax = edi;
    /* 3637A8: push 0x44425355 */
    esp -= 4;
    P_U32(esp, 0) = 0x44425355u;
    /* 3637AD: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3637B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3637B1: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 3637B3: mov byte ptr [esi + 0x79], bl */
    U8((esi + 0x79u), 0) = (uint8_t)(LO8(ebx));
    /* 3637B6: mov dword ptr [esi + 0x7c], ebx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 3637B9: mov dword ptr [esi + 0x80], ebx */
    U32((esi + 0x80u), 0) = (uint32_t)(ebx);
    /* 3637BF: call 0x3657f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003657F4)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3637C4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3637C6: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3637C9: je 0x3637de */
    if (CC_E(fl)) goto L_3637DE;
    /* 3637CB: push 0x36585c */
    esp -= 4;
    P_U32(esp, 0) = 0x36585Cu;
    /* 3637D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3637D1: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 3637D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3637D4: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3637D9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3637DC: jmp 0x3637e0 */
    goto L_3637E0;
L_3637DE: ;
    /* 3637DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3637E0: ;
    /* 3637E0: movzx ecx, byte ptr [esi + 0x7a] */
    ecx = U8((esi + 0x7Au), 0);
    /* 3637E4: mov dword ptr [esi + 0xe0], eax */
    U32((esi + 0xE0u), 0) = (uint32_t)(eax);
    /* 3637EA: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 3637ED: mov byte ptr [esi + 0x7b], al */
    U8((esi + 0x7Bu), 0) = (uint8_t)(LO8(eax));
    /* 3637F0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 3637F2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3637F3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3637F5: jle 0x363814 */
    if (CC_LE(fl)) goto L_363814;
    /* 3637F7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_3637F9: ;
    /* 3637F9: mov edx, dword ptr [esi + 0xe0] */
    edx = U32((esi + 0xE0u), 0);
    /* 3637FF: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 363801: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 363804: mov byte ptr [ecx + edx + 1], al */
    U8((ecx + edx + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 363808: movzx edx, byte ptr [esi + 0x7a] */
    edx = U8((esi + 0x7Au), 0);
    /* 36380C: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 36380F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 363810: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 363812: jl 0x3637f9 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3637F9; }
L_363814: ;
    /* 363814: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363815: push 0x3665cc */
    esp -= 4;
    P_U32(esp, 0) = 0x3665CCu;
    /* 36381A: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 36381D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36381E: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 363824: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363825: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 363828: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363829: call dword ptr [0x36bc7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC7Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 36382F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 363830: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 363831: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 363832: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 363833: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
