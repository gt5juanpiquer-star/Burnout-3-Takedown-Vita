/* 0x00344091 — elevado automáticamente de 280 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034352E(void);
extern void fn_00343550(void);
extern void fn_003435CF(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00344091(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8292);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_344091: ;
    /* 344091: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344092: mov ebp, esp */
    ebp = esp;
    /* 344094: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344095: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344096: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 344099: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34409A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34409D: mov eax, ebx */
    eax = ebx;
    /* 34409F: sub eax, dword ptr [esi + 0x4c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3440A2: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3440A5: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3440A6: mov ecx, 0xac */
    ecx = 0xACu;
    /* 3440AB: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 3440AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3440AE: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 3440B1: lea edi, [esi + eax*8 + 0x68] */
    edi = (esi + eax * 8 + 0x68u);
    /* 3440B5: or word ptr [edi + 0xc], 0xffff */
    U16((edi + 0xCu), 0) = (uint16_t)(lf_logic(&fl, U16((edi + 0xCu), 0) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 3440BB: or word ptr [edi + 0xe], 0xffff */
    U16((edi + 0xEu), 0) = (uint16_t)(lf_logic(&fl, U16((edi + 0xEu), 0) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 3440C1: cmp dword ptr [ebx + 0xa4], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xA4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3440C8: jbe 0x3441a2 */
    if (CC_BE(fl)) goto L_3441A2;
    /* 3440CE: mov edx, dword ptr [esi + 0x54] */
    edx = U32((esi + 0x54u), 0);
    /* 3440D1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3440D3: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 3440D6: mov ecx, dword ptr [ebx + 0xa8] */
    ecx = U32((ebx + 0xA8u), 0);
    /* 3440DC: jbe 0x344103 */
    if (CC_BE(fl)) goto L_344103;
    /* 3440DE: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3440E1: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
L_3440E4: ;
    /* 3440E4: mov edx, dword ptr [ecx - 4] */
    edx = U32((ecx + 0xFFFFFFFCu), 0);
    /* 3440E7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3440E9: jbe 0x3440f0 */
    if (CC_BE(fl)) goto L_3440F0;
    /* 3440EB: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 3440ED: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_3440F0: ;
    /* 3440F0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 3440F2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3440F4: jbe 0x3440fb */
    if (CC_BE(fl)) goto L_3440FB;
    /* 3440F6: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 3440F8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_3440FB: ;
    /* 3440FB: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 3440FE: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 344101: jne 0x3440e4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3440E4; }
L_344103: ;
    /* 344103: mov ecx, dword ptr [esi + 0x58] */
    ecx = U32((esi + 0x58u), 0);
    /* 344106: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344108: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34410B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 34410E: je 0x344170 */
    if (CC_E(fl)) goto L_344170;
    /* 344110: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 344113: jbe 0x34411f */
    if (CC_BE(fl)) goto L_34411F;
    /* 344115: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344116: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344117: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34411A: call 0x343550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343550)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34411F: ;
    /* 34411F: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344122: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344125: push dword ptr [esi + 0x58] */
    { uint32_t lf_v = U32((esi + 0x58u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344128: call 0x34352e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034352E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34412D: mov ecx, 0x1f4 */
    ecx = 0x1F4u;
    /* 344132: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344134: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344136: mov ebx, 0x3e8 */
    ebx = 0x3E8u;
    /* 34413B: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 34413D: cmp eax, 0xffff */
    (void)lf_sub(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 344142: jb 0x344149 */
    if (CC_B(fl)) goto L_344149;
    /* 344144: mov eax, 0xffff */
    eax = 0xFFFFu;
L_344149: ;
    /* 344149: mov word ptr [edi + 0xe], ax */
    U16((edi + 0xEu), 0) = (uint16_t)(LO16(eax));
    /* 34414D: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 344150: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 344152: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344154: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344156: mov ecx, 0x3e8 */
    ecx = 0x3E8u;
    /* 34415B: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 34415D: cmp eax, 0xffff */
    (void)lf_sub(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 344162: jb 0x344169 */
    if (CC_B(fl)) goto L_344169;
    /* 344164: mov eax, 0xffff */
    eax = 0xFFFFu;
L_344169: ;
    /* 344169: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 34416C: mov word ptr [edi + 0xc], ax */
    U16((edi + 0xCu), 0) = (uint16_t)(LO16(eax));
L_344170: ;
    /* 344170: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344173: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 344175: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344176: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344177: call 0x3435cf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003435CF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34417C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34417E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34417F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344180: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344183: mov ecx, esi */
    ecx = esi;
    /* 344185: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 344188: call 0x3435cf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003435CF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34418D: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 344190: mov eax, dword ptr [esi + 0xd10] */
    eax = U32((esi + 0xD10u), 0);
    /* 344196: cmp dword ptr [edi + 0x10], eax */
    (void)lf_sub(&fl, U32((edi + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344199: jbe 0x3441a2 */
    if (CC_BE(fl)) goto L_3441A2;
    /* 34419B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34419D: jbe 0x3441a2 */
    if (CC_BE(fl)) goto L_3441A2;
    /* 34419F: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
L_3441A2: ;
    /* 3441A2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3441A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3441A4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3441A5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3441A6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
