/* 0x00349FDA — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00339D1A(void);
extern void fn_00339D7B(void);
extern void fn_003495B0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00349FDA(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8386);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_349FDA: ;
    /* 349FDA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349FDB: mov ebp, esp */
    ebp = esp;
    /* 349FDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349FDE: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 349FE1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349FE2: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 349FE5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349FE6: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 349FE9: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 349FEC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 349FEE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349FEF: mov edi, ecx */
    edi = ecx;
    /* 349FF1: add ecx, -0x14 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 349FF4: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349FF6: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 349FF9: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 349FFB: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 349FFD: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349FFF: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 34A001: mov dword ptr [esi + 0x9c], eax */
    U32((esi + 0x9Cu), 0) = (uint32_t)(eax);
    /* 34A007: mov cx, word ptr [edx + 0xa] */
    SET_LO16(ecx, U16((edx + 0xAu), 0));
    /* 34A00B: mov bh, cl */
    SET_HI8(ebx, LO8(ecx));
    /* 34A00D: mov bl, ch */
    SET_LO8(ebx, HI8(ecx));
    /* 34A00F: movzx ecx, bx */
    ecx = LO16(ebx);
    /* 34A012: mov dword ptr [esi + 0xb0], ecx */
    U32((esi + 0xB0u), 0) = (uint32_t)(ecx);
    /* 34A018: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 34A01A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A01C: cmp dword ptr [esi + 0xe4], ebx */
    (void)lf_sub(&fl, U32((esi + 0xE4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A022: bswap ecx */
    ecx = __builtin_bswap32(ecx);
    /* 34A024: mov dword ptr [esi + 0xa8], ecx */
    U32((esi + 0xA8u), 0) = (uint32_t)(ecx);
    /* 34A02A: mov dword ptr [esi + 0xac], eax */
    U32((esi + 0xACu), 0) = (uint32_t)(eax);
    /* 34A030: je 0x34a03b */
    if (CC_E(fl)) goto L_34A03B;
    /* 34A032: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A035: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A036: call 0x3495b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003495B0)(ecx, P_U32(esp, 0));
    esp += 4;
L_34A03B: ;
    /* 34A03B: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 34A03E: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 34A041: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A044: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 34A046: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A047: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 34A04A: call 0x339d7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339D7B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34A04F: mov ecx, dword ptr [esi + 0xcc] */
    ecx = U32((esi + 0xCCu), 0);
    /* 34A055: lea eax, [esi + 0xbc] */
    eax = (esi + 0xBCu);
    /* 34A05B: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A05D: mov dword ptr [esi + 0x8c], ebx */
    U32((esi + 0x8Cu), 0) = (uint32_t)(ebx);
    /* 34A063: mov dword ptr [esi + 0x90], ebx */
    U32((esi + 0x90u), 0) = (uint32_t)(ebx);
    /* 34A069: jbe 0x34a06d */
    if (CC_BE(fl)) goto L_34A06D;
    /* 34A06B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_34A06D: ;
    /* 34A06D: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 34A06F: mov edx, dword ptr [esi + 0xb0] */
    edx = U32((esi + 0xB0u), 0);
    /* 34A075: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 34A078: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A07A: mov dword ptr [esi + 0xb4], ecx */
    U32((esi + 0xB4u), 0) = (uint32_t)(ecx);
    /* 34A080: jbe 0x34a084 */
    if (CC_BE(fl)) goto L_34A084;
    /* 34A082: mov ecx, edx */
    ecx = edx;
L_34A084: ;
    /* 34A084: mov dword ptr [esi + 0xb8], ecx */
    U32((esi + 0xB8u), 0) = (uint32_t)(ecx);
    /* 34A08A: mov ecx, dword ptr [esi + 0x58] */
    ecx = U32((esi + 0x58u), 0);
    /* 34A08D: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A08F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A091: jae 0x34a095 */
    if (CC_AE(fl)) goto L_34A095;
    /* 34A093: mov eax, ecx */
    eax = ecx;
L_34A095: ;
    /* 34A095: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A097: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34A098: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A09A: lea ecx, [esi + 0xd0] */
    ecx = (esi + 0xD0u);
    /* 34A0A0: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 34A0A2: jae 0x34a0a6 */
    if (CC_AE(fl)) goto L_34A0A6;
    /* 34A0A4: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
L_34A0A6: ;
    /* 34A0A6: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 34A0A8: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34A0AA: mov ecx, esi */
    ecx = esi;
    /* 34A0AC: mov byte ptr [esi + 0x7c], 4 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x4u);
    /* 34A0B0: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A0B5: test byte ptr [esi + 0xd], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0xDu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 34A0B9: mov edi, dword ptr [0x36bc88] */
    edi = U32(0x0036BC88u, 0);
    /* 34A0BF: je 0x34a0ca */
    if (CC_E(fl)) goto L_34A0CA;
    /* 34A0C1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34A0C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0C4: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 34A0C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0C8: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34A0CA: ;
    /* 34A0CA: mov esi, dword ptr [esi + 0x60] */
    esi = U32((esi + 0x60u), 0);
    /* 34A0CD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A0CF: je 0x34a0e0 */
    if (CC_E(fl)) goto L_34A0E0;
    /* 34A0D1: test byte ptr [esi + 0xd], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0xDu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 34A0D5: je 0x34a0e0 */
    if (CC_E(fl)) goto L_34A0E0;
    /* 34A0D7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34A0D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0DA: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A0DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A0DE: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34A0E0: ;
    /* 34A0E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A0E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A0E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34A0E3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34A0E4: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
