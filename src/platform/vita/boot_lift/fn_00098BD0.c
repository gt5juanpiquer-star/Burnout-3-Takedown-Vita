/* 0x00098BD0 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00098EC0(void);
extern void fn_000EFA00(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00098BD0(uint32_t ebx)
{
    XB_COV(2247);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_98BD0: ;
    /* 98BD0: movzx eax, word ptr [ebx + 0x40] */
    eax = U16((ebx + 0x40u), 0);
    /* 98BD4: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 98BD7: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 98BDA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98BDB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98BDC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98BDD: je 0x98bfd */
    if (CC_E(fl)) goto L_98BFD;
    /* 98BDF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 98BE0: jne 0x98ce2 */
    if (CC_NE(fl)) goto L_98CE2;
    /* 98BE6: movzx edi, word ptr [ebx + 0x96] */
    edi = U16((ebx + 0x96u), 0);
    /* 98BED: movzx ebp, word ptr [ebx + 0x94] */
    ebp = U16((ebx + 0x94u), 0);
    /* 98BF4: lea esi, [ebx + 0xe8] */
    esi = (ebx + 0xE8u);
    /* 98BFA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 98BFB: jmp 0x98c0a */
    goto L_98C0A;
L_98BFD: ;
    /* 98BFD: lea esi, [ebx + 0xe4] */
    esi = (ebx + 0xE4u);
    /* 98C03: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 98C05: mov edi, 4 */
    edi = 0x4u;
L_98C0A: ;
    /* 98C0A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 98C0C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 98C10: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 98C12: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 98C17: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 98C1C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98C1E: je 0x98c74 */
    if (CC_E(fl)) goto L_98C74;
    /* 98C20: mov al, byte ptr [0x411940] */
    SET_LO8(eax, U8(0x00411940u, 0));
    /* 98C25: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98C27: jne 0x98c64 */
    if (CC_NE(fl)) goto L_98C64;
    /* 98C29: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 98C2E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98C30: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* 98C37: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 98C39: je 0x98c44 */
    if (CC_E(fl)) goto L_98C44;
    /* 98C3B: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 98C40: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 98C42: jmp 0x98c4b */
    goto L_98C4B;
L_98C44: ;
    /* 98C44: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 98C49: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_98C4B: ;
    /* 98C4B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 98C50: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 98C55: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* 98C5A: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* 98C5F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_98C64: ;
    /* 98C64: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 98C66: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 98C67: mov eax, ecx */
    eax = ecx;
    /* 98C69: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 98C6B: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 98C6D: jge 0x98c9b */
    if (CC_GE(fl)) goto L_98C9B;
    /* 98C6F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 98C70: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 98C72: jmp 0x98c9b */
    goto L_98C9B;
L_98C74: ;
    /* 98C74: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 98C76: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 98C7B: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 98C80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98C82: je 0x98c9b */
    if (CC_E(fl)) goto L_98C9B;
    /* 98C84: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 98C89: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 98C8E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 98C90: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 98C91: mov eax, ecx */
    eax = ecx;
    /* 98C93: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 98C95: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 98C97: jl 0x98c9b */
    if (CC_L(fl)) goto L_98C9B;
    /* 98C99: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
L_98C9B: ;
    /* 98C9B: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 98C9D: cmp esi, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 98CA1: je 0x98ce2 */
    if (CC_E(fl)) goto L_98CE2;
    /* 98CA3: movzx eax, word ptr [ebx + 0x40] */
    eax = U16((ebx + 0x40u), 0);
    /* 98CA7: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 98CAD: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 98CB0: mov cl, byte ptr [edx + ecx*4 + 0xd] */
    SET_LO8(ecx, U8((edx + ecx * 4 + 0xDu), 0));
    /* 98CB4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 98CB6: je 0x98cd5 */
    if (CC_E(fl)) goto L_98CD5;
    /* 98CB8: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 98CBB: je 0x98cd5 */
    if (CC_E(fl)) goto L_98CD5;
    /* 98CBD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98CBE: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 98CC1: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 98CCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98CCB: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 98CD0: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_98CD5: ;
    /* 98CD5: mov eax, ebx */
    eax = ebx;
    /* 98CD7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 98CD8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 98CD9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 98CDA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 98CDD: jmp 0x98ec0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00098EC0)(eax);
    esp -= 4;
    goto Lret;
L_98CE2: ;
    /* 98CE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 98CE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 98CE4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 98CE5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 98CE8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
