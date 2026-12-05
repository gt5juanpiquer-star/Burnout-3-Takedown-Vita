/* 0x000860A0 — elevado automáticamente de 428 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017A20(void);
extern void fn_00017CC0(void);
extern void fn_00085B70(void);
extern void fn_000EFA00(void);
extern void fn_000F0D10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000860A0(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2095);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_860A0: ;
    /* 860A0: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 860A3: movzx eax, word ptr [esi + 0x10] */
    eax = U16((esi + 0x10u), 0);
    /* 860A7: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 860AA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 860AB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 860AC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 860AD: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 860B1: ja 0x86154 */
    if (CC_A(fl)) goto L_86154;
    /* 860B7: jmp dword ptr [eax*4 + 0x8624c] */
    switch (eax) {
    case 0: goto L_860BE;
    case 1: goto L_860E1;
    case 2: goto L_86115;
    case 3: goto L_8612A;
    case 4: goto L_8613F;
    default: goto Lret;
    }
L_860BE: ;
    /* 860BE: mov al, byte ptr [esi + 0xb8] */
    SET_LO8(eax, U8((esi + 0xB8u), 0));
    /* 860C4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 860C6: je 0x86245 */
    if (CC_E(fl)) goto L_86245;
    /* 860CC: lea ebp, [esi + 0xa0] */
    ebp = (esi + 0xA0u);
    /* 860D2: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 860DA: mov ebx, 2 */
    ebx = 0x2u;
    /* 860DF: jmp 0x8615c */
    goto L_8615C;
L_860E1: ;
    /* 860E1: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* 860E7: cmp dword ptr [eax*4 + 0x39204c], 1 */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39204Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 860EF: lea ebp, [esi + 0xa8] */
    ebp = (esi + 0xA8u);
    /* 860F5: jne 0x86106 */
    if (CC_NE(fl)) goto L_86106;
    /* 860F7: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 860FF: mov ebx, 3 */
    ebx = 0x3u;
    /* 86104: jmp 0x8615c */
    goto L_8615C;
L_86106: ;
    /* 86106: movzx ecx, word ptr [esi + 0x78] */
    ecx = U16((esi + 0x78u), 0);
    /* 8610A: movzx ebx, word ptr [esi + 0x7a] */
    ebx = U16((esi + 0x7Au), 0);
    /* 8610E: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 86112: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 86113: jmp 0x8615c */
    goto L_8615C;
L_86115: ;
    /* 86115: movzx edx, word ptr [esi + 0x7c] */
    edx = U16((esi + 0x7Cu), 0);
    /* 86119: movzx ebx, word ptr [esi + 0x7e] */
    ebx = U16((esi + 0x7Eu), 0);
    /* 8611D: lea ebp, [esi + 0xac] */
    ebp = (esi + 0xACu);
    /* 86123: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 86127: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 86128: jmp 0x8615c */
    goto L_8615C;
L_8612A: ;
    /* 8612A: lea ebp, [esi + 0xa4] */
    ebp = (esi + 0xA4u);
    /* 86130: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 86138: mov ebx, 2 */
    ebx = 0x2u;
    /* 8613D: jmp 0x8615c */
    goto L_8615C;
L_8613F: ;
    /* 8613F: lea ebp, [esi + 0xb0] */
    ebp = (esi + 0xB0u);
    /* 86145: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 8614D: mov ebx, 2 */
    ebx = 0x2u;
    /* 86152: jmp 0x8615c */
    goto L_8615C;
L_86154: ;
    /* 86154: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 86158: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
L_8615C: ;
    /* 8615C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8615E: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 86162: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 86167: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 8616C: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 8616E: mov edi, edi */
    edi = edi;
L_86170: ;
    /* 86170: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 86173: mov eax, dword ptr [esp + eax*4 + 0x18] */
    eax = U32((esp + eax * 4 + 0x18u), 0);
    /* 86177: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86179: je 0x86186 */
    if (CC_E(fl)) goto L_86186;
    /* 8617B: cmp word ptr [eax + 0x10], 0 */
    (void)lf_sub(&fl, U16((eax + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 86180: jne 0x8620a */
    if (CC_NE(fl)) goto L_8620A;
L_86186: ;
    /* 86186: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 86188: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 8618B: jl 0x86170 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_86170; }
    /* 8618D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8618F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 86194: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 86199: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8619B: je 0x861b1 */
    if (CC_E(fl)) goto L_861B1;
    /* 8619D: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 861A0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 861A1: mov eax, ecx */
    eax = ecx;
    /* 861A3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 861A5: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 861A8: jl 0x861b1 */
    if (CC_L(fl)) goto L_861B1;
    /* 861AA: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 861AE: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
L_861B1: ;
    /* 861B1: movzx eax, word ptr [esi + 0x10] */
    eax = U16((esi + 0x10u), 0);
    /* 861B5: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 861BB: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 861BE: mov cl, byte ptr [edx + ecx*4 + 0xd] */
    SET_LO8(ecx, U8((edx + ecx * 4 + 0xDu), 0));
    /* 861C2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 861C4: je 0x861e6 */
    if (CC_E(fl)) goto L_861E6;
    /* 861C6: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 861C9: je 0x861e6 */
    if (CC_E(fl)) goto L_861E6;
    /* 861CB: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 861CE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 861CF: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 861D2: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 861DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 861DC: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 861E1: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_861E6: ;
    /* 861E6: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 861EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 861EC: jne 0x86245 */
    if (CC_NE(fl)) goto L_86245;
    /* 861EE: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* 861F4: cmp dword ptr [eax*4 + 0x39204c], 1 */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39204Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 861FC: jne 0x8621c */
    if (CC_NE(fl)) goto L_8621C;
    /* 861FE: mov dword ptr [esi + 0xa8], 0 */
    U32((esi + 0xA8u), 0) = (uint32_t)(0x0u);
    /* 86208: jmp 0x86226 */
    goto L_86226;
L_8620A: ;
    /* 8620A: dec dword ptr [ebp] */
    { uint32_t lf_c = fl.cf;
      U32((ebp), 0) = (uint32_t)(lf_dec(&fl, U32((ebp), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 8620D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 86211: cmp dword ptr [ebp], ecx */
    (void)lf_sub(&fl, U32((ebp), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 86214: jge 0x861b1 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_861B1; }
    /* 86216: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 86217: mov dword ptr [ebp], ebx */
    U32((ebp), 0) = (uint32_t)(ebx);
    /* 8621A: jmp 0x861b1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_861B1; }
L_8621C: ;
    /* 8621C: movzx ecx, word ptr [esi + 0x78] */
    ecx = U16((esi + 0x78u), 0);
    /* 86220: mov dword ptr [esi + 0xa8], ecx */
    U32((esi + 0xA8u), 0) = (uint32_t)(ecx);
L_86226: ;
    /* 86226: mov al, byte ptr [0x550e96] */
    SET_LO8(eax, U8(0x00550E96u, 0));
    /* 8622B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8622D: je 0x86239 */
    if (CC_E(fl)) goto L_86239;
    /* 8622F: mov ecx, 0x550e8c */
    ecx = 0x550E8Cu;
    /* 86234: call 0xf0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F0D10)(ecx);
L_86239: ;
    /* 86239: movzx edx, word ptr [esi + 0x10] */
    edx = U16((esi + 0x10u), 0);
    /* 8623D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8623E: mov eax, esi */
    eax = esi;
    /* 86240: call 0x85b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00085B70)(eax, P_U32(esp, 0));
    esp += 4;
L_86245: ;
    /* 86245: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 86246: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 86247: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 86248: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 8624B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
