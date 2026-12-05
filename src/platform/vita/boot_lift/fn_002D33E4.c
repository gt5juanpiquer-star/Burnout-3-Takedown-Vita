/* 0x002D33E4 — elevado automáticamente de 1297 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002D2AFE(void);
extern void fn_002D329D(void);
extern void fn_002D3362(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002D33E4(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7043);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2D33E4: ;
    /* 2D33E4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D33E5: mov ebp, esp */
    ebp = esp;
    /* 2D33E7: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D33EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D33EB: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 2D33EE: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* 2D33F1: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2D33F4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D33F7: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D33FA: ja 0x2d38f0 */
    if (CC_A(fl)) goto L_2D38F0;
    /* 2D3400: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3401: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3402: jmp dword ptr [eax*4 + 0x2d38f5] */
    switch (eax) {
    case 0: goto L_2D3409;
    case 1: goto L_2D35B8;
    case 2: goto L_2D3606;
    case 3: goto L_2D364E;
    case 4: goto L_2D343B;
    case 5: goto L_2D3696;
    case 6: goto L_2D385C;
    case 7: goto L_2D371A;
    case 8: goto L_2D344F;
    case 9: goto L_2D38A5;
    case 10: goto L_2D34A7;
    case 11: goto L_2D352A;
    default: goto Lret;
    }
L_2D3409: ;
    /* 2D3409: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2D340C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D340D: lea eax, [ebp - 0x44] */
    eax = (ebp + 0xFFFFFFBCu);
    /* 2D3410: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3411: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3414: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3417: call 0x2d2afe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002D2AFE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2D341C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D341D: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3420: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2D3423: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3426: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3427: lea eax, [ebp - 0x44] */
    eax = (ebp + 0xFFFFFFBCu);
    /* 2D342A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D342B: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D342E: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3431: call 0x2d329d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002D329D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2D3436: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D343B: ;
    /* 2D343B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D343C: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D343F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3442: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3445: call 0x2d3362 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002D3362)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2D344A: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D344F: ;
    /* 2D344F: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 2D3452: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D3455: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2D3458: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3459: lea esi, [ecx - 8] */
    esi = (ecx + 0xFFFFFFF8u);
    /* 2D345C: mov dword ptr [ebp + 0x18], 8 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x8u);
L_2D3463: ;
    /* 2D3463: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 2D3466: movzx edx, byte ptr [ecx] */
    edx = U8((ecx), 0);
    /* 2D3469: lea eax, [eax + edx + 1] */
    eax = (eax + edx + 0x1u);
    /* 2D346D: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D346F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3470: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3471: mov dword ptr [ebp + 0x1c], 8 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(0x8u);
L_2D3478: ;
    /* 2D3478: movsx edx, word ptr [ebx] */
    edx = SX16(U16((ebx), 0));
    /* 2D347B: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D347D: jns 0x2d3483 */
    if (CC_NS(fl)) goto L_2D3483;
    /* 2D347F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3481: jmp 0x2d3490 */
    goto L_2D3490;
L_2D3483: ;
    /* 2D3483: cmp edx, 0xff */
    (void)lf_sub(&fl, edx, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3489: jle 0x2d3490 */
    if (CC_LE(fl)) goto L_2D3490;
    /* 2D348B: mov edx, 0xff */
    edx = 0xFFu;
L_2D3490: ;
    /* 2D3490: mov byte ptr [edi], dl */
    U8((edi), 0) = (uint8_t)(LO8(edx));
    /* 2D3492: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3493: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3494: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3495: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3498: jne 0x2d3478 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3478; }
    /* 2D349A: add edi, dword ptr [ebp - 4] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D349D: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D34A0: jne 0x2d3463 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3463; }
    /* 2D34A2: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D34A7: ;
    /* 2D34A7: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D34AA: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2D34AD: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D34AF: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2D34B2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2D34B5: ;
    /* 2D34B5: movzx esi, byte ptr [ecx] */
    esi = U8((ecx), 0);
    /* 2D34B8: imul esi, edx */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D34BB: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34BE: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2D34C0: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34C3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D34C4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D34C5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34C7: jl 0x2d34b5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D34B5; }
    /* 2D34C9: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D34CC: mov dword ptr [ebp + 0x18], ebx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ebx);
    /* 2D34CF: jmp 0x2d34d4 */
    goto L_2D34D4;
L_2D34D1: ;
    /* 2D34D1: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D34D3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2D34D4: ;
    /* 2D34D4: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2D34D7: movzx edx, byte ptr [eax] */
    edx = U8((eax), 0);
    /* 2D34DA: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D34DD: mov esi, edx */
    esi = edx;
    /* 2D34DF: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* 2D34E2: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34E5: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
L_2D34E8: ;
    /* 2D34E8: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2D34EA: movsx ebx, word ptr [edi] */
    ebx = SX16(U16((edi), 0));
    /* 2D34ED: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34EF: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34F2: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34F4: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34F6: jns 0x2d34fc */
    if (CC_NS(fl)) goto L_2D34FC;
    /* 2D34F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D34FA: jmp 0x2d3507 */
    goto L_2D3507;
L_2D34FC: ;
    /* 2D34FC: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 2D3501: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3503: jle 0x2d3507 */
    if (CC_LE(fl)) goto L_2D3507;
    /* 2D3505: mov eax, ebx */
    eax = ebx;
L_2D3507: ;
    /* 2D3507: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 2D350A: mov byte ptr [ebx], al */
    U8((ebx), 0) = (uint8_t)(LO8(eax));
    /* 2D350C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D350D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D350E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D350F: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3512: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3515: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 2D3518: jne 0x2d34e8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D34E8; }
    /* 2D351A: add ebx, dword ptr [ebp - 4] */
    ebx = lf_add(&fl, ebx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D351D: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3520: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 2D3523: jne 0x2d34d1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D34D1; }
    /* 2D3525: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D352A: ;
    /* 2D352A: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D352D: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2D3530: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D3532: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2D3535: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2D3536: ;
    /* 2D3536: movzx esi, byte ptr [ecx] */
    esi = U8((ecx), 0);
    /* 2D3539: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D353C: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2D353E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3541: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3542: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3543: jne 0x2d3536 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3536; }
    /* 2D3545: and dword ptr [ebp + 0x14], 0 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2D3549: ;
    /* 2D3549: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2D354C: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 2D354F: imul eax, dword ptr [ebp + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D3553: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 2D3556: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3559: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D355C: lea esi, [ebp - 0x24] */
    esi = (ebp + 0xFFFFFFDCu);
    /* 2D355F: mov dword ptr [ebp + 8], 8 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x8u);
L_2D3566: ;
    /* 2D3566: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2D3568: movzx ebx, byte ptr [edi] */
    ebx = U8((edi), 0);
    /* 2D356B: lea edx, [ecx + eax] */
    edx = (ecx + eax);
    /* 2D356E: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3570: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 2D3572: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D3575: movsx ecx, word ptr [ecx] */
    ecx = SX16(U16((ecx), 0));
    /* 2D3578: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D357B: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D357D: jns 0x2d3583 */
    if (CC_NS(fl)) goto L_2D3583;
    /* 2D357F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3581: jmp 0x2d358e */
    goto L_2D358E;
L_2D3583: ;
    /* 2D3583: mov edx, 0xff */
    edx = 0xFFu;
    /* 2D3588: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D358A: jle 0x2d358e */
    if (CC_LE(fl)) goto L_2D358E;
    /* 2D358C: mov ecx, edx */
    ecx = edx;
L_2D358E: ;
    /* 2D358E: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D3591: add dword ptr [ebp + 0xc], 2 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D3595: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 2D3597: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3598: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D359B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D359C: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D359F: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 2D35A2: jne 0x2d3566 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3566; }
    /* 2D35A4: add edx, dword ptr [ebp - 4] */
    edx = lf_add(&fl, edx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D35A7: inc dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D35AA: cmp dword ptr [ebp + 0x14], 8 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D35AE: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 2D35B1: jl 0x2d3549 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D3549; }
    /* 2D35B3: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D35B8: ;
    /* 2D35B8: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2D35BB: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D35BE: mov edx, 0x2d4cf2 */
    edx = 0x2D4CF2u;
    /* 2D35C3: mov dword ptr [ebp + 0x1c], 8 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(0x8u);
L_2D35CA: ;
    /* 2D35CA: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D35CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2D35CD: ;
    /* 2D35CD: movsx eax, byte ptr [edx] */
    eax = SX8(U8((edx), 0));
    /* 2D35D0: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 2D35D3: movzx eax, byte ptr [eax + ebx] */
    eax = U8((eax + ebx), 0);
    /* 2D35D7: movsx ebx, word ptr [esi] */
    ebx = SX16(U16((esi), 0));
    /* 2D35DA: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D35DC: jns 0x2d35e2 */
    if (CC_NS(fl)) goto L_2D35E2;
    /* 2D35DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D35E0: jmp 0x2d35ed */
    goto L_2D35ED;
L_2D35E2: ;
    /* 2D35E2: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 2D35E7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D35E9: jle 0x2d35ed */
    if (CC_LE(fl)) goto L_2D35ED;
    /* 2D35EB: mov eax, ebx */
    eax = ebx;
L_2D35ED: ;
    /* 2D35ED: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 2D35EF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D35F0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D35F1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D35F2: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D35F3: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D35F4: jne 0x2d35cd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D35CD; }
    /* 2D35F6: add ecx, dword ptr [ebp - 4] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D35F9: sub edx, 6 */
    edx = lf_sub(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D35FC: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D35FF: jne 0x2d35ca */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D35CA; }
    /* 2D3601: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D3606: ;
    /* 2D3606: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D3609: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D360C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_2D360E: ;
    /* 2D360E: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2D3611: lea eax, [eax + esi + 1] */
    eax = (eax + esi + 0x1u);
    /* 2D3615: mov dword ptr [ebp + 0x1c], 8 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(0x8u);
L_2D361C: ;
    /* 2D361C: movsx ecx, word ptr [edi] */
    ecx = SX16(U16((edi), 0));
    /* 2D361F: movzx ebx, byte ptr [eax] */
    ebx = U8((eax), 0);
    /* 2D3622: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3624: jns 0x2d362a */
    if (CC_NS(fl)) goto L_2D362A;
    /* 2D3626: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3628: jmp 0x2d3635 */
    goto L_2D3635;
L_2D362A: ;
    /* 2D362A: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 2D362F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3631: jle 0x2d3635 */
    if (CC_LE(fl)) goto L_2D3635;
    /* 2D3633: mov ecx, ebx */
    ecx = ebx;
L_2D3635: ;
    /* 2D3635: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 2D3637: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3638: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3639: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D363A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D363B: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D363E: jne 0x2d361c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D361C; }
    /* 2D3640: add edx, dword ptr [ebp - 4] */
    edx = lf_add(&fl, edx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3643: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3644: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3647: jl 0x2d360e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D360E; }
    /* 2D3649: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D364E: ;
    /* 2D364E: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D3651: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2D3653: ;
    /* 2D3653: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 2D3656: mov eax, esi */
    eax = esi;
    /* 2D3658: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D365A: add eax, dword ptr [ebp + 0x18] */
    eax = lf_add(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D365D: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D365F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2D3660: ;
    /* 2D3660: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D3663: movsx ecx, word ptr [ecx] */
    ecx = SX16(U16((ecx), 0));
    /* 2D3666: movzx ebx, byte ptr [eax] */
    ebx = U8((eax), 0);
    /* 2D3669: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D366B: jns 0x2d3671 */
    if (CC_NS(fl)) goto L_2D3671;
    /* 2D366D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D366F: jmp 0x2d367c */
    goto L_2D367C;
L_2D3671: ;
    /* 2D3671: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 2D3676: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3678: jle 0x2d367c */
    if (CC_LE(fl)) goto L_2D367C;
    /* 2D367A: mov ecx, ebx */
    ecx = ebx;
L_2D367C: ;
    /* 2D367C: add dword ptr [ebp + 0xc], 2 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D3680: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 2D3682: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3683: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3684: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3685: jne 0x2d3660 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3660; }
    /* 2D3687: add edx, dword ptr [ebp - 4] */
    edx = lf_add(&fl, edx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D368A: mov eax, esi */
    eax = esi;
    /* 2D368C: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D368F: jl 0x2d3653 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D3653; }
    /* 2D3691: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D3696: ;
    /* 2D3696: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 2D3699: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D369C: mov dword ptr [ebp + 0x14], 1 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x1u);
L_2D36A3: ;
    /* 2D36A3: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2D36A6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36A8: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D36AA: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 2D36AB: jg 0x2d36e0 */
    if (CC_G(fl)) goto L_2D36E0;
    /* 2D36AD: mov eax, ecx */
    eax = ecx;
    /* 2D36AF: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36B1: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2D36B3: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36B5: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 2D36B6: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_2D36B8: ;
    /* 2D36B8: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2D36BB: movzx eax, byte ptr [ecx + eax] */
    eax = U8((ecx + eax), 0);
    /* 2D36BF: movsx ebx, word ptr [edi] */
    ebx = SX16(U16((edi), 0));
    /* 2D36C2: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36C4: jns 0x2d36ca */
    if (CC_NS(fl)) goto L_2D36CA;
    /* 2D36C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36C8: jmp 0x2d36d5 */
    goto L_2D36D5;
L_2D36CA: ;
    /* 2D36CA: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 2D36CF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36D1: jle 0x2d36d5 */
    if (CC_LE(fl)) goto L_2D36D5;
    /* 2D36D3: mov eax, ebx */
    eax = ebx;
L_2D36D5: ;
    /* 2D36D5: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 2D36D7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D36D8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D36D9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D36DA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D36DB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D36DC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36DE: jle 0x2d36b8 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_2D36B8; }
L_2D36E0: ;
    /* 2D36E0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36E2: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2D36E5: jle 0x2d3709 */
    if (CC_LE(fl)) goto L_2D3709;
L_2D36E7: ;
    /* 2D36E7: movsx eax, word ptr [edi] */
    eax = SX16(U16((edi), 0));
    /* 2D36EA: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 2D36ED: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36EF: jns 0x2d36f5 */
    if (CC_NS(fl)) goto L_2D36F5;
    /* 2D36F1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36F3: jmp 0x2d3700 */
    goto L_2D3700;
L_2D36F5: ;
    /* 2D36F5: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 2D36FA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D36FC: jle 0x2d3700 */
    if (CC_LE(fl)) goto L_2D3700;
    /* 2D36FE: mov eax, ebx */
    eax = ebx;
L_2D3700: ;
    /* 2D3700: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 2D3702: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3703: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3704: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3705: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3706: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3707: jne 0x2d36e7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D36E7; }
L_2D3709: ;
    /* 2D3709: add esi, dword ptr [ebp - 4] */
    esi = lf_add(&fl, esi, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D370C: dec dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D370F: cmp dword ptr [ebp + 0x14], -7 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3713: jg 0x2d36a3 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2D36A3; }
    /* 2D3715: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D371A: ;
    /* 2D371A: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2D371D: and dword ptr [ebp + 0x14], 0 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D3721: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D3724: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2D3727: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_2D372A: ;
    /* 2D372A: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2D372D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D372F: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2D3732: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 2D3737: jle 0x2d3777 */
    if (CC_LE(fl)) goto L_2D3777;
    /* 2D3739: mov dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(edi);
L_2D373C: ;
    /* 2D373C: movsx ecx, word ptr [esi] */
    ecx = SX16(U16((esi), 0));
    /* 2D373F: movzx edi, byte ptr [edx] */
    edi = U8((edx), 0);
    /* 2D3742: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3744: jns 0x2d374a */
    if (CC_NS(fl)) goto L_2D374A;
    /* 2D3746: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3748: jmp 0x2d3750 */
    goto L_2D3750;
L_2D374A: ;
    /* 2D374A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D374C: jle 0x2d3750 */
    if (CC_LE(fl)) goto L_2D3750;
    /* 2D374E: mov ecx, ebx */
    ecx = ebx;
L_2D3750: ;
    /* 2D3750: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 2D3752: movzx edi, byte ptr [edx] */
    edi = U8((edx), 0);
    /* 2D3755: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3756: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3757: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3758: movsx ecx, word ptr [esi] */
    ecx = SX16(U16((esi), 0));
    /* 2D375B: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D375D: jns 0x2d3763 */
    if (CC_NS(fl)) goto L_2D3763;
    /* 2D375F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3761: jmp 0x2d3769 */
    goto L_2D3769;
L_2D3763: ;
    /* 2D3763: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3765: jle 0x2d3769 */
    if (CC_LE(fl)) goto L_2D3769;
    /* 2D3767: mov ecx, ebx */
    ecx = ebx;
L_2D3769: ;
    /* 2D3769: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 2D376B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D376C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D376D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D376E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D376F: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3772: jne 0x2d373c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D373C; }
    /* 2D3774: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
L_2D3777: ;
    /* 2D3777: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 2D377A: movsx ecx, word ptr [esi] */
    ecx = SX16(U16((esi), 0));
    /* 2D377D: movzx edx, byte ptr [edx] */
    edx = U8((edx), 0);
    /* 2D3780: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3782: jns 0x2d3788 */
    if (CC_NS(fl)) goto L_2D3788;
    /* 2D3784: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3786: jmp 0x2d378e */
    goto L_2D378E;
L_2D3788: ;
    /* 2D3788: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D378A: jle 0x2d378e */
    if (CC_LE(fl)) goto L_2D378E;
    /* 2D378C: mov ecx, ebx */
    ecx = ebx;
L_2D378E: ;
    /* 2D378E: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 2D3791: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 2D3793: movzx edx, byte ptr [ebx - 1] */
    edx = U8((ebx + 0xFFFFFFFFu), 0);
    /* 2D3797: lea ecx, [edi + edi] */
    ecx = (edi + edi);
    /* 2D379A: mov edi, ecx */
    edi = ecx;
    /* 2D379C: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2D379E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D379F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D37A0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2D37A1: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D37A3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D37A4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D37A6: jle 0x2d37d7 */
    if (CC_LE(fl)) goto L_2D37D7;
    /* 2D37A8: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
L_2D37AB: ;
    /* 2D37AB: movzx edi, byte ptr [ebx] */
    edi = U8((ebx), 0);
    /* 2D37AE: movsx ecx, word ptr [esi] */
    ecx = SX16(U16((esi), 0));
    /* 2D37B1: lea edx, [edi + edx + 1] */
    edx = (edi + edx + 0x1u);
    /* 2D37B5: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D37B7: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D37B9: jns 0x2d37bf */
    if (CC_NS(fl)) goto L_2D37BF;
    /* 2D37BB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D37BD: jmp 0x2d37ca */
    goto L_2D37CA;
L_2D37BF: ;
    /* 2D37BF: mov ecx, 0xff */
    ecx = 0xFFu;
    /* 2D37C4: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D37C6: jle 0x2d37ca */
    if (CC_LE(fl)) goto L_2D37CA;
    /* 2D37C8: mov edx, ecx */
    edx = ecx;
L_2D37CA: ;
    /* 2D37CA: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 2D37CC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D37CD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D37CE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D37CF: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D37D0: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D37D3: mov edx, edi */
    edx = edi;
    /* 2D37D5: jne 0x2d37ab */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D37AB; }
L_2D37D7: ;
    /* 2D37D7: add eax, dword ptr [ebp - 4] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D37DA: inc dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D37DD: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D37E0: cmp dword ptr [ebp + 0x14], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D37E4: jl 0x2d372a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D372A; }
    /* 2D37EA: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D37EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D37ED: cmp dword ptr [ebp + 0x14], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D37F0: jge 0x2d38ee */
    if (CC_GE(fl)) goto L_2D38EE;
    /* 2D37F6: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 2D37F9: sub ecx, dword ptr [ebp + 0x14] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D37FC: sub ebx, dword ptr [ebp + 0x14] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D37FF: mov dword ptr [ebp + 0x1c], ecx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ecx);
L_2D3802: ;
    /* 2D3802: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 2D3805: mov dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x4u);
L_2D380C: ;
    /* 2D380C: movsx ecx, word ptr [esi] */
    ecx = SX16(U16((esi), 0));
    /* 2D380F: movzx edi, byte ptr [edx] */
    edi = U8((edx), 0);
    /* 2D3812: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3814: jns 0x2d381a */
    if (CC_NS(fl)) goto L_2D381A;
    /* 2D3816: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3818: jmp 0x2d3825 */
    goto L_2D3825;
L_2D381A: ;
    /* 2D381A: mov edi, 0xff */
    edi = 0xFFu;
    /* 2D381F: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3821: jle 0x2d3825 */
    if (CC_LE(fl)) goto L_2D3825;
    /* 2D3823: mov ecx, edi */
    ecx = edi;
L_2D3825: ;
    /* 2D3825: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 2D3827: movzx edi, byte ptr [edx] */
    edi = U8((edx), 0);
    /* 2D382A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D382B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D382C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D382D: movsx ecx, word ptr [esi] */
    ecx = SX16(U16((esi), 0));
    /* 2D3830: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3832: jns 0x2d3838 */
    if (CC_NS(fl)) goto L_2D3838;
    /* 2D3834: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3836: jmp 0x2d3843 */
    goto L_2D3843;
L_2D3838: ;
    /* 2D3838: mov edi, 0xff */
    edi = 0xFFu;
    /* 2D383D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D383F: jle 0x2d3843 */
    if (CC_LE(fl)) goto L_2D3843;
    /* 2D3841: mov ecx, edi */
    ecx = edi;
L_2D3843: ;
    /* 2D3843: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 2D3845: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3846: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3847: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3848: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3849: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D384C: jne 0x2d380c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D380C; }
    /* 2D384E: add eax, dword ptr [ebp - 4] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3851: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3854: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3855: jne 0x2d3802 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3802; }
    /* 2D3857: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D385C: ;
    /* 2D385C: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2D385F: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D3862: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D3865: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3866: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2D3869: mov dword ptr [ebp + 0x18], 8 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x8u);
L_2D3870: ;
    /* 2D3870: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 2D3873: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D3875: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2D3876: ;
    /* 2D3876: movsx eax, word ptr [esi] */
    eax = SX16(U16((esi), 0));
    /* 2D3879: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 2D387C: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D387E: jns 0x2d3884 */
    if (CC_NS(fl)) goto L_2D3884;
    /* 2D3880: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3882: jmp 0x2d388f */
    goto L_2D388F;
L_2D3884: ;
    /* 2D3884: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 2D3889: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D388B: jle 0x2d388f */
    if (CC_LE(fl)) goto L_2D388F;
    /* 2D388D: mov eax, ebx */
    eax = ebx;
L_2D388F: ;
    /* 2D388F: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 2D3891: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3892: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3893: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3894: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3895: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3896: jne 0x2d3876 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3876; }
    /* 2D3898: add edx, dword ptr [ebp - 4] */
    edx = lf_add(&fl, edx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D389B: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D389E: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D38A1: jne 0x2d3870 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3870; }
    /* 2D38A3: jmp 0x2d38ee */
    goto L_2D38EE;
L_2D38A5: ;
    /* 2D38A5: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D38A8: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D38AB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_2D38AD: ;
    /* 2D38AD: lea eax, [edi + 0x2d4d08] */
    eax = (edi + 0x2D4D08u);
    /* 2D38B3: mov dword ptr [ebp + 0x10], 8 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x8u);
L_2D38BA: ;
    /* 2D38BA: movsx ecx, byte ptr [eax] */
    ecx = SX8(U8((eax), 0));
    /* 2D38BD: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 2D38C0: movzx ecx, byte ptr [ecx + ebx] */
    ecx = U8((ecx + ebx), 0);
    /* 2D38C4: movsx ebx, word ptr [esi] */
    ebx = SX16(U16((esi), 0));
    /* 2D38C7: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D38C9: jns 0x2d38cf */
    if (CC_NS(fl)) goto L_2D38CF;
    /* 2D38CB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D38CD: jmp 0x2d38da */
    goto L_2D38DA;
L_2D38CF: ;
    /* 2D38CF: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 2D38D4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D38D6: jle 0x2d38da */
    if (CC_LE(fl)) goto L_2D38DA;
    /* 2D38D8: mov ecx, ebx */
    ecx = ebx;
L_2D38DA: ;
    /* 2D38DA: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 2D38DC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D38DD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D38DE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D38DF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D38E0: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D38E3: jne 0x2d38ba */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D38BA; }
    /* 2D38E5: add edx, dword ptr [ebp - 4] */
    edx = lf_add(&fl, edx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D38E8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D38E9: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D38EC: jl 0x2d38ad */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D38AD; }
L_2D38EE: ;
    /* 2D38EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D38EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2D38F0: ;
    /* 2D38F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D38F1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D38F2: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
