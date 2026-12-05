/* 0x0034304E — elevado automáticamente de 277 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033F819(void);
extern void fn_00341653(void);
extern void fn_00341AF0(void);
extern void fn_00341E24(void);
extern void fn_00342F46(void);
extern void fn_00342FAA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034304E(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8276);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34304E: ;
    /* 34304E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34304F: mov ebp, esp */
    ebp = esp;
    /* 343051: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 343054: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343055: mov esi, ecx */
    esi = ecx;
    /* 343057: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343058: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34305A: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 34305D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34305F: lea eax, [esi + 0x8e0] */
    eax = (esi + 0x8E0u);
L_343065: ;
    /* 343065: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 343067: je 0x343072 */
    if (CC_E(fl)) goto L_343072;
    /* 343069: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34306A: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34306D: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 343070: jb 0x343065 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_343065; }
L_343072: ;
    /* 343072: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 343074: jne 0x34308a */
    if (CC_NE(fl)) goto L_34308A;
    /* 343076: push 0x2af9 */
    esp -= 4;
    P_U32(esp, 0) = 0x2AF9u;
    /* 34307B: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34307E: mov ecx, esi */
    ecx = esi;
    /* 343080: call 0x342faa */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00342FAA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 343085: jmp 0x34315d */
    goto L_34315D;
L_34308A: ;
    /* 34308A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34308B: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 34308E: movzx eax, byte ptr [ebx + 0x18] */
    eax = U8((ebx + 0x18u), 0);
    /* 343092: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 343094: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 343096: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 343099: mov eax, dword ptr [esi + edx*4 + 0x8e0] */
    eax = U32((esi + edx * 4 + 0x8E0u), 0);
    /* 3430A0: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3430A3: call 0x342f46 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00342F46)(ecx, edx);
    /* 3430A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3430A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3430AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3430AB: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3430AE: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3430B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3430B2: push 0x10040003 */
    esp -= 4;
    P_U32(esp, 0) = 0x10040003u;
    /* 3430B7: push 0x7554454e */
    esp -= 4;
    P_U32(esp, 0) = 0x7554454Eu;
    /* 3430BC: mov ecx, esi */
    ecx = esi;
    /* 3430BE: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 3430C3: mov ecx, eax */
    ecx = eax;
    /* 3430C5: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3430C7: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 3430CA: je 0x34315c */
    if (CC_E(fl)) goto L_34315C;
    /* 3430D0: call 0x341af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341AF0)(ecx);
    /* 3430D5: mov word ptr [eax], 0xe804 */
    U16((eax), 0) = (uint16_t)(0xE804u);
    /* 3430DA: mov word ptr [eax + 2], 0x3500 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x3500u);
    /* 3430E0: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 3430E3: mov edi, ecx */
    edi = ecx;
    /* 3430E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3430E7: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3430E8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3430E9: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3430EA: mov ax, word ptr [ebx + 0x1a] */
    SET_LO16(eax, U16((ebx + 0x1Au), 0));
    /* 3430EE: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 3430F1: lea edx, [ecx + 0xc] */
    edx = (ecx + 0xCu);
    /* 3430F4: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 3430F7: mov ax, 0x100 */
    SET_LO16(eax, 0x100u);
    /* 3430FB: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 3430FD: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 343100: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 343103: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 343105: mov ax, 1 */
    SET_LO16(eax, 0x1u);
    /* 343109: mov word ptr [ecx + 2], dx */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 34310D: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 34310F: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 343111: mov ax, dx */
    SET_LO16(eax, LO16(edx));
    /* 343114: mov word ptr [ecx + 4], ax */
    U16((ecx + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 343118: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 34311B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34311E: mov edx, ecx */
    edx = ecx;
    /* 343120: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 343123: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 343125: mov ecx, edx */
    ecx = edx;
    /* 343127: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34312A: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34312C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 34312F: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 343132: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 343134: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 343137: mov word ptr [ecx + 2], ax */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 34313B: movzx eax, byte ptr [esi + 0x41] */
    eax = U8((esi + 0x41u), 0);
    /* 34313F: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 343142: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343143: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343144: mov ecx, esi */
    ecx = esi;
    /* 343146: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34314B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34314D: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 34314F: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343152: mov ecx, esi */
    ecx = esi;
    /* 343154: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343157: call 0x33f819 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033F819)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_34315C: ;
    /* 34315C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_34315D: ;
    /* 34315D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34315E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34315F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 343160: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
