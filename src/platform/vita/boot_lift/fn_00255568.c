/* 0x00255568 — elevado automáticamente de 339 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00254A73(void);
extern void fn_00255AF2(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00255568(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6874);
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
    esp = lf_base + 192 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_255568: ;
    /* 255568: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255569: mov ebp, esp */
    ebp = esp;
    /* 25556B: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 25556E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25556F: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 255572: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255573: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 255576: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 255578: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255579: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 25557C: movzx ecx, word ptr [edi + 0xa] */
    ecx = U16((edi + 0xAu), 0);
    /* 255580: movzx eax, word ptr [edi + 0xc] */
    eax = U16((edi + 0xCu), 0);
    /* 255584: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 255587: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 25558A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 25558C: inc dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_inc(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 25558E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 255590: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255592: jl 0x2556af */
    if (CC_L(fl)) goto L_2556AF;
    /* 255598: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 25559A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25559B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25559C: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25559F: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2555A4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2555A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2555A9: je 0x2555e7 */
    if (CC_E(fl)) goto L_2555E7;
    /* 2555AB: add dword ptr [esi], 0xc */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u));
    /* 2555AE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2555B0: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2555B2: jl 0x2556af */
    if (CC_L(fl)) goto L_2556AF;
    /* 2555B8: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 2555BA: add eax, -0xc */
    eax = lf_add(&fl, eax, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2555BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2555BE: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2555C1: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2555C6: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 2555C9: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2555CB: movzx ecx, word ptr [edi + 0xc] */
    ecx = U16((edi + 0xCu), 0);
    /* 2555CF: movzx edx, word ptr [edi + 0xa] */
    edx = U16((edi + 0xAu), 0);
    /* 2555D3: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2555D6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2555D9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2555DB: jbe 0x2555e7 */
    if (CC_BE(fl)) goto L_2555E7;
    /* 2555DD: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2555E2: jmp 0x2556b6 */
    goto L_2556B6;
L_2555E7: ;
    /* 2555E7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2555E9: cmp dword ptr [edi + 0xb4], 0 */
    (void)lf_sub(&fl, U32((edi + 0xB4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2555F0: mov ax, word ptr [edi + 0xc] */
    SET_LO16(eax, U16((edi + 0xCu), 0));
    /* 2555F4: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 2555F7: je 0x255602 */
    if (CC_E(fl)) goto L_255602;
    /* 2555F9: movzx ecx, word ptr [edi + 0x19c] */
    ecx = U16((edi + 0x19Cu), 0);
    /* 255600: add dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_255602: ;
    /* 255602: cmp ebx, dword ptr [esi] */
    (void)lf_sub(&fl, ebx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 255604: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 255606: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 255609: jl 0x2556af */
    if (CC_L(fl)) goto L_2556AF;
    /* 25560F: and dword ptr [ebp + 0x20], 0 */
    U32((ebp + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 255613: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 255616: jle 0x25564c */
    if (CC_LE(fl)) goto L_25564C;
L_255618: ;
    /* 255618: cmp dword ptr [edi + 0xb4], 0 */
    (void)lf_sub(&fl, U32((edi + 0xB4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 25561F: jne 0x25562a */
    if (CC_NE(fl)) goto L_25562A;
    /* 255621: movzx eax, word ptr [edi + 0x19e] */
    eax = U16((edi + 0x19Eu), 0);
    /* 255628: add dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_25562A: ;
    /* 25562A: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25562D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25562E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25562F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255632: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255633: call 0x254a73 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00254A73)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 255638: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 25563B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25563D: jne 0x2556b4 */
    if (CC_NE(fl)) goto L_2556B4;
    /* 25563F: inc dword ptr [ebp + 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x20u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 255642: mov ax, word ptr [ebp + 0x20] */
    SET_LO16(eax, U16((ebp + 0x20u), 0));
    /* 255646: cmp ax, word ptr [ebp + 0x10] */
    (void)lf_sub(&fl, LO16(eax), U16((ebp + 0x10u), 0), 0xFFFFu, 0x8000u);
    /* 25564A: jl 0x255618 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_255618; }
L_25564C: ;
    /* 25564C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 25564E: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 255651: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 255653: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 255655: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 255658: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25565A: jl 0x2556af */
    if (CC_L(fl)) goto L_2556AF;
    /* 25565C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 25565E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25565F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255662: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255667: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 25566A: inc dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_inc(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 25566C: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 25566F: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 255671: je 0x2556a0 */
    if (CC_E(fl)) goto L_2556A0;
    /* 255673: lea eax, [ecx + 4] */
    eax = (ecx + 0x4u);
    /* 255676: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255678: jl 0x2556af */
    if (CC_L(fl)) goto L_2556AF;
    /* 25567A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 25567C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25567D: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255680: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255685: add dword ptr [esi], 4 */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 255688: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 25568A: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 25568D: movsx eax, word ptr [eax*2 + 0x37a800] */
    eax = SX16(U16((eax * 2 + 0x37A800u), 0));
    /* 255695: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255697: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 25569A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25569C: jl 0x2556af */
    if (CC_L(fl)) goto L_2556AF;
    /* 25569E: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_2556A0: ;
    /* 2556A0: cmp ebx, dword ptr [esi] */
    (void)lf_sub(&fl, ebx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2556A2: jge 0x2556ab */
    if (CC_GE(fl)) goto L_2556AB;
    /* 2556A4: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 2556A9: jmp 0x2556b6 */
    goto L_2556B6;
L_2556AB: ;
    /* 2556AB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2556AD: jmp 0x2556b6 */
    goto L_2556B6;
L_2556AF: ;
    /* 2556AF: mov eax, 0x80040004 */
    eax = 0x80040004u;
L_2556B4: ;
    /* 2556B4: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_2556B6: ;
    /* 2556B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2556B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2556B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2556B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2556BA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
