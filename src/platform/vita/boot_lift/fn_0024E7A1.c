/* 0x0024E7A1 — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024E6FF(void);
extern void fn_0024F4B9(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024E7A1(uint32_t ecx)
{
    XB_COV(6681);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_24E7A1: ;
    /* 24E7A1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E7A2: mov ebp, esp */
    ebp = esp;
    /* 24E7A4: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24E7A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E7A8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E7AA: mov esi, ecx */
    esi = ecx;
    /* 24E7AC: cmp dword ptr [esi + 0xc], eax */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E7AF: mov dword ptr [ebp - 4], 2 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x2u);
    /* 24E7B6: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 24E7B9: jbe 0x24e81f */
    if (CC_BE(fl)) goto L_24E81F;
    /* 24E7BB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E7BC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E7BE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E7BF: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 24E7C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_24E7C3: ;
    /* 24E7C3: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E7C7: je 0x24e81d */
    if (CC_E(fl)) goto L_24E81D;
    /* 24E7C9: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24E7CC: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24E7CF: mov edi, dword ptr [ecx + eax] */
    edi = U32((ecx + eax), 0);
    /* 24E7D2: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 24E7D5: call 0x24f4b9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F4B9)(ecx);
    /* 24E7DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E7DC: je 0x24e80d */
    if (CC_E(fl)) goto L_24E80D;
    /* 24E7DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E7DF: mov ecx, esi */
    ecx = esi;
    /* 24E7E1: call 0x24e6ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E6FF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E7E6: cmp ebx, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E7E9: mov ecx, ebx */
    ecx = ebx;
    /* 24E7EB: jae 0x24e7fe */
    if (CC_AE(fl)) goto L_24E7FE;
L_24E7ED: ;
    /* 24E7ED: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24E7F0: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 24E7F3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 24E7F5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E7F6: mov dword ptr [eax - 4], edx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 24E7F9: cmp ecx, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, ecx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E7FC: jb 0x24e7ed */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E7ED; }
L_24E7FE: ;
    /* 24E7FE: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24E801: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 24E804: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24E807: mov dword ptr [ecx + eax*4 - 4], edi */
    U32((ecx + eax * 4 + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 24E80B: jmp 0x24e812 */
    goto L_24E812;
L_24E80D: ;
    /* 24E80D: add dword ptr [ebp - 8], 4 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 24E811: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24E812: ;
    /* 24E812: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24E815: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24E818: cmp eax, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E81B: jb 0x24e7c3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E7C3; }
L_24E81D: ;
    /* 24E81D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E81E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24E81F: ;
    /* 24E81F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E820: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24E821: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
