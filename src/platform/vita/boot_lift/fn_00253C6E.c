/* 0x00253C6E — elevado automáticamente de 734 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255BBD(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00253C6E(uint32_t a_s0)
{
    XB_COV(6861);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_253C6E: ;
    /* 253C6E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253C6F: mov ebp, esp */
    ebp = esp;
    /* 253C71: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 253C74: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253C75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253C76: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 253C79: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253C7B: mov ax, word ptr [esi + 0xa] */
    SET_LO16(eax, U16((esi + 0xAu), 0));
    /* 253C7F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253C80: shr ax, 1 */
    SET_LO16(eax, lf_shr(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u));
    /* 253C83: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 253C85: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253C86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253C87: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 253C89: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 253C8B: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 253C91: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 253C94: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 253C97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253C98: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253C9E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253C9F: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253CA5: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 253CAA: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 253CAD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253CAF: jne 0x253f47 */
    if (CC_NE(fl)) goto L_253F47;
    /* 253CB5: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 253CB8: cmp ax, 0x36 */
    (void)lf_sub(&fl, LO16(eax), 0x36u, 0xFFFFu, 0x8000u);
    /* 253CBC: jge 0x253cc2 */
    if (CC_GE(fl)) goto L_253CC2;
    /* 253CBE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 253CC0: jmp 0x253cf5 */
    goto L_253CF5;
L_253CC2: ;
    /* 253CC2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253CC3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 253CC5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 253CC7: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 253CCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253CCB: push dword ptr [esi + 0x94] */
    { uint32_t lf_v = U32((esi + 0x94u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253CD1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253CD2: push dword ptr [esi + 0x8c] */
    { uint32_t lf_v = U32((esi + 0x8Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253CD8: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 253CDD: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 253CE0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253CE2: jne 0x253f47 */
    if (CC_NE(fl)) goto L_253F47;
    /* 253CE8: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 253CEB: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 253CEE: lea eax, [ecx + eax*4 - 0xa2] */
    eax = (ecx + eax * 4 + 0xFFFFFF5Eu);
L_253CF5: ;
    /* 253CF5: mov cx, word ptr [esi + 0x1c8] */
    SET_LO16(ecx, U16((esi + 0x1C8u), 0));
    /* 253CFC: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 253CFF: mov word ptr [esi + 0x1ec], bx */
    U16((esi + 0x1ECu), 0) = (uint16_t)(LO16(ebx));
    /* 253D06: mov ax, word ptr [eax*2 + 0x379b38] */
    SET_LO16(eax, U16((eax * 2 + 0x379B38u), 0));
    /* 253D0E: mov word ptr [esi + 0x1ea], ax */
    U16((esi + 0x1EAu), 0) = (uint16_t)(LO16(eax));
    /* 253D15: mov ax, word ptr [esi + 0x1c6] */
    SET_LO16(eax, U16((esi + 0x1C6u), 0));
    /* 253D1C: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 253D1F: movzx eax, ax */
    eax = LO16(eax);
    /* 253D22: jb 0x253d27 */
    if (CC_B(fl)) goto L_253D27;
    /* 253D24: movzx eax, cx */
    eax = LO16(ecx);
L_253D27: ;
    /* 253D27: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 253D2A: jg 0x253d37 */
    if (CC_G(fl)) goto L_253D37;
    /* 253D2C: mov word ptr [esi + 0x1ee], 0x10 */
    U16((esi + 0x1EEu), 0) = (uint16_t)(0x10u);
    /* 253D35: jmp 0x253d40 */
    goto L_253D40;
L_253D37: ;
    /* 253D37: mov word ptr [esi + 0x1ee], 0x18 */
    U16((esi + 0x1EEu), 0) = (uint16_t)(0x18u);
L_253D40: ;
    /* 253D40: mov ecx, 0xff01ff01 */
    ecx = 0xFF01FF01u;
    /* 253D45: mov eax, ecx */
    eax = ecx;
    /* 253D47: lea edi, [ebp - 0x30] */
    edi = (ebp + 0xFFFFFFD0u);
    /* 253D4A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D4B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D4C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D4D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D4E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D4F: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 253D51: mov eax, ecx */
    eax = ecx;
    /* 253D53: lea edi, [ebp - 0x48] */
    edi = (ebp + 0xFFFFFFB8u);
    /* 253D56: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D57: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D58: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D59: movzx ecx, word ptr [esi + 0xa] */
    ecx = U16((esi + 0xAu), 0);
    /* 253D5D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D5E: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 253D62: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 253D63: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 253D65: mov ax, word ptr [esi + 0x1ee] */
    SET_LO16(eax, U16((esi + 0x1EEu), 0));
    /* 253D6C: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 253D6F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 253D72: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 253D73: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253D75: mov di, word ptr [esi + 0x1ea] */
    SET_LO16(edi, U16((esi + 0x1EAu), 0));
    /* 253D7C: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253D7E: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 253D81: sar dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sar(&fl, U32((ebp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 253D84: add ecx, dword ptr [ebp + 8] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 253D87: mov bx, di */
    SET_LO16(ebx, LO16(edi));
    /* 253D8A: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 253D8D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253D8F: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 253D92: jl 0x253dca */
    if (CC_L(fl)) goto L_253DCA;
L_253D94: ;
    /* 253D94: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 253D96: mov word ptr [esi + 0x1f2], bx */
    U16((esi + 0x1F2u), 0) = (uint16_t)(LO16(ebx));
    /* 253D9D: mov word ptr [esi + 0x1f0], bx */
    U16((esi + 0x1F0u), 0) = (uint16_t)(LO16(ebx));
    /* 253DA4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253DA6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253DA8: mov word ptr [esi + 0x1f6], 0xff01 */
    U16((esi + 0x1F6u), 0) = (uint16_t)(0xFF01u);
    /* 253DB1: mov word ptr [esi + 0x1f4], 0xff01 */
    U16((esi + 0x1F4u), 0) = (uint16_t)(0xFF01u);
    /* 253DBA: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 253DBD: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 253DC0: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 253DC3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253DC5: jmp 0x253e36 */
    goto L_253E36;
L_253DC7: ;
    /* 253DC7: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
L_253DCA: ;
    /* 253DCA: cmp word ptr [ebp - 4], 0xb */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFFCu), 0), 0xBu, 0xFFFFu, 0x8000u);
    /* 253DCF: jge 0x253e2a */
    if (CC_GE(fl)) goto L_253E2A;
    /* 253DD1: movsx ecx, word ptr [ebp - 4] */
    ecx = SX16(U16((ebp + 0xFFFFFFFCu), 0));
    /* 253DD5: sub edi, dword ptr [ebp + 8] */
    edi = lf_sub(&fl, edi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 253DD8: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 253DDA: mov word ptr [ebp + ecx - 0x30], di */
    U16((ebp + ecx + 0xFFFFFFD0u), 0) = (uint16_t)(LO16(edi));
    /* 253DDF: mov word ptr [ebp + ecx - 0x48], bx */
    U16((ebp + ecx + 0xFFFFFFB8u), 0) = (uint16_t)(LO16(ebx));
    /* 253DE4: movsx ecx, word ptr [ebp - 8] */
    ecx = SX16(U16((ebp + 0xFFFFFFF8u), 0));
    /* 253DE8: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 253DE9: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 253DEB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253DED: jle 0x253df3 */
    if (CC_LE(fl)) goto L_253DF3;
    /* 253DEF: mov ecx, eax */
    ecx = eax;
    /* 253DF1: jmp 0x253df5 */
    goto L_253DF5;
L_253DF3: ;
    /* 253DF3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_253DF5: ;
    /* 253DF5: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 253DF8: jge 0x253e02 */
    if (CC_GE(fl)) goto L_253E02;
    /* 253DFA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253DFC: jg 0x253e05 */
    if (CC_G(fl)) goto L_253E05;
    /* 253DFE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253E00: jmp 0x253e05 */
    goto L_253E05;
L_253E02: ;
    /* 253E02: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253E04: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_253E05: ;
    /* 253E05: movzx ecx, word ptr [esi + 0xa] */
    ecx = U16((esi + 0xAu), 0);
    /* 253E09: add ecx, dword ptr [ebp + 8] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 253E0C: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 253E0F: add bx, word ptr [esi + eax*2 + 0x1c6] */
    SET_LO16(ebx, lf_add(&fl, LO16(ebx), U16((esi + eax * 2 + 0x1C6u), 0), 0xFFFFu, 0x8000u));
    /* 253E17: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 253E1A: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 253E1D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253E1F: mov word ptr [ebp - 0xc], bx */
    U16((ebp + 0xFFFFFFF4u), 0) = (uint16_t)(LO16(ebx));
    /* 253E23: jl 0x253dc7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253DC7; }
    /* 253E25: jmp 0x253d94 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_253D94; }
L_253E2A: ;
    /* 253E2A: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 253E2F: jmp 0x253f47 */
    goto L_253F47;
L_253E34: ;
    /* 253E34: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_253E36: ;
    /* 253E36: mov cx, word ptr [ebp + eax - 0x48] */
    SET_LO16(ecx, U16((ebp + eax + 0xFFFFFFB8u), 0));
    /* 253E3B: cmp cx, bx */
    (void)lf_sub(&fl, LO16(ecx), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 253E3E: jl 0x253e6f */
    if (CC_L(fl)) goto L_253E6F;
    /* 253E40: cmp cx, word ptr [ebp - 8] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u);
    /* 253E44: jge 0x253e75 */
    if (CC_GE(fl)) goto L_253E75;
    /* 253E46: inc word ptr [esi + 0x1f0] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x1F0u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x1F0u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 253E4D: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 253E51: jne 0x253ea8 */
    if (CC_NE(fl)) goto L_253EA8;
    /* 253E53: mov cx, word ptr [ebp + eax - 0x30] */
    SET_LO16(ecx, U16((ebp + eax + 0xFFFFFFD0u), 0));
    /* 253E58: mov word ptr [esi + 0x1f4], cx */
    U16((esi + 0x1F4u), 0) = (uint16_t)(LO16(ecx));
    /* 253E5F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253E61: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253E62: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 253E65: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 253E68: je 0x253ea8 */
    if (CC_E(fl)) goto L_253EA8;
    /* 253E6A: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 253E6D: jmp 0x253ea8 */
    goto L_253EA8;
L_253E6F: ;
    /* 253E6F: cmp cx, word ptr [ebp - 8] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u);
    /* 253E73: jl 0x253ea8 */
    if (CC_L(fl)) goto L_253EA8;
L_253E75: ;
    /* 253E75: movzx ebx, word ptr [esi + 0xa] */
    ebx = U16((esi + 0xAu), 0);
    /* 253E79: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 253E7C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 253E7E: jge 0x253ea8 */
    if (CC_GE(fl)) goto L_253EA8;
    /* 253E80: inc word ptr [esi + 0x1f2] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x1F2u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x1F2u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 253E87: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253E89: jne 0x253ea8 */
    if (CC_NE(fl)) goto L_253EA8;
    /* 253E8B: mov cx, word ptr [ebp + eax - 0x30] */
    SET_LO16(ecx, U16((ebp + eax + 0xFFFFFFD0u), 0));
    /* 253E90: sub cx, word ptr [ebp - 8] */
    SET_LO16(ecx, lf_sub(&fl, LO16(ecx), U16((ebp + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u));
    /* 253E94: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253E95: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 253E98: mov word ptr [esi + 0x1f6], cx */
    U16((esi + 0x1F6u), 0) = (uint16_t)(LO16(ecx));
    /* 253E9F: je 0x253ea8 */
    if (CC_E(fl)) goto L_253EA8;
    /* 253EA1: mov dword ptr [ebp - 0xc], 1 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x1u);
L_253EA8: ;
    /* 253EA8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253EA9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253EAA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253EAB: cmp dx, 0xb */
    (void)lf_sub(&fl, LO16(edx), 0xBu, 0xFFFFu, 0x8000u);
    /* 253EAF: jl 0x253e34 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253E34; }
    /* 253EB1: mov ax, word ptr [esi + 0x1f4] */
    SET_LO16(eax, U16((esi + 0x1F4u), 0));
    /* 253EB8: cmp ax, 0xff01 */
    (void)lf_sub(&fl, LO16(eax), 0xFF01u, 0xFFFFu, 0x8000u);
    /* 253EBC: je 0x253ef2 */
    if (CC_E(fl)) goto L_253EF2;
    /* 253EBE: cmp dword ptr [ebp - 0x14], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 253EC2: jne 0x253ef2 */
    if (CC_NE(fl)) goto L_253EF2;
    /* 253EC4: movsx edi, ax */
    edi = SX16(LO16(eax));
    /* 253EC7: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 253ECA: jmp 0x253edc */
    goto L_253EDC;
L_253ECC: ;
    /* 253ECC: sub word ptr [esi + 0x1f4], cx */
    U16((esi + 0x1F4u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x1F4u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 253ED3: movsx edi, word ptr [esi + 0x1f4] */
    edi = SX16(U16((esi + 0x1F4u), 0));
    /* 253EDA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_253EDC: ;
    /* 253EDC: mov cx, word ptr [esi + 0x1c6] */
    SET_LO16(ecx, U16((esi + 0x1C6u), 0));
    /* 253EE3: movzx edx, cx */
    edx = LO16(ecx);
    /* 253EE6: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253EE8: lea edx, [edi + eax - 1] */
    edx = (edi + eax + 0xFFFFFFFFu);
    /* 253EEC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253EEE: jge 0x253ecc */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_253ECC; }
    /* 253EF0: jmp 0x253ef5 */
    goto L_253EF5;
L_253EF2: ;
    /* 253EF2: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
L_253EF5: ;
    /* 253EF5: mov dx, word ptr [esi + 0x1f6] */
    SET_LO16(edx, U16((esi + 0x1F6u), 0));
    /* 253EFC: cmp dx, 0xff01 */
    (void)lf_sub(&fl, LO16(edx), 0xFF01u, 0xFFFFu, 0x8000u);
    /* 253F01: je 0x253f32 */
    if (CC_E(fl)) goto L_253F32;
    /* 253F03: cmp dword ptr [ebp - 0xc], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 253F07: jne 0x253f32 */
    if (CC_NE(fl)) goto L_253F32;
    /* 253F09: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 253F0C: jmp 0x253f1e */
    goto L_253F1E;
L_253F0E: ;
    /* 253F0E: sub word ptr [esi + 0x1f6], cx */
    U16((esi + 0x1F6u), 0) = (uint16_t)(lf_sub(&fl, U16((esi + 0x1F6u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 253F15: movsx edx, word ptr [esi + 0x1f6] */
    edx = SX16(U16((esi + 0x1F6u), 0));
    /* 253F1C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_253F1E: ;
    /* 253F1E: mov cx, word ptr [esi + 0x1c8] */
    SET_LO16(ecx, U16((esi + 0x1C8u), 0));
    /* 253F25: movzx edi, cx */
    edi = LO16(ecx);
    /* 253F28: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253F2A: lea edx, [edx + eax - 1] */
    edx = (edx + eax + 0xFFFFFFFFu);
    /* 253F2E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253F30: jge 0x253f0e */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_253F0E; }
L_253F32: ;
    /* 253F32: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253F34: cmp word ptr [esi + 0x1f0], ax */
    (void)lf_sub(&fl, U16((esi + 0x1F0u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 253F3B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 253F3E: mov word ptr [esi + 0x1f8], ax */
    U16((esi + 0x1F8u), 0) = (uint16_t)(LO16(eax));
    /* 253F45: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_253F47: ;
    /* 253F47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 253F48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 253F49: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 253F4A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 253F4B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
