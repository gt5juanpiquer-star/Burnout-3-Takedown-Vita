/* 0x001F9830 — elevado automáticamente de 302 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_00202620(void);
extern void fn_00202960(void);
extern void fn_002029C0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F9830(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5040);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_1F9830: ;
    /* 1F9830: mov eax, dword ptr [0x7644dc] */
    eax = U32(0x007644DCu, 0);
    /* 1F9835: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9836: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9837: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9838: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1F983A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F983B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F983D: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F9842: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1F9846: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1F9849: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F984A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1F984E: mov ebx, dword ptr [ecx + 0x100] */
    ebx = U32((ecx + 0x100u), 0);
    /* 1F9854: je 0x1f986e */
    if (CC_E(fl)) goto L_1F986E;
    /* 1F9856: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F9857: je 0x1f9860 */
    if (CC_E(fl)) goto L_1F9860;
    /* 1F9859: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F985A: jne 0x1f987f */
    if (CC_NE(fl)) goto L_1F987F;
    /* 1F985C: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 1F985E: jmp 0x1f987f */
    goto L_1F987F;
L_1F9860: ;
    /* 1F9860: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1F9862: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9863: lea eax, [ebx + 0x5c] */
    eax = (ebx + 0x5Cu);
    /* 1F9866: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9867: call 0x202960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00202960)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F986C: jmp 0x1f987a */
    goto L_1F987A;
L_1F986E: ;
    /* 1F986E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1F9870: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9871: lea edx, [ebx + 0x5c] */
    edx = (ebx + 0x5Cu);
    /* 1F9874: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9875: call 0x2029c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002029C0)(P_U32(esp, 0), P_U32(esp, 4));
L_1F987A: ;
    /* 1F987A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F987D: mov edi, eax */
    edi = eax;
L_1F987F: ;
    /* 1F987F: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* 1F9882: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1F9884: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9885: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9886: call 0x202620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00202620)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1F988B: mov ecx, eax */
    ecx = eax;
    /* 1F988D: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 1F9890: mov eax, edi */
    eax = edi;
    /* 1F9892: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9895: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9898: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F989A: je 0x1f9935 */
    if (CC_E(fl)) goto L_1F9935;
    /* 1F98A0: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1F98A3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F98A5: je 0x1f9935 */
    if (CC_E(fl)) goto L_1F9935;
    /* 1F98AB: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1F98AE: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1F98B0: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1F98B3: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1F98B6: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1F98B8: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 1F98BB: mov dword ptr [esi + 4], 3 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x3u);
    /* 1F98C2: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 1F98C5: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 1F98C8: test byte ptr [eax + 0x18], 4 */
    (void)lf_logic(&fl, U8((eax + 0x18u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1F98CC: mov edi, 1 */
    edi = 0x1u;
    /* 1F98D1: jne 0x1f98d7 */
    if (CC_NE(fl)) goto L_1F98D7;
    /* 1F98D3: movzx edi, byte ptr [eax + 0xd] */
    edi = U8((eax + 0xDu), 0);
L_1F98D7: ;
    /* 1F98D7: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 1F98DA: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 1F98DD: imul eax, dword ptr [esi + 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1F98E1: movzx ebx, word ptr [edx + 0x1a] */
    ebx = U16((edx + 0x1Au), 0);
    /* 1F98E5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F98E7: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1F98E9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F98EB: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1F98ED: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1F98F0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F98F1: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1F98F4: jne 0x1f9921 */
    if (CC_NE(fl)) goto L_1F9921;
    /* 1F98F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F98F8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F98FC: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 1F9900: jge 0x1f9908 */
    if (CC_GE(fl)) goto L_1F9908;
    /* 1F9902: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1F9908: ;
    /* 1F9908: mov ecx, dword ptr [ecx + 0x18] */
    ecx = U32((ecx + 0x18u), 0);
    /* 1F990B: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1F990E: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1F9910: fild dword ptr [edx] */
    fp[1] = x87_ild((int32_t)U32((edx), 0));
    /* 1F9912: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9914: jge 0x1f991c */
    if (CC_GE(fl)) goto L_1F991C;
    /* 1F9916: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1F991C: ;
    /* 1F991C: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 1F991E: fstp dword ptr [esi + 8] */
    U32((esi + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_1F9921: ;
    /* 1F9921: mov ecx, dword ptr [0x7644dc] */
    ecx = U32(0x007644DCu, 0);
    /* 1F9927: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9929: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F992B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F992C: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F9931: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F9932: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F9933: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F9934: ret  */
    goto Lret;
L_1F9935: ;
    /* 1F9935: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9937: mov dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1F993E: mov dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1F9945: mov dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1F994C: mov edx, dword ptr [0x7644dc] */
    edx = U32(0x007644DCu, 0);
    /* 1F9952: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F9954: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9955: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F995A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F995B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F995C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F995D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
