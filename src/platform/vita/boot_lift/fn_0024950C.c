/* 0x0024950C — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002494E9(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024950C(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6497);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_24950C: ;
    /* 24950C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24950D: mov ebp, esp */
    ebp = esp;
    /* 24950F: cmp byte ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x14u), 0), 0x0u, 0xFFu, 0x80u);
    /* 249513: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249514: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249515: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 249518: je 0x249533 */
    if (CC_E(fl)) goto L_249533;
    /* 24951A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24951C: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24951F: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 249522: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 249524: cmp dword ptr [ebx], 0x2d */
    (void)lf_sub(&fl, U32((ebx), 0), 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 249527: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 24952A: mov esi, eax */
    esi = eax;
    /* 24952C: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24952E: call 0x2494e9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002494E9)(ecx, ebx, esi);
L_249533: ;
    /* 249533: cmp dword ptr [ebx], 0x2d */
    (void)lf_sub(&fl, U32((ebx), 0), 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 249536: mov eax, edi */
    eax = edi;
    /* 249538: jne 0x249540 */
    if (CC_NE(fl)) goto L_249540;
    /* 24953A: mov byte ptr [edi], 0x2d */
    U8((edi), 0) = (uint8_t)(0x2Du);
    /* 24953D: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
L_249540: ;
    /* 249540: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 249543: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 249545: jle 0x249558 */
    if (CC_LE(fl)) goto L_249558;
    /* 249547: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 24954A: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 24954C: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 24954E: mov cl, byte ptr [0x3c68b4] */
    SET_LO8(ecx, U8(0x003C68B4u, 0));
    /* 249554: mov eax, esi */
    eax = esi;
    /* 249556: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_249558: ;
    /* 249558: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24955A: cmp byte ptr [ebp + 0x14], cl */
    (void)lf_sub(&fl, U8((ebp + 0x14u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 24955D: mov esi, 0x374b1c */
    esi = 0x374B1Cu;
    /* 249562: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 249565: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 249567: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 249569: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24956D: mov edi, ecx */
    edi = ecx;
    /* 24956F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 249570: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 249572: je 0x249577 */
    if (CC_E(fl)) goto L_249577;
    /* 249574: mov byte ptr [ecx], 0x45 */
    U8((ecx), 0) = (uint8_t)(0x45u);
L_249577: ;
    /* 249577: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 24957A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24957B: cmp byte ptr [eax], 0x30 */
    (void)lf_sub(&fl, U8((eax), 0), 0x30u, 0xFFu, 0x80u);
    /* 24957E: je 0x2495ae */
    if (CC_E(fl)) goto L_2495AE;
    /* 249580: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 249583: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 249584: jns 0x24958b */
    if (CC_NS(fl)) goto L_24958B;
    /* 249586: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 249588: mov byte ptr [ecx], 0x2d */
    U8((ecx), 0) = (uint8_t)(0x2Du);
L_24958B: ;
    /* 24958B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24958C: cmp eax, 0x64 */
    (void)lf_sub(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 24958F: jl 0x24959b */
    if (CC_L(fl)) goto L_24959B;
    /* 249591: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 249592: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 249594: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 249595: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 249597: add byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(lf_add(&fl, U8((ecx), 0), LO8(eax), 0xFFu, 0x80u));
    /* 249599: mov eax, edx */
    eax = edx;
L_24959B: ;
    /* 24959B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24959C: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 24959F: jl 0x2495ab */
    if (CC_L(fl)) goto L_2495AB;
    /* 2495A1: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2495A2: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 2495A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2495A5: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2495A7: add byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(lf_add(&fl, U8((ecx), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2495A9: mov eax, edx */
    eax = edx;
L_2495AB: ;
    /* 2495AB: add byte ptr [ecx + 1], al */
    U8((ecx + 0x1u), 0) = (uint8_t)(lf_add(&fl, U8((ecx + 0x1u), 0), LO8(eax), 0xFFu, 0x80u));
L_2495AE: ;
    /* 2495AE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2495B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2495B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2495B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2495B4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
