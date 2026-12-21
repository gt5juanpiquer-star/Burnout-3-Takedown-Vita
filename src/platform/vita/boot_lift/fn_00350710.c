/* 0x00350710 — elevado automáticamente de 326 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/lift.h"
extern void fn_0034EB30(void);
extern void fn_0034F290(void);
extern void fn_00351C80(void);
extern void fn_00355730(void);
extern void fn_003559B0(void);
extern void fn_00359350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00350710(void)
{
    XB_COV(8485);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_350710: ;
    /* 350710: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350711: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350712: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350713: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 350719: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35071B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35071D: lea ecx, [ecx] */
    ecx = (ecx);
L_350720: ;
    /* 350720: mov eax, dword ptr [esi + 0x35c678] */
    eax = U32((esi + 0x35C678u), 0);
    /* 350726: cmp eax, 0x5c */
    (void)lf_sub(&fl, eax, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 350729: mov ecx, dword ptr [esi + 0x35c67c] */
    ecx = U32((esi + 0x35C67Cu), 0);
    /* 35072F: jge 0x35073d */
    if (CC_GE(fl)) goto L_35073D;
    /* 350731: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 350737: test byte ptr [edx + 8], 0x10 */
    (void)lf_logic(&fl, U8((edx + 0x8u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 35073B: jne 0x350746 */
    if (CC_NE(fl)) goto L_350746;
L_35073D: ;
    /* 35073D: cmp ecx, dword ptr [eax*4 + 0x35fef8] */
    (void)lf_sub(&fl, ecx, U32((eax * 4 + 0x35FEF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350744: je 0x35074d */
    if (CC_E(fl)) goto L_35074D;
L_350746: ;
    /* 350746: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350747: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350748: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35074D: ;
    /* 35074D: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350750: cmp esi, 0xa0 */
    (void)lf_sub(&fl, esi, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 350756: jb 0x350720 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_350720; }
    /* 350758: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35075A: lea ebx, [ebx] */
    ebx = (ebx);
L_350760: ;
    /* 350760: mov ecx, dword ptr [esi + 0x35c620] */
    ecx = U32((esi + 0x35C620u), 0);
    /* 350766: mov eax, dword ptr [esi + 0x35c624] */
    eax = U32((esi + 0x35C624u), 0);
    /* 35076C: cmp eax, dword ptr [ecx*4 + 0x35d838] */
    (void)lf_sub(&fl, eax, U32((ecx * 4 + 0x35D838u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350773: je 0x35077d */
    if (CC_E(fl)) goto L_35077D;
    /* 350775: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350776: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350777: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350778: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_35077D: ;
    /* 35077D: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350780: cmp esi, 0x58 */
    (void)lf_sub(&fl, esi, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 350783: jb 0x350760 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_350760; }
    /* 350785: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350786: call 0x34eb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034EB30)(P_U32(esp, 0));
    esp += 4;
    /* 35078B: mov eax, dword ptr [0x3600f0] */
    eax = U32(0x003600F0u, 0);
    /* 350790: cmp eax, dword ptr [0x35d848] */
    (void)lf_sub(&fl, eax, U32(0x0035D848u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350796: mov ecx, 1 */
    ecx = 0x1u;
    /* 35079B: je 0x3507a8 */
    if (CC_E(fl)) goto L_3507A8;
    /* 35079D: or dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 3507A3: mov dword ptr [0x35d848], eax */
    U32(0x0035D848u, 0) = (uint32_t)(eax);
L_3507A8: ;
    /* 3507A8: cmp eax, dword ptr [0x35d844] */
    (void)lf_sub(&fl, eax, U32(0x0035D844u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3507AE: je 0x3507bb */
    if (CC_E(fl)) goto L_3507BB;
    /* 3507B0: or dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 3507B6: mov dword ptr [0x35d844], eax */
    U32(0x0035D844u, 0) = (uint32_t)(eax);
L_3507BB: ;
    /* 3507BB: cmp dword ptr [0x35d8e8], ecx */
    (void)lf_sub(&fl, U32(0x0035D8E8u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3507C1: je 0x3507d3 */
    if (CC_E(fl)) goto L_3507D3;
    /* 3507C3: or dword ptr [0x35fef0], 0x800 */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | 0x800u, 0xFFFFFFFFu, 0x80000000u));
    /* 3507CD: mov dword ptr [0x35d8e8], ecx */
    U32(0x0035D8E8u, 0) = (uint32_t)(ecx);
L_3507D3: ;
    /* 3507D3: call 0x359350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00359350)();
    /* 3507D8: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3507DE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3507E0: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3507E3: jb 0x3507f3 */
    if (CC_B(fl)) goto L_3507F3;
    /* 3507E5: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3507EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3507EB: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3507ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3507EE: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3507F3: ;
    /* 3507F3: mov dword ptr [eax], 0x41e9c */
    U32((eax), 0) = (uint32_t)(0x41E9Cu);
    /* 3507F9: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 3507FB: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    d3d_r[0x7A7u] = (uint32_t)(ebp); D3R_SUCIO(0x7A7u); /* d3d_r: estado propio */
    { extern void d3d_rec_vp_ranura(uint32_t); d3d_rec_vp_ranura(ebp); }
    /* 3507FE: push 0x35c718 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C718u;
    /* 350803: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350806: call 0x34f290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F290)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35080B: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 35080D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 35080F: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350812: jb 0x350822 */
    if (CC_B(fl)) goto L_350822;
    /* 350814: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350819: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35081A: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35081C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35081D: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350822: ;
    /* 350822: mov dword ptr [eax], 0x81e94 */
    U32((eax), 0) = (uint32_t)(0x81E94u);
    /* 350828: mov dword ptr [eax + 4], 6 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x6u);
    d3d_r[0x7A5u] = (uint32_t)(0x6u); D3R_SUCIO(0x7A5u); /* d3d_r: estado propio */
    /* 35082F: mov dword ptr [eax + 8], ebp */
    U32((eax + 0x8u), 0) = (uint32_t)(ebp);
    d3d_r[0x7A6u] = (uint32_t)(ebp); D3R_SUCIO(0x7A6u); /* d3d_r: estado propio */
    /* 350832: mov dword ptr [eax + 0xc], 0x41ea0 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x41EA0u);
    /* 350839: mov dword ptr [eax + 0x10], ebp */
    U32((eax + 0x10u), 0) = (uint32_t)(ebp);
    d3d_r[0x7A8u] = (uint32_t)(ebp); D3R_SUCIO(0x7A8u); /* d3d_r: estado propio */
    /* 35083C: mov dword ptr [eax + 0x18], ebp */
    U32((eax + 0x18u), 0) = (uint32_t)(ebp);
    /* 35083F: mov dword ptr [eax + 0x14], 0x80394 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x80394u);
    /* 350846: mov dword ptr [eax + 0x1c], 0x4b7fffff */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x4B7FFFFFu);
    d3d_r[0xE6u] = (uint32_t)(0x4B7FFFFFu); D3R_SUCIO(0xE6u); /* d3d_r: estado propio */
    /* 35084D: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 350850: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 350852: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 350853: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 350854: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 350855: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
