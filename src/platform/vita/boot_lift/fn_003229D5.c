/* 0x003229D5 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003229D5(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7722);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3229D5: ;
    /* 3229D5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3229D6: mov ebp, esp */
    ebp = esp;
    /* 3229D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3229D9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3229DB: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3229DE: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3229E1: cmp dword ptr [ecx + 0x70], -1 */
    (void)lf_sub(&fl, U32((ecx + 0x70u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3229E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3229E6: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 3229E9: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 3229EC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3229EE: cmp dword ptr [ebx + 0x70], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x70u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3229F2: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 3229F5: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3229F7: jne 0x322ad0 */
    if (CC_NE(fl)) goto L_322AD0;
    /* 3229FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3229FE: mov esi, dword ptr [ebx + 0x1c] */
    esi = U32((ebx + 0x1Cu), 0);
    /* 322A01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322A02: mov edi, dword ptr [ecx + 0x1c] */
    edi = U32((ecx + 0x1Cu), 0);
    /* 322A05: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 322A07: je 0x322a81 */
    if (CC_E(fl)) goto L_322A81;
    /* 322A09: mov edx, 0x8000000 */
    edx = 0x8000000u;
    /* 322A0E: mov eax, esi */
    eax = esi;
    /* 322A10: mov ebx, edi */
    ebx = edi;
    /* 322A12: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A14: and ebx, edx */
    ebx = lf_logic(&fl, ebx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A16: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A18: jne 0x322ace */
    if (CC_NE(fl)) goto L_322ACE;
    /* 322A1E: mov edx, 0x10000000 */
    edx = 0x10000000u;
    /* 322A23: mov eax, esi */
    eax = esi;
    /* 322A25: mov ebx, edi */
    ebx = edi;
    /* 322A27: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A29: and ebx, edx */
    ebx = lf_logic(&fl, ebx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A2B: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A2D: jne 0x322ace */
    if (CC_NE(fl)) goto L_322ACE;
    /* 322A33: mov edx, 0x4000000 */
    edx = 0x4000000u;
    /* 322A38: test edx, esi */
    (void)lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 322A3A: mov ebx, 0x20000000 */
    ebx = 0x20000000u;
    /* 322A3F: je 0x322a4a */
    if (CC_E(fl)) goto L_322A4A;
    /* 322A41: test ebx, esi */
    (void)lf_logic(&fl, ebx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 322A43: jne 0x322a4a */
    if (CC_NE(fl)) goto L_322A4A;
    /* 322A45: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322A47: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 322A48: jmp 0x322a4c */
    goto L_322A4C;
L_322A4A: ;
    /* 322A4A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_322A4C: ;
    /* 322A4C: test edx, edi */
    (void)lf_logic(&fl, edx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322A4E: je 0x322a59 */
    if (CC_E(fl)) goto L_322A59;
    /* 322A50: test ebx, edi */
    (void)lf_logic(&fl, ebx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322A52: jne 0x322a59 */
    if (CC_NE(fl)) goto L_322A59;
    /* 322A54: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A56: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 322A57: jmp 0x322a5b */
    goto L_322A5B;
L_322A59: ;
    /* 322A59: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_322A5B: ;
    /* 322A5B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A5D: jne 0x322ace */
    if (CC_NE(fl)) goto L_322ACE;
    /* 322A5F: mov eax, esi */
    eax = esi;
    /* 322A61: mov ebx, edi */
    ebx = edi;
    /* 322A63: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 322A65: mov edx, 0x40000000 */
    edx = 0x40000000u;
    /* 322A6A: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 322A6C: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A6E: and ebx, edx */
    ebx = lf_logic(&fl, ebx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A70: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A72: jne 0x322ace */
    if (CC_NE(fl)) goto L_322ACE;
    /* 322A74: and esi, edx */
    esi = lf_logic(&fl, esi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A76: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322A78: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322A7A: mov eax, esi */
    eax = esi;
    /* 322A7C: jne 0x322ace */
    if (CC_NE(fl)) goto L_322ACE;
    /* 322A7E: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
L_322A81: ;
    /* 322A81: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 322A84: mov esi, eax */
    esi = eax;
    /* 322A86: and esi, 1 */
    esi = lf_logic(&fl, esi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 322A89: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 322A8B: je 0x322a8f */
    if (CC_E(fl)) goto L_322A8F;
    /* 322A8D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_322A8F: ;
    /* 322A8F: mov eax, dword ptr [ebx + 0x1c] */
    eax = U32((ebx + 0x1Cu), 0);
    /* 322A92: mov edx, eax */
    edx = eax;
    /* 322A94: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 322A97: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 322A99: je 0x322a9d */
    if (CC_E(fl)) goto L_322A9D;
    /* 322A9B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_322A9D: ;
    /* 322A9D: mov eax, edx */
    eax = edx;
    /* 322A9F: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 322AA1: jne 0x322ace */
    if (CC_NE(fl)) goto L_322ACE;
    /* 322AA3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 322AA6: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 322AA9: cmp dword ptr [ecx + 0x30], eax */
    (void)lf_sub(&fl, U32((ecx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322AAC: je 0x322ab0 */
    if (CC_E(fl)) goto L_322AB0;
    /* 322AAE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_322AB0: ;
    /* 322AB0: cmp dword ptr [ebx + 0x30], eax */
    (void)lf_sub(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322AB3: je 0x322ab7 */
    if (CC_E(fl)) goto L_322AB7;
    /* 322AB5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_322AB7: ;
    /* 322AB7: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 322AB9: je 0x322abf */
    if (CC_E(fl)) goto L_322ABF;
    /* 322ABB: mov eax, edx */
    eax = edx;
    /* 322ABD: jmp 0x322ace */
    goto L_322ACE;
L_322ABF: ;
    /* 322ABF: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 322AC2: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 322AC5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322AC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322AC7: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 322ACC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322ACD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_322ACE: ;
    /* 322ACE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322ACF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_322AD0: ;
    /* 322AD0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 322AD1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 322AD2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
