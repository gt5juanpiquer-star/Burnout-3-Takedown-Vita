/* 0x0030A37C — elevado automáticamente de 1414 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003052D9(void);
extern void fn_003065E8(void);
extern void fn_00306853(void);
extern void fn_00307948(void);
extern void fn_003079B7(void);
extern void fn_00307ACF(void);
extern void fn_00309E29(void);
extern void fn_00309EF8(void);
extern void fn_0030A026(void);
extern void fn_0030A246(void);
extern void fn_0030CC31(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0030A37C(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7560);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_30A37C: ;
    /* 30A37C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A37D: mov ebp, esp */
    ebp = esp;
    /* 30A37F: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A382: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A383: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 30A386: mov ecx, dword ptr [ebx + 0x1c] */
    ecx = U32((ebx + 0x1Cu), 0);
    /* 30A389: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A38B: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A38D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A38E: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 30A390: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A391: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 30A394: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 30A397: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A39A: je 0x30a3cb */
    if (CC_E(fl)) goto L_30A3CB;
    /* 30A39C: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A39F: je 0x30a625 */
    if (CC_E(fl)) goto L_30A625;
    /* 30A3A5: jle 0x30a799 */
    if (CC_LE(fl)) goto L_30A799;
    /* 30A3AB: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3AE: jle 0x30a68a */
    if (CC_LE(fl)) goto L_30A68A;
    /* 30A3B4: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3B7: je 0x30a6ab */
    if (CC_E(fl)) goto L_30A6AB;
    /* 30A3BD: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3C0: je 0x30a763 */
    if (CC_E(fl)) goto L_30A763;
    /* 30A3C6: jmp 0x30a799 */
    goto L_30A799;
L_30A3CB: ;
    /* 30A3CB: cmp dword ptr [esi + 0x68], eax */
    (void)lf_sub(&fl, U32((esi + 0x68u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3CE: je 0x30a4e5 */
    if (CC_E(fl)) goto L_30A4E5;
    /* 30A3D4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3D6: lea eax, [esi + 0x80] */
    eax = (esi + 0x80u);
    /* 30A3DC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A3DD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3DF: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3E1: jbe 0x30a3f4 */
    if (CC_BE(fl)) goto L_30A3F4;
    /* 30A3E3: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30A3E5: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_30A3E8: ;
    /* 30A3E8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30A3EB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A3EC: mov ecx, edx */
    ecx = edx;
    /* 30A3EE: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30A3F0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3F2: ja 0x30a3e8 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_30A3E8; }
L_30A3F4: ;
    /* 30A3F4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3F6: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A3F8: jbe 0x30a403 */
    if (CC_BE(fl)) goto L_30A403;
L_30A3FA: ;
    /* 30A3FA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A3FB: mov eax, edx */
    eax = edx;
    /* 30A3FD: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30A3FF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A401: ja 0x30a3fa */
    if (CC_A(fl)) { XB_PUNTO(); goto L_30A3FA; }
L_30A403: ;
    /* 30A403: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 30A405: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A406: lea edi, [ebx + 0x30] */
    edi = (ebx + 0x30u);
    /* 30A409: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A40A: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 30A40D: call 0x307948 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307948)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 30A412: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A414: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A417: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A41D: cmp dword ptr [esi + 0x78], 0 */
    (void)lf_sub(&fl, U32((esi + 0x78u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A421: je 0x30a49f */
    if (CC_E(fl)) goto L_30A49F;
    /* 30A423: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A426: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A427: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A42A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A42B: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A430: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A432: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A435: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A43B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A43E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A440: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A441: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30A443: mov ecx, eax */
    ecx = eax;
    /* 30A445: mov eax, dword ptr [esi + 0x31c] */
    eax = U32((esi + 0x31Cu), 0);
    /* 30A44B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30A44C: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30A44E: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 30A451: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A454: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A455: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A458: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A459: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A45E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A460: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A463: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A469: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A46C: mov edi, dword ptr [esi + 0x31c] */
    edi = U32((esi + 0x31Cu), 0);
    /* 30A472: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A474: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A475: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30A477: and dword ptr [esi + 0x78], 0 */
    U32((esi + 0x78u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x78u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30A47B: mov ecx, eax */
    ecx = eax;
    /* 30A47D: mov eax, edi */
    eax = edi;
    /* 30A47F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30A480: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30A482: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 30A485: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* 30A48B: cmp dword ptr [ebp - 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A48E: jl 0x30a4db */
    if (CC_L(fl)) goto L_30A4DB;
    /* 30A490: cmp dword ptr [ebp - 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A493: jg 0x30a4db */
    if (CC_G(fl)) goto L_30A4DB;
    /* 30A495: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A498: jl 0x30a4db */
    if (CC_L(fl)) goto L_30A4DB;
    /* 30A49A: cmp dword ptr [ebp - 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A49D: jg 0x30a4db */
    if (CC_G(fl)) goto L_30A4DB;
L_30A49F: ;
    /* 30A49F: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A4A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A4A3: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A4A6: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 30A4A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A4AA: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A4AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A4B1: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A4B4: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A4BA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A4BD: mov edi, dword ptr [esi + 0x31c] */
    edi = U32((esi + 0x31Cu), 0);
    /* 30A4C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A4C5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A4C6: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30A4C8: mov ecx, eax */
    ecx = eax;
    /* 30A4CA: mov eax, edi */
    eax = edi;
    /* 30A4CC: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30A4CD: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30A4CF: cmp eax, dword ptr [esi + 0x88] */
    (void)lf_sub(&fl, eax, U32((esi + 0x88u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A4D5: jl 0x30a4db */
    if (CC_L(fl)) goto L_30A4DB;
    /* 30A4D7: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A4D9: jle 0x30a4e5 */
    if (CC_LE(fl)) goto L_30A4E5;
L_30A4DB: ;
    /* 30A4DB: mov eax, 0x80040002 */
    eax = 0x80040002u;
    /* 30A4E0: jmp 0x30a7a3 */
    goto L_30A7A3;
L_30A4E5: ;
    /* 30A4E5: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A4E8: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A4EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A4EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A4ED: call 0x3052d9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003052D9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 30A4F2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A4F4: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A4F7: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A4FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A4FE: call 0x3065e8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003065E8)(P_U32(esp, 0));
    esp += 4;
    /* 30A503: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A505: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A508: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A50E: mov ax, word ptr [esi + 0x58] */
    SET_LO16(eax, U16((esi + 0x58u), 0));
    /* 30A512: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* 30A516: jne 0x30a552 */
    if (CC_NE(fl)) goto L_30A552;
    /* 30A518: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A51B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A51C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30A51E: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 30A521: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A522: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A527: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A529: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A52C: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A532: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A535: lea eax, [esi + 0x3a0] */
    eax = (esi + 0x3A0u);
    /* 30A53B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 30A53D: mov dword ptr [ecx + 0x24], edx */
    U32((ecx + 0x24u), 0) = (uint32_t)(edx);
    /* 30A540: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30A542: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A544: cmp dword ptr [eax + 0x24], ecx */
    (void)lf_sub(&fl, U32((eax + 0x24u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A547: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 30A54A: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 30A54D: jmp 0x30a5f0 */
    goto L_30A5F0;
L_30A552: ;
    /* 30A552: cmp ax, 2 */
    (void)lf_sub(&fl, LO16(eax), 0x2u, 0xFFFFu, 0x8000u);
    /* 30A556: jne 0x30a5f0 */
    if (CC_NE(fl)) goto L_30A5F0;
    /* 30A55C: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A55F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A560: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30A562: lea edi, [ebx + 0x30] */
    edi = (ebx + 0x30u);
    /* 30A565: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A566: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A56B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A56D: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A570: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A576: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A579: mov dword ptr [esi + 0x338], eax */
    U32((esi + 0x338u), 0) = (uint32_t)(eax);
    /* 30A57F: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A582: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A583: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30A585: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A586: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A58B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A58D: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A590: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A596: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 30A59C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A59F: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 30A5A2: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A5A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A5A6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30A5A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A5A9: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A5AE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5B0: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A5B3: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A5B9: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 30A5BF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A5C2: mov dword ptr [eax + 0x94], ecx */
    U32((eax + 0x94u), 0) = (uint32_t)(ecx);
    /* 30A5C8: mov edi, dword ptr [esi + 0x3a0] */
    edi = U32((esi + 0x3A0u), 0);
    /* 30A5CE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5D0: cmp dword ptr [edi + 0x94], eax */
    (void)lf_sub(&fl, U32((edi + 0x94u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5D6: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 30A5D9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5DB: cmp dword ptr [edi + 0x24], ecx */
    (void)lf_sub(&fl, U32((edi + 0x24u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5DE: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 30A5E1: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A5E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A5E6: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5E8: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 30A5EB: call 0x309e29 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00309E29)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
L_30A5F0: ;
    /* 30A5F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5F2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A5F3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5F5: cmp dword ptr [ebp - 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A5F8: mov dword ptr [esi + 0x344], eax */
    U32((esi + 0x344u), 0) = (uint32_t)(eax);
    /* 30A5FE: je 0x30a622 */
    if (CC_E(fl)) goto L_30A622;
    /* 30A600: cmp dword ptr [esi + 0x334], edi */
    (void)lf_sub(&fl, U32((esi + 0x334u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A606: jne 0x30a614 */
    if (CC_NE(fl)) goto L_30A614;
    /* 30A608: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A60B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A60C: call 0x309ef8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00309EF8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30A611: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_30A614: ;
    /* 30A614: cmp dword ptr [ebp + 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A617: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A61D: jmp 0x30a799 */
    goto L_30A799;
L_30A622: ;
    /* 30A622: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
L_30A625: ;
    /* 30A625: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 30A627: lea edi, [ebx + 0x30] */
    edi = (ebx + 0x30u);
    /* 30A62A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A62B: call 0x307948 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307948)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 30A630: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A632: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A635: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A63B: jmp 0x30a64b */
    goto L_30A64B;
L_30A63D: ;
    /* 30A63D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A640: cmp ecx, 0x7f */
    (void)lf_sub(&fl, ecx, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 30A643: jne 0x30a663 */
    if (CC_NE(fl)) goto L_30A663;
    /* 30A645: add dword ptr [esi + 0x344], ecx */
    U32((esi + 0x344u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x344u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_30A64B: ;
    /* 30A64B: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A64E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A64F: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 30A651: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A652: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A657: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A659: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A65C: jge 0x30a63d */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_30A63D; }
    /* 30A65E: jmp 0x30a7a0 */
    goto L_30A7A0;
L_30A663: ;
    /* 30A663: lea eax, [esi + 0x344] */
    eax = (esi + 0x344u);
    /* 30A669: add dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 30A66B: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A66D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A66E: call 0x306853 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00306853)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30A673: and word ptr [ebx + 0x24], 0 */
    U16((ebx + 0x24u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x24u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 30A678: mov ax, word ptr [esi + 0x3c0] */
    SET_LO16(eax, U16((esi + 0x3C0u), 0));
    /* 30A67F: mov word ptr [ebx + 0x26], ax */
    U16((ebx + 0x26u), 0) = (uint16_t)(LO16(eax));
    /* 30A683: mov dword ptr [ebx + 0x1c], 2 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x2u);
L_30A68A: ;
    /* 30A68A: cmp dword ptr [esi + 0x30], 1 */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A68E: jne 0x30a6a4 */
    if (CC_NE(fl)) goto L_30A6A4;
    /* 30A690: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A693: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A694: call 0x30a026 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0030A026)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 30A699: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A69B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A69E: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
L_30A6A4: ;
    /* 30A6A4: mov dword ptr [ebx + 0x1c], 4 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x4u);
L_30A6AB: ;
    /* 30A6AB: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 30A6AE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30A6B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A6B1: call 0x307948 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307948)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 30A6B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A6B8: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A6BB: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A6C1: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 30A6C7: mov edx, dword ptr [esi + 0x31c] */
    edx = U32((esi + 0x31Cu), 0);
    /* 30A6CD: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 30A6D0: mov edi, dword ptr [esi + 0x3a4] */
    edi = U32((esi + 0x3A4u), 0);
    /* 30A6D6: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A6D8: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A6DA: lea edi, [edi + edx*2] */
    edi = (edi + edx * 2);
    /* 30A6DD: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 30A6DF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A6E1: rep stosw word ptr es:[edi], ax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 2 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; uint16_t v_ = LO16(eax); for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 2u * k_, &v_, 2); } edi += ecx * 2; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2); ecx--; }
    /* 30A6E4: cmp word ptr [esi + 0x58], 2 */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), 0x2u, 0xFFFFu, 0x8000u);
    /* 30A6E9: jne 0x30a715 */
    if (CC_NE(fl)) goto L_30A715;
    /* 30A6EB: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 30A6F1: mov edx, dword ptr [esi + 0x31c] */
    edx = U32((esi + 0x31Cu), 0);
    /* 30A6F7: mov ecx, dword ptr [eax + 0x90] */
    ecx = U32((eax + 0x90u), 0);
    /* 30A6FD: mov edi, dword ptr [esi + 0x3a4] */
    edi = U32((esi + 0x3A4u), 0);
    /* 30A703: add eax, 0x70 */
    eax = lf_add(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A706: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A709: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A70B: lea edi, [edi + edx*2] */
    edi = (edi + edx * 2);
    /* 30A70E: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 30A710: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A712: rep stosw word ptr es:[edi], ax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 2 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; uint16_t v_ = LO16(eax); for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 2u * k_, &v_, 2); } edi += ecx * 2; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2); ecx--; }
L_30A715: ;
    /* 30A715: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 30A718: lea edi, [esi + eax*4 + 0x204] */
    edi = (esi + eax * 4 + 0x204u);
    /* 30A71F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A721: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A722: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 30A724: cmp dword ptr [esi + 0x68], 0 */
    (void)lf_sub(&fl, U32((esi + 0x68u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A728: je 0x30a752 */
    if (CC_E(fl)) goto L_30A752;
    /* 30A72A: cmp dword ptr [esi + 0x174], eax */
    (void)lf_sub(&fl, U32((esi + 0x174u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A730: jle 0x30a752 */
    if (CC_LE(fl)) goto L_30A752;
    /* 30A732: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A735: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A736: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30A738: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 30A73B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A73C: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A741: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A743: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A746: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A748: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A74B: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 30A74D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30A750: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_30A752: ;
    /* 30A752: and word ptr [ebx + 0x24], 0 */
    U16((ebx + 0x24u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x24u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 30A757: and word ptr [ebx + 0x26], 0 */
    U16((ebx + 0x26u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x26u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 30A75C: mov dword ptr [ebx + 0x1c], 5 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x5u);
L_30A763: ;
    /* 30A763: cmp dword ptr [esi + 0x334], 1 */
    (void)lf_sub(&fl, U32((esi + 0x334u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A76A: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 30A76D: lea eax, [esi + eax*4 + 0x204] */
    eax = (esi + eax * 4 + 0x204u);
    /* 30A774: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 30A777: je 0x30a8ed */
    if (CC_E(fl)) goto L_30A8ED;
    /* 30A77D: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A780: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A781: call 0x309ef8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00309EF8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30A786: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A788: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A78B: jl 0x30a7a0 */
    if (CC_L(fl)) goto L_30A7A0;
    /* 30A78D: cmp dword ptr [esi + 0x30], 1 */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A791: jne 0x30a799 */
    if (CC_NE(fl)) goto L_30A799;
    /* 30A793: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A794: call 0x30a246 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0030A246)(P_U32(esp, 0)); esp += 4;
L_30A799: ;
    /* 30A799: mov dword ptr [ebx + 0x1c], 6 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x6u);
L_30A7A0: ;
    /* 30A7A0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_30A7A3: ;
    /* 30A7A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30A7A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30A7A5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30A7A6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30A7A7: ret 8 */
    goto Lret;
L_30A7AA: ;
    /* 30A7AA: movsx eax, word ptr [ebx + 0x24] */
    eax = SX16(U16((ebx + 0x24u), 0));
    /* 30A7AE: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30A7B1: add eax, dword ptr [esi + 0x3a0] */
    eax = lf_add(&fl, eax, U32((esi + 0x3A0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A7B7: cmp dword ptr [eax + 0x24], 0 */
    (void)lf_sub(&fl, U32((eax + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A7BB: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 30A7BE: je 0x30a8bb */
    if (CC_E(fl)) goto L_30A8BB;
    /* 30A7C4: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 30A7C7: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 30A7CA: cmp dword ptr [eax], 1 */
    (void)lf_sub(&fl, U32((eax), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A7CD: jne 0x30a883 */
    if (CC_NE(fl)) goto L_30A883;
    /* 30A7D3: cmp dword ptr [esi + 0x44], 1 */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A7D7: jne 0x30a865 */
    if (CC_NE(fl)) goto L_30A865;
    /* 30A7DD: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A7E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A7E1: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 30A7E3: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 30A7E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A7E7: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A7EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A7EE: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A7F1: jl 0x30a7a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A7A0; }
    /* 30A7F3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30A7F6: add eax, 0xa */
    eax = lf_add(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 30A7F9: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 30A7FB: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30A7FE: add dword ptr [eax], 5 */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u));
    /* 30A801: jmp 0x30a861 */
    goto L_30A861;
L_30A803: ;
    /* 30A803: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 30A805: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 30A808: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A809: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30A80C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A80D: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 30A810: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A811: push 0x30d1a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x30D1A0u;
    /* 30A816: call 0x30cc31 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030CC31)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 20;
    /* 30A81B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A81D: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A820: jl 0x30a7a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A7A0; }
    /* 30A826: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A829: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 30A82C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A82D: call 0x3079b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003079B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 30A832: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A834: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A837: jl 0x30a7a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A7A0; }
    /* 30A83D: mov cx, word ptr [ebx + 0x26] */
    SET_LO16(ecx, U16((ebx + 0x26u), 0));
    /* 30A841: sub dword ptr [ebp - 0x10], 0x3c */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x3Cu, 0xFFFFFFFFu, 0x80000000u));
    /* 30A845: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 30A848: jne 0x30a84f */
    if (CC_NE(fl)) goto L_30A84F;
    /* 30A84A: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 30A84C: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 30A84D: jmp 0x30a856 */
    goto L_30A856;
L_30A84F: ;
    /* 30A84F: movsx eax, cx */
    eax = SX16(LO16(ecx));
    /* 30A852: mov eax, dword ptr [edi + eax*4 - 4] */
    eax = U32((edi + eax * 4 + 0xFFFFFFFCu), 0);
L_30A856: ;
    /* 30A856: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 30A859: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 30A85C: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A85E: mov dword ptr [edi + ecx*4], eax */
    U32((edi + ecx * 4), 0) = (uint32_t)(eax);
L_30A861: ;
    /* 30A861: inc word ptr [ebx + 0x26] */
    { uint32_t lf_c = fl.cf;
      U16((ebx + 0x26u), 0) = (uint16_t)(lf_inc(&fl, U16((ebx + 0x26u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_30A865: ;
    /* 30A865: movsx eax, word ptr [ebx + 0x26] */
    eax = SX16(U16((ebx + 0x26u), 0));
    /* 30A869: cmp eax, dword ptr [esi + 0x350] */
    (void)lf_sub(&fl, eax, U32((esi + 0x350u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A86F: jl 0x30a803 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A803; }
    /* 30A871: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 30A874: mov eax, dword ptr [esi + eax*4 + 0x178] */
    eax = U32((esi + eax * 4 + 0x178u), 0);
    /* 30A87B: mov dword ptr [esi + 0x7c], eax */
    U32((esi + 0x7Cu), 0) = (uint32_t)(eax);
    /* 30A87E: and word ptr [ebx + 0x26], 0 */
    U16((ebx + 0x26u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x26u), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_30A883: ;
    /* 30A883: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 30A886: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A889: je 0x30a8e9 */
    if (CC_E(fl)) goto L_30A8E9;
    /* 30A88B: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 30A88D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A88F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A890: lea eax, [esi + 0x350] */
    eax = (esi + 0x350u);
    /* 30A896: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A898: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 30A89B: jle 0x30a8b3 */
    if (CC_LE(fl)) goto L_30A8B3;
    /* 30A89D: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
L_30A89F: ;
    /* 30A89F: mov ecx, dword ptr [edi + ecx*4] */
    ecx = U32((edi + ecx * 4), 0);
    /* 30A8A2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A8A4: jle 0x30a8a8 */
    if (CC_LE(fl)) goto L_30A8A8;
    /* 30A8A6: mov edx, ecx */
    edx = ecx;
L_30A8A8: ;
    /* 30A8A8: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30A8AB: movsx ecx, word ptr [ebp - 8] */
    ecx = SX16(U16((ebp + 0xFFFFFFF8u), 0));
    /* 30A8AF: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A8B1: jl 0x30a89f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A89F; }
L_30A8B3: ;
    /* 30A8B3: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 30A8B6: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* 30A8B9: jmp 0x30a8e9 */
    goto L_30A8E9;
L_30A8BB: ;
    /* 30A8BB: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 30A8BE: cmp dword ptr [eax], 1 */
    (void)lf_sub(&fl, U32((eax), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A8C1: jne 0x30a8e9 */
    if (CC_NE(fl)) goto L_30A8E9;
    /* 30A8C3: mov ecx, dword ptr [esi + 0x350] */
    ecx = U32((esi + 0x350u), 0);
    /* 30A8C9: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 30A8CC: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 30A8CF: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A8D2: mov edx, ecx */
    edx = ecx;
    /* 30A8D4: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A8D7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A8D9: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 30A8DB: mov ecx, edx */
    ecx = edx;
    /* 30A8DD: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A8E0: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 30A8E2: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 30A8E5: and dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x34u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_30A8E9: ;
    /* 30A8E9: inc word ptr [ebx + 0x24] */
    { uint32_t lf_c = fl.cf;
      U16((ebx + 0x24u), 0) = (uint16_t)(lf_inc(&fl, U16((ebx + 0x24u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_30A8ED: ;
    /* 30A8ED: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 30A8F1: movsx ecx, word ptr [ebx + 0x24] */
    ecx = SX16(U16((ebx + 0x24u), 0));
    /* 30A8F5: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A8F7: jl 0x30a7aa */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A7AA; }
    /* 30A8FD: jmp 0x30a799 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30A799; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
