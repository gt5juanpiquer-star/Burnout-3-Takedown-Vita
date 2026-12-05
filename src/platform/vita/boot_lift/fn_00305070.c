// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_003068BF:s0:pop:st0|fn_00306D03:|fn_0030A37C:s0,s1:pop virtuales=s3,s4 campos=a0+0x0:ptr zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x00305070 — elevado automáticamente de 617 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_003068BF(void);
extern void fn_00306D03(void);
extern void fn_0030A37C(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00305070(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7510);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_305070: ;
    /* 305070: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305071: mov ebp, esp */
    ebp = esp;
    /* 305073: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305074: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305075: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305076: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305077: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305078: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 30507B: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 30507E: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 305080: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305082: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305084: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 305087: je 0x305094 */
    if (CC_E(fl)) goto L_305094;
    /* 305089: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30508A: je 0x3050c6 */
    if (CC_E(fl)) goto L_3050C6;
    /* 30508C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30508D: je 0x3050e8 */
    if (CC_E(fl)) goto L_3050E8;
    /* 30508F: jmp 0x3052cf */
    goto L_3052CF;
L_305094: ;
    /* 305094: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305097: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305098: call 0x30a37c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0030A37C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30509D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30509F: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3050A2: jl 0x3052cf */
    if (CC_L(fl)) goto L_3052CF;
    /* 3050A8: cmp dword ptr [edi + 0x1c], 6 */
    (void)lf_sub(&fl, U32((edi + 0x1Cu), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3050AC: jne 0x3052cf */
    if (CC_NE(fl)) goto L_3052CF;
    /* 3050B2: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3050B4: mov dword ptr [edi + 0x18], 1 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 3050BB: mov word ptr [eax + 0x74], bx */
    U16((eax + 0x74u), 0) = (uint16_t)(LO16(ebx));
    /* 3050BF: mov word ptr [edi + 0x24], bx */
    U16((edi + 0x24u), 0) = (uint16_t)(LO16(ebx));
    /* 3050C3: mov dword ptr [edi + 0x20], ebx */
    U32((edi + 0x20u), 0) = (uint32_t)(ebx);
L_3050C6: ;
    /* 3050C6: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3050C9: push dword ptr [esi + 0x3a0] */
    { uint32_t lf_v = U32((esi + 0x3A0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3050CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3050D0: call dword ptr [edi + 0x19c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edi + 0x19Cu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3050D6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3050D8: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3050DB: jl 0x3052cf */
    if (CC_L(fl)) goto L_3052CF;
    /* 3050E1: mov dword ptr [edi + 0x18], 2 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x2u);
L_3050E8: ;
    /* 3050E8: cmp dword ptr [esi + 0x48], 3 */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3050EC: jne 0x305123 */
    if (CC_NE(fl)) goto L_305123;
    /* 3050EE: cmp word ptr [esi + 0x58], bx */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 3050F2: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 3050F5: jbe 0x305123 */
    if (CC_BE(fl)) goto L_305123;
    /* 3050F7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_3050F9: ;
    /* 3050F9: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 3050FF: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 305101: cmp dword ptr [eax + 0x24], ebx */
    (void)lf_sub(&fl, U32((eax + 0x24u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305104: je 0x305114 */
    if (CC_E(fl)) goto L_305114;
    /* 305106: push dword ptr [esi + 0x48] */
    { uint32_t lf_v = U32((esi + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305109: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30510A: push dword ptr [eax + 0x20] */
    { uint32_t lf_v = U32((eax + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30510D: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30510F: call 0x306d03 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00306D03)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
L_305114: ;
    /* 305114: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 305118: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30511B: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 30511E: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305121: jl 0x3050f9 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3050F9; }
L_305123: ;
    /* 305123: push dword ptr [esi + 0x344] */
    { uint32_t lf_v = U32((esi + 0x344u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305129: call 0x3068bf */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_003068BF)(P_U32(esp, 0)));
    esp += 4;
    /* 30512E: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305130: cmp word ptr [esi + 0x58], bx */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 305134: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 305137: jbe 0x30518a */
    if (CC_BE(fl)) goto L_30518A;
L_305139: ;
    /* 305139: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 30513F: lea edx, [ebx + eax] */
    edx = (ebx + eax);
    /* 305142: cmp dword ptr [edx + 0x24], 0 */
    (void)lf_sub(&fl, U32((edx + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 305146: jne 0x305163 */
    if (CC_NE(fl)) goto L_305163;
    /* 305148: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 30514B: mov edi, dword ptr [edx + 0x60] */
    edi = U32((edx + 0x60u), 0);
    /* 30514E: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 305151: mov edx, ecx */
    edx = ecx;
    /* 305153: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 305156: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305158: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 30515A: mov ecx, edx */
    ecx = edx;
    /* 30515C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 30515F: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 305161: jmp 0x305179 */
    goto L_305179;
L_305163: ;
    /* 305163: push dword ptr [edx + 0x2c] */
    { uint32_t lf_v = U32((edx + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305166: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305167: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305168: call dword ptr [esi + 0x3ec] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi + 0x3ECu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 30516E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305170: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 305173: jl 0x3052cf */
    if (CC_L(fl)) goto L_3052CF;
L_305179: ;
    /* 305179: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 30517D: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 305180: add ebx, 0x70 */
    ebx = lf_add(&fl, ebx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 305183: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305186: jl 0x305139 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_305139; }
    /* 305188: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_30518A: ;
    /* 30518A: cmp word ptr [esi + 0x58], 2 */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), 0x2u, 0xFFFFu, 0x8000u);
    /* 30518F: jne 0x3051f1 */
    if (CC_NE(fl)) goto L_3051F1;
    /* 305191: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 305193: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 305194: cmp dword ptr [esi + 0x338], edi */
    (void)lf_sub(&fl, U32((esi + 0x338u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30519A: jne 0x3051f1 */
    if (CC_NE(fl)) goto L_3051F1;
    /* 30519C: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 3051A2: cmp dword ptr [eax + 0x24], ebx */
    (void)lf_sub(&fl, U32((eax + 0x24u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3051A5: jne 0x3051af */
    if (CC_NE(fl)) goto L_3051AF;
    /* 3051A7: cmp dword ptr [eax + 0x94], ebx */
    (void)lf_sub(&fl, U32((eax + 0x94u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3051AD: je 0x3051f1 */
    if (CC_E(fl)) goto L_3051F1;
L_3051AF: ;
    /* 3051AF: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* 3051B2: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3051B4: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 3051B7: mov eax, dword ptr [eax + 0xa0] */
    eax = U32((eax + 0xA0u), 0);
    /* 3051BD: jle 0x3051dc */
    if (CC_LE(fl)) goto L_3051DC;
L_3051BF: ;
    /* 3051BF: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 3051C1: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 3051C3: fld st(0) */
    fp[2] = fp[1];
    /* 3051C5: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 3051C7: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3051C9: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3051CC: fld st(1) */
    fp[2] = fp[0];
    /* 3051CE: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 3051D0: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3051D2: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3051D5: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3051D6: fstp st(0) */
    /* 3051D8: fstp st(0) */
    /* 3051DA: jne 0x3051bf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3051BF; }
L_3051DC: ;
    /* 3051DC: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 3051E2: mov dword ptr [eax + 0x24], edi */
    U32((eax + 0x24u), 0) = (uint32_t)(edi);
    /* 3051E5: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 3051EB: mov dword ptr [eax + 0x94], edi */
    U32((eax + 0x94u), 0) = (uint32_t)(edi);
L_3051F1: ;
    /* 3051F1: cmp dword ptr [esi + 0x30], ebx */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3051F4: jne 0x305249 */
    if (CC_NE(fl)) goto L_305249;
    /* 3051F6: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 3051F9: sub ecx, dword ptr [esi + 0x328] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x328u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3051FF: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 305202: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 305205: cmp word ptr [esi + 0x58], bx */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 305209: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 30520C: jbe 0x305249 */
    if (CC_BE(fl)) goto L_305249;
    /* 30520E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 305210: jmp 0x305215 */
    goto L_305215;
L_305212: ;
    /* 305212: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_305215: ;
    /* 305215: mov edi, dword ptr [esi + 0x3a0] */
    edi = U32((esi + 0x3A0u), 0);
    /* 30521B: mov ebx, dword ptr [esi + 0x328] */
    ebx = U32((esi + 0x328u), 0);
    /* 305221: mov edi, dword ptr [edx + edi + 0x30] */
    edi = U32((edx + edi + 0x30u), 0);
    /* 305225: lea edi, [edi + ebx*4] */
    edi = (edi + ebx * 4);
    /* 305228: mov ebx, ecx */
    ebx = ecx;
    /* 30522A: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30522D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30522F: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 305231: mov ecx, ebx */
    ecx = ebx;
    /* 305233: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 305236: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 305239: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 30523B: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 30523F: add edx, 0x70 */
    edx = lf_add(&fl, edx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 305242: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305245: jl 0x305212 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_305212; }
    /* 305247: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_305249: ;
    /* 305249: cmp dword ptr [esi + 0x44], 1 */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30524D: jne 0x30525a */
    if (CC_NE(fl)) goto L_30525A;
    /* 30524F: mov eax, dword ptr [esi + 0x34c] */
    eax = U32((esi + 0x34Cu), 0);
    /* 305255: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 305258: jmp 0x305266 */
    goto L_305266;
L_30525A: ;
    /* 30525A: fild dword ptr [esi + 0x60] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x60u), 0));
    /* 30525D: fdivr dword ptr [0x3b1a48] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A48u, 0))), fp[0]);
    /* 305263: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_305266: ;
    /* 305266: cmp word ptr [esi + 0x58], bx */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 30526A: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 30526D: jbe 0x3052cf */
    if (CC_BE(fl)) goto L_3052CF;
    /* 30526F: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
L_305272: ;
    /* 305272: mov edi, dword ptr [esi + 0x3a0] */
    edi = U32((esi + 0x3A0u), 0);
    /* 305278: add edi, dword ptr [ebp + 8] */
    edi = lf_add(&fl, edi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30527B: cmp dword ptr [edi + 0x24], ebx */
    (void)lf_sub(&fl, U32((edi + 0x24u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30527E: je 0x305292 */
    if (CC_E(fl)) goto L_305292;
    /* 305280: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 305283: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305284: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305285: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305288: push dword ptr [edi + 0x60] */
    { uint32_t lf_v = U32((edi + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30528B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30528C: call dword ptr [esi + 0x3fc] */
    xb_pila_sp = esp - 16;
    XFN(lfn4, U32((esi + 0x3FCu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_305292: ;
    /* 305292: mov eax, dword ptr [esi + 0x358] */
    eax = U32((esi + 0x358u), 0);
    /* 305298: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30529B: add dword ptr [ebp + 8], 0x70 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u));
    /* 30529F: mov dword ptr [edi + 0x4c], eax */
    U32((edi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 3052A2: mov eax, dword ptr [esi + 0x35c] */
    eax = U32((esi + 0x35Cu), 0);
    /* 3052A8: mov dword ptr [edi + 0x50], eax */
    U32((edi + 0x50u), 0) = (uint32_t)(eax);
    /* 3052AB: mov eax, dword ptr [esi + 0x360] */
    eax = U32((esi + 0x360u), 0);
    /* 3052B1: mov dword ptr [edi + 0x54], eax */
    U32((edi + 0x54u), 0) = (uint32_t)(eax);
    /* 3052B4: mov eax, dword ptr [esi + 0x364] */
    eax = U32((esi + 0x364u), 0);
    /* 3052BA: mov dword ptr [edi + 0x58], eax */
    U32((edi + 0x58u), 0) = (uint32_t)(eax);
    /* 3052BD: mov eax, dword ptr [esi + 0x368] */
    eax = U32((esi + 0x368u), 0);
    /* 3052C3: mov dword ptr [edi + 0x5c], eax */
    U32((edi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 3052C6: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 3052CA: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3052CD: jl 0x305272 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_305272; }
L_3052CF: ;
    /* 3052CF: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3052D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3052D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3052D4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3052D5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3052D6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
