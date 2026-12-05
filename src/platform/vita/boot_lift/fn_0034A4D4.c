/* 0x0034A4D4 — elevado automáticamente de 227 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D7B(void);
extern void fn_00341653(void);
extern void fn_00341BF3(void);
extern void fn_00349926(void);
extern void fn_00349B83(void);
extern void fn_0034A35F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034A4D4(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8392);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34A4D4: ;
    /* 34A4D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A4D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A4D6: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 34A4DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A4DB: mov edi, ecx */
    edi = ecx;
    /* 34A4DD: lea ecx, [esi + 0x34] */
    ecx = (esi + 0x34u);
    /* 34A4E0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34A4E2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A4E4: je 0x34a4fb */
    if (CC_E(fl)) goto L_34A4FB;
    /* 34A4E6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 34A4E8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 34A4EB: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 34A4ED: add eax, -0x14 */
    eax = lf_add(&fl, eax, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 34A4F0: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 34A4F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A4F4: mov ecx, edi */
    ecx = edi;
    /* 34A4F6: call 0x339d7b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00339D7B)(ecx, P_U32(esp, 0));
    esp += 4;
L_34A4FB: ;
    /* 34A4FB: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 34A501: mov dword ptr [esi + 0xa4], eax */
    U32((esi + 0xA4u), 0) = (uint32_t)(eax);
    /* 34A507: mov dword ptr [esi + 0xa0], eax */
    U32((esi + 0xA0u), 0) = (uint32_t)(eax);
    /* 34A50D: mov dword ptr [esi + 0x9c], eax */
    U32((esi + 0x9Cu), 0) = (uint32_t)(eax);
    /* 34A513: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 34A517: push 0x349997 */
    esp -= 4;
    P_U32(esp, 0) = 0x349997u;
    /* 34A51C: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A51E: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 34A520: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A522: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 34A524: and eax, 0x40000 */
    eax = lf_logic(&fl, eax & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A529: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A52A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A52C: mov ax, word ptr [esi + 0x48] */
    SET_LO16(eax, U16((esi + 0x48u), 0));
    /* 34A530: mov ecx, edi */
    ecx = edi;
    /* 34A532: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A533: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A535: mov ax, word ptr [esi + 0x4a] */
    SET_LO16(eax, U16((esi + 0x4Au), 0));
    /* 34A539: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A53A: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A53D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A53E: call 0x349926 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00349926)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 34A543: mov ebx, eax */
    ebx = eax;
    /* 34A545: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A547: jne 0x34a55b */
    if (CC_NE(fl)) goto L_34A55B;
    /* 34A549: mov ebx, 0x80072747 */
    ebx = 0x80072747u;
    /* 34A54E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A54F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A550: mov ecx, edi */
    ecx = edi;
    /* 34A552: call 0x349b83 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349B83)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A557: mov eax, ebx */
    eax = ebx;
    /* 34A559: jmp 0x34a5b1 */
    goto L_34A5B1;
L_34A55B: ;
    /* 34A55B: mov ecx, ebx */
    ecx = ebx;
    /* 34A55D: call 0x341bf3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341BF3)(ecx);
    /* 34A562: mov byte ptr [eax], 2 */
    U8((eax), 0) = (uint8_t)(0x2u);
    /* 34A565: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34A566: mov byte ptr [eax], 4 */
    U8((eax), 0) = (uint8_t)(0x4u);
    /* 34A569: lea ecx, [esi + 0xcc] */
    ecx = (esi + 0xCCu);
    /* 34A56F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 34A571: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34A572: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A575: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 34A577: mov cl, byte ptr [ecx] */
    SET_LO8(ecx, U8((ecx), 0));
    /* 34A579: mov byte ptr [eax + 1], cl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 34A57C: movzx eax, byte ptr [edi + 0x35] */
    eax = U8((edi + 0x35u), 0);
    /* 34A580: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 34A583: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A584: lea eax, [esi + 0x6c] */
    eax = (esi + 0x6Cu);
    /* 34A587: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A588: mov ecx, edi */
    ecx = edi;
    /* 34A58A: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A58F: cmp dword ptr [esp + 0x14], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A594: mov dword ptr [esi + 0x8c], eax */
    U32((esi + 0x8Cu), 0) = (uint32_t)(eax);
    /* 34A59A: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 34A59D: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 34A59F: and al, 0x10 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u));
    /* 34A5A1: add al, 2 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 34A5A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34A5A5: mov ecx, edi */
    ecx = edi;
    /* 34A5A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A5A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A5A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A5AA: call 0x34a35f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034A35F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34A5AF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34A5B1: ;
    /* 34A5B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A5B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A5B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34A5B4: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
