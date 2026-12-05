/* 0x003376CA — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00336E80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003376CA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7996);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_3376CA: ;
    /* 3376CA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3376CB: mov ebp, esp */
    ebp = esp;
    /* 3376CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3376CE: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 3376D1: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3376D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3376D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3376D5: je 0x33779b */
    if (CC_E(fl)) goto L_33779B;
    /* 3376DB: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3376DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3376E0: je 0x33779b */
    if (CC_E(fl)) goto L_33779B;
    /* 3376E6: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3376E9: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 3376EC: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 3376EF: lea eax, [esi + 0x3c] */
    eax = (esi + 0x3Cu);
    /* 3376F2: cmp eax, dword ptr [edx + 4] */
    (void)lf_sub(&fl, eax, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3376F5: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 3376F8: jbe 0x3376ff */
    if (CC_BE(fl)) goto L_3376FF;
    /* 3376FA: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 3376FD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3376FF: ;
    /* 3376FF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 337701: je 0x337794 */
    if (CC_E(fl)) goto L_337794;
    /* 337707: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 337709: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 33770B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33770C: mov edi, esi */
    edi = esi;
    /* 33770E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 337710: and dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x1Cu), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 337713: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 337715: mov dword ptr [esi + 4], 0x44434e45 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x44434E45u);
    /* 33771C: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 33771F: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 337722: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 337725: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 337727: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 33772A: je 0x337740 */
    if (CC_E(fl)) goto L_337740;
    /* 33772C: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 33772F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 337731: je 0x337740 */
    if (CC_E(fl)) goto L_337740;
    /* 337733: or dword ptr [esi + 0x30], 8 */
    U32((esi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 337737: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 33773A: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 33773D: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
L_337740: ;
    /* 337740: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 337743: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 337745: je 0x33774f */
    if (CC_E(fl)) goto L_33774F;
    /* 337747: mov dword ptr [esi + 0x34], edi */
    U32((esi + 0x34u), 0) = (uint32_t)(edi);
    /* 33774A: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 33774D: jmp 0x337755 */
    goto L_337755;
L_33774F: ;
    /* 33774F: mov dword ptr [esi + 0x34], esi */
    U32((esi + 0x34u), 0) = (uint32_t)(esi);
    /* 337752: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
L_337755: ;
    /* 337755: test byte ptr [esi + 0x30], 8 */
    (void)lf_logic(&fl, U8((esi + 0x30u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 337759: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 33775C: jne 0x33777d */
    if (CC_NE(fl)) goto L_33777D;
    /* 33775E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 337760: je 0x337784 */
    if (CC_E(fl)) goto L_337784;
    /* 337762: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 337764: jne 0x33776b */
    if (CC_NE(fl)) goto L_33776B;
    /* 337766: test ah, 7 */
    (void)lf_logic(&fl, HI8(eax) & 0x7u, 0xFFu, 0x80u);
    /* 337769: je 0x33778d */
    if (CC_E(fl)) goto L_33778D;
L_33776B: ;
    /* 33776B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33776D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33776E: call 0x336e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00336E80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 337773: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 337775: je 0x337794 */
    if (CC_E(fl)) goto L_337794;
    /* 337777: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 33777A: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_33777D: ;
    /* 33777D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33777F: je 0x337784 */
    if (CC_E(fl)) goto L_337784;
    /* 337781: mov dword ptr [edi + 0x38], esi */
    U32((edi + 0x38u), 0) = (uint32_t)(esi);
L_337784: ;
    /* 337784: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 337787: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 337789: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33778B: jmp 0x3377a0 */
    goto L_3377A0;
L_33778D: ;
    /* 33778D: mov eax, 0xfffffc0b */
    eax = 0xFFFFFC0Bu;
    /* 337792: jmp 0x3377a0 */
    goto L_3377A0;
L_337794: ;
    /* 337794: mov eax, 0xfffffc12 */
    eax = 0xFFFFFC12u;
    /* 337799: jmp 0x3377a0 */
    goto L_3377A0;
L_33779B: ;
    /* 33779B: mov eax, 0xfffffc0f */
    eax = 0xFFFFFC0Fu;
L_3377A0: ;
    /* 3377A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3377A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3377A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3377A3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3377A4: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
