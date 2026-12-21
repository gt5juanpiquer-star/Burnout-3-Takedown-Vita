#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x00359590 — elevado automáticamente de 332 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/lift.h"
extern void fn_00351C80(void);
extern void fn_00359350(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00359590(uint32_t esi)
{
    XB_COV(8632);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_359590: ;
    /* 359590: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 359595: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 359598: test eax, 0x3fffff8f */
    (void)lf_logic(&fl, eax & 0x3FFFFF8Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 35959D: je 0x3595a9 */
    if (CC_E(fl)) goto L_3595A9;
    /* 35959F: call 0x359350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00359350)();
    /* 3595A4: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
L_3595A9: ;
    /* 3595A9: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 3595AB: je 0x3596d8 */
    if (CC_E(fl)) goto L_3596D8;
    /* 3595B1: and eax, 0xffffffdf */
    eax = lf_logic(&fl, eax & 0xFFFFFFDFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3595B4: or eax, 0x50 */
    eax = lf_logic(&fl, eax | 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 3595B7: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 3595BC: mov eax, dword ptr [esi + 0x794] */
    eax = U32((esi + 0x794u), 0);
    /* 3595C2: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3595C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3595C6: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 3595C9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3595CA: and ebx, 0x10 */
    ebx = lf_logic(&fl, ebx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3595CD: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 3595D1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3595D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3595D4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3595D6: add ebx, 0x3f8018 */
    ebx = lf_add(&fl, ebx, 0x3F8018u, 0xFFFFFFFFu, 0x80000000u);
    /* 3595DC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3595DE: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 3595E2: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 3595E6: jb 0x3595f6 */
    if (CC_B(fl)) goto L_3595F6;
    /* 3595E8: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3595ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3595EE: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3595F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3595F1: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3595F6: ;
    /* 3595F6: mov dword ptr [eax], 0x401760 */
    U32((eax), 0) = (uint32_t)(0x401760u);
    /* 3595FC: lea ebp, [eax + 4] */
    ebp = (eax + 0x4u);
    /* 3595FF: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 359607: jmp 0x359610 */
    goto L_359610;
L_359610: ;
    /* 359610: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 359614: movzx eax, byte ptr [eax + ebx] */
    eax = U8((eax + ebx), 0);
    /* 359618: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 35961C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35961F: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 359622: mov ecx, dword ptr [edx + 0x1c] */
    ecx = U32((edx + 0x1Cu), 0);
    /* 359625: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    d3d_r[(0x1760u >> 2) + (P_U32((esp + 0xCu), 0) & 15u)] = ecx; D3R_SUCIO((0x1760u >> 2) + (P_U32((esp + 0xCu), 0) & 15u)); /* d3d_r: estado propio */
    /* 359628: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35962B: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35962E: je 0x35969b */
    if (CC_E(fl)) goto L_35969B;
    /* 359630: mov edx, dword ptr [edx + 0x18] */
    edx = U32((edx + 0x18u), 0);
    /* 359633: mov eax, ecx */
    eax = ecx;
    /* 359635: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 359638: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35963B: movzx eax, byte ptr [eax + 0x35c138] */
    eax = U8((eax + 0x35C138u), 0);
    /* 359642: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 359645: movzx ecx, byte ptr [ecx + 0x35c130] */
    ecx = U8((ecx + 0x35C130u), 0);
    /* 35964C: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 35964F: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 359652: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 359655: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 359657: jne 0x35966a */
    if (CC_NE(fl)) goto L_35966A;
    /* 359659: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 35965D: mov dword ptr [esi + 0xbd4], eax */
    U32((esi + 0xBD4u), 0) = (uint32_t)(eax);
    /* 359663: mov edi, 1 */
    edi = 0x1u;
    /* 359668: jmp 0x35968a */
    goto L_35968A;
L_35966A: ;
    /* 35966A: mov ecx, edx */
    ecx = edx;
    /* 35966C: sub ecx, dword ptr [esp + 0x14] */
    ecx = lf_sub(&fl, ecx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 359670: jne 0x35967b */
    if (CC_NE(fl)) goto L_35967B;
    /* 359672: add dword ptr [esi + edi*8 + 0xbcc], eax */
    U32((esi + edi * 8 + 0xBCCu), 0) = (uint32_t)(lf_add(&fl, U32((esi + edi * 8 + 0xBCCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 359679: jmp 0x35968a */
    goto L_35968A;
L_35967B: ;
    /* 35967B: mov dword ptr [esi + edi*8 + 0xbd0], ecx */
    U32((esi + edi * 8 + 0xBD0u), 0) = (uint32_t)(ecx);
    /* 359682: mov dword ptr [esi + edi*8 + 0xbd4], eax */
    U32((esi + edi * 8 + 0xBD4u), 0) = (uint32_t)(eax);
    /* 359689: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_35968A: ;
    /* 35968A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 35968E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 359690: lea edx, [edx + eax*4] */
    edx = (edx + eax * 4);
    /* 359693: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 359697: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_35969B: ;
    /* 35969B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 35969F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3596A0: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3596A3: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 3596A7: jb 0x359610 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_359610; }
    /* 3596AD: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3596B1: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 3596B5: mov dword ptr [esi + 0xbc8], eax */
    U32((esi + 0xBC8u), 0) = (uint32_t)(eax);
    /* 3596BB: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 3596BF: mov dword ptr [esi + 0xc54], edi */
    U32((esi + 0xC54u), 0) = (uint32_t)(edi);
    /* 3596C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3596C6: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* 3596C8: mov dword ptr [esi + 0xbcc], eax */
    U32((esi + 0xBCCu), 0) = (uint32_t)(eax);
    /* 3596CE: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3596D0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3596D1: mov dword ptr [esi + 0xbd0], eax */
    U32((esi + 0xBD0u), 0) = (uint32_t)(eax);
    /* 3596D7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3596D8: ;
    /* 3596D8: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3596DB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
