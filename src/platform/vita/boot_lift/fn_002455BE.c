/* 0x002455BE — elevado automáticamente de 354 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __ftell_lk [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A45E(void);
extern void fn_0024A555(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002455BE(uint32_t a_s0)
{
    XB_COV(6405);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2455BE: ;
    /* 2455BE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2455BF: mov ebp, esp */
    ebp = esp;
    /* 2455C1: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2455C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2455C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2455C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2455C7: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2455CA: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 2455CD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2455CF: cmp dword ptr [edi + 4], ebx */
    (void)lf_sub(&fl, U32((edi + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2455D2: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 2455D5: jge 0x2455da */
    if (CC_GE(fl)) goto L_2455DA;
    /* 2455D7: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
L_2455DA: ;
    /* 2455DA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2455DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2455DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2455DE: call 0x24a555 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A555)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2455E3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2455E6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2455E8: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2455EB: jl 0x24565b */
    if (CC_L(fl)) goto L_24565B;
    /* 2455ED: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 2455F0: test cx, 0x108 */
    (void)lf_logic(&fl, LO16(ecx) & 0x108u, 0xFFFFu, 0x8000u);
    /* 2455F5: jne 0x2455ff */
    if (CC_NE(fl)) goto L_2455FF;
    /* 2455F7: sub eax, dword ptr [edi + 4] */
    eax = lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2455FA: jmp 0x24571b */
    goto L_24571B;
L_2455FF: ;
    /* 2455FF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 245601: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 245604: mov ebx, eax */
    ebx = eax;
    /* 245606: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 245608: test cl, 3 */
    (void)lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u);
    /* 24560B: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 24560E: je 0x24564c */
    if (CC_E(fl)) goto L_24564C;
    /* 245610: mov ebx, esi */
    ebx = esi;
    /* 245612: mov ecx, esi */
    ecx = esi;
    /* 245614: sar ebx, 5 */
    ebx = lf_sar(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 245617: mov ebx, dword ptr [ebx*4 + 0x76bbe0] */
    ebx = U32((ebx * 4 + 0x76BBE0u), 0);
    /* 24561E: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 245621: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 245624: test byte ptr [ebx + ecx*8 + 4], 0x80 */
    (void)lf_logic(&fl, U8((ebx + ecx * 8 + 0x4u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 245629: je 0x24563e */
    if (CC_E(fl)) goto L_24563E;
    /* 24562B: mov ecx, edx */
    ecx = edx;
    /* 24562D: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24562F: jae 0x24563e */
    if (CC_AE(fl)) goto L_24563E;
L_245631: ;
    /* 245631: cmp byte ptr [ecx], 0xa */
    (void)lf_sub(&fl, U8((ecx), 0), 0xAu, 0xFFu, 0x80u);
    /* 245634: jne 0x245639 */
    if (CC_NE(fl)) goto L_245639;
    /* 245636: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_245639: ;
    /* 245639: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24563A: cmp ecx, dword ptr [edi] */
    (void)lf_sub(&fl, ecx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24563C: jb 0x245631 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_245631; }
L_24563E: ;
    /* 24563E: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 245642: jne 0x245663 */
    if (CC_NE(fl)) goto L_245663;
    /* 245644: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 245647: jmp 0x24571b */
    goto L_24571B;
L_24564C: ;
    /* 24564C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 24564E: js 0x24563e */
    if (CC_S(fl)) { XB_PUNTO(); goto L_24563E; }
    /* 245650: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 245655: mov dword ptr [eax], 0x16 */
    U32((eax), 0) = (uint32_t)(0x16u);
L_24565B: ;
    /* 24565B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24565E: jmp 0x24571b */
    goto L_24571B;
L_245663: ;
    /* 245663: test byte ptr [edi + 0xc], 1 */
    (void)lf_logic(&fl, U8((edi + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 245667: je 0x245713 */
    if (CC_E(fl)) goto L_245713;
    /* 24566D: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 245670: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 245672: jne 0x24567c */
    if (CC_NE(fl)) goto L_24567C;
    /* 245674: and dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 245677: jmp 0x245713 */
    goto L_245713;
L_24567C: ;
    /* 24567C: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24567E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 245680: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 245683: mov eax, esi */
    eax = esi;
    /* 245685: sar eax, 5 */
    eax = lf_sar(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 245688: lea ebx, [eax*4 + 0x76bbe0] */
    ebx = (eax * 4 + 0x76BBE0u);
    /* 24568F: mov eax, esi */
    eax = esi;
    /* 245691: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 245694: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 245697: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 245699: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24569C: test byte ptr [esi + eax + 4], 0x80 */
    (void)lf_logic(&fl, U8((esi + eax + 0x4u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 2456A1: je 0x24570d */
    if (CC_E(fl)) goto L_24570D;
    /* 2456A3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2456A5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2456A7: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2456AA: call 0x24a555 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A555)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2456AF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2456B2: cmp eax, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2456B5: jne 0x2456d4 */
    if (CC_NE(fl)) goto L_2456D4;
    /* 2456B7: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 2456BA: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2456BD: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2456BF: jmp 0x2456ca */
    goto L_2456CA;
L_2456C1: ;
    /* 2456C1: cmp byte ptr [eax], 0xa */
    (void)lf_sub(&fl, U8((eax), 0), 0xAu, 0xFFu, 0x80u);
    /* 2456C4: jne 0x2456c9 */
    if (CC_NE(fl)) goto L_2456C9;
    /* 2456C6: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_2456C9: ;
    /* 2456C9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2456CA: ;
    /* 2456CA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2456CC: jb 0x2456c1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2456C1; }
    /* 2456CE: test byte ptr [edi + 0xd], 0x20 */
    (void)lf_logic(&fl, U8((edi + 0xDu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 2456D2: jmp 0x245708 */
    goto L_245708;
L_2456D4: ;
    /* 2456D4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2456D6: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2456D9: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2456DC: call 0x24a555 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A555)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2456E1: mov eax, 0x200 */
    eax = 0x200u;
    /* 2456E6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2456E9: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2456EC: ja 0x2456fb */
    if (CC_A(fl)) goto L_2456FB;
    /* 2456EE: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 2456F1: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 2456F4: je 0x2456fb */
    if (CC_E(fl)) goto L_2456FB;
    /* 2456F6: test ch, 4 */
    (void)lf_logic(&fl, HI8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 2456F9: je 0x2456fe */
    if (CC_E(fl)) goto L_2456FE;
L_2456FB: ;
    /* 2456FB: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
L_2456FE: ;
    /* 2456FE: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 245701: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 245703: test byte ptr [esi + eax + 4], 4 */
    (void)lf_logic(&fl, U8((esi + eax + 0x4u), 0) & 0x4u, 0xFFu, 0x80u);
L_245708: ;
    /* 245708: je 0x24570d */
    if (CC_E(fl)) goto L_24570D;
    /* 24570A: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24570D: ;
    /* 24570D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 245710: sub dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_245713: ;
    /* 245713: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 245716: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 245719: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_24571B: ;
    /* 24571B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24571C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24571D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24571E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24571F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
