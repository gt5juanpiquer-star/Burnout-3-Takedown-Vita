#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x0034E550 — elevado automáticamente de 745 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
void d3d_rec_tijera(uint32_t n, uint32_t excl, uint32_t rc);
#include "decomp/lift.h"
extern void fn_00351C80(void);
extern void fn_00352150(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f)(float);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034E550_nat(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
uint32_t fn_0034E550(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    d3d_rec_tijera(a_s0, a_s1, a_s2);      /* estado propio (d3d_propio.c) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034E550U), 0)) return fn_0034E550_nat(a_s0, a_s1, a_s2);
    XB_COV(8449);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34E550: ;
    /* 34E550: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E553: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E554: mov ebx, dword ptr [0x35fee8] */
    ebx = U32(0x0035FEE8u, 0);
    /* 34E55A: mov eax, dword ptr [ebx + 0x95c] */
    eax = U32((ebx + 0x95Cu), 0);
    /* 34E560: mov ecx, dword ptr [ebx + 0x960] */
    ecx = U32((ebx + 0x960u), 0);
    /* 34E566: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E567: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 34E56B: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 34E56E: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 34E572: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 34E574: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E576: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E577: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E578: jb 0x34e58a */
    if (CC_B(fl)) goto L_34E58A;
    /* 34E57A: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34E57F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E580: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E582: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E583: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34E588: mov ecx, eax */
    ecx = eax;
L_34E58A: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); static int dm_; if ((ecx < 0x2670000u || ecx > 0x2880000u) && dm_++ < 8) boot_log("DIAG34E550 cursor fuera ecx=%X dev=%X [dev+4]=%X flags[dev+8]=%X [dev+0x764]=%X [[+0x764]+4]=%X", ecx, ebx, U32(ebx, 4), U32(ebx, 8), U32(ebx, 0x764), U32(U32(ebx, 0x764), 4)); }   /*DIAG*/
    /* 34E58A: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 34E58E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E590: jne 0x34e646 */
    if (CC_NE(fl)) goto L_34E646;
    /* 34E596: mov edx, dword ptr [ebx + 0xee0] */
    edx = U32((ebx + 0xEE0u), 0);
    /* 34E59C: fild dword ptr [ebx + 0xee0] */
    fp[0] = x87_ild((int32_t)U32((ebx + 0xEE0u), 0));
    /* 34E5A2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E5A4: jge 0x34e5ac */
    if (CC_GE(fl)) goto L_34E5AC;
    /* 34E5A6: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_34E5AC: ;
    /* 34E5AC: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 34E5B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E5B1: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E5B7: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E5BA: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E5BF: fild dword ptr [ebx + 0xee4] */
    fp[0] = x87_ild((int32_t)U32((ebx + 0xEE4u), 0));
    /* 34E5C5: mov edi, eax */
    edi = eax;
    /* 34E5C7: mov eax, dword ptr [ebx + 0xee4] */
    eax = U32((ebx + 0xEE4u), 0);
    /* 34E5CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E5CF: jge 0x34e5d7 */
    if (CC_GE(fl)) goto L_34E5D7;
    /* 34E5D1: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_34E5D7: ;
    /* 34E5D7: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 34E5DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E5DC: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E5E2: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E5E5: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E5EA: mov edx, dword ptr [ebx + 0xee8] */
    edx = U32((ebx + 0xEE8u), 0);
    /* 34E5F0: fild dword ptr [ebx + 0xee8] */
    fp[0] = x87_ild((int32_t)U32((ebx + 0xEE8u), 0));
    /* 34E5F6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E5F8: mov esi, eax */
    esi = eax;
    /* 34E5FA: jge 0x34e602 */
    if (CC_GE(fl)) goto L_34E602;
    /* 34E5FC: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_34E602: ;
    /* 34E602: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 34E606: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E607: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E60D: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E610: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E615: fild dword ptr [ebx + 0xeec] */
    fp[0] = x87_ild((int32_t)U32((ebx + 0xEECu), 0));
    /* 34E61B: mov edx, eax */
    edx = eax;
    /* 34E61D: mov eax, dword ptr [ebx + 0xeec] */
    eax = U32((ebx + 0xEECu), 0);
    /* 34E623: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E625: jge 0x34e62d */
    if (CC_GE(fl)) goto L_34E62D;
    /* 34E627: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_34E62D: ;
    /* 34E62D: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 34E631: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E632: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E638: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E63B: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E640: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 34E644: jmp 0x34e6c1 */
    goto L_34E6C1;
L_34E646: ;
    /* 34E646: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E649: jne 0x34e717 */
    if (CC_NE(fl)) goto L_34E717;
    /* 34E64F: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 34E653: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E655: jne 0x34e717 */
    if (CC_NE(fl)) goto L_34E717;
    /* 34E65B: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 34E65F: fild dword ptr [ebp] */
    fp[0] = x87_ild((int32_t)U32((ebp), 0));
    /* 34E662: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E663: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 34E667: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E66D: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E670: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E675: fild dword ptr [ebp + 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x4u), 0));
    /* 34E678: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E679: mov edi, eax */
    edi = eax;
    /* 34E67B: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 34E67F: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E685: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E688: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E68D: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 34E690: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E691: mov esi, eax */
    esi = eax;
    /* 34E693: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 34E697: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E69D: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E6A0: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E6A5: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
    /* 34E6A8: mov edx, eax */
    edx = eax;
    /* 34E6AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E6AB: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E6AD: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 34E6B1: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E6B7: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E6BA: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E6BF: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
L_34E6C1: ;
    /* 34E6C1: mov dword ptr [ecx], 0x80200 */
    U32((ecx), 0) = (uint32_t)(0x80200u);
    /* 34E6C7: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E6CA: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E6CD: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E6CF: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 34E6D3: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E6D5: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 34E6D8: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 34E6DB: mov dword ptr [ecx + 0xc], 0x402b4 */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x402B4u);
    /* 34E6E2: mov dword ptr [ecx + 0x10], 0 */
    U32((ecx + 0x10u), 0) = (uint32_t)(0x0u);
    /* 34E6E9: mov eax, dword ptr [ebx + 0x954] */
    eax = U32((ebx + 0x954u), 0);
    /* 34E6EF: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E6F2: mov dword ptr [ecx + 0x14], 0x402c0 */
    U32((ecx + 0x14u), 0) = (uint32_t)(0x402C0u);
    /* 34E6F9: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 34E6FC: mov eax, dword ptr [ebx + 0x958] */
    eax = U32((ebx + 0x958u), 0);
    /* 34E702: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E705: mov dword ptr [ecx + 0x1c], 0x402e0 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x402E0u);
    /* 34E70C: mov dword ptr [ecx + 0x20], eax */
    U32((ecx + 0x20u), 0) = (uint32_t)(eax);
    /* 34E70F: lea edx, [ecx + 0x24] */
    edx = (ecx + 0x24u);
    /* 34E712: jmp 0x34e7fe */
    goto L_34E7FE;
L_34E717: ;
    /* 34E717: mov edx, dword ptr [ebx + 0x954] */
    edx = U32((ebx + 0x954u), 0);
    /* 34E71D: mov eax, dword ptr [ebx + 0x958] */
    eax = U32((ebx + 0x958u), 0);
    /* 34E723: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E726: mov dword ptr [ecx], 0x80200 */
    U32((ecx), 0) = (uint32_t)(0x80200u);
    /* 34E72C: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 34E72F: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 34E733: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E736: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E738: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 34E73B: mov dword ptr [ecx + 0xc], 0x402b4 */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x402B4u);
    /* 34E742: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 34E745: lea edx, [ecx + 0x14] */
    edx = (ecx + 0x14u);
    /* 34E748: jbe 0x34e7fa */
    if (CC_BE(fl)) goto L_34E7FA;
    /* 34E74E: mov eax, edx */
    eax = edx;
    /* 34E750: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E752: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 34E756: mov edi, 0x402e0 */
    edi = 0x402E0u;
    /* 34E75B: lea ecx, [eax + ecx - 0x10] */
    ecx = (eax + ecx + 0xFFFFFFF0u);
    /* 34E75F: mov ebp, esi */
    ebp = esi;
L_34E761: ;
    /* 34E761: fild dword ptr [ecx - 4] */
    fp[0] = x87_ild((int32_t)U32((ecx + 0xFFFFFFFCu), 0));
    /* 34E764: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E765: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 34E769: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E76D: fild dword ptr [ecx + 4] */
    fp[0] = x87_ild((int32_t)U32((ecx + 0x4u), 0));
    /* 34E770: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 34E774: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E77A: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34E77D: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E782: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 34E786: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E787: fadd dword ptr [0x3b1a44] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E78D: mov esi, eax */
    esi = eax;
    /* 34E78F: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 34E792: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E797: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34E798: shl esi, 0x10 */
    esi = lf_shl(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E79B: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E79D: lea esi, [edi - 0x20] */
    esi = (edi + 0xFFFFFFE0u);
    /* 34E7A0: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 34E7A2: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 34E7A5: fild dword ptr [ecx] */
    fp[1] = x87_ild((int32_t)U32((ecx), 0));
    /* 34E7A7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E7A8: fmul dword ptr [esp + 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 34E7AC: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 34E7B0: fild dword ptr [ecx + 8] */
    fp[1] = x87_ild((int32_t)U32((ecx + 0x8u), 0));
    /* 34E7B3: fmul dword ptr [esp + 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 34E7B7: fadd dword ptr [0x3b1a44] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E7BD: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 34E7C0: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E7C5: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 34E7C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E7CA: fadd dword ptr [0x3b1a44] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34E7D0: mov esi, eax */
    esi = eax;
    /* 34E7D2: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 34E7D5: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34E7DA: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34E7DB: shl esi, 0x10 */
    esi = lf_shl(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E7DE: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E7E0: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
    /* 34E7E3: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* 34E7E6: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E7E9: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E7EC: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E7EF: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34E7F0: jne 0x34e761 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34E761; }
    /* 34E7F6: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
L_34E7FA: ;
    /* 34E7FA: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
L_34E7FE: ;
    /* 34E7FE: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 34E802: mov ecx, esi */
    ecx = esi;
    /* 34E804: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E807: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 34E809: mov edx, ecx */
    edx = ecx;
    /* 34E80B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E80E: mov esi, ebp */
    esi = ebp;
    /* 34E810: lea edi, [ebx + 0x1b80] */
    edi = (ebx + 0x1B80u);
    /* 34E816: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34E818: mov ecx, edx */
    ecx = edx;
    /* 34E81A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E81D: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34E81F: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 34E823: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E824: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E825: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34E826: mov dword ptr [ebx + 0x1c00], eax */
    U32((ebx + 0x1C00u), 0) = (uint32_t)(eax);
    /* 34E82C: mov dword ptr [ebx + 0x1c04], ecx */
    U32((ebx + 0x1C04u), 0) = (uint32_t)(ecx);
    /* 34E832: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34E833: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E836: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
