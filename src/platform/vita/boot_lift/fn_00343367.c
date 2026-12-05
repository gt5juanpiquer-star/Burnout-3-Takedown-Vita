/* 0x00343367 — elevado automáticamente de 301 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341925(void);
extern void fn_00341957(void);
extern void fn_00342DE9(void);
extern void fn_00342F46(void);
extern void fn_0034304E(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00343367(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(8279);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_343367: ;
    /* 343367: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343368: mov ebp, esp */
    ebp = esp;
    /* 34336A: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 343370: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343373: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 343376: lea ecx, [ebp - 0x104] */
    ecx = (ebp + 0xFFFFFEFCu);
    /* 34337C: mov byte ptr [ebp - 0x104], 0 */
    U8((ebp + 0xFFFFFEFCu), 0) = (uint8_t)(0x0u);
    /* 343383: call 0x342de9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00342DE9)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 343388: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34338A: jne 0x343396 */
    if (CC_NE(fl)) goto L_343396;
    /* 34338C: mov eax, 0x271e */
    eax = 0x271Eu;
    /* 343391: jmp 0x343490 */
    goto L_343490;
L_343396: ;
    /* 343396: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343397: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343398: lea ecx, [ebp - 0x104] */
    ecx = (ebp + 0xFFFFFEFCu);
    /* 34339E: call 0x342f46 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00342F46)(ecx, edx);
    /* 3433A3: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3433A6: mov esi, eax */
    esi = eax;
    /* 3433A8: push 0x7454454e */
    esp -= 4;
    P_U32(esp, 0) = 0x7454454Eu;
    /* 3433AD: lea eax, [esi + 0x48] */
    eax = (esi + 0x48u);
    /* 3433B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3433B1: call 0x341925 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341925)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3433B6: mov ebx, eax */
    ebx = eax;
    /* 3433B8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3433BA: jne 0x3433c6 */
    if (CC_NE(fl)) goto L_3433C6;
    /* 3433BC: mov eax, 0x2747 */
    eax = 0x2747u;
    /* 3433C1: jmp 0x34348e */
    goto L_34348E;
L_3433C6: ;
    /* 3433C6: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3433CA: je 0x343400 */
    if (CC_E(fl)) goto L_343400;
    /* 3433CC: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 3433CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3433D0: push dword ptr [0x36bc04] */
    { uint32_t lf_v = U32(0x0036BC04u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3433D6: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3433D9: call dword ptr [0x36bbf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBF8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3433DF: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3433E1: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3433E3: not eax */
    eax = ~eax;
    /* 3433E5: and eax, dword ptr [ebp + 0xc] */
    eax = lf_logic(&fl, eax & U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3433E8: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 3433EB: jne 0x343400 */
    if (CC_NE(fl)) goto L_343400;
    /* 3433ED: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3433F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3433F1: call 0x341957 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341957)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3433F6: mov eax, 0x277b */
    eax = 0x277Bu;
    /* 3433FB: jmp 0x34348e */
    goto L_34348E;
L_343400: ;
    /* 343400: mov ecx, esi */
    ecx = esi;
    /* 343402: mov eax, ecx */
    eax = ecx;
    /* 343404: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343405: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 343408: lea edx, [ebx + 0x48] */
    edx = (ebx + 0x48u);
    /* 34340B: lea esi, [ebp - 0x104] */
    esi = (ebp + 0xFFFFFEFCu);
    /* 343411: mov edi, edx */
    edi = edx;
    /* 343413: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 343415: mov ecx, eax */
    ecx = eax;
    /* 343417: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34341A: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34341C: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34341F: lea eax, [esi + 0x8b8] */
    eax = (esi + 0x8B8u);
    /* 343425: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 343428: mov eax, 1 */
    eax = 0x1u;
    /* 34342D: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 343430: xadd dword ptr [ecx], eax */
    { uint32_t t = lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u); eax = U32((ecx), 0); U32((ecx), 0) = (uint32_t)(t); }
    /* 343433: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 343434: mov edi, eax */
    edi = eax;
    /* 343436: mov ax, di */
    SET_LO16(eax, LO16(edi));
    /* 343439: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 34343B: mov dword ptr [ebx + 0x14], edx */
    U32((ebx + 0x14u), 0) = (uint32_t)(edx);
    /* 34343E: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 343440: lea eax, [ebx + 0x20] */
    eax = (ebx + 0x20u);
    /* 343443: mov word ptr [ebx + 0x1a], cx */
    U16((ebx + 0x1Au), 0) = (uint16_t)(LO16(ecx));
    /* 343447: and dword ptr [ebx + 4], 0 */
    U32((ebx + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34344B: or dword ptr [ebx + 0xc], 0xffffffff */
    U32((ebx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 34344F: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 343452: mov dword ptr [ebx + 0x10], 0x34333f */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x34333Fu);
    /* 343459: mov byte ptr [ebx + 0x19], 1 */
    U8((ebx + 0x19u), 0) = (uint8_t)(0x1u);
    /* 34345D: mov dword ptr [eax], 0x2734 */
    U32((eax), 0) = (uint32_t)(0x2734u);
    /* 343463: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 343465: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34346B: mov byte ptr [ebp + 0xc], al */
    U8((ebp + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 34346E: lea eax, [esi + 0xa90] */
    eax = (esi + 0xA90u);
    /* 343474: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 343476: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 343478: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343479: mov ecx, esi */
    ecx = esi;
    /* 34347B: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 34347D: call 0x34304e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034304E)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 343482: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 343485: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34348B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34348D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_34348E: ;
    /* 34348E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34348F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_343490: ;
    /* 343490: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 343491: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
