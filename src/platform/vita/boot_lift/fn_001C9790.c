#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001C9790 — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: CGtVideoDecoder__Update [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000114E0(void);
extern void fn_002CCEBC(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C9790(uint32_t esi)
{
    XB_COV(4118);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1C9790: ;
    /* 1C9790: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9791: mov al, byte ptr [esi + 0x60] */
    SET_LO8(eax, U8((esi + 0x60u), 0));
    /* 1C9794: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9795: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9797: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C9799: jne 0x1c97db */
    if (CC_NE(fl)) goto L_1C97DB;
    /* 1C979B: movss xmm0, dword ptr [esi + 0x54] */
    xm0.u[0] = U32((esi + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C97A0: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 1C97A7: jb 0x1c97db */
    if (CC_B(fl)) goto L_1C97DB;
    /* 1C97A9: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 1C97AC: fild dword ptr [esi + 0x5c] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x5Cu), 0));
    /* 1C97AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C97B1: jge 0x1c97b9 */
    if (CC_GE(fl)) goto L_1C97B9;
    /* 1C97B3: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1C97B9: ;
    /* 1C97B9: fmul dword ptr [0x3b1a90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A90u, 0))));
    /* 1C97BF: fsubr dword ptr [esi + 0x54] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((esi + 0x54u), 0))), fp[0]);
    /* 1C97C2: fdiv dword ptr [esi + 0x58] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((esi + 0x58u), 0))));
    /* 1C97C5: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1C97CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C97CC: jl 0x1c982f */
    if (CC_L(fl)) goto L_1C982F;
    /* 1C97CE: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1C97D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C97D1: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1C97D6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C97D9: mov ebp, eax */
    ebp = eax;
L_1C97DB: ;
    /* 1C97DB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C97DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C97DD: lea edi, [esi + 0x5c] */
    edi = (esi + 0x5Cu);
    /* 1C97E0: mov ebx, 1 */
    ebx = 0x1u;
L_1C97E5: ;
    /* 1C97E5: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 1C97E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C97E9: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1C97ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C97EE: mov ecx, dword ptr [esi + 0x50] */
    ecx = U32((esi + 0x50u), 0);
    /* 1C97F1: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C97F4: mov eax, dword ptr [edx + esi + 0x14] */
    eax = U32((edx + esi + 0x14u), 0);
    /* 1C97F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C97F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C97FA: call 0x2ccebc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002CCEBC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1C97FF: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1C9803: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9805: je 0x1c9813 */
    if (CC_E(fl)) goto L_1C9813;
    /* 1C9807: jle 0x1c982a */
    if (CC_LE(fl)) goto L_1C982A;
    /* 1C9809: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C980C: jg 0x1c982a */
    if (CC_G(fl)) goto L_1C982A;
    /* 1C980E: mov byte ptr [esi + 0x61], bl */
    U8((esi + 0x61u), 0) = (uint8_t)(LO8(ebx));
    /* 1C9811: jmp 0x1c982a */
    goto L_1C982A;
L_1C9813: ;
    /* 1C9813: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 1C9816: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9817: and edx, 0x80000001 */
    edx = lf_logic(&fl, edx & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C981D: jns 0x1c9824 */
    if (CC_NS(fl)) goto L_1C9824;
    /* 1C981F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9820: or edx, 0xfffffffe */
    edx = lf_logic(&fl, edx | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9823: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1C9824: ;
    /* 1C9824: mov dword ptr [esi + 0x40], edx */
    U32((esi + 0x40u), 0) = (uint32_t)(edx);
    /* 1C9827: mov byte ptr [esi + 0x63], bl */
    U8((esi + 0x63u), 0) = (uint8_t)(LO8(ebx));
L_1C982A: ;
    /* 1C982A: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C982B: jns 0x1c97e5 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_1C97E5; }
    /* 1C982D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C982E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1C982F: ;
    /* 1C982F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C9830: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1C9831: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
