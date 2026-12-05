/* 0x00302E9A — elevado automáticamente de 199 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003049B6(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00302E9A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(7481);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_302E9A: ;
    /* 302E9A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302E9B: mov ebp, esp */
    ebp = esp;
    /* 302E9D: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 302EA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302EA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302EA2: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 302EA5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 302EA7: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 302EAA: je 0x302f59 */
    if (CC_E(fl)) goto L_302F59;
    /* 302EB0: mov ecx, dword ptr [edi + 0x158] */
    ecx = U32((edi + 0x158u), 0);
    /* 302EB6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 302EB8: je 0x302f59 */
    if (CC_E(fl)) goto L_302F59;
    /* 302EBE: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 302EC1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 302EC3: je 0x302f59 */
    if (CC_E(fl)) goto L_302F59;
    /* 302EC9: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 302ECC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302ECE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302ECF: je 0x302f37 */
    if (CC_E(fl)) goto L_302F37;
    /* 302ED1: lea ebx, [esi + 2] */
    ebx = (esi + 0x2u);
    /* 302ED4: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302ED6: je 0x302f37 */
    if (CC_E(fl)) goto L_302F37;
    /* 302ED8: cmp word ptr [edi + 0x38], 1 */
    (void)lf_sub(&fl, U16((edi + 0x38u), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 302EDD: jbe 0x302f37 */
    if (CC_BE(fl)) goto L_302F37;
    /* 302EDF: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 302EE2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302EE4: mov dx, ax */
    SET_LO16(edx, LO16(eax));
    /* 302EE7: shr dx, 1 */
    SET_LO16(edx, lf_shr(&fl, LO16(edx), 0x1u, 0xFFFFu, 0x8000u));
    /* 302EEA: mov ebx, esi */
    ebx = esi;
    /* 302EEC: mov dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(edx);
    /* 302EEF: movzx edx, word ptr [edi + 0x38] */
    edx = U16((edi + 0x38u), 0);
    /* 302EF3: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 302EF6: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 302EF8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302EF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302EFA: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 302EFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302EFE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302EFF: call 0x3049b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003049B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 302F04: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302F06: jne 0x302f4c */
    if (CC_NE(fl)) goto L_302F4C;
    /* 302F08: cmp word ptr [ebp + 0x14], ax */
    (void)lf_sub(&fl, U16((ebp + 0x14u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 302F0C: jbe 0x302f4c */
    if (CC_BE(fl)) goto L_302F4C;
    /* 302F0E: movzx eax, word ptr [ebp + 0x14] */
    eax = U16((ebp + 0x14u), 0);
    /* 302F12: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 302F14: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 302F17: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_302F18: ;
    /* 302F18: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 302F1B: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 302F1E: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 302F21: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302F23: mov word ptr [ebx], cx */
    U16((ebx), 0) = (uint16_t)(LO16(ecx));
    /* 302F26: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 302F29: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302F2B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302F2D: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 302F30: mov word ptr [edx], cx */
    U16((edx), 0) = (uint16_t)(LO16(ecx));
    /* 302F33: jne 0x302f18 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_302F18; }
    /* 302F35: jmp 0x302f4c */
    goto L_302F4C;
L_302F37: ;
    /* 302F37: movzx edx, word ptr [edi + 0x38] */
    edx = U16((edi + 0x38u), 0);
    /* 302F3B: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 302F3E: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 302F40: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F42: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 302F45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F47: call 0x3049b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003049B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_302F4C: ;
    /* 302F4C: movzx eax, word ptr [ebp + 0x14] */
    eax = U16((ebp + 0x14u), 0);
    /* 302F50: add dword ptr [edi + 0x154], eax */
    U32((edi + 0x154u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0x154u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 302F56: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 302F57: jmp 0x302f5b */
    goto L_302F5B;
L_302F59: ;
    /* 302F59: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_302F5B: ;
    /* 302F5B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 302F5C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 302F5D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 302F5E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
