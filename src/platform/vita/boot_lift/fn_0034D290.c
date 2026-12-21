/* 0x0034D290 — elevado automáticamente de 361 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/lift.h"
extern void fn_0034CBA0(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

static uint32_t fn_0034D290_cuerpo(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(8431);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34D290: ;
    /* 34D290: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D291: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 34D295: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 34D298: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D29D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D29E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D29F: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 34D2A5: jne 0x34d2c0 */
    if (CC_NE(fl)) goto L_34D2C0;
    /* 34D2A7: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D2AC: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D2B1: jne 0x34d2c0 */
    if (CC_NE(fl)) goto L_34D2C0;
    /* 34D2B3: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 34D2B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D2B8: je 0x34d2c0 */
    if (CC_E(fl)) goto L_34D2C0;
    /* 34D2BA: add dword ptr [eax], 0x80000 */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
L_34D2C0: ;
    /* 34D2C0: add dword ptr [ebp], 0x80000 */
    U32((ebp), 0) = (uint32_t)(lf_add(&fl, U32((ebp), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34D2C7: mov eax, dword ptr [edi + 0x1a04] */
    eax = U32((edi + 0x1A04u), 0);
    /* 34D2CD: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 34D2D0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D2D2: je 0x34d2d6 */
    if (CC_E(fl)) goto L_34D2D6;
    /* 34D2D4: mov eax, ecx */
    eax = ecx;
L_34D2D6: ;
    /* 34D2D6: mov ecx, dword ptr [edi + 0x2c] */
    ecx = U32((edi + 0x2Cu), 0);
    /* 34D2D9: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 34D2DC: mov esi, dword ptr [edi + 0x1a04] */
    esi = U32((edi + 0x1A04u), 0);
    /* 34D2E2: call 0x34cba0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0034CBA0)(esi);
    /* 34D2E7: mov eax, dword ptr [edi + 0x1a08] */
    eax = U32((edi + 0x1A08u), 0);
    /* 34D2ED: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D2EF: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D2F1: mov dword ptr [edi + 0x1a04], ebp */
    U32((edi + 0x1A04u), 0) = (uint32_t)(ebp);
    /* 34D2F7: je 0x34d315 */
    if (CC_E(fl)) goto L_34D315;
    /* 34D2F9: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 34D2FC: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D2FE: je 0x34d302 */
    if (CC_E(fl)) goto L_34D302;
    /* 34D300: mov eax, ecx */
    eax = ecx;
L_34D302: ;
    /* 34D302: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 34D305: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 34D308: mov esi, dword ptr [edi + 0x1a08] */
    esi = U32((edi + 0x1A08u), 0);
    /* 34D30E: call 0x34cba0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0034CBA0)(esi);
    /* 34D313: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_34D315: ;
    /* 34D315: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 34D317: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34D31A: mov dword ptr [edi + 0x1a08], ebx */
    U32((edi + 0x1A08u), 0) = (uint32_t)(ebx);
    /* 34D320: jb 0x34d330 */
    if (CC_B(fl)) goto L_34D330;
    /* 34D322: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34D327: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D328: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D32A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D32B: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34D330: ;
    /* 34D330: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D332: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 34D335: mov dword ptr [eax], 0x40210 */
    U32((eax), 0) = (uint32_t)(0x40210u);
    /* 34D33B: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    d3d_r[0x84u] = (uint32_t)(ecx); D3R_SUCIO(0x84u); /* d3d_r: estado propio */
    /* 34D33E: mov dword ptr [eax + 8], 0x40210 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x40210u);
    /* 34D345: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    d3d_r[0x84u] = (uint32_t)(ecx); D3R_SUCIO(0x84u); /* d3d_r: estado propio */
    /* 34D348: jne 0x34d363 */
    if (CC_NE(fl)) goto L_34D363;
    /* 34D34A: mov dword ptr [eax + 0x10], 0x4030c */
    U32((eax + 0x10u), 0) = (uint32_t)(0x4030Cu);
    /* 34D351: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
    d3d_r[0xC3u] = (uint32_t)(esi); D3R_SUCIO(0xC3u); /* d3d_r: estado propio */
    /* 34D354: mov dword ptr [eax + 0x18], 0x4032c */
    U32((eax + 0x18u), 0) = (uint32_t)(0x4032Cu);
    /* 34D35B: mov dword ptr [eax + 0x1c], esi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(esi);
    d3d_r[0xCBu] = (uint32_t)(esi); D3R_SUCIO(0xCBu); /* d3d_r: estado propio */
    /* 34D35E: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D361: jmp 0x34d3cc */
    goto L_34D3CC;
L_34D363: ;
    /* 34D363: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 34D365: test ecx, 0x780000 */
    (void)lf_logic(&fl, ecx & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D36B: jne 0x34d388 */
    if (CC_NE(fl)) goto L_34D388;
    /* 34D36D: and ecx, 0x70000 */
    ecx = lf_logic(&fl, ecx & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D373: cmp ecx, 0x50000 */
    (void)lf_sub(&fl, ecx, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D379: jne 0x34d388 */
    if (CC_NE(fl)) goto L_34D388;
    /* 34D37B: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 34D37E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D380: je 0x34d388 */
    if (CC_E(fl)) goto L_34D388;
    /* 34D382: add dword ptr [ecx], 0x80000 */
    U32((ecx), 0) = (uint32_t)(lf_add(&fl, U32((ecx), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
L_34D388: ;
    /* 34D388: add dword ptr [ebx], 0x80000 */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34D38E: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 34D391: mov edx, 0x40214 */
    edx = 0x40214u;
    /* 34D396: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 34D399: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 34D39C: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 34D39F: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 34D3A2: mov edx, dword ptr [0x360134] */
    edx = U32(0x00360134u, 0);
    /* 34D3A8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D3AA: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D3AC: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 34D3AF: mov dword ptr [eax + 0x20], 0x4030c */
    U32((eax + 0x20u), 0) = (uint32_t)(0x4030Cu);
    /* 34D3B6: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D3B9: mov dword ptr [eax - 0xc], ecx */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 34D3BC: mov ecx, dword ptr [0x360138] */
    ecx = U32(0x00360138u, 0);
    /* 34D3C2: mov dword ptr [eax - 8], 0x4032c */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(0x4032Cu);
    /* 34D3C9: mov dword ptr [eax - 4], ecx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    d3d_r[0xCBu] = (uint32_t)(ecx); D3R_SUCIO(0xCBu); /* d3d_r: estado propio */
L_34D3CC: ;
    /* 34D3CC: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 34D3CF: test ch, 1 */
    (void)lf_logic(&fl, HI8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 34D3D2: je 0x34d3f1 */
    if (CC_E(fl)) goto L_34D3F1;
    /* 34D3D4: cmp ebp, dword ptr [edi + 0x1a14] */
    (void)lf_sub(&fl, ebp, U32((edi + 0x1A14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34D3DA: jne 0x34d3f1 */
    if (CC_NE(fl)) goto L_34D3F1;
    /* 34D3DC: and ecx, 0xfffffeff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFEFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D3E2: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 34D3E5: mov dword ptr [eax], 0x40130 */
    U32((eax), 0) = (uint32_t)(0x40130u);
    /* 34D3EB: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34D3EE: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34D3F1: ;
    /* 34D3F1: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 34D3F3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34D3F4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34D3F5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34D3F6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (11-dic) estado propio al salir (d3d_propio.c) */
void d3d_rec_destino(int rapida);
uint32_t fn_0034D290(uint32_t ebx, uint32_t a_s0)
{
    uint32_t r_ = fn_0034D290_cuerpo(ebx, a_s0);
    d3d_rec_destino(1);
    return r_;
}
