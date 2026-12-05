/* 0x00330096 — elevado automáticamente de 227 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00330096(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7922);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_330096: ;
    /* 330096: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330097: mov ebp, esp */
    ebp = esp;
    /* 330099: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33009A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33009B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33009C: mov edi, ecx */
    edi = ecx;
    /* 33009E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3300A0: lea eax, [edi + 0x14fc] */
    eax = (edi + 0x14FCu);
L_3300A6: ;
    /* 3300A6: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3300A9: je 0x3300b9 */
    if (CC_E(fl)) goto L_3300B9;
    /* 3300AB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3300AC: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3300AF: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3300B2: jb 0x3300a6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3300A6; }
    /* 3300B4: jmp 0x330174 */
    goto L_330174;
L_3300B9: ;
    /* 3300B9: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 3300BC: mov eax, ecx */
    eax = ecx;
    /* 3300BE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3300C1: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3300C3: add ecx, 0x150 */
    ecx = lf_add(&fl, ecx, 0x150u, 0xFFFFFFFFu, 0x80000000u);
    /* 3300C9: mov dword ptr [eax + 0x14fc], edx */
    U32((eax + 0x14FCu), 0) = (uint32_t)(edx);
    /* 3300CF: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3300D2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3300D5: mov dword ptr [ecx + edi], edx */
    U32((ecx + edi), 0) = (uint32_t)(edx);
    /* 3300D8: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3300DB: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3300DE: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 3300E1: mov dword ptr [eax + 0x1504], ecx */
    U32((eax + 0x1504u), 0) = (uint32_t)(ecx);
    /* 3300E7: mov dword ptr [eax + 0x1508], edx */
    U32((eax + 0x1508u), 0) = (uint32_t)(edx);
    /* 3300ED: jne 0x3300f5 */
    if (CC_NE(fl)) goto L_3300F5;
    /* 3300EF: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3300F3: jmp 0x3300fd */
    goto L_3300FD;
L_3300F5: ;
    /* 3300F5: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3300F8: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 3300FB: jae 0x330174 */
    if (CC_AE(fl)) goto L_330174;
L_3300FD: ;
    /* 3300FD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 330100: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 330103: lea eax, [edi + eax*8 + 0x13e0] */
    eax = (edi + eax * 8 + 0x13E0u);
    /* 33010A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33010B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33010E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_33010F: ;
    /* 33010F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 330112: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 330114: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 330116: je 0x330160 */
    if (CC_E(fl)) goto L_330160;
    /* 330118: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33011C: cmp word ptr [esi + 0x20], 0 */
    (void)lf_sub(&fl, U16((esi + 0x20u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 330121: lea ebx, [esi + 0x24] */
    ebx = (esi + 0x24u);
    /* 330124: jbe 0x330160 */
    if (CC_BE(fl)) goto L_330160;
L_330126: ;
    /* 330126: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330127: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 330129: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33012C: mov ecx, edi */
    ecx = edi;
    /* 33012E: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330131: call dword ptr [ebp + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((ebp + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 330134: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 330136: je 0x33014d */
    if (CC_E(fl)) goto L_33014D;
    /* 330138: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 33013B: mov ecx, 0x200000 */
    ecx = 0x200000u;
    /* 330140: test ecx, eax */
    (void)lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 330142: jne 0x33014d */
    if (CC_NE(fl)) goto L_33014D;
    /* 330144: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 330146: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 330149: inc word ptr [esi + 0x22] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x22u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x22u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_33014D: ;
    /* 33014D: add ebx, 0x34 */
    ebx = lf_add(&fl, ebx, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 330150: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 330153: mov ax, word ptr [ebp - 4] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFFCu), 0));
    /* 330157: cmp ax, word ptr [esi + 0x20] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0x20u), 0), 0xFFFFu, 0x8000u);
    /* 33015B: jb 0x330126 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_330126; }
    /* 33015D: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
L_330160: ;
    /* 330160: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 330163: jne 0x330172 */
    if (CC_NE(fl)) goto L_330172;
    /* 330165: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 330168: add dword ptr [ebp - 8], 0x48 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x48u, 0xFFFFFFFFu, 0x80000000u));
    /* 33016C: cmp dword ptr [ebp + 0xc], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 330170: jb 0x33010f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_33010F; }
L_330172: ;
    /* 330172: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 330173: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_330174: ;
    /* 330174: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 330175: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 330176: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
