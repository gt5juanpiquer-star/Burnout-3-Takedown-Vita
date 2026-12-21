/* 0x0034E200 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
void d3d_rec_setpalette(uint32_t s, uint32_t pl);
#include "decomp/lift.h"

extern void fn_0034CAF0(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0034E200(uint32_t a_s0, uint32_t a_s1)
{
    d3d_rec_setpalette(a_s0, a_s1);      /* estado propio (d3d_propio.c) */
    XB_COV(8441);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34E200: ;
    /* 34E200: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E201: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 34E205: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E206: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 34E20C: mov eax, dword ptr [esi + ebx*4 + 0xf98] */
    eax = U32((esi + ebx * 4 + 0xF98u), 0);
    /* 34E213: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E215: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E216: je 0x34e23d */
    if (CC_E(fl)) goto L_34E23D;
    /* 34E218: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 34E21B: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 34E21E: mov edi, dword ptr [esi + ebx*4 + 0xf98] */
    edi = U32((esi + ebx * 4 + 0xF98u), 0);
    /* 34E225: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 34E227: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E22D: mov eax, ecx */
    eax = ecx;
    /* 34E22F: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E234: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 34E236: jne 0x34e23d */
    if (CC_NE(fl)) goto L_34E23D;
    /* 34E238: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_34E23D: ;
    /* 34E23D: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 34E241: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E243: mov dword ptr [esi + ebx*4 + 0xf98], edi */
    U32((esi + ebx * 4 + 0xF98u), 0) = (uint32_t)(edi);
    /* 34E24A: je 0x34e28e */
    if (CC_E(fl)) goto L_34E28E;
    /* 34E24C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E24D: mov ebp, dword ptr [edi] */
    ebp = U32((edi), 0);
    /* 34E24F: add ebp, 0x80000 */
    ebp = lf_add(&fl, ebp, 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E255: mov eax, ebp */
    eax = ebp;
    /* 34E257: shr eax, 0x1c */
    eax = lf_shr(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E25A: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
    /* 34E25C: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 34E25F: mov ebp, eax */
    ebp = eax;
    /* 34E261: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34E263: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E265: jb 0x34e275 */
    if (CC_B(fl)) goto L_34E275;
    /* 34E267: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34E26C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E26D: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E26F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E270: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34E275: ;
    /* 34E275: mov edi, dword ptr [edi + 4] */
    edi = U32((edi + 0x4u), 0);
    /* 34E278: shl ebx, 6 */
    ebx = lf_shl(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E27B: or edi, ebp */
    edi = lf_logic(&fl, edi | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34E27D: add ebx, 0x41b20 */
    ebx = lf_add(&fl, ebx, 0x41B20u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E283: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 34E285: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 34E288: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E28B: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34E28D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_34E28E: ;
    /* 34E28E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E28F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E290: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34E291: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
