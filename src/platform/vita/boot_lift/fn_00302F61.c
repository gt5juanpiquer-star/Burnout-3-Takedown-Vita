/* 0x00302F61 — elevado automáticamente de 818 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302166(void);
extern void fn_00302624(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00302F61(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7482);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_302F61: ;
    /* 302F61: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F62: mov ebp, esp */
    ebp = esp;
    /* 302F64: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F66: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F67: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 302F6A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302F6C: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302F6E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F6F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302F70: mov dword ptr [ebp - 8], 0x80 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80u);
    /* 302F77: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 302F7A: je 0x303275 */
    if (CC_E(fl)) goto L_303275;
    /* 302F80: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 302F83: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302F85: je 0x30327e */
    if (CC_E(fl)) goto L_30327E;
    /* 302F8B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 302F8E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302F90: je 0x303275 */
    if (CC_E(fl)) goto L_303275;
    /* 302F96: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 302F98: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_302F9A: ;
    /* 302F9A: movzx eax, byte ptr [ebx + 0x141] */
    eax = U8((ebx + 0x141u), 0);
    /* 302FA1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 302FA2: je 0x303034 */
    if (CC_E(fl)) goto L_303034;
    /* 302FA8: cmp dword ptr [ebx + 0xd8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xD8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 302FAF: jne 0x303205 */
    if (CC_NE(fl)) goto L_303205;
    /* 302FB5: cmp dword ptr [ebx + 0xd0], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xD0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 302FBC: jne 0x302ff1 */
    if (CC_NE(fl)) goto L_302FF1;
    /* 302FBE: lea edi, [ebx + 0xc8] */
    edi = (ebx + 0xC8u);
    /* 302FC4: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 302FC6: mov esi, ebx */
    esi = ebx;
    /* 302FC8: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 302FCB: mov dword ptr [edi], 8 */
    U32((edi), 0) = (uint32_t)(0x8u);
    /* 302FD1: call 0x302624 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00302624)(esi);
    /* 302FD6: cmp eax, 0x12 */
    (void)lf_sub(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 302FD9: je 0x3031c0 */
    if (CC_E(fl)) goto L_3031C0;
    /* 302FDF: cmp byte ptr [ebx + 0x141], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x141u), 0), 0x1u, 0xFFu, 0x80u);
    /* 302FE6: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 302FE9: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 302FEB: je 0x302f9a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_302F9A; }
    /* 302FED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302FEF: jne 0x30302c */
    if (CC_NE(fl)) goto L_30302C;
L_302FF1: ;
    /* 302FF1: cmp dword ptr [ebx + 0xd8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xD8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 302FF8: jne 0x303205 */
    if (CC_NE(fl)) goto L_303205;
    /* 302FFE: lea ecx, [ebx + 0xd0] */
    ecx = (ebx + 0xD0u);
    /* 303004: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 303006: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303008: je 0x30302c */
    if (CC_E(fl)) goto L_30302C;
    /* 30300A: mov edx, dword ptr [ebx + 0x34] */
    edx = U32((ebx + 0x34u), 0);
    /* 30300D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30300F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 303011: mov dword ptr [ebx + 0xd8], edx */
    U32((ebx + 0xD8u), 0) = (uint32_t)(edx);
    /* 303017: jmp 0x3031fb */
    goto L_3031FB;
L_30301C: ;
    /* 30301C: add ebx, 0xd4 */
    ebx = lf_add(&fl, ebx, 0xD4u, 0xFFFFFFFFu, 0x80000000u);
    /* 303022: cmp dword ptr [ebx], eax */
    (void)lf_sub(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303024: je 0x3031c6 */
    if (CC_E(fl)) goto L_3031C6;
    /* 30302A: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_30302C: ;
    /* 30302C: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 30302E: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 30302F: jmp 0x30328c */
    goto L_30328C;
L_303034: ;
    /* 303034: movzx eax, byte ptr [ebx + 0x140] */
    eax = U8((ebx + 0x140u), 0);
    /* 30303B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30303C: je 0x303143 */
    if (CC_E(fl)) goto L_303143;
    /* 303042: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303043: je 0x30311c */
    if (CC_E(fl)) goto L_30311C;
    /* 303049: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30304A: je 0x303090 */
    if (CC_E(fl)) goto L_303090;
    /* 30304C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30304D: jne 0x30302c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30302C; }
    /* 30304F: mov edi, dword ptr [ebx + 0xc8] */
    edi = U32((ebx + 0xC8u), 0);
    /* 303055: and dword ptr [ebx + 0xd0], 0 */
    U32((ebx + 0xD0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xD0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30305C: mov esi, ebx */
    esi = ebx;
    /* 30305E: mov byte ptr [ebx + 0x140], 0 */
    U8((ebx + 0x140u), 0) = (uint8_t)(0x0u);
    /* 303065: mov byte ptr [ebx + 0x141], 0 */
    U8((ebx + 0x141u), 0) = (uint8_t)(0x0u);
    /* 30306C: mov dword ptr [ebx + 0xc8], 8 */
    U32((ebx + 0xC8u), 0) = (uint32_t)(0x8u);
    /* 303076: call 0x302624 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00302624)(esi);
    /* 30307B: cmp eax, 0x12 */
    (void)lf_sub(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 30307E: je 0x3031c0 */
    if (CC_E(fl)) goto L_3031C0;
    /* 303084: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303086: mov dword ptr [ebx + 0xc8], edi */
    U32((ebx + 0xC8u), 0) = (uint32_t)(edi);
    /* 30308C: je 0x303034 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_303034; }
    /* 30308E: jmp 0x30302c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30302C; }
L_303090: ;
    /* 303090: mov ax, word ptr [ebx + 0x13e] */
    SET_LO16(eax, U16((ebx + 0x13Eu), 0));
    /* 303097: cmp ax, word ptr [ebx + 0x13c] */
    (void)lf_sub(&fl, LO16(eax), U16((ebx + 0x13Cu), 0), 0xFFFFu, 0x8000u);
    /* 30309E: jbe 0x303110 */
    if (CC_BE(fl)) goto L_303110;
    /* 3030A0: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3030A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3030A4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3030A6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3030A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3030A8: lea esi, [ebx + 0xcc] */
    esi = (ebx + 0xCCu);
    /* 3030AE: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3030B0: push dword ptr [ebx + 0xc4] */
    { uint32_t lf_v = U32((ebx + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3030B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3030B7: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3030BC: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* 3030BF: inc dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_inc(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3030C1: mov dword ptr [ebx + 0xd8], eax */
    U32((ebx + 0xD8u), 0) = (uint32_t)(eax);
    /* 3030C7: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3030CA: mov dword ptr [ebx + 0xd4], edi */
    U32((ebx + 0xD4u), 0) = (uint32_t)(edi);
    /* 3030D0: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 3030D2: mov byte ptr [ebx + 0x142], al */
    U8((ebx + 0x142u), 0) = (uint8_t)(LO8(eax));
    /* 3030D8: movzx ax, al */
    SET_LO16(eax, LO8(eax));
    /* 3030DC: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 3030DF: lea ecx, [ebx + 0x144] */
    ecx = (ebx + 0x144u);
    /* 3030E5: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 3030E8: jbe 0x3030f4 */
    if (CC_BE(fl)) goto L_3030F4;
    /* 3030EA: sub ax, word ptr [ebx + 0xd8] */
    SET_LO16(eax, lf_sub(&fl, LO16(eax), U16((ebx + 0xD8u), 0), 0xFFFFu, 0x8000u));
    /* 3030F1: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
L_3030F4: ;
    /* 3030F4: movzx ax, byte ptr [ebx + 0x142] */
    SET_LO16(eax, U8((ebx + 0x142u), 0));
    /* 3030FC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3030FD: add word ptr [ebx + 0x13c], ax */
    U16((ebx + 0x13Cu), 0) = (uint16_t)(lf_add(&fl, U16((ebx + 0x13Cu), 0), LO16(eax), 0xFFFFu, 0x8000u));
L_303104: ;
    /* 303104: mov byte ptr [ebx + 0x140], 2 */
    U8((ebx + 0x140u), 0) = (uint8_t)(0x2u);
    /* 30310B: jmp 0x303034 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303034; }
L_303110: ;
    /* 303110: mov byte ptr [ebx + 0x140], 4 */
    U8((ebx + 0x140u), 0) = (uint8_t)(0x4u);
    /* 303117: jmp 0x303034 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303034; }
L_30311C: ;
    /* 30311C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30311E: cmp dword ptr [ebx + 0xd8], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xD8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303124: jne 0x303205 */
    if (CC_NE(fl)) goto L_303205;
    /* 30312A: cmp word ptr [ebx + 0x144], cx */
    (void)lf_sub(&fl, U16((ebx + 0x144u), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 303131: jne 0x3031cd */
    if (CC_NE(fl)) goto L_3031CD;
    /* 303137: mov byte ptr [ebx + 0x140], 3 */
    U8((ebx + 0x140u), 0) = (uint8_t)(0x3u);
    /* 30313E: jmp 0x303034 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303034; }
L_303143: ;
    /* 303143: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 303146: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303147: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 303149: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30314A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30314B: lea esi, [ebx + 0xcc] */
    esi = (ebx + 0xCCu);
    /* 303151: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303153: push dword ptr [ebx + 0xc4] */
    { uint32_t lf_v = U32((ebx + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303159: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30315A: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30315F: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* 303162: inc dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_inc(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 303164: mov dword ptr [ebx + 0xd8], eax */
    U32((ebx + 0xD8u), 0) = (uint32_t)(eax);
    /* 30316A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30316D: mov dword ptr [ebx + 0xd4], edi */
    U32((ebx + 0xD4u), 0) = (uint32_t)(edi);
    /* 303173: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 303175: mov byte ptr [ebx + 0x142], al */
    U8((ebx + 0x142u), 0) = (uint8_t)(LO8(eax));
    /* 30317B: movzx ax, al */
    SET_LO16(eax, LO8(eax));
    /* 30317F: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 303182: lea ecx, [ebx + 0x144] */
    ecx = (ebx + 0x144u);
    /* 303188: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 30318B: jbe 0x303197 */
    if (CC_BE(fl)) goto L_303197;
    /* 30318D: sub ax, word ptr [ebx + 0xd8] */
    SET_LO16(eax, lf_sub(&fl, LO16(eax), U16((ebx + 0xD8u), 0), 0xFFFFu, 0x8000u));
    /* 303194: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
L_303197: ;
    /* 303197: movzx ax, byte ptr [ebx + 0x142] */
    SET_LO16(eax, U8((ebx + 0x142u), 0));
    /* 30319F: mov cx, word ptr [ebx + 0x13e] */
    SET_LO16(ecx, U16((ebx + 0x13Eu), 0));
    /* 3031A6: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 3031A9: jbe 0x3031ae */
    if (CC_BE(fl)) goto L_3031AE;
    /* 3031AB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3031AC: jmp 0x3031b4 */
    goto L_3031B4;
L_3031AE: ;
    /* 3031AE: jne 0x303104 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_303104; }
L_3031B4: ;
    /* 3031B4: mov word ptr [ebx + 0x13c], ax */
    U16((ebx + 0x13Cu), 0) = (uint16_t)(LO16(eax));
    /* 3031BB: jmp 0x303104 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303104; }
L_3031C0: ;
    /* 3031C0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3031C3: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3031C6: ;
    /* 3031C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3031C8: jmp 0x30328c */
    goto L_30328C;
L_3031CD: ;
    /* 3031CD: cmp dword ptr [ebx + 0xd8], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xD8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3031D3: jne 0x303205 */
    if (CC_NE(fl)) goto L_303205;
    /* 3031D5: mov ax, word ptr [ebx + 0x144] */
    SET_LO16(eax, U16((ebx + 0x144u), 0));
    /* 3031DC: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 3031DF: je 0x30302c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_30302C; }
    /* 3031E5: jbe 0x3031f2 */
    if (CC_BE(fl)) goto L_3031F2;
    /* 3031E7: sub ax, word ptr [ebx + 0x34] */
    SET_LO16(eax, lf_sub(&fl, LO16(eax), U16((ebx + 0x34u), 0), 0xFFFFu, 0x8000u));
    /* 3031EB: mov word ptr [ebx + 0x144], ax */
    U16((ebx + 0x144u), 0) = (uint16_t)(LO16(eax));
L_3031F2: ;
    /* 3031F2: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* 3031F5: mov dword ptr [ebx + 0xd8], eax */
    U32((ebx + 0xD8u), 0) = (uint32_t)(eax);
L_3031FB: ;
    /* 3031FB: mov dword ptr [ebx + 0xd4], 1 */
    U32((ebx + 0xD4u), 0) = (uint32_t)(0x1u);
L_303205: ;
    /* 303205: mov eax, dword ptr [ebx + 0xd8] */
    eax = U32((ebx + 0xD8u), 0);
    /* 30320B: cmp eax, 0x80 */
    (void)lf_sub(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 303210: jae 0x303215 */
    if (CC_AE(fl)) goto L_303215;
    /* 303212: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_303215: ;
    /* 303215: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 303218: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303219: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30321C: push dword ptr [ebx + 0xcc] */
    { uint32_t lf_v = U32((ebx + 0xCCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303222: push dword ptr [ebx + 0xc4] */
    { uint32_t lf_v = U32((ebx + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303228: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303229: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30322E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 303231: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 303233: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 303235: mov ecx, eax */
    ecx = eax;
    /* 303237: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 30323A: mov edx, ecx */
    edx = ecx;
    /* 30323C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30323F: mov edi, eax */
    edi = eax;
    /* 303241: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 303243: mov ecx, edx */
    ecx = edx;
    /* 303245: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 303248: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 30324A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 30324D: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 30324F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 303252: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 303254: add dword ptr [ebx + 0xcc], ecx */
    U32((ebx + 0xCCu), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0xCCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 30325A: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30325C: sub dword ptr [ebx + 0xd8], eax */
    U32((ebx + 0xD8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0xD8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303262: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303264: cmp dword ptr [ebx + 0x150], eax */
    (void)lf_sub(&fl, U32((ebx + 0x150u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30326A: je 0x30301c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_30301C; }
    /* 303270: jmp 0x30302c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30302C; }
L_303275: ;
    /* 303275: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 303278: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30327A: je 0x30327e */
    if (CC_E(fl)) goto L_30327E;
    /* 30327C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_30327E: ;
    /* 30327E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 303281: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 303283: je 0x303287 */
    if (CC_E(fl)) goto L_303287;
    /* 303285: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_303287: ;
    /* 303287: mov eax, 0x80070057 */
    eax = 0x80070057u;
L_30328C: ;
    /* 30328C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30328D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30328E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30328F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 303290: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
