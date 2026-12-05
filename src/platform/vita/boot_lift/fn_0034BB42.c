/* 0x0034BB42 — elevado automáticamente de 313 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033B461(void);
extern void fn_0034B97F(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034BB42(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(8408);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 208 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_34BB42: ;
    /* 34BB42: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BB43: mov ebp, esp */
    ebp = esp;
    /* 34BB45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BB46: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34BB49: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34BB4D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BB4E: mov ebx, dword ptr [eax + 0xc] */
    ebx = U32((eax + 0xCu), 0);
    /* 34BB51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BB52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BB53: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 34BB56: mov edx, ecx */
    edx = ecx;
    /* 34BB58: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 34BB5B: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 34BB5E: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BB61: sub al, 7 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u));
    /* 34BB63: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 34BB65: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 34BB68: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BB6A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34BB6B: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34BB6E: mov esi, eax */
    esi = eax;
    /* 34BB70: jne 0x34bc0f */
    if (CC_NE(fl)) goto L_34BC0F;
    /* 34BB76: lea ecx, [edx + 0xd38] */
    ecx = (edx + 0xD38u);
    /* 34BB7C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34BB7E: mov esi, eax */
    esi = eax;
    /* 34BB80: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BB82: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BB84: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BB86: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BB88: je 0x34bc74 */
    if (CC_E(fl)) goto L_34BC74;
L_34BB8E: ;
    /* 34BB8E: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 34BB91: mov eax, ecx */
    eax = ecx;
    /* 34BB93: and al, 0x36 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x36u, 0xFFu, 0x80u));
    /* 34BB95: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 34BB97: jne 0x34bbf7 */
    if (CC_NE(fl)) goto L_34BBF7;
    /* 34BB99: mov ax, word ptr [esi + 0x4a] */
    SET_LO16(eax, U16((esi + 0x4Au), 0));
    /* 34BB9D: cmp ax, word ptr [ebp + 0x14] */
    (void)lf_sub(&fl, LO16(eax), U16((ebp + 0x14u), 0), 0xFFFFu, 0x8000u);
    /* 34BBA1: jne 0x34bbf7 */
    if (CC_NE(fl)) goto L_34BBF7;
    /* 34BBA3: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 34BBA6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BBA8: je 0x34bbae */
    if (CC_E(fl)) goto L_34BBAE;
    /* 34BBAA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BBAC: jne 0x34bbf7 */
    if (CC_NE(fl)) goto L_34BBF7;
L_34BBAE: ;
    /* 34BBAE: mov ax, word ptr [esi + 0x48] */
    SET_LO16(eax, U16((esi + 0x48u), 0));
    /* 34BBB2: cmp ax, word ptr [ebp + 0x10] */
    (void)lf_sub(&fl, LO16(eax), U16((ebp + 0x10u), 0), 0xFFFFu, 0x8000u);
    /* 34BBB6: je 0x34bbbd */
    if (CC_E(fl)) goto L_34BBBD;
    /* 34BBB8: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 34BBBB: jne 0x34bbf7 */
    if (CC_NE(fl)) goto L_34BBF7;
L_34BBBD: ;
    /* 34BBBD: test ecx, 0x20000 */
    (void)lf_logic(&fl, ecx & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BBC3: je 0x34bbf7 */
    if (CC_E(fl)) goto L_34BBF7;
    /* 34BBC5: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 34BBC8: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 34BBCA: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 34BBCC: jae 0x34bbd6 */
    if (CC_AE(fl)) goto L_34BBD6;
    /* 34BBCE: test ecx, 0x2000000 */
    (void)lf_logic(&fl, ecx & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BBD4: je 0x34bbf7 */
    if (CC_E(fl)) goto L_34BBF7;
L_34BBD6: ;
    /* 34BBD6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BBD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BBD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BBDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BBDB: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BBDE: mov ecx, edx */
    ecx = edx;
    /* 34BBE0: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BBE3: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BBE6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BBE7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BBE8: call 0x34b97f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0034B97F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 32;
    /* 34BBED: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34BBF0: mov dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x1u);
L_34BBF7: ;
    /* 34BBF7: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 34BBF9: mov ecx, esi */
    ecx = esi;
    /* 34BBFB: lea eax, [edx + 0xd38] */
    eax = (edx + 0xD38u);
    /* 34BC01: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC03: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC05: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC07: and ecx, esi */
    ecx = lf_logic(&fl, ecx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC09: mov esi, ecx */
    esi = ecx;
    /* 34BC0B: jne 0x34bb8e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34BB8E; }
    /* 34BC0D: jmp 0x34bc74 */
    goto L_34BC74;
L_34BC0F: ;
    /* 34BC0F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34BC11: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 34BC13: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC16: mov ecx, edx */
    ecx = edx;
    /* 34BC18: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC19: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC1C: call 0x33b461 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033B461)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34BC21: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 34BC24: mov edx, ecx */
    edx = ecx;
    /* 34BC26: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 34BC29: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 34BC2C: jae 0x34bc40 */
    if (CC_AE(fl)) goto L_34BC40;
    /* 34BC2E: mov edx, 0x2000000 */
    edx = 0x2000000u;
    /* 34BC33: test edx, ecx */
    (void)lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC35: jne 0x34bc40 */
    if (CC_NE(fl)) goto L_34BC40;
    /* 34BC37: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC39: je 0x34bc74 */
    if (CC_E(fl)) goto L_34BC74;
    /* 34BC3B: test dword ptr [eax + 0xc], edx */
    (void)lf_logic(&fl, U32((eax + 0xCu), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC3E: je 0x34bc74 */
    if (CC_E(fl)) goto L_34BC74;
L_34BC40: ;
    /* 34BC40: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC42: je 0x34bc74 */
    if (CC_E(fl)) goto L_34BC74;
    /* 34BC44: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 34BC47: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 34BC4A: je 0x34bc74 */
    if (CC_E(fl)) goto L_34BC74;
    /* 34BC4C: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 34BC4F: jne 0x34bc74 */
    if (CC_NE(fl)) goto L_34BC74;
    /* 34BC51: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 34BC54: jne 0x34bc5a */
    if (CC_NE(fl)) goto L_34BC5A;
    /* 34BC56: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BC58: jne 0x34bc74 */
    if (CC_NE(fl)) goto L_34BC74;
L_34BC5A: ;
    /* 34BC5A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34BC5D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC5E: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC61: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC64: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC67: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC6A: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC6D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BC6F: call 0x34b97f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0034B97F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 32;
L_34BC74: ;
    /* 34BC74: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34BC75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34BC76: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34BC77: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34BC78: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
