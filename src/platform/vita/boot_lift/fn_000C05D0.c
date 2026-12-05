/* 0x000C05D0 — elevado automáticamente de 1450 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011AF0(void);
extern void fn_000BEEB0(void);
extern void fn_000BFE80(void);
extern void fn_000C0400(void);
extern void fn_000C0420(void);
extern void fn_000C0580(void);
extern void fn_00142360(void);
extern void fn_0018EA10(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_000C05D0(uint32_t edi)
{
    XB_COV(2558);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 544 - 4;
    P_U32(esp, 0) = 0;
L_C05D0: ;
    /* C05D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C05D1: mov ebp, esp */
    ebp = esp;
    /* C05D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C05D6: sub esp, 0xf8 */
    esp = lf_sub(&fl, esp, 0xF8u, 0xFFFFFFFFu, 0x80000000u);
    /* C05DC: mov eax, dword ptr [edi + 0xa4] */
    eax = U32((edi + 0xA4u), 0);
    /* C05E2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C05E3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C05E5: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C05E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C05E8: je 0xc0ae3 */
    if (CC_E(fl)) goto L_C0AE3;
    /* C05EE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C05EF: jne 0xc0b74 */
    if (CC_NE(fl)) goto L_C0B74;
    /* C05F5: movsx esi, byte ptr [edi + 0xad] */
    esi = SX8(U8((edi + 0xADu), 0));
    /* C05FC: mov edx, dword ptr [edi + 0x98] */
    edx = U32((edi + 0x98u), 0);
    /* C0602: mov ecx, esi */
    ecx = esi;
    /* C0604: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C060A: mov eax, dword ptr [ecx + 0x740eb0] */
    eax = U32((ecx + 0x740EB0u), 0);
    /* C0610: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* C0612: mov ecx, dword ptr [ecx + 0x740eb4] */
    ecx = U32((ecx + 0x740EB4u), 0);
    /* C0618: jne 0xc0626 */
    if (CC_NE(fl)) goto L_C0626;
    /* C061A: cmp ecx, dword ptr [edi + 0x9c] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* C0620: je 0xc06cc */
    if (CC_E(fl)) goto L_C06CC;
L_C0626: ;
    /* C0626: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C0628: je 0xc0668 */
    if (CC_E(fl)) goto L_C0668;
    /* C062A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C062B: call 0xc0580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C0580)(esi, P_U32(esp, 0));
    esp += 4;
    /* C0630: movsx ecx, byte ptr [edi + 0xad] */
    ecx = SX8(U8((edi + 0xADu), 0));
    /* C0637: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C063D: mov edx, dword ptr [ecx + 0x73f540] */
    edx = U32((ecx + 0x73F540u), 0);
    /* C0643: lea ecx, [ecx + 0x73f540] */
    ecx = (ecx + 0x73F540u);
    /* C0649: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x8u), 0))(ecx);
    /* C064C: movsx esi, byte ptr [edi + 0xad] */
    esi = SX8(U8((edi + 0xADu), 0));
    /* C0653: imul esi, esi, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C0659: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* C065B: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* C065D: add esi, 0x73f540 */
    esi = lf_add(&fl, esi, 0x73F540u, 0xFFFFFFFFu, 0x80000000u);
    /* C0663: call 0x18ea10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0018EA10)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_C0668: ;
    /* C0668: movsx eax, byte ptr [edi + 0xac] */
    eax = SX8(U8((edi + 0xACu), 0));
    /* C066F: mov ecx, dword ptr [edi + 0x98] */
    ecx = U32((edi + 0x98u), 0);
    /* C0675: imul eax, eax, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C067B: mov esi, dword ptr [eax + 0x740eb0] */
    esi = U32((eax + 0x740EB0u), 0);
    /* C0681: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C0683: mov edx, dword ptr [edi + 0x9c] */
    edx = U32((edi + 0x9Cu), 0);
    /* C0689: jne 0xc06b2 */
    if (CC_NE(fl)) goto L_C06B2;
    /* C068B: mov eax, dword ptr [eax + 0x740eb4] */
    eax = U32((eax + 0x740EB4u), 0);
    /* C0691: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* C0693: jne 0xc06b2 */
    if (CC_NE(fl)) goto L_C06B2;
    /* C0695: mov dword ptr [edi + 0xa4], ebx */
    U32((edi + 0xA4u), 0) = (uint32_t)(ebx);
    /* C069B: mov dword ptr [edi + 0xa8], 1 */
    U32((edi + 0xA8u), 0) = (uint32_t)(0x1u);
    /* C06A5: mov byte ptr [edi + 0xad], 0xff */
    U8((edi + 0xADu), 0) = (uint8_t)(0xFFu);
    /* C06AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C06AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C06AE: mov esp, ebp */
    esp = ebp;
    /* C06B0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C06B1: ret  */
    goto Lret;
L_C06B2: ;
    /* C06B2: movsx esi, byte ptr [edi + 0xad] */
    esi = SX8(U8((edi + 0xADu), 0));
    /* C06B9: imul esi, esi, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C06BF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C06C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C06C1: add esi, 0x73f540 */
    esi = lf_add(&fl, esi, 0x73F540u, 0xFFFFFFFFu, 0x80000000u);
    /* C06C7: call 0x18ea10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0018EA10)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_C06CC: ;
    /* C06CC: movsx eax, byte ptr [edi + 0xad] */
    eax = SX8(U8((edi + 0xADu), 0));
    /* C06D3: imul eax, eax, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C06D9: mov ecx, dword ptr [eax + 0x740eb0] */
    ecx = U32((eax + 0x740EB0u), 0);
    /* C06DF: or ecx, dword ptr [eax + 0x740eb4] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0x740EB4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* C06E5: jne 0xc0783 */
    if (CC_NE(fl)) goto L_C0783;
    /* C06EB: mov al, byte ptr [edi + 0xe4] */
    SET_LO8(eax, U8((edi + 0xE4u), 0));
    /* C06F1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C06F3: jne 0xc070b */
    if (CC_NE(fl)) goto L_C070B;
    /* C06F5: cmp dword ptr [edi + 0xa8], ebx */
    (void)lf_sub(&fl, U32((edi + 0xA8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C06FB: jne 0xc0b74 */
    if (CC_NE(fl)) goto L_C0B74;
    /* C0701: mov dword ptr [edi + 0xa8], 1 */
    U32((edi + 0xA8u), 0) = (uint32_t)(0x1u);
L_C070B: ;
    /* C070B: mov al, byte ptr [edi + 0xae] */
    SET_LO8(eax, U8((edi + 0xAEu), 0));
    /* C0711: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* C0713: je 0xc075d */
    if (CC_E(fl)) goto L_C075D;
    /* C0715: movsx esi, al */
    esi = SX8(LO8(eax));
    /* C0718: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0719: call 0xc0580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C0580)(esi, P_U32(esp, 0));
    esp += 4;
    /* C071E: movsx ecx, byte ptr [edi + 0xae] */
    ecx = SX8(U8((edi + 0xAEu), 0));
    /* C0725: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C072B: mov edx, dword ptr [ecx + 0x73f540] */
    edx = U32((ecx + 0x73F540u), 0);
    /* C0731: lea ecx, [ecx + 0x73f540] */
    ecx = (ecx + 0x73F540u);
    /* C0737: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x8u), 0))(ecx);
    /* C073A: movsx esi, byte ptr [edi + 0xae] */
    esi = SX8(U8((edi + 0xAEu), 0));
    /* C0741: imul esi, esi, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C0747: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* C0749: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* C074B: add esi, 0x73f540 */
    esi = lf_add(&fl, esi, 0x73F540u, 0xFFFFFFFFu, 0x80000000u);
    /* C0751: call 0x18ea10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0018EA10)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C0756: mov byte ptr [edi + 0xae], 0xff */
    U8((edi + 0xAEu), 0) = (uint8_t)(0xFFu);
L_C075D: ;
    /* C075D: mov al, byte ptr [edi + 0xad] */
    SET_LO8(eax, U8((edi + 0xADu), 0));
    /* C0763: mov byte ptr [edi + 0xac], al */
    U8((edi + 0xACu), 0) = (uint8_t)(LO8(eax));
    /* C0769: mov byte ptr [edi + 0xae], 0xff */
    U8((edi + 0xAEu), 0) = (uint8_t)(0xFFu);
    /* C0770: mov byte ptr [edi + 0xad], 0xff */
    U8((edi + 0xADu), 0) = (uint8_t)(0xFFu);
    /* C0777: mov dword ptr [edi + 0xa4], ebx */
    U32((edi + 0xA4u), 0) = (uint32_t)(ebx);
    /* C077D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C077E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C077F: mov esp, ebp */
    esp = ebp;
    /* C0781: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C0782: ret  */
    goto Lret;
L_C0783: ;
    /* C0783: mov edx, dword ptr [eax + 0x73f540] */
    edx = U32((eax + 0x73F540u), 0);
    /* C0789: lea ecx, [eax + 0x73f540] */
    ecx = (eax + 0x73F540u);
    /* C078F: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx), 0))(ecx);
    /* C0791: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C0793: je 0xc0b74 */
    if (CC_E(fl)) goto L_C0B74;
    /* C0799: movsx ebx, byte ptr [edi + 0xad] */
    ebx = SX8(U8((edi + 0xADu), 0));
    /* C07A0: mov al, byte ptr [edi + 0xe4] */
    SET_LO8(eax, U8((edi + 0xE4u), 0));
    /* C07A6: imul ebx, ebx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C07AC: add ebx, 0x73f540 */
    ebx = lf_add(&fl, ebx, 0x73F540u, 0xFFFFFFFFu, 0x80000000u);
    /* C07B2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C07B4: jne 0xc07ce */
    if (CC_NE(fl)) goto L_C07CE;
    /* C07B6: mov eax, dword ptr [edi + 0xa8] */
    eax = U32((edi + 0xA8u), 0);
    /* C07BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C07BE: jne 0xc0b74 */
    if (CC_NE(fl)) goto L_C0B74;
    /* C07C4: mov dword ptr [edi + 0xa8], 1 */
    U32((edi + 0xA8u), 0) = (uint32_t)(0x1u);
L_C07CE: ;
    /* C07CE: mov al, byte ptr [edi + 0xae] */
    SET_LO8(eax, U8((edi + 0xAEu), 0));
    /* C07D4: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* C07D6: je 0xc0804 */
    if (CC_E(fl)) goto L_C0804;
    /* C07D8: movsx esi, al */
    esi = SX8(LO8(eax));
    /* C07DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C07DC: call 0xc0580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C0580)(esi, P_U32(esp, 0));
    esp += 4;
    /* C07E1: movsx ecx, byte ptr [edi + 0xae] */
    ecx = SX8(U8((edi + 0xAEu), 0));
    /* C07E8: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C07EE: mov eax, dword ptr [ecx + 0x73f540] */
    eax = U32((ecx + 0x73F540u), 0);
    /* C07F4: lea ecx, [ecx + 0x73f540] */
    ecx = (ecx + 0x73F540u);
    /* C07FA: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x8u), 0))(ecx);
    /* C07FD: mov byte ptr [edi + 0xae], 0xff */
    U8((edi + 0xAEu), 0) = (uint8_t)(0xFFu);
L_C0804: ;
    /* C0804: movsx ecx, byte ptr [edi + 0xad] */
    ecx = SX8(U8((edi + 0xADu), 0));
    /* C080B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C080C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C080D: call 0xc0420 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000C0420)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* C0812: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* C0815: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C0818: movaps xmmword ptr [ebx + 0x40], xmm0 */
    lf_store_ps((ebx + 0x40u), &xm0);
    /* C081C: movss xmm0, dword ptr [0x3b1cc0] */
    xm0.u[0] = U32(0x003B1CC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0824: movss dword ptr [ebx + 0x6c], xmm0 */
    U32((ebx + 0x6Cu), 0) = xm0.u[0];
    /* C0829: movss xmm0, dword ptr [0x3b1cfc] */
    xm0.u[0] = U32(0x003B1CFCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0831: movss dword ptr [ebx + 0x70], xmm0 */
    U32((ebx + 0x70u), 0) = xm0.u[0];
    /* C0836: movss xmm0, dword ptr [0x3b1cf8] */
    xm0.u[0] = U32(0x003B1CF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C083E: movss dword ptr [ebx + 0x74], xmm0 */
    U32((ebx + 0x74u), 0) = xm0.u[0];
    /* C0843: movss xmm0, dword ptr [0x384e20] */
    xm0.u[0] = U32(0x00384E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C084B: movss dword ptr [ebx + 0x78], xmm0 */
    U32((ebx + 0x78u), 0) = xm0.u[0];
    /* C0850: movss xmm0, dword ptr [0x3b1cf4] */
    xm0.u[0] = U32(0x003B1CF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0858: movss dword ptr [ebx + 0x7c], xmm0 */
    U32((ebx + 0x7Cu), 0) = xm0.u[0];
    /* C085D: movss xmm0, dword ptr [0x3b1cf0] */
    xm0.u[0] = U32(0x003B1CF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0865: movss dword ptr [ebx + 0x80], xmm0 */
    U32((ebx + 0x80u), 0) = xm0.u[0];
    /* C086D: movss xmm0, dword ptr [0x3b1cec] */
    xm0.u[0] = U32(0x003B1CECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0875: movss dword ptr [ebx + 0x84], xmm0 */
    U32((ebx + 0x84u), 0) = xm0.u[0];
    /* C087D: movss xmm0, dword ptr [0x3b1ce8] */
    xm0.u[0] = U32(0x003B1CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0885: movss dword ptr [ebx + 0x88], xmm0 */
    U32((ebx + 0x88u), 0) = xm0.u[0];
    /* C088D: movss xmm0, dword ptr [0x3b1ce4] */
    xm0.u[0] = U32(0x003B1CE4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0895: movss dword ptr [ebx + 0x8c], xmm0 */
    U32((ebx + 0x8Cu), 0) = xm0.u[0];
    /* C089D: cmp byte ptr [eax + 0xd], 2 */
    (void)lf_sub(&fl, U8((eax + 0xDu), 0), 0x2u, 0xFFu, 0x80u);
    /* C08A1: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C08A6: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C08AC: jle 0xc09d1 */
    if (CC_LE(fl)) goto L_C09D1;
    /* C08B2: movss xmm0, dword ptr [ebx + 0x568] */
    xm0.u[0] = U32((ebx + 0x568u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C08BA: comiss xmm0, dword ptr [ebx + 0x560] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x560u), 0));
    /* C08C1: jbe 0xc09d1 */
    if (CC_BE(fl)) goto L_C09D1;
    /* C08C7: movss xmm1, dword ptr [eax + 0xbb8] */
    xm1.u[0] = U32((eax + 0xBB8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C08CF: movss xmm2, dword ptr [eax + 0xc38] */
    xm2.u[0] = U32((eax + 0xC38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C08D7: movss xmm0, dword ptr [ebx + 0x560] */
    xm0.u[0] = U32((ebx + 0x560u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C08DF: movss xmm3, dword ptr [ebx + 0x568] */
    xm3.u[0] = U32((ebx + 0x568u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C08E7: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* C08ED: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* C08F1: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* C08F5: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* C08FB: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* C08FF: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C0905: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* C0909: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0911: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* C0915: divss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x20u), 0);
    /* C091B: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* C091F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C0925: mulss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x24u), 0);
    /* C092B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C092C: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* C0932: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* C0937: call 0xbfe80 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_000BFE80)(P_U32(esp, 0));
    /* C093C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* C093F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C0942: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* C0949: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* C094C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C094D: mov eax, esi */
    eax = esi;
    /* C094F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C0953: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* C0958: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C095B: movaps xmmword ptr [esp + 0x48], xmm0 */
    lf_store_ps((esp + 0x48u), &xm0);
    /* C0960: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C0964: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps((esp + 0x58u), &xm0);
    /* C0969: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C096D: movaps xmmword ptr [esp + 0x68], xmm0 */
    lf_store_ps((esp + 0x68u), &xm0);
    /* C0972: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* C0976: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C0979: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* C097D: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* C0982: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C0985: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* C098B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C098C: lea eax, [esp + 0xc4] */
    eax = (esp + 0xC4u);
    /* C0993: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0994: mov ecx, esi */
    ecx = esi;
    /* C0996: movss dword ptr [ebx + 0x48], xmm0 */
    U32((ebx + 0x48u), 0) = xm0.u[0];
    /* C099B: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C09A0: mov ecx, eax */
    ecx = eax;
    /* C09A2: mov eax, esi */
    eax = esi;
    /* C09A4: call 0x11af0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011AF0)(eax, ecx);
    /* C09A9: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C09AF: mulss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x30u), 0);
    /* C09B5: mulss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x24u), 0);
    /* C09BB: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* C09BE: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* C09C4: movss dword ptr [ebx + 0x48], xmm2 */
    U32((ebx + 0x48u), 0) = xm2.u[0];
    /* C09C9: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C09CF: jmp 0xc09d4 */
    goto L_C09D4;
L_C09D1: ;
    /* C09D1: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_C09D4: ;
    /* C09D4: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C09DA: movss dword ptr [ebx + 0x44], xmm0 */
    U32((ebx + 0x44u), 0) = xm0.u[0];
    /* C09DF: mov cl, byte ptr [edi + 0xad] */
    SET_LO8(ecx, U8((edi + 0xADu), 0));
    /* C09E5: mov al, byte ptr [edi + 0xe4] */
    SET_LO8(eax, U8((edi + 0xE4u), 0));
    /* C09EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C09ED: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* C09EF: mov byte ptr [edi + 0xac], cl */
    U8((edi + 0xACu), 0) = (uint8_t)(LO8(ecx));
    /* C09F5: mov byte ptr [edi + 0xae], dl */
    U8((edi + 0xAEu), 0) = (uint8_t)(LO8(edx));
    /* C09FB: mov byte ptr [edi + 0xad], 0xff */
    U8((edi + 0xADu), 0) = (uint8_t)(0xFFu);
    /* C0A02: jne 0xc0a16 */
    if (CC_NE(fl)) goto L_C0A16;
    /* C0A04: movss xmm0, dword ptr [0x3b1dc4] */
    xm0.u[0] = U32(0x003B1DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0A0C: movss dword ptr [edi + 0x88], xmm0 */
    U32((edi + 0x88u), 0) = xm0.u[0];
    /* C0A14: jmp 0xc0a1e */
    goto L_C0A1E;
L_C0A16: ;
    /* C0A16: movss dword ptr [edi + 0x88], xmm2 */
    U32((edi + 0x88u), 0) = xm2.u[0];
L_C0A1E: ;
    /* C0A1E: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* C0A21: movaps xmm1, xmmword ptr [eax + 0xe90] */
    lf_load_ps(&xm1, (eax + 0xE90u));
    /* C0A28: movaps xmm0, xmmword ptr [eax + 0xe80] */
    lf_load_ps(&xm0, (eax + 0xE80u));
    /* C0A2F: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* C0A32: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* C0A37: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0A3D: mulss xmm1, dword ptr [0x3a6d80] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D80u, 0);
    /* C0A45: movss dword ptr [edi + 0x80], xmm1 */
    U32((edi + 0x80u), 0) = xm1.u[0];
    /* C0A4D: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0A55: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* C0A5B: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* C0A5F: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0A63: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* C0A67: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C0A6A: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0A72: movaps xmmword ptr [edi + 0x70], xmm0 */
    lf_store_ps((edi + 0x70u), &xm0);
    /* C0A76: movss dword ptr [edi + 0x70], xmm2 */
    U32((edi + 0x70u), 0) = xm2.u[0];
    /* C0A7B: movss dword ptr [edi + 0x78], xmm2 */
    U32((edi + 0x78u), 0) = xm2.u[0];
    /* C0A80: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* C0A83: movss xmm0, dword ptr [ecx + 0x14] */
    xm0.u[0] = U32((ecx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0A88: mulss xmm0, dword ptr [0x396248] */
    xm0.f[0] = xm0.f[0] * F32(0x00396248u, 0);
    /* C0A90: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C0A93: movss dword ptr [edi + 0x84], xmm0 */
    U32((edi + 0x84u), 0) = xm0.u[0];
    /* C0A9B: jbe 0xc0ab2 */
    if (CC_BE(fl)) goto L_C0AB2;
    /* C0A9D: movss xmm2, dword ptr [0x3b1b4c] */
    xm2.u[0] = U32(0x003B1B4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C0AA5: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* C0AA8: jbe 0xc0ab2 */
    if (CC_BE(fl)) goto L_C0AB2;
    /* C0AAA: movss dword ptr [edi + 0x84], xmm1 */
    U32((edi + 0x84u), 0) = xm1.u[0];
L_C0AB2: ;
    /* C0AB2: mov al, byte ptr [edi + 0xe4] */
    SET_LO8(eax, U8((edi + 0xE4u), 0));
    /* C0AB8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C0ABA: jne 0xc0ad3 */
    if (CC_NE(fl)) goto L_C0AD3;
    /* C0ABC: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* C0AC1: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* C0AC6: call 0xbeeb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BEEB0)(eax, ecx);
    /* C0ACB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0ACC: mov eax, edi */
    eax = edi;
    /* C0ACE: call 0xc0400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C0400)(eax, P_U32(esp, 0));
    esp += 4;
L_C0AD3: ;
    /* C0AD3: mov dword ptr [edi + 0xa4], 0 */
    U32((edi + 0xA4u), 0) = (uint32_t)(0x0u);
    /* C0ADD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C0ADE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C0ADF: mov esp, ebp */
    esp = ebp;
    /* C0AE1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C0AE2: ret  */
    goto Lret;
L_C0AE3: ;
    /* C0AE3: movsx ecx, byte ptr [edi + 0xac] */
    ecx = SX8(U8((edi + 0xACu), 0));
    /* C0AEA: mov edx, dword ptr [edi + 0x98] */
    edx = U32((edi + 0x98u), 0);
    /* C0AF0: mov esi, dword ptr [edi + 0x9c] */
    esi = U32((edi + 0x9Cu), 0);
    /* C0AF6: mov eax, ecx */
    eax = ecx;
    /* C0AF8: imul eax, eax, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C0AFE: mov ebx, dword ptr [eax + 0x740eb0] */
    ebx = U32((eax + 0x740EB0u), 0);
    /* C0B04: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* C0B06: jne 0xc0b12 */
    if (CC_NE(fl)) goto L_C0B12;
    /* C0B08: mov eax, dword ptr [eax + 0x740eb4] */
    eax = U32((eax + 0x740EB4u), 0);
    /* C0B0E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* C0B10: je 0xc0b74 */
    if (CC_E(fl)) goto L_C0B74;
L_C0B12: ;
    /* C0B12: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* C0B15: and eax, 0x80000001 */
    eax = lf_logic(&fl, eax & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* C0B1A: jns 0xc0b21 */
    if (CC_NS(fl)) goto L_C0B21;
    /* C0B1C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C0B1D: or eax, 0xfffffffe */
    eax = lf_logic(&fl, eax | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* C0B20: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_C0B21: ;
    /* C0B21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0B22: movsx esi, al */
    esi = SX8(LO8(eax));
    /* C0B25: imul esi, esi, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C0B2B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0B2C: add esi, 0x73f540 */
    esi = lf_add(&fl, esi, 0x73F540u, 0xFFFFFFFFu, 0x80000000u);
    /* C0B32: mov byte ptr [edi + 0xad], al */
    U8((edi + 0xADu), 0) = (uint8_t)(LO8(eax));
    /* C0B38: call 0x18ea10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0018EA10)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C0B3D: movsx ecx, byte ptr [edi + 0xad] */
    ecx = SX8(U8((edi + 0xADu), 0));
    /* C0B44: mov dl, byte ptr [edi + 0xa0] */
    SET_LO8(edx, U8((edi + 0xA0u), 0));
    /* C0B4A: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C0B50: mov byte ptr [ecx + 0x73f5a9], dl */
    U8((ecx + 0x73F5A9u), 0) = (uint8_t)(LO8(edx));
    /* C0B56: push 0x411930 */
    esp -= 4;
    P_U32(esp, 0) = 0x411930u;
    /* C0B5B: mov dword ptr [edi + 0xa4], 1 */
    U32((edi + 0xA4u), 0) = (uint32_t)(0x1u);
    /* C0B65: mov dword ptr [edi + 0xa8], 3 */
    U32((edi + 0xA8u), 0) = (uint32_t)(0x3u);
    /* C0B6F: call 0x142360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142360)(P_U32(esp, 0));
    esp += 4;
L_C0B74: ;
    /* C0B74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C0B75: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C0B76: mov esp, ebp */
    esp = ebp;
    /* C0B78: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C0B79: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
