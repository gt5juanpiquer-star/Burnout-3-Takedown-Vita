/* 0x00354350 — elevado automáticamente de 487 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2CD9(void);
extern void fn_0034CAF0(void);
extern void fn_00351B10(void);
extern void fn_00351DD0(void);
extern void fn_00354540(void);
extern void fn_003568C6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00354350(uint32_t eax)
{
    XB_COV(8542);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_354350: ;
    /* 354350: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354351: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354352: mov ebx, eax */
    ebx = eax;
    /* 354354: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 354357: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354358: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354359: je 0x3543cb */
    if (CC_E(fl)) goto L_3543CB;
    /* 35435B: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 354360: mov eax, dword ptr [eax + 0x2c] */
    eax = U32((eax + 0x2Cu), 0);
    /* 354363: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 354365: call 0x351b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351B10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 35436A: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 35436D: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 35436F: and ecx, 0xfffffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354375: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354376: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 354378: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 35437B: mov edx, ebx */
    edx = ebx;
    /* 35437D: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 35437F: call 0x351dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00351DD0)(edx);
    /* 354384: mov ecx, dword ptr [ebx + 0x1c20] */
    ecx = U32((ebx + 0x1C20u), 0);
    /* 35438A: mov eax, dword ptr [ecx + 0x44] */
    eax = U32((ecx + 0x44u), 0);
    /* 35438D: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* 354390: xor edx, eax */
    edx = lf_logic(&fl, edx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354392: test edx, 0xfffffff */
    (void)lf_logic(&fl, edx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354398: je 0x3543cb */
    if (CC_E(fl)) goto L_3543CB;
    /* 35439A: mov edx, ecx */
    edx = ecx;
    /* 35439C: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 35439F: and ecx, 0xfffffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3543A5: mov esi, 0x190 */
    esi = 0x190u;
    /* 3543AA: lea ebx, [ebx] */
    ebx = (ebx);
L_3543B0: ;
    /* 3543B0: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
L_3543B4: ;
    /* 3543B4: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 3543B8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3543B9: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 3543BD: jne 0x3543b4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3543B4; }
    /* 3543BF: mov eax, dword ptr [edx + 0x44] */
    eax = U32((edx + 0x44u), 0);
    /* 3543C2: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3543C7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3543C9: jne 0x3543b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3543B0; }
L_3543CB: ;
    /* 3543CB: mov eax, dword ptr [ebx + 0x1de4] */
    eax = U32((ebx + 0x1DE4u), 0);
    /* 3543D1: lea ecx, [ebx + 0x1c28] */
    ecx = (ebx + 0x1C28u);
    /* 3543D7: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3543DA: lea edx, [eax + eax*2 + 0x5d] */
    edx = (eax + eax * 2 + 0x5Du);
    /* 3543DE: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 3543E2: lea eax, [ecx + edx*4] */
    eax = (ecx + edx * 4);
L_3543E5: ;
    /* 3543E5: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3543E8: jne 0x3543e5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3543E5; }
    /* 3543EA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3543EB: call 0x354540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00354540)(P_U32(esp, 0));
    esp += 4;
    /* 3543F0: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 3543F3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3543F5: je 0x354402 */
    if (CC_E(fl)) goto L_354402;
    /* 3543F7: push 0xa1800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA1800000u;
    /* 3543FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3543FD: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_354402: ;
    /* 354402: mov eax, dword ptr [ebx + 0x48] */
    eax = U32((ebx + 0x48u), 0);
    /* 354405: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354407: je 0x354414 */
    if (CC_E(fl)) goto L_354414;
    /* 354409: push 0x24800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24800000u;
    /* 35440E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35440F: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_354414: ;
    /* 354414: mov edi, dword ptr [ebx + 0x7a0] */
    edi = U32((ebx + 0x7A0u), 0);
    /* 35441A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35441C: je 0x354436 */
    if (CC_E(fl)) goto L_354436;
    /* 35441E: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 354420: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354426: mov eax, ecx */
    eax = ecx;
    /* 354428: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35442D: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 35442F: jne 0x354436 */
    if (CC_NE(fl)) goto L_354436;
    /* 354431: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_354436: ;
    /* 354436: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354437: lea esi, [ebx + 0xf98] */
    esi = (ebx + 0xF98u);
    /* 35443D: mov ebp, 4 */
    ebp = 0x4u;
L_354442: ;
    /* 354442: mov edi, dword ptr [esi - 0x10] */
    edi = U32((esi + 0xFFFFFFF0u), 0);
    /* 354445: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354447: je 0x354461 */
    if (CC_E(fl)) goto L_354461;
    /* 354449: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 35444B: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354451: mov eax, ecx */
    eax = ecx;
    /* 354453: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354458: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 35445A: jne 0x354461 */
    if (CC_NE(fl)) goto L_354461;
    /* 35445C: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_354461: ;
    /* 354461: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 354463: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354465: je 0x35447f */
    if (CC_E(fl)) goto L_35447F;
    /* 354467: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 354469: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35446F: mov eax, ecx */
    eax = ecx;
    /* 354471: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354476: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 354478: jne 0x35447f */
    if (CC_NE(fl)) goto L_35447F;
    /* 35447A: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_35447F: ;
    /* 35447F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 354482: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354483: jne 0x354442 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_354442; }
    /* 354485: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 354487: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 354488: jmp 0x354490 */
    goto L_354490;
L_354490: ;
    /* 354490: mov edi, dword ptr [esi + 0x35d668] */
    edi = U32((esi + 0x35D668u), 0);
    /* 354496: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354498: je 0x3544b2 */
    if (CC_E(fl)) goto L_3544B2;
    /* 35449A: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 35449C: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3544A2: mov eax, ecx */
    eax = ecx;
    /* 3544A4: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3544A9: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 3544AB: jne 0x3544b2 */
    if (CC_NE(fl)) goto L_3544B2;
    /* 3544AD: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_3544B2: ;
    /* 3544B2: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3544B5: cmp esi, 0xc0 */
    (void)lf_sub(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3544BB: jb 0x354490 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_354490; }
    /* 3544BD: lea esi, [ebx + 0x7d4] */
    esi = (ebx + 0x7D4u);
    /* 3544C3: mov edi, 0x40 */
    edi = 0x40u;
L_3544C8: ;
    /* 3544C8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3544CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3544CC: je 0x3544d9 */
    if (CC_E(fl)) goto L_3544D9;
    /* 3544CE: push 0xa1800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA1800000u;
    /* 3544D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3544D4: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3544D9: ;
    /* 3544D9: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3544DC: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3544DD: jne 0x3544c8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3544C8; }
    /* 3544DF: mov eax, dword ptr [ebx + 0x2488] */
    eax = U32((ebx + 0x2488u), 0);
    /* 3544E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3544E7: je 0x3544f4 */
    if (CC_E(fl)) goto L_3544F4;
    /* 3544E9: push 0xa1800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA1800000u;
    /* 3544EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3544EF: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3544F4: ;
    /* 3544F4: mov ebx, dword ptr [ebx + 0x7a4] */
    ebx = U32((ebx + 0x7A4u), 0);
    /* 3544FA: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3544FC: je 0x354509 */
    if (CC_E(fl)) goto L_354509;
    /* 3544FE: push 0x24800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24800000u;
    /* 354503: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354504: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_354509: ;
    /* 354509: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 35450D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 35450F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354511: je 0x354524 */
    if (CC_E(fl)) goto L_354524;
    /* 354513: mov dword ptr [eax + 0x140], 0 */
    U32((eax + 0x140u), 0) = (uint32_t)(0x0u);
    /* 35451D: mov eax, ecx */
    eax = ecx;
    /* 35451F: call 0x3568c6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003568C6)(eax);
L_354524: ;
    /* 354524: mov ecx, 0x30 */
    ecx = 0x30u;
    /* 354529: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35452B: mov edi, 0x35d660 */
    edi = 0x35D660u;
    /* 354530: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 354532: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 354533: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 354534: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 354535: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 354536: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
