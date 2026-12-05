/* 0x003018AB — elevado automáticamente de 208 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1CEB(void);
extern void fn_003010A0(void);
extern void fn_00301669(void);
extern void fn_003017F7(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003018AB(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7443);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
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
L_3018AB: ;
    /* 3018AB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3018AC: mov ebp, esp */
    ebp = esp;
    /* 3018AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3018AF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3018B0: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3018B3: lea eax, [ebx + 0x68] */
    eax = (ebx + 0x68u);
    /* 3018B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3018B7: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 3018BA: call 0x3010a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003010A0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3018BF: test byte ptr [ebx + 0x40], 8 */
    (void)lf_logic(&fl, U8((ebx + 0x40u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 3018C3: je 0x301934 */
    if (CC_E(fl)) goto L_301934;
    /* 3018C5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3018C7: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3018CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3018CB: lea eax, [ebx + 0x54] */
    eax = (ebx + 0x54u);
    /* 3018CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3018CF: push dword ptr [ebx + 0x48] */
    { uint32_t lf_v = U32((ebx + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3018D2: call dword ptr [ebx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((ebx + 0x90u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3018D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3018DA: je 0x301961 */
    if (CC_E(fl)) goto L_301961;
    /* 3018E0: mov ecx, dword ptr [ebx + 0x5c] */
    ecx = U32((ebx + 0x5Cu), 0);
    /* 3018E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3018E4: mov esi, dword ptr [ebx + 0x4c] */
    esi = U32((ebx + 0x4Cu), 0);
    /* 3018E7: mov eax, ecx */
    eax = ecx;
    /* 3018E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3018EA: mov edi, dword ptr [ebx + 0x50] */
    edi = U32((ebx + 0x50u), 0);
    /* 3018ED: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3018EF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3018F1: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 3018F3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3018F5: jne 0x301901 */
    if (CC_NE(fl)) goto L_301901;
    /* 3018F7: mov dword ptr [ebx + 0x88], 1 */
    U32((ebx + 0x88u), 0) = (uint32_t)(0x1u);
L_301901: ;
    /* 301901: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 301904: and dword ptr [ebx + 0x40], 0xfffffff7 */
    U32((ebx + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x40u), 0) & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u));
    /* 301908: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30190A: cmp dword ptr [ebx + 0x88], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x88u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301911: mov dword ptr [ebx + 0x5c], eax */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(eax);
    /* 301914: je 0x301932 */
    if (CC_E(fl)) goto L_301932;
    /* 301916: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301918: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30191A: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 30191C: cmp edx, 0x20 */
    (void)lf_sub(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 30191F: jb 0x301932 */
    if (CC_B(fl)) goto L_301932;
    /* 301921: mov esi, dword ptr [ebx + 0x34] */
    esi = U32((ebx + 0x34u), 0);
    /* 301924: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 301926: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301928: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 301929: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 30192B: and dword ptr [ebx + 0x88], 0 */
    U32((ebx + 0x88u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x88u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_301932: ;
    /* 301932: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301933: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_301934: ;
    /* 301934: or dword ptr [ebx + 0x40], 4 */
    U32((ebx + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x40u), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 301938: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 30193B: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 30193D: je 0x30194c */
    if (CC_E(fl)) goto L_30194C;
    /* 30193F: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 301942: mov ecx, ebx */
    ecx = ebx;
    /* 301944: mov dword ptr [ebx + 0x40], eax */
    U32((ebx + 0x40u), 0) = (uint32_t)(eax);
    /* 301947: call 0x301669 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00301669)(ecx);
L_30194C: ;
    /* 30194C: mov ecx, ebx */
    ecx = ebx;
    /* 30194E: call 0x3017f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003017F7)(ecx);
L_301953: ;
    /* 301953: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301956: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 30195C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30195D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30195E: ret 4 */
    goto Lret;
L_301961: ;
    /* 301961: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 301966: cmp eax, 0x3e4 */
    (void)lf_sub(&fl, eax, 0x3E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30196B: je 0x301953 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_301953; }
    /* 30196D: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 301970: and eax, 0xfffffff7 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 301973: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 301976: mov dword ptr [ebx + 0x40], eax */
    U32((ebx + 0x40u), 0) = (uint32_t)(eax);
    /* 301979: jmp 0x301953 */
    XB_PUNTO();
    goto L_301953;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
