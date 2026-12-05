// @difftest args=s0:ptr,s1:u32,s2:u32 ret=u32 calls=fn_001D7400:|fn_001E44C0:s0|fn_001E48A0:s0|fn_001E6130:|fn_00350120:s0,s1,s2,s3:pop|fn_003502D0:s0,s1,s2:pop campos=D_00759640+0x60:ptr globales=D_00759640:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x001E6610 — elevado automáticamente de 576 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001D7400(void);
extern void fn_001E44C0(void);
extern void fn_001E48A0(void);
extern void fn_001E6130(void);
extern void fn_00350120(void);
extern void fn_003502D0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_001E6610(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4674);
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1E6610: ;
    /* 1E6610: mov eax, dword ptr [0x759640] */
    eax = U32(0x00759640u, 0);
    /* 1E6615: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6618: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6619: mov esi, dword ptr [eax + 0x60] */
    esi = U32((eax + 0x60u), 0);
    /* 1E661C: call 0x1e6130 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001E6130)();
    /* 1E6621: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 1E6626: mov ax, word ptr [esi + 0x1c] */
    SET_LO16(eax, U16((esi + 0x1Cu), 0));
    /* 1E662A: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1E662D: jne 0x1e665c */
    if (CC_NE(fl)) goto L_1E665C;
    /* 1E662F: cmp word ptr [esi + 0x1e], ax */
    (void)lf_sub(&fl, U16((esi + 0x1Eu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1E6633: jne 0x1e665c */
    if (CC_NE(fl)) goto L_1E665C;
    /* 1E6635: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1E6639: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1E663D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1E6641: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1E6643: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6644: mov ecx, dword ptr [eax*4 + 0x36d2a8] */
    ecx = U32((eax * 4 + 0x36D2A8u), 0);
    /* 1E664B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E664C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E664D: call 0x350120 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00350120)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1E6652: mov eax, 1 */
    eax = 0x1u;
    /* 1E6657: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E6658: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E665B: ret  */
    goto Lret;
L_1E665C: ;
    /* 1E665C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E665D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E665E: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 1E6662: mov ecx, ebp */
    ecx = ebp;
    /* 1E6664: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E6667: movsx edx, ax */
    edx = SX16(LO16(eax));
    /* 1E666A: movsx eax, word ptr [esi + 0x1e] */
    eax = SX16(U16((esi + 0x1Eu), 0));
    /* 1E666E: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E6672: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6673: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1E6679: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 1E667D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E667E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1E6684: call 0x1e48a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001E48A0)(P_U32(esp, 0));
    /* 1E6689: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 1E668D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6690: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6692: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6695: jl 0x1e67c7 */
    if (CC_L(fl)) goto L_1E67C7;
    /* 1E669B: mov esi, ebx */
    esi = ebx;
    /* 1E669D: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E669F: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1E66A3: lea esi, [ebp - 4] */
    esi = (ebp + 0xFFFFFFFCu);
    /* 1E66A6: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E66A9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E66AA: lea edx, [ebx + 0xc] */
    edx = (ebx + 0xCu);
    /* 1E66AD: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 1E66B0: lea edi, [esi*4] */
    edi = (esi * 4);
    /* 1E66B7: jmp 0x1e66c0 */
    goto L_1E66C0;
L_1E66C0: ;
    /* 1E66C0: movss xmm1, dword ptr [edx - 0xc] */
    xm1.u[0] = U32((edx + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E66C5: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E66CB: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 1E66CF: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1E66D3: movss dword ptr [ecx - 4], xmm1 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 1E66D8: movss xmm2, dword ptr [ecx + ebp] */
    xm2.u[0] = U32((ecx + ebp), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E66DD: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E66E3: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E66E7: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 1E66EB: mov ebp, dword ptr [edx - 4] */
    ebp = U32((edx + 0xFFFFFFFCu), 0);
    /* 1E66EE: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
    /* 1E66F1: mov ebp, dword ptr [edx] */
    ebp = U32((edx), 0);
    /* 1E66F3: mov dword ptr [ecx + 8], ebp */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebp);
    /* 1E66F6: mov ebp, dword ptr [edx + 4] */
    ebp = U32((edx + 0x4u), 0);
    /* 1E66F9: mov dword ptr [ecx + 0xc], ebp */
    U32((ecx + 0xCu), 0) = (uint32_t)(ebp);
    /* 1E66FC: mov ebp, dword ptr [edx + 8] */
    ebp = U32((edx + 0x8u), 0);
    /* 1E66FF: mov dword ptr [ecx + 0x10], ebp */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebp);
    /* 1E6702: mov ebp, dword ptr [edx + 0xc] */
    ebp = U32((edx + 0xCu), 0);
    /* 1E6705: mov dword ptr [ecx + 0x14], ebp */
    U32((ecx + 0x14u), 0) = (uint32_t)(ebp);
    /* 1E6708: movss xmm2, dword ptr [edx + 0x10] */
    xm2.u[0] = U32((edx + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E670D: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E6711: movss dword ptr [ecx + 0x18], xmm2 */
    U32((ecx + 0x18u), 0) = xm2.u[0];
    /* 1E6716: movss xmm2, dword ptr [edx + 0x14] */
    xm2.u[0] = U32((edx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E671B: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E671F: movss dword ptr [ecx + 0x1c], xmm2 */
    U32((ecx + 0x1Cu), 0) = xm2.u[0];
    /* 1E6724: mov ebp, dword ptr [edx + 0x18] */
    ebp = U32((edx + 0x18u), 0);
    /* 1E6727: mov dword ptr [ecx + 0x20], ebp */
    U32((ecx + 0x20u), 0) = (uint32_t)(ebp);
    /* 1E672A: mov ebp, dword ptr [edx + 0x1c] */
    ebp = U32((edx + 0x1Cu), 0);
    /* 1E672D: mov dword ptr [ecx + 0x24], ebp */
    U32((ecx + 0x24u), 0) = (uint32_t)(ebp);
    /* 1E6730: mov ebp, dword ptr [edx + 0x20] */
    ebp = U32((edx + 0x20u), 0);
    /* 1E6733: mov dword ptr [ecx + 0x28], ebp */
    U32((ecx + 0x28u), 0) = (uint32_t)(ebp);
    /* 1E6736: mov ebp, dword ptr [edx + 0x24] */
    ebp = U32((edx + 0x24u), 0);
    /* 1E6739: mov dword ptr [ecx + 0x2c], ebp */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 1E673C: mov ebp, dword ptr [edx + 0x28] */
    ebp = U32((edx + 0x28u), 0);
    /* 1E673F: mov dword ptr [ecx + 0x30], ebp */
    U32((ecx + 0x30u), 0) = (uint32_t)(ebp);
    /* 1E6742: movss xmm2, dword ptr [edx + 0x2c] */
    xm2.u[0] = U32((edx + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6747: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E674B: movss dword ptr [ecx + 0x34], xmm2 */
    U32((ecx + 0x34u), 0) = xm2.u[0];
    /* 1E6750: movss xmm2, dword ptr [edx + 0x30] */
    xm2.u[0] = U32((edx + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6755: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E6759: movss dword ptr [ecx + 0x38], xmm2 */
    U32((ecx + 0x38u), 0) = xm2.u[0];
    /* 1E675E: mov ebp, dword ptr [edx + 0x34] */
    ebp = U32((edx + 0x34u), 0);
    /* 1E6761: mov dword ptr [ecx + 0x3c], ebp */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(ebp);
    /* 1E6764: mov ebp, dword ptr [edx + 0x38] */
    ebp = U32((edx + 0x38u), 0);
    /* 1E6767: mov dword ptr [ecx + 0x40], ebp */
    U32((ecx + 0x40u), 0) = (uint32_t)(ebp);
    /* 1E676A: mov ebp, dword ptr [edx + 0x3c] */
    ebp = U32((edx + 0x3Cu), 0);
    /* 1E676D: mov dword ptr [ecx + 0x44], ebp */
    U32((ecx + 0x44u), 0) = (uint32_t)(ebp);
    /* 1E6770: mov ebp, dword ptr [edx + 0x40] */
    ebp = U32((edx + 0x40u), 0);
    /* 1E6773: mov dword ptr [ecx + 0x48], ebp */
    U32((ecx + 0x48u), 0) = (uint32_t)(ebp);
    /* 1E6776: mov ebp, dword ptr [edx + 0x44] */
    ebp = U32((edx + 0x44u), 0);
    /* 1E6779: mov dword ptr [ecx + 0x4c], ebp */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(ebp);
    /* 1E677C: movss xmm2, dword ptr [edx + 0x48] */
    xm2.u[0] = U32((edx + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6781: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E6785: movss dword ptr [ecx + 0x50], xmm2 */
    U32((ecx + 0x50u), 0) = xm2.u[0];
    /* 1E678A: movss xmm0, dword ptr [edx + 0x4c] */
    xm0.u[0] = U32((edx + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E678F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1E6793: movss dword ptr [ecx + 0x54], xmm0 */
    U32((ecx + 0x54u), 0) = xm0.u[0];
    /* 1E6798: mov ebp, dword ptr [edx + 0x50] */
    ebp = U32((edx + 0x50u), 0);
    /* 1E679B: mov dword ptr [ecx + 0x58], ebp */
    U32((ecx + 0x58u), 0) = (uint32_t)(ebp);
    /* 1E679E: mov ebp, dword ptr [edx + 0x54] */
    ebp = U32((edx + 0x54u), 0);
    /* 1E67A1: mov dword ptr [ecx + 0x5c], ebp */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(ebp);
    /* 1E67A4: mov ebp, dword ptr [edx + 0x58] */
    ebp = U32((edx + 0x58u), 0);
    /* 1E67A7: mov dword ptr [ecx + 0x60], ebp */
    U32((ecx + 0x60u), 0) = (uint32_t)(ebp);
    /* 1E67AA: mov ebp, dword ptr [edx + 0x5c] */
    ebp = U32((edx + 0x5Cu), 0);
    /* 1E67AD: mov dword ptr [ecx + 0x64], ebp */
    U32((ecx + 0x64u), 0) = (uint32_t)(ebp);
    /* 1E67B0: mov ebp, dword ptr [edx + 0x60] */
    ebp = U32((edx + 0x60u), 0);
    /* 1E67B3: mov dword ptr [ecx + 0x68], ebp */
    U32((ecx + 0x68u), 0) = (uint32_t)(ebp);
    /* 1E67B6: add edx, 0x70 */
    edx = lf_add(&fl, edx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E67B9: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E67BC: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E67BD: jne 0x1e66c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E66C0; }
    /* 1E67C3: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
L_1E67C7: ;
    /* 1E67C7: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E67C9: jge 0x1e6825 */
    if (CC_GE(fl)) goto L_1E6825;
    /* 1E67CB: mov ecx, edi */
    ecx = edi;
    /* 1E67CD: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E67D0: mov esi, ebx */
    esi = ebx;
    /* 1E67D2: lea edx, [ecx + ebx + 0xc] */
    edx = (ecx + ebx + 0xCu);
    /* 1E67D6: lea ecx, [ecx + eax + 4] */
    ecx = (ecx + eax + 0x4u);
    /* 1E67DA: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E67DC: mov eax, ebp */
    eax = ebp;
    /* 1E67DE: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_1E67E0: ;
    /* 1E67E0: movss xmm0, dword ptr [edx - 0xc] */
    xm0.u[0] = U32((edx + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E67E5: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* 1E67EB: movss dword ptr [ecx - 4], xmm0 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1E67F0: movss xmm0, dword ptr [esi + ecx] */
    xm0.u[0] = U32((esi + ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E67F5: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 1E67FB: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1E67FF: mov edi, dword ptr [edx - 4] */
    edi = U32((edx + 0xFFFFFFFCu), 0);
    /* 1E6802: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 1E6805: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1E6807: mov dword ptr [ecx + 8], edi */
    U32((ecx + 0x8u), 0) = (uint32_t)(edi);
    /* 1E680A: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1E680D: mov dword ptr [ecx + 0xc], edi */
    U32((ecx + 0xCu), 0) = (uint32_t)(edi);
    /* 1E6810: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* 1E6813: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* 1E6816: mov edi, dword ptr [edx + 0xc] */
    edi = U32((edx + 0xCu), 0);
    /* 1E6819: mov dword ptr [ecx + 0x14], edi */
    U32((ecx + 0x14u), 0) = (uint32_t)(edi);
    /* 1E681C: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E681F: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6822: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E6823: jne 0x1e67e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E67E0; }
L_1E6825: ;
    /* 1E6825: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1E6827: call 0x1e44c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001E44C0)(P_U32(esp, 0));
    /* 1E682C: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1E6830: mov eax, dword ptr [edx*4 + 0x36d2a8] */
    eax = U32((edx * 4 + 0x36D2A8u), 0);
    /* 1E6837: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E683A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E683B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E683D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E683E: call 0x3502d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003502D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1E6843: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6844: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6845: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E6846: mov eax, 1 */
    eax = 0x1u;
    /* 1E684B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E684C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E684F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
