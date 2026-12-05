/* 0x000ABB40 — elevado automáticamente de 248 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_000EFA00(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000ABB40(uint32_t ebx)
{
    XB_COV(2392);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_ABB40: ;
    /* ABB40: movzx eax, word ptr [ebx + 0x10] */
    eax = U16((ebx + 0x10u), 0);
    /* ABB44: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* ABB47: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABB48: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABB49: je 0xabb69 */
    if (CC_E(fl)) goto L_ABB69;
    /* ABB4B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ABB4C: je 0xabb5f */
    if (CC_E(fl)) goto L_ABB5F;
    /* ABB4E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ABB4F: jne 0xabc35 */
    if (CC_NE(fl)) goto L_ABC35;
    /* ABB55: lea esi, [ebx + 4] */
    esi = (ebx + 0x4u);
    /* ABB58: mov edi, 0xb */
    edi = 0xBu;
    /* ABB5D: jmp 0xabb71 */
    goto L_ABB71;
L_ABB5F: ;
    /* ABB5F: lea esi, [ebx + 8] */
    esi = (ebx + 0x8u);
    /* ABB62: mov edi, 4 */
    edi = 0x4u;
    /* ABB67: jmp 0xabb71 */
    goto L_ABB71;
L_ABB69: ;
    /* ABB69: lea esi, [ebx + 0xc] */
    esi = (ebx + 0xCu);
    /* ABB6C: mov edi, 6 */
    edi = 0x6u;
L_ABB71: ;
    /* ABB71: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABB72: mov ebp, dword ptr [esi] */
    ebp = U32((esi), 0);
    /* ABB74: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ABB76: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* ABB7B: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* ABB80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABB82: je 0xabbd1 */
    if (CC_E(fl)) goto L_ABBD1;
    /* ABB84: mov al, byte ptr [0x411940] */
    SET_LO8(eax, U8(0x00411940u, 0));
    /* ABB89: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABB8B: jne 0xabbc8 */
    if (CC_NE(fl)) goto L_ABBC8;
    /* ABB8D: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* ABB92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABB94: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* ABB9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABB9D: je 0xabba8 */
    if (CC_E(fl)) goto L_ABBA8;
    /* ABB9F: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* ABBA4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* ABBA6: jmp 0xabbaf */
    goto L_ABBAF;
L_ABBA8: ;
    /* ABBA8: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* ABBAD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_ABBAF: ;
    /* ABBAF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ABBB4: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* ABBB9: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* ABBBE: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* ABBC3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_ABBC8: ;
    /* ABBC8: dec dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_dec(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* ABBCA: jns 0xabbfc */
    if (CC_NS(fl)) goto L_ABBFC;
    /* ABBCC: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ABBCD: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* ABBCF: jmp 0xabbfc */
    goto L_ABBFC;
L_ABBD1: ;
    /* ABBD1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ABBD3: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* ABBD8: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* ABBDD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABBDF: je 0xabbfc */
    if (CC_E(fl)) goto L_ABBFC;
    /* ABBE1: mov eax, 0x411930 */
    eax = 0x411930u;
    /* ABBE6: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* ABBEB: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* ABBED: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ABBEE: mov eax, ecx */
    eax = ecx;
    /* ABBF0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* ABBF2: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* ABBF4: jl 0xabbfc */
    if (CC_L(fl)) goto L_ABBFC;
    /* ABBF6: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_ABBFC: ;
    /* ABBFC: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* ABBFE: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* ABC00: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABC01: je 0xabc35 */
    if (CC_E(fl)) goto L_ABC35;
    /* ABC03: movzx eax, word ptr [ebx + 0x10] */
    eax = U16((ebx + 0x10u), 0);
    /* ABC07: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* ABC0D: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* ABC10: mov cl, byte ptr [edx + ecx*4 + 0xd] */
    SET_LO8(ecx, U8((edx + ecx * 4 + 0xDu), 0));
    /* ABC14: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* ABC16: je 0xabc35 */
    if (CC_E(fl)) goto L_ABC35;
    /* ABC18: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* ABC1B: je 0xabc35 */
    if (CC_E(fl)) goto L_ABC35;
    /* ABC1D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABC1E: movzx ecx, cl */
    ecx = LO8(ecx);
    /* ABC21: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* ABC2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABC2B: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* ABC30: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_ABC35: ;
    /* ABC35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABC36: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABC37: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
