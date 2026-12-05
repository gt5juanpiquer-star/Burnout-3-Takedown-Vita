/* 0x0034A910 — elevado automáticamente de 637 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_00339D7B(void);
extern void fn_0033A6AC(void);
extern void fn_00341653(void);
extern void fn_003495B0(void);
extern void fn_00349E42(void);
extern void fn_00349EA3(void);
extern void fn_0034A199(void);
extern void fn_0034A290(void);
extern void fn_0034A771(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034A910(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8397);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34A910: ;
    /* 34A910: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A911: mov ebp, esp */
    ebp = esp;
    /* 34A913: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A914: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A915: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34A919: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A91A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A91B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34A91E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A91F: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 34A922: mov eax, edi */
    eax = edi;
    /* 34A924: sub eax, dword ptr [esi + 0x9c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A92A: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34A92D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A92F: jle 0x34a9a7 */
    if (CC_LE(fl)) goto L_34A9A7;
    /* 34A931: cmp dword ptr [esi + 0xe4], 0 */
    (void)lf_sub(&fl, U32((esi + 0xE4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A938: mov dword ptr [esi + 0x9c], edi */
    U32((esi + 0x9Cu), 0) = (uint32_t)(edi);
    /* 34A93E: je 0x34a952 */
    if (CC_E(fl)) goto L_34A952;
    /* 34A940: mov eax, edi */
    eax = edi;
    /* 34A942: sub eax, dword ptr [esi + 0xe0] */
    eax = lf_sub(&fl, eax, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A948: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A94A: jle 0x34a952 */
    if (CC_LE(fl)) goto L_34A952;
    /* 34A94C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A94D: call 0x3495b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003495B0)(ecx, P_U32(esp, 0));
    esp += 4;
L_34A952: ;
    /* 34A952: lea ebx, [esi + 0x34] */
    ebx = (esi + 0x34u);
    /* 34A955: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 34A957: mov eax, ecx */
    eax = ecx;
    /* 34A959: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A95B: add ecx, -0x14 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 34A95E: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A960: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A962: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A964: je 0x34a9a7 */
    if (CC_E(fl)) goto L_34A9A7;
L_34A966: ;
    /* 34A966: cmp word ptr [eax + 0x30], 0 */
    (void)lf_sub(&fl, U16((eax + 0x30u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 34A96B: je 0x34a9a7 */
    if (CC_E(fl)) goto L_34A9A7;
    /* 34A96D: mov ecx, edi */
    ecx = edi;
    /* 34A96F: sub ecx, dword ptr [eax + 0x2c] */
    ecx = lf_sub(&fl, ecx, U32((eax + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A972: js 0x34a9a7 */
    if (CC_S(fl)) goto L_34A9A7;
    /* 34A974: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 34A976: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 34A978: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 34A97B: mov edi, dword ptr [eax + 0x14] */
    edi = U32((eax + 0x14u), 0);
    /* 34A97E: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 34A980: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 34A983: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 34A986: sub dword ptr [esi + 0x3c], ecx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x3Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 34A989: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A98C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A98D: call 0x339d7b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00339D7B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34A992: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34A995: mov eax, edi */
    eax = edi;
    /* 34A997: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A999: add edi, -0x14 */
    edi = lf_add(&fl, edi, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 34A99C: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A99E: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A9A0: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A9A2: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 34A9A5: jne 0x34a966 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34A966; }
L_34A9A7: ;
    /* 34A9A7: mov ebx, dword ptr [esi + 0xc] */
    ebx = U32((esi + 0xCu), 0);
    /* 34A9AA: shr ebx, 0xa */
    ebx = lf_shr(&fl, ebx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 34A9AD: and ebx, 1 */
    ebx = lf_logic(&fl, ebx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A9B0: je 0x34a9e1 */
    if (CC_E(fl)) goto L_34A9E1;
    /* 34A9B2: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A9B6: je 0x34a9c0 */
    if (CC_E(fl)) goto L_34A9C0;
    /* 34A9B8: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 34A9BE: jmp 0x34aa23 */
    goto L_34AA23;
L_34A9C0: ;
    /* 34A9C0: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 34A9C6: lea ecx, [esi + 0xb4] */
    ecx = (esi + 0xB4u);
    /* 34A9CC: add dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34A9CE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 34A9D0: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 34A9D5: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A9D7: jbe 0x34aafe */
    if (CC_BE(fl)) goto L_34AAFE;
    /* 34A9DD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 34A9DF: jmp 0x34aa29 */
    goto L_34AA29;
L_34A9E1: ;
    /* 34A9E1: mov ecx, dword ptr [esi + 0xb4] */
    ecx = U32((esi + 0xB4u), 0);
    /* 34A9E7: cmp ecx, dword ptr [esi + 0xb8] */
    (void)lf_sub(&fl, ecx, U32((esi + 0xB8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A9ED: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 34A9F3: jae 0x34a9ff */
    if (CC_AE(fl)) goto L_34A9FF;
    /* 34A9F5: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A9F7: mov dword ptr [esi + 0xb4], ecx */
    U32((esi + 0xB4u), 0) = (uint32_t)(ecx);
    /* 34A9FD: jmp 0x34aa1a */
    goto L_34AA1A;
L_34A9FF: ;
    /* 34A9FF: imul eax, eax */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34AA02: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA04: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 34AA06: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA09: jae 0x34aa0e */
    if (CC_AE(fl)) goto L_34AA0E;
    /* 34AA0B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA0D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34AA0E: ;
    /* 34AA0E: add dword ptr [esi + 0xb4], eax */
    U32((esi + 0xB4u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xB4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34AA14: mov ecx, dword ptr [esi + 0xb4] */
    ecx = U32((esi + 0xB4u), 0);
L_34AA1A: ;
    /* 34AA1A: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 34AA1F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA21: jbe 0x34aa29 */
    if (CC_BE(fl)) goto L_34AA29;
L_34AA23: ;
    /* 34AA23: mov dword ptr [esi + 0xb4], eax */
    U32((esi + 0xB4u), 0) = (uint32_t)(eax);
L_34AA29: ;
    /* 34AA29: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA2D: je 0x34aafe */
    if (CC_E(fl)) goto L_34AAFE;
    /* 34AA33: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34AA35: push 0xfffffdff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFDFFu;
    /* 34AA3A: mov ecx, esi */
    ecx = esi;
    /* 34AA3C: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AA41: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34AA43: push 0xfffffbff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFBFFu;
    /* 34AA48: mov ecx, esi */
    ecx = esi;
    /* 34AA4A: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AA4F: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 34AA55: and dword ptr [esi + 0x90], 0 */
    U32((esi + 0x90u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x90u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34AA5C: cmp eax, dword ptr [esi + 0xa0] */
    (void)lf_sub(&fl, eax, U32((esi + 0xA0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34AA62: mov byte ptr [esi + 0x7f], 0 */
    U8((esi + 0x7Fu), 0) = (uint8_t)(0x0u);
    /* 34AA66: je 0x34aab0 */
    if (CC_E(fl)) goto L_34AAB0;
    /* 34AA68: lea ecx, [esi + 0x34] */
    ecx = (esi + 0x34u);
    /* 34AA6B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 34AA6D: mov eax, edx */
    eax = edx;
    /* 34AA6F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA71: mov ecx, dword ptr [esi + 0xdc] */
    ecx = U32((esi + 0xDCu), 0);
    /* 34AA77: add edx, -0x14 */
    edx = lf_add(&fl, edx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA7A: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA7C: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA7E: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA80: mov eax, dword ptr [eax + 0x34] */
    eax = U32((eax + 0x34u), 0);
    /* 34AA83: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AA86: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA88: mov ecx, dword ptr [edx + 0x1d8] */
    ecx = U32((edx + 0x1D8u), 0);
    /* 34AA8E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA90: ja 0x34aa9c */
    if (CC_A(fl)) goto L_34AA9C;
    /* 34AA92: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AA93: mov ecx, edx */
    ecx = edx;
    /* 34AA95: call 0x34a290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034A290)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34AA9A: jmp 0x34aab0 */
    goto L_34AAB0;
L_34AA9C: ;
    /* 34AA9C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AA9E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AA9F: lea eax, [esi + 0x6c] */
    eax = (esi + 0x6Cu);
    /* 34AAA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AAA3: mov ecx, edx */
    ecx = edx;
    /* 34AAA5: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AAAA: mov dword ptr [esi + 0x90], eax */
    U32((esi + 0x90u), 0) = (uint32_t)(eax);
L_34AAB0: ;
    /* 34AAB0: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 34AAB3: cmp eax, dword ptr [esi + 0x58] */
    (void)lf_sub(&fl, eax, U32((esi + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34AAB6: jae 0x34ab5d */
    if (CC_AE(fl)) goto L_34AB5D;
    /* 34AABC: mov ebx, dword ptr [esi + 0x30] */
    ebx = U32((esi + 0x30u), 0);
    /* 34AABF: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AAC1: je 0x34aae8 */
    if (CC_E(fl)) goto L_34AAE8;
    /* 34AAC3: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AAC6: push 0x40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000u;
    /* 34AACB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AACC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AACD: call 0x34a771 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034A771)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34AAD2: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 34AAD5: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 34AAD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AAD9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AADA: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 34AADD: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AAE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AAE1: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34AAE6: jmp 0x34ab5d */
    goto L_34AB5D;
L_34AAE8: ;
    /* 34AAE8: test byte ptr [esi + 0xd], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0xDu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 34AAEC: je 0x34ab5d */
    if (CC_E(fl)) goto L_34AB5D;
    /* 34AAEE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34AAF0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34AAF2: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 34AAF5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AAF6: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34AAFC: jmp 0x34ab5d */
    goto L_34AB5D;
L_34AAFE: ;
    /* 34AAFE: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 34AB01: test ah, 2 */
    (void)lf_logic(&fl, HI8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 34AB04: je 0x34ab39 */
    if (CC_E(fl)) goto L_34AB39;
    /* 34AB06: lea ecx, [esi + 0x34] */
    ecx = (esi + 0x34u);
    /* 34AB09: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 34AB0B: mov eax, edx */
    eax = edx;
    /* 34AB0D: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB0F: add edx, -0x14 */
    edx = lf_add(&fl, edx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB12: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB14: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB16: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB18: sub edi, dword ptr [eax + 0x28] */
    edi = lf_sub(&fl, edi, U32((eax + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34AB1B: js 0x34ab5d */
    if (CC_S(fl)) goto L_34AB5D;
    /* 34AB1D: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AB20: movzx edx, byte ptr [edx + 0x37] */
    edx = U8((edx + 0x37u), 0);
    /* 34AB24: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB26: mov cx, word ptr [eax + 0x30] */
    SET_LO16(ecx, U16((eax + 0x30u), 0));
    /* 34AB2A: movzx edi, cx */
    edi = LO16(ecx);
    /* 34AB2D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34AB2E: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB30: jl 0x34ab5d */
    if (CC_L(fl)) goto L_34AB5D;
    /* 34AB32: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34AB33: mov word ptr [eax + 0x30], cx */
    U16((eax + 0x30u), 0) = (uint16_t)(LO16(ecx));
    /* 34AB37: jmp 0x34ab5d */
    goto L_34AB5D;
L_34AB39: ;
    /* 34AB39: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 34AB3F: cmp eax, dword ptr [esi + 0xa0] */
    (void)lf_sub(&fl, eax, U32((esi + 0xA0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34AB45: je 0x34ab5d */
    if (CC_E(fl)) goto L_34AB5D;
    /* 34AB47: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB49: jne 0x34ab5d */
    if (CC_NE(fl)) goto L_34AB5D;
    /* 34AB4B: inc byte ptr [esi + 0x7f] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x7Fu), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x7Fu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 34AB4E: cmp byte ptr [esi + 0x7f], 4 */
    (void)lf_sub(&fl, U8((esi + 0x7Fu), 0), 0x4u, 0xFFu, 0x80u);
    /* 34AB52: jb 0x34ab5d */
    if (CC_B(fl)) goto L_34AB5D;
    /* 34AB54: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AB57: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AB58: call 0x349ea3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349EA3)(ecx, P_U32(esp, 0));
    esp += 4;
L_34AB5D: ;
    /* 34AB5D: test byte ptr [esi + 0xd], 2 */
    (void)lf_logic(&fl, U8((esi + 0xDu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34AB61: je 0x34ab70 */
    if (CC_E(fl)) goto L_34AB70;
    /* 34AB63: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AB66: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AB67: call 0x349e42 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349E42)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34AB6C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB6E: jne 0x34ab86 */
    if (CC_NE(fl)) goto L_34AB86;
L_34AB70: ;
    /* 34AB70: cmp dword ptr [esi + 0x84], 0 */
    (void)lf_sub(&fl, U32((esi + 0x84u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB77: je 0x34ab86 */
    if (CC_E(fl)) goto L_34AB86;
    /* 34AB79: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34AB7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AB7D: call 0x34a199 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034A199)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34AB82: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AB84: jne 0x34ab70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34AB70; }
L_34AB86: ;
    /* 34AB86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34AB87: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34AB88: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34AB89: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34AB8A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
