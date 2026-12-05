/* 0x002143F0 — elevado automáticamente de 396 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: TagFieldGetString [nombres_rw] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern void fn_002135E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002143F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5731);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2143F0: ;
    /* 2143F0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2143F4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2143F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2143F7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2143F8: jne 0x214449 */
    if (CC_NE(fl)) goto L_214449;
    /* 2143FA: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2143FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214400: jne 0x214408 */
    if (CC_NE(fl)) goto L_214408;
    /* 214402: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214403: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 214406: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214407: ret  */
    goto Lret;
L_214408: ;
    /* 214408: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 21440C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21440E: jne 0x21441f */
    if (CC_NE(fl)) goto L_21441F;
    /* 214410: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_214413: ;
    /* 214413: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 214415: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214416: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 214418: jne 0x214413 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_214413; }
    /* 21441A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21441B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21441D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21441E: ret  */
    goto Lret;
L_21441F: ;
    /* 21441F: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 214423: mov ecx, 1 */
    ecx = 0x1u;
    /* 214428: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21442A: jle 0x214440 */
    if (CC_LE(fl)) goto L_214440;
    /* 21442C: lea esp, [esp] */
    esp = (esp);
L_214430: ;
    /* 214430: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 214432: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 214434: je 0x214440 */
    if (CC_E(fl)) goto L_214440;
    /* 214436: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214437: mov byte ptr [esi - 1], dl */
    U8((esi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* 21443A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21443B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21443C: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21443E: jl 0x214430 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_214430; }
L_214440: ;
    /* 214440: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214441: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 214444: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 214447: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214448: ret  */
    goto Lret;
L_214449: ;
    /* 214449: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 21444B: cmp al, 0x5e */
    (void)lf_sub(&fl, LO8(eax), 0x5Eu, 0xFFu, 0x80u);
    /* 21444D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21444E: jne 0x2144a4 */
    if (CC_NE(fl)) goto L_2144A4;
    /* 214450: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 214454: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 214456: jne 0x21447f */
    if (CC_NE(fl)) goto L_21447F;
    /* 214458: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 21445B: cmp dl, 0x80 */
    (void)lf_sub(&fl, LO8(edx), 0x80u, 0xFFu, 0x80u);
    /* 21445E: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 214461: jb 0x21446c */
    if (CC_B(fl)) goto L_21446C;
L_214463: ;
    /* 214463: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 214466: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214467: cmp dl, 0x80 */
    (void)lf_sub(&fl, LO8(edx), 0x80u, 0xFFu, 0x80u);
    /* 21446A: jae 0x214463 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_214463; }
L_21446C: ;
    /* 21446C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21446E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21446F: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 214472: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 214473: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 214476: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214477: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 214479: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21447A: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21447D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21447E: ret  */
    goto Lret;
L_21447F: ;
    /* 21447F: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 214483: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 214486: jge 0x21448f */
    if (CC_GE(fl)) goto L_21448F;
    /* 214488: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214489: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21448A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21448D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21448E: ret  */
    goto Lret;
L_21448F: ;
    /* 21448F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214490: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 214493: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214494: call 0x2135e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002135E0)(eax, ebx, P_U32(esp, 0));
    /* 214499: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21449C: mov byte ptr [eax + ebx], 0 */
    U8((eax + ebx), 0) = (uint8_t)(0x0u);
    /* 2144A0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2144A1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2144A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2144A3: ret  */
    goto Lret;
L_2144A4: ;
    /* 2144A4: cmp al, 0x22 */
    (void)lf_sub(&fl, LO8(eax), 0x22u, 0xFFu, 0x80u);
    /* 2144A6: jne 0x2144b1 */
    if (CC_NE(fl)) goto L_2144B1;
    /* 2144A8: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 2144AA: mov byte ptr [esp + 0x10], bl */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* 2144AE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2144AF: jmp 0x2144ba */
    goto L_2144BA;
L_2144B1: ;
    /* 2144B1: mov byte ptr [esp + 0x10], 0 */
    P_U8((esp + 0x10u), 0) = (uint8_t)(0x0u);
    /* 2144B6: mov bl, byte ptr [esp + 0x10] */
    SET_LO8(ebx, P_U8((esp + 0x10u), 0));
L_2144BA: ;
    /* 2144BA: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 2144BE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2144C0: jne 0x2144fc */
    if (CC_NE(fl)) goto L_2144FC;
    /* 2144C2: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 2144C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2144C6: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 2144C8: je 0x214578 */
    if (CC_E(fl)) goto L_214578;
    /* 2144CE: mov edi, edi */
    edi = edi;
L_2144D0: ;
    /* 2144D0: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 2144D2: cmp dl, 0x20 */
    (void)lf_sub(&fl, LO8(edx), 0x20u, 0xFFu, 0x80u);
    /* 2144D5: jb 0x214578 */
    if (CC_B(fl)) goto L_214578;
    /* 2144DB: cmp dl, 0x25 */
    (void)lf_sub(&fl, LO8(edx), 0x25u, 0xFFu, 0x80u);
    /* 2144DE: jne 0x2144ef */
    if (CC_NE(fl)) goto L_2144EF;
    /* 2144E0: cmp byte ptr [ecx + 1], 0x20 */
    (void)lf_sub(&fl, U8((ecx + 0x1u), 0), 0x20u, 0xFFu, 0x80u);
    /* 2144E4: jb 0x2144ef */
    if (CC_B(fl)) goto L_2144EF;
    /* 2144E6: cmp byte ptr [ecx + 2], 0x20 */
    (void)lf_sub(&fl, U8((ecx + 0x2u), 0), 0x20u, 0xFFu, 0x80u);
    /* 2144EA: jb 0x2144ef */
    if (CC_B(fl)) goto L_2144EF;
    /* 2144EC: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_2144EF: ;
    /* 2144EF: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 2144F2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2144F3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2144F4: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 2144F6: jne 0x2144d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2144D0; }
    /* 2144F8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2144F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2144FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2144FB: ret  */
    goto Lret;
L_2144FC: ;
    /* 2144FC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2144FD: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 214501: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 214504: jge 0x21450e */
    if (CC_GE(fl)) goto L_21450E;
    /* 214506: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 214507: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214508: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214509: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21450C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21450D: ret  */
    goto Lret;
L_21450E: ;
    /* 21450E: mov edi, 1 */
    edi = 0x1u;
    /* 214513: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 214515: mov eax, ecx */
    eax = ecx;
    /* 214517: jle 0x214571 */
    if (CC_LE(fl)) goto L_214571;
    /* 214519: lea esp, [esp] */
    esp = (esp);
L_214520: ;
    /* 214520: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 214522: cmp bl, byte ptr [esp + 0x14] */
    (void)lf_sub(&fl, LO8(ebx), P_U8((esp + 0x14u), 0), 0xFFu, 0x80u);
    /* 214526: je 0x214571 */
    if (CC_E(fl)) goto L_214571;
    /* 214528: cmp bl, 0x20 */
    (void)lf_sub(&fl, LO8(ebx), 0x20u, 0xFFu, 0x80u);
    /* 21452B: jb 0x214571 */
    if (CC_B(fl)) goto L_214571;
    /* 21452D: cmp bl, 0x25 */
    (void)lf_sub(&fl, LO8(ebx), 0x25u, 0xFFu, 0x80u);
    /* 214530: jne 0x214568 */
    if (CC_NE(fl)) goto L_214568;
    /* 214532: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 214535: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 214537: jne 0x214541 */
    if (CC_NE(fl)) goto L_214541;
    /* 214539: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 21453B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21453C: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21453F: jmp 0x21456c */
    goto L_21456C;
L_214541: ;
    /* 214541: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 214544: jb 0x214568 */
    if (CC_B(fl)) goto L_214568;
    /* 214546: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 214549: cmp dl, 0x20 */
    (void)lf_sub(&fl, LO8(edx), 0x20u, 0xFFu, 0x80u);
    /* 21454C: jb 0x214568 */
    if (CC_B(fl)) goto L_214568;
    /* 21454E: movzx edx, dl */
    edx = LO8(edx);
    /* 214551: mov dl, byte ptr [edx + 0x36fef0] */
    SET_LO8(edx, U8((edx + 0x36FEF0u), 0));
    /* 214557: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 21455A: or dl, byte ptr [ecx + 0x36fdf0] */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | U8((ecx + 0x36FDF0u), 0), 0xFFu, 0x80u));
    /* 214560: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 214562: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214563: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 214566: jmp 0x21456c */
    goto L_21456C;
L_214568: ;
    /* 214568: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 21456A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21456B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_21456C: ;
    /* 21456C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21456D: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21456F: jl 0x214520 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_214520; }
L_214571: ;
    /* 214571: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 214574: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 214577: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_214578: ;
    /* 214578: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214579: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21457A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21457B: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
