/* 0x003320E0 — elevado automáticamente de 224 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243E80(void);
extern void fn_00245001(void);
extern void fn_00332098(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003320E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7947);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3320E0: ;
    /* 3320E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3320E1: mov ebp, esp */
    ebp = esp;
    /* 3320E3: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3320E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3320E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3320E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3320E9: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 3320EC: mov eax, edi */
    eax = edi;
    /* 3320EE: mov ecx, edi */
    ecx = edi;
    /* 3320F0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_3320F2: ;
    /* 3320F2: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3320F5: jmp 0x3320fc */
    goto L_3320FC;
L_3320F7: ;
    /* 3320F7: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 3320F9: je 0x332130 */
    if (CC_E(fl)) goto L_332130;
    /* 3320FB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3320FC: ;
    /* 3320FC: cmp byte ptr [eax], 0xa */
    (void)lf_sub(&fl, U8((eax), 0), 0xAu, 0xFFu, 0x80u);
    /* 3320FF: jne 0x3320f7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3320F7; }
    /* 332101: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 332104: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 332107: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 33210A: mov dword ptr [esi + 0x58], edx */
    U32((esi + 0x58u), 0) = (uint32_t)(edx);
    /* 33210D: lea edx, [edi + 1] */
    edx = (edi + 0x1u);
    /* 332110: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332112: jbe 0x332137 */
    if (CC_BE(fl)) goto L_332137;
    /* 332114: cmp byte ptr [eax - 1], 0xd */
    (void)lf_sub(&fl, U8((eax + 0xFFFFFFFFu), 0), 0xDu, 0xFFu, 0x80u);
    /* 332118: jne 0x332137 */
    if (CC_NE(fl)) goto L_332137;
    /* 33211A: mov byte ptr [eax - 1], bl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 33211D: mov eax, ecx */
    eax = ecx;
    /* 33211F: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_332122: ;
    /* 332122: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 332124: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332125: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 332127: jne 0x332122 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332122; }
    /* 332129: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33212B: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33212E: jne 0x332139 */
    if (CC_NE(fl)) goto L_332139;
L_332130: ;
    /* 332130: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 332131: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 332132: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 332133: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 332134: ret 8 */
    goto Lret;
L_332137: ;
    /* 332137: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
L_332139: ;
    /* 332139: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 33213B: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 33213D: je 0x332143 */
    if (CC_E(fl)) goto L_332143;
    /* 33213F: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* 332141: jne 0x33215d */
    if (CC_NE(fl)) goto L_33215D;
L_332143: ;
    /* 332143: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 332146: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332148: jb 0x33215d */
    if (CC_B(fl)) goto L_33215D;
    /* 33214A: cmp byte ptr [ecx - 2], bl */
    (void)lf_sub(&fl, U8((ecx + 0xFFFFFFFEu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 33214D: jne 0x33215d */
    if (CC_NE(fl)) goto L_33215D;
    /* 33214F: cmp byte ptr [ecx - 1], 0xa */
    (void)lf_sub(&fl, U8((ecx + 0xFFFFFFFFu), 0), 0xAu, 0xFFu, 0x80u);
    /* 332153: jne 0x33215d */
    if (CC_NE(fl)) goto L_33215D;
    /* 332155: mov byte ptr [ecx - 2], 0x20 */
    U8((ecx + 0xFFFFFFFEu), 0) = (uint8_t)(0x20u);
    /* 332159: mov byte ptr [ecx - 1], 0x20 */
    U8((ecx + 0xFFFFFFFFu), 0) = (uint8_t)(0x20u);
L_33215D: ;
    /* 33215D: push 0x3a */
    esp -= 4;
    P_U32(esp, 0) = 0x3Au;
    /* 33215F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332160: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332165: mov edi, eax */
    edi = eax;
    /* 332167: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 332169: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33216A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33216B: je 0x3321b3 */
    if (CC_E(fl)) goto L_3321B3;
    /* 33216D: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 332170: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332171: mov byte ptr [edi], bl */
    U8((edi), 0) = (uint8_t)(LO8(ebx));
    /* 332173: call 0x332098 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00332098)(P_U32(esp, 0)); esp += 4;
    /* 332178: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_33217A: ;
    /* 33217A: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33217D: push dword ptr [esi*4 + 0x3c6098] */
    { uint32_t lf_v = U32((esi * 4 + 0x3C6098u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332184: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332189: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33218B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33218C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33218D: je 0x332197 */
    if (CC_E(fl)) goto L_332197;
    /* 33218F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332190: cmp esi, 0x16 */
    (void)lf_sub(&fl, esi, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 332193: jl 0x33217a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_33217A; }
    /* 332195: jmp 0x3321b3 */
    goto L_3321B3;
L_332197: ;
    /* 332197: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33219A: lea esi, [eax + esi*4] */
    esi = (eax + esi * 4);
    /* 33219D: cmp dword ptr [esi], ebx */
    (void)lf_sub(&fl, U32((esi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33219F: jne 0x3321b3 */
    if (CC_NE(fl)) goto L_3321B3;
    /* 3321A1: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3321A4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3321A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3321A6: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 3321A9: call 0x332098 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00332098)(P_U32(esp, 0)); esp += 4;
    /* 3321AE: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3321B1: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_3321B3: ;
    /* 3321B3: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3321B6: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 3321B9: mov ecx, eax */
    ecx = eax;
    /* 3321BB: jmp 0x3320f2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3320F2; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
