/* 0x0034E040 — elevado automáticamente de 436 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
void d3d_rec_settexture(uint32_t s, uint32_t tx);
#include "decomp/lift.h"
extern void fn_0034CAF0(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034E040_nat(uint32_t p0, uint32_t p1);
uint32_t fn_0034E040(uint32_t a_s0, uint32_t a_s1)
{
    d3d_rec_settexture(a_s0, a_s1);      /* estado propio (d3d_propio.c) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034E040U), 0)) return fn_0034E040_nat(a_s0, a_s1);
    XB_COV(8440);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34E040: ;
    /* 34E040: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E043: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E044: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 34E048: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E049: mov ebp, dword ptr [0x35fee8] */
    ebp = U32(0x0035FEE8u, 0);
    /* 34E04F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E050: mov edi, dword ptr [ebp + ebx*4 + 0xf88] */
    edi = U32((ebp + ebx * 4 + 0xF88u), 0);
    /* 34E057: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E059: mov dword ptr [esp + 0xc], ebp */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebp);
    /* 34E05D: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 34E061: je 0x34e081 */
    if (CC_E(fl)) goto L_34E081;
    /* 34E063: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 34E066: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 34E068: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E06E: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 34E071: mov eax, ecx */
    eax = ecx;
    /* 34E073: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E078: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 34E07A: jne 0x34e081 */
    if (CC_NE(fl)) goto L_34E081;
    /* 34E07C: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_34E081: ;
    /* 34E081: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 34E085: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E087: mov dword ptr [ebp + ebx*4 + 0xf88], edi */
    U32((ebp + ebx * 4 + 0xF88u), 0) = (uint32_t)(edi);
    /* 34E08E: jne 0x34e0e0 */
    if (CC_NE(fl)) goto L_34E0E0;
    /* 34E090: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 34E093: cmp eax, dword ptr [ebp + 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34E096: jb 0x34e0a6 */
    if (CC_B(fl)) goto L_34E0A6;
    /* 34E098: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34E09D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E09E: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E0A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E0A1: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34E0A6: ;
    /* 34E0A6: mov ecx, ebx */
    ecx = ebx;
    /* 34E0A8: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E0AB: add ecx, 0x41b0c */
    ecx = lf_add(&fl, ecx, 0x41B0Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E0B1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 34E0B3: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 34E0BA: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E0BD: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 34E0C0: mov dword ptr [ebp + ebx*4 + 0xc], 0x80000000 */
    U32((ebp + ebx * 4 + 0xCu), 0) = (uint32_t)(0x80000000u);
    /* 34E0C8: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 34E0CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E0CE: or eax, 0x4800 */
    eax = lf_logic(&fl, eax | 0x4800u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E0D3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34E0D4: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 34E0D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34E0DA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E0DD: ret 8 */
    goto Lret;
L_34E0E0: ;
    /* 34E0E0: add dword ptr [edi], 0x80000 */
    U32((edi), 0) = (uint32_t)(lf_add(&fl, U32((edi), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34E0E6: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 34E0E9: cmp eax, dword ptr [ebp + 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34E0EC: jb 0x34e0fc */
    if (CC_B(fl)) goto L_34E0FC;
    /* 34E0EE: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34E0F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E0F4: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E0F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E0F7: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34E0FC: ;
    /* 34E0FC: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 34E0FF: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 34E102: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E103: lea esi, [ebx + 0x206c] */
    esi = (ebx + 0x206Cu);
    /* 34E109: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E10C: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 34E10E: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 34E111: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 34E114: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 34E117: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E119: lea esi, [eax + 0xc] */
    esi = (eax + 0xCu);
    /* 34E11C: je 0x34e16b */
    if (CC_E(fl)) goto L_34E16B;
    /* 34E11E: movzx edx, byte ptr [edi + 0x13] */
    edx = U8((edi + 0x13u), 0);
    /* 34E122: mov eax, ecx */
    eax = ecx;
    /* 34E124: shr ecx, 0xc */
    ecx = lf_shr(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E127: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E12C: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E132: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34E133: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34E134: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 34E138: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34E139: mov ecx, ebx */
    ecx = ebx;
    /* 34E13B: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E13E: lea ebp, [ecx + 0x41b10] */
    ebp = (ecx + 0x41B10u);
    /* 34E144: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E147: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* 34E149: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 34E14D: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E150: add ecx, 0x41b1c */
    ecx = lf_add(&fl, ecx, 0x41B1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E156: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 34E159: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 34E15C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 34E160: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E163: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E165: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 34E168: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_34E16B: ;
    /* 34E16B: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 34E16E: mov ecx, dword ptr [ebp + ebx*4 + 0xc] */
    ecx = U32((ebp + ebx * 4 + 0xCu), 0);
    /* 34E172: mov eax, edi */
    eax = edi;
    /* 34E174: and eax, 0x20f4 */
    eax = lf_logic(&fl, eax & 0x20F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E179: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E17B: je 0x34e1e7 */
    if (CC_E(fl)) goto L_34E1E7;
    /* 34E17D: test ah, 0x20 */
    (void)lf_logic(&fl, HI8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 34E180: je 0x34e1a2 */
    if (CC_E(fl)) goto L_34E1A2;
    /* 34E182: and edi, 0xff00 */
    edi = lf_logic(&fl, edi & 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E188: and eax, 0xffffdfff */
    eax = lf_logic(&fl, eax & 0xFFFFDFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E18D: cmp edi, 0x2a00 */
    (void)lf_sub(&fl, edi, 0x2A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E193: jb 0x34e1a2 */
    if (CC_B(fl)) goto L_34E1A2;
    /* 34E195: cmp edi, 0x3100 */
    (void)lf_sub(&fl, edi, 0x3100u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E19B: ja 0x34e1a2 */
    if (CC_A(fl)) goto L_34E1A2;
    /* 34E19D: or eax, 0x40000000 */
    eax = lf_logic(&fl, eax | 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
L_34E1A2: ;
    /* 34E1A2: mov dword ptr [ebp + ebx*4 + 0xc], eax */
    U32((ebp + ebx * 4 + 0xCu), 0) = (uint32_t)(eax);
    /* 34E1A6: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 34E1AC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 34E1B0: or ecx, 0x4000 */
    ecx = lf_logic(&fl, ecx | 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E1B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E1B8: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 34E1BE: jne 0x34e1e7 */
    if (CC_NE(fl)) goto L_34E1E7;
    /* 34E1C0: mov eax, dword ptr [ebp + ebx*4 + 0x774] */
    eax = U32((ebp + ebx * 4 + 0x774u), 0);
    /* 34E1C7: shl ebx, 6 */
    ebx = lf_shl(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E1CA: add ebx, 0x41b0c */
    ebx = lf_add(&fl, ebx, 0x41B0Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E1D0: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 34E1D2: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 34E1D5: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 34E1DA: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E1DD: or eax, 0x800 */
    eax = lf_logic(&fl, eax | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E1E2: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
L_34E1E7: ;
    /* 34E1E7: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 34E1EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E1EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E1EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34E1ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34E1EE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E1F1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
