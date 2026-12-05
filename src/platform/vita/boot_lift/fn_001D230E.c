/* 0x001D230E — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: FindFirstFileA [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_001D1D41(void);
extern void fn_001D22A2(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn10)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001D230E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4301);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(944), esp;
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
    esp = lf_base + 944 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1D230E: ;
    /* 1D230E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D230F: mov ebp, esp */
    ebp = esp;
    /* 1D2311: sub esp, 0x16c */
    esp = lf_sub(&fl, esp, 0x16Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2317: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2318: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2319: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D231C: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D231F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2320: call dword ptr [0x36bb8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2326: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D2329: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D232C: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 1D232F: movzx eax, word ptr [ebp - 8] */
    eax = U16((ebp + 0xFFFFFFF8u), 0);
    /* 1D2333: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2335: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2337: mov dword ptr [ebp - 0x1c], 0xfffffffd */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0xFFFFFFFDu);
    /* 1D233E: mov dword ptr [ebp - 0x14], 0x40 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x40u);
    /* 1D2345: jbe 0x1d2351 */
    if (CC_BE(fl)) goto L_1D2351;
L_1D2347: ;
    /* 1D2347: cmp byte ptr [edx + eax - 1], 0x5c */
    (void)lf_sub(&fl, U8((edx + eax + 0xFFFFFFFFu), 0), 0x5Cu, 0xFFu, 0x80u);
    /* 1D234C: je 0x1d2351 */
    if (CC_E(fl)) goto L_1D2351;
    /* 1D234E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D234F: jne 0x1d2347 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D2347; }
L_1D2351: ;
    /* 1D2351: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D2354: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2356: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2358: cmp ax, di */
    (void)lf_sub(&fl, LO16(eax), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1D235B: mov word ptr [ebp - 0x10], cx */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(LO16(ecx));
    /* 1D235F: mov word ptr [ebp - 0xe], cx */
    U16((ebp + 0xFFFFFFF2u), 0) = (uint16_t)(LO16(ecx));
    /* 1D2363: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 1D2366: mov word ptr [ebp - 8], ax */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(eax));
    /* 1D236A: mov word ptr [ebp - 6], ax */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(eax));
    /* 1D236E: je 0x1d240b */
    if (CC_E(fl)) goto L_1D240B;
    /* 1D2374: cmp cx, di */
    (void)lf_sub(&fl, LO16(ecx), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1D2377: je 0x1d240b */
    if (CC_E(fl)) goto L_1D240B;
    /* 1D237D: cmp cx, 3 */
    (void)lf_sub(&fl, LO16(ecx), 0x3u, 0xFFFFu, 0x8000u);
    /* 1D2381: jne 0x1d2398 */
    if (CC_NE(fl)) goto L_1D2398;
    /* 1D2383: cmp byte ptr [edx], 0x2a */
    (void)lf_sub(&fl, U8((edx), 0), 0x2Au, 0xFFu, 0x80u);
    /* 1D2386: jne 0x1d2398 */
    if (CC_NE(fl)) goto L_1D2398;
    /* 1D2388: cmp byte ptr [edx + 1], 0x2e */
    (void)lf_sub(&fl, U8((edx + 0x1u), 0), 0x2Eu, 0xFFu, 0x80u);
    /* 1D238C: jne 0x1d2398 */
    if (CC_NE(fl)) goto L_1D2398;
    /* 1D238E: cmp byte ptr [edx + 2], 0x2a */
    (void)lf_sub(&fl, U8((edx + 0x2u), 0), 0x2Au, 0xFFu, 0x80u);
    /* 1D2392: jne 0x1d2398 */
    if (CC_NE(fl)) goto L_1D2398;
    /* 1D2394: mov word ptr [ebp - 0x10], di */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(LO16(edi));
L_1D2398: ;
    /* 1D2398: push 0x4021 */
    esp -= 4;
    P_U32(esp, 0) = 0x4021u;
    /* 1D239D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D239F: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D23A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23A3: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1D23A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23A7: push 0x100001 */
    esp -= 4;
    P_U32(esp, 0) = 0x100001u;
    /* 1D23AC: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D23AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23B0: call dword ptr [0x36bb88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32(0x0036BB88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1D23B6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D23B8: jge 0x1d23bd */
    if (CC_GE(fl)) goto L_1D23BD;
    /* 1D23BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23BB: jmp 0x1d23f0 */
    goto L_1D23F0;
L_1D23BD: ;
    /* 1D23BD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23BE: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D23C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23C2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D23C4: push 0x148 */
    esp -= 4;
    P_U32(esp, 0) = 0x148u;
    /* 1D23C9: lea eax, [ebp - 0x16c] */
    eax = (ebp + 0xFFFFFE94u);
    /* 1D23CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23D0: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D23D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23D7: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23DA: call dword ptr [0x36bc48] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn10, U32(0x0036BC48u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
    /* 1D23E0: mov esi, eax */
    esi = eax;
    /* 1D23E2: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D23E4: jge 0x1d23f7 */
    if (CC_GE(fl)) goto L_1D23F7;
    /* 1D23E6: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23E9: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D23EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1D23F0: ;
    /* 1D23F0: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D23F5: jmp 0x1d2412 */
    goto L_1D2412;
L_1D23F7: ;
    /* 1D23F7: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D23FA: lea eax, [ebp - 0x16c] */
    eax = (ebp + 0xFFFFFE94u);
    /* 1D2400: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2401: call 0x1d22a2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D22A2)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2406: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D2409: jmp 0x1d2415 */
    goto L_1D2415;
L_1D240B: ;
    /* 1D240B: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
    /* 1D240D: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_1D2412: ;
    /* 1D2412: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1D2415: ;
    /* 1D2415: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D2416: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D2417: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D2418: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
