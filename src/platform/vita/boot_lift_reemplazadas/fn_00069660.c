/* 0x00069660 — elevado automáticamente de 401 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00020900(void);
extern void fn_00020960(void);
extern void fn_00082BE0(void);
extern void fn_000832B0(void);
extern void fn_00085110(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00069660(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1786);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_69660: ;
    /* 69660: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69661: mov ebp, esp */
    ebp = esp;
    /* 69663: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 69666: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69667: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6966A: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6966D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6966E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6966F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69670: mov ebx, ecx */
    ebx = ecx;
    /* 69672: je 0x69775 */
    if (CC_E(fl)) goto L_69775;
    /* 69678: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6967B: jne 0x697e8 */
    if (CC_NE(fl)) goto L_697E8;
    /* 69681: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 69684: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 69685: cmp eax, 0x4a */
    (void)lf_sub(&fl, eax, 0x4Au, 0xFFFFFFFFu, 0x80000000u);
    /* 69688: ja 0x697e8 */
    if (CC_A(fl)) goto L_697E8;
    /* 6968E: movzx eax, byte ptr [eax + 0x6980c] */
    eax = U8((eax + 0x6980Cu), 0);
    /* 69695: jmp dword ptr [eax*4 + 0x697f4] */
    switch (eax) {
    case 0: goto L_6969C;
    case 1: goto L_69710;
    case 2: goto L_696DF;
    case 3: goto L_69739;
    case 4: goto L_69748;
    case 5: goto L_697E8;
    default: goto Lret;
    }
L_6969C: ;
    /* 6969C: mov al, byte ptr [ebx + 0x58] */
    SET_LO8(eax, U8((ebx + 0x58u), 0));
    /* 6969F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 696A1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 696A3: je 0x696c2 */
    if (CC_E(fl)) goto L_696C2;
    /* 696A5: push 0x94413ee6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EE6u;
    /* 696AA: push 0xee66ce78 */
    esp -= 4;
    P_U32(esp, 0) = 0xEE66CE78u;
    /* 696AF: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 696B4: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 696B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 696BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 696BB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 696BC: mov esp, ebp */
    esp = ebp;
    /* 696BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 696BF: ret 0x10 */
    goto Lret;
L_696C2: ;
    /* 696C2: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 696C7: push 0x65859b62 */
    esp -= 4;
    P_U32(esp, 0) = 0x65859B62u;
    /* 696CC: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 696D1: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 696D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 696D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 696D8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 696D9: mov esp, ebp */
    esp = ebp;
    /* 696DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 696DC: ret 0x10 */
    goto Lret;
L_696DF: ;
    /* 696DF: push 0x94413edb */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EDBu;
    /* 696E4: push 0x6b01a028 */
    esp -= 4;
    P_U32(esp, 0) = 0x6B01A028u;
    /* 696E9: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 696EE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 696F0: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 696F5: mov eax, dword ptr [0x4d573c] */
    eax = U32(0x004D573Cu, 0);
    /* 696FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 696FC: jl 0x697e8 */
    if (CC_L(fl)) goto L_697E8;
    /* 69702: mov dword ptr [0x4d5744], eax */
    U32(0x004D5744u, 0) = (uint32_t)(eax);
    /* 69707: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69708: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69709: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6970A: mov esp, ebp */
    esp = ebp;
    /* 6970C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6970D: ret 0x10 */
    goto Lret;
L_69710: ;
    /* 69710: mov al, byte ptr [ebx + 0x58] */
    SET_LO8(eax, U8((ebx + 0x58u), 0));
    /* 69713: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 69715: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69717: je 0x69725 */
    if (CC_E(fl)) goto L_69725;
    /* 69719: push 0x94413ee6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EE6u;
    /* 6971E: push 0xee66ce78 */
    esp -= 4;
    P_U32(esp, 0) = 0xEE66CE78u;
    /* 69723: jmp 0x6972f */
    goto L_6972F;
L_69725: ;
    /* 69725: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 6972A: push 0x65859b62 */
    esp -= 4;
    P_U32(esp, 0) = 0x65859B62u;
L_6972F: ;
    /* 6972F: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69734: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_69739: ;
    /* 69739: lea esi, [ebx + 0x18] */
    esi = (ebx + 0x18u);
    /* 6973C: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 69741: mov edi, 0x4ae560 */
    edi = 0x4AE560u;
    /* 69746: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_69748: ;
    /* 69748: mov al, byte ptr [ebx + 0x58] */
    SET_LO8(eax, U8((ebx + 0x58u), 0));
    /* 6974B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6974D: je 0x69762 */
    if (CC_E(fl)) goto L_69762;
    /* 6974F: mov edi, 0x4ae560 */
    edi = 0x4AE560u;
    /* 69754: call 0x20960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00020960)(edi);
    /* 69759: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6975A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6975B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6975C: mov esp, ebp */
    esp = ebp;
    /* 6975E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6975F: ret 0x10 */
    goto Lret;
L_69762: ;
    /* 69762: mov eax, 0x4ae560 */
    eax = 0x4AE560u;
    /* 69767: call 0x20900 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00020900)(eax);
    /* 6976C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6976D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6976E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6976F: mov esp, ebp */
    esp = ebp;
    /* 69771: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 69772: ret 0x10 */
    goto Lret;
L_69775: ;
    /* 69775: cmp dword ptr [ebp + 0x10], 0x5675c0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x5675C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6977C: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 6977F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69781: mov byte ptr [ebx + 0x58], al */
    U8((ebx + 0x58u), 0) = (uint8_t)(LO8(eax));
    /* 69784: je 0x6978d */
    if (CC_E(fl)) goto L_6978D;
    /* 69786: mov byte ptr [0x55963e], 1 */
    U8(0x0055963Eu, 0) = (uint8_t)(0x1u);
L_6978D: ;
    /* 6978D: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 69790: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 69793: lea edi, [ebx + 0x18] */
    edi = (ebx + 0x18u);
    /* 69796: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 6979B: mov esi, 0x4ae560 */
    esi = 0x4AE560u;
    /* 697A0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 697A2: je 0x697de */
    if (CC_E(fl)) goto L_697DE;
    /* 697A4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 697A5: je 0x697c5 */
    if (CC_E(fl)) goto L_697C5;
    /* 697A7: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 697AA: jne 0x697e8 */
    if (CC_NE(fl)) goto L_697E8;
    /* 697AC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 697AE: mov cl, byte ptr [ebx + 0x58] */
    SET_LO8(ecx, U8((ebx + 0x58u), 0));
    /* 697B1: mov eax, 0x55ba10 */
    eax = 0x55BA10u;
    /* 697B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 697B7: call 0x832b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000832B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 697BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 697BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 697BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 697BF: mov esp, ebp */
    esp = ebp;
    /* 697C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 697C2: ret 0x10 */
    goto Lret;
L_697C5: ;
    /* 697C5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 697C7: mov dl, byte ptr [ebx + 0x58] */
    SET_LO8(edx, U8((ebx + 0x58u), 0));
    /* 697CA: mov ebx, 0x55afac */
    ebx = 0x55AFACu;
    /* 697CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 697D0: call 0x82be0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00082BE0)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 697D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 697D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 697D7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 697D8: mov esp, ebp */
    esp = ebp;
    /* 697DA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 697DB: ret 0x10 */
    goto Lret;
L_697DE: ;
    /* 697DE: mov eax, 0x55b004 */
    eax = 0x55B004u;
    /* 697E3: call 0x85110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00085110)(eax);
L_697E8: ;
    /* 697E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 697E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 697EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 697EB: mov esp, ebp */
    esp = ebp;
    /* 697ED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 697EE: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
