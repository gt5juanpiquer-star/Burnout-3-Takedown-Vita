/* 0x00347C08 — elevado automáticamente de 428 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00346400(void);
extern void fn_00346ABD(void);
extern void fn_003472F4(void);
extern void fn_0034C178(void);
extern void fn_0034C1B6(void);
extern void fn_0034C2E4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00347C08(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8337);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_347C08: ;
    /* 347C08: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347C09: mov ebp, esp */
    ebp = esp;
    /* 347C0B: sub esp, 0x78 */
    esp = lf_sub(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 347C0E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 347C11: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347C12: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 347C14: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347C15: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347C16: mov di, word ptr [eax + 4] */
    SET_LO16(edi, U16((eax + 0x4u), 0));
    /* 347C1A: cmp di, 4 */
    (void)lf_sub(&fl, LO16(edi), 0x4u, 0xFFFFu, 0x8000u);
    /* 347C1E: mov esi, ecx */
    esi = ecx;
    /* 347C20: jb 0x347da6 */
    if (CC_B(fl)) goto L_347DA6;
    /* 347C26: mov cx, word ptr [ebx + 2] */
    SET_LO16(ecx, U16((ebx + 0x2u), 0));
    /* 347C2A: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 347C2C: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 347C2E: movzx ecx, dx */
    ecx = LO16(edx);
    /* 347C31: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 347C34: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 347C37: jb 0x347da6 */
    if (CC_B(fl)) goto L_347DA6;
    /* 347C3D: movzx edx, di */
    edx = LO16(edi);
    /* 347C40: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 347C42: ja 0x347da6 */
    if (CC_A(fl)) goto L_347DA6;
    /* 347C48: mov word ptr [eax + 4], cx */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 347C4C: movzx eax, byte ptr [esi + 0xa39] */
    eax = U8((esi + 0xA39u), 0);
    /* 347C53: mov dl, byte ptr [esi + 0x8c8] */
    SET_LO8(edx, U8((esi + 0x8C8u), 0));
    /* 347C59: mov ecx, eax */
    ecx = eax;
    /* 347C5B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 347C5E: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 347C61: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 347C64: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 347C67: cmp dl, 0x14 */
    (void)lf_sub(&fl, LO8(edx), 0x14u, 0xFFu, 0x80u);
    /* 347C6A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 347C6D: jb 0x347dad */
    if (CC_B(fl)) goto L_347DAD;
    /* 347C73: jbe 0x347c7d */
    if (CC_BE(fl)) goto L_347C7D;
    /* 347C75: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347C77: je 0x347dad */
    if (CC_E(fl)) goto L_347DAD;
L_347C7D: ;
    /* 347C7D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347C7F: cmp word ptr [ebp + 0xc], 0x23c0 */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), 0x23C0u, 0xFFFFu, 0x8000u);
    /* 347C85: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 347C88: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347C8A: jne 0x347dad */
    if (CC_NE(fl)) goto L_347DAD;
    /* 347C90: lea ecx, [esi + 0x962] */
    ecx = (esi + 0x962u);
    /* 347C96: lea edi, [ecx + 1] */
    edi = (ecx + 0x1u);
L_347C99: ;
    /* 347C99: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 347C9B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 347C9C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 347C9E: jne 0x347c99 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_347C99; }
    /* 347CA0: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347CA2: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 347CA5: lea ecx, [esi + 0x9a2] */
    ecx = (esi + 0x9A2u);
    /* 347CAB: lea edi, [ecx + 1] */
    edi = (ecx + 0x1u);
L_347CAE: ;
    /* 347CAE: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 347CB0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 347CB1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 347CB3: jne 0x347cae */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_347CAE; }
    /* 347CB5: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347CB7: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 347CBB: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 347CBE: je 0x347d7c */
    if (CC_E(fl)) goto L_347D7C;
    /* 347CC4: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 347CC6: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 347CC8: je 0x347d83 */
    if (CC_E(fl)) goto L_347D83;
    /* 347CCE: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 347CD0: je 0x347d98 */
    if (CC_E(fl)) goto L_347D98;
    /* 347CD6: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 347CD8: jne 0x347dad */
    if (CC_NE(fl)) goto L_347DAD;
    /* 347CDE: cmp dword ptr [ebp + 8], 5 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 347CE2: jb 0x347da6 */
    if (CC_B(fl)) goto L_347DA6;
    /* 347CE8: movzx eax, byte ptr [ebx + 4] */
    eax = U8((ebx + 0x4u), 0);
    /* 347CEC: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 347CEF: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347CF2: jb 0x347da6 */
    if (CC_B(fl)) goto L_347DA6;
    /* 347CF8: lea eax, [ebp - 0x78] */
    eax = (ebp + 0xFFFFFF88u);
    /* 347CFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347CFC: call 0x34c178 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C178)(P_U32(esp, 0));
    esp += 4;
    /* 347D01: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 347D03: lea edi, [ebx + 1] */
    edi = (ebx + 0x1u);
    /* 347D06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D07: lea eax, [ebp - 0x78] */
    eax = (ebp + 0xFFFFFF88u);
    /* 347D0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D0B: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 347D10: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 347D14: jbe 0x347d29 */
    if (CC_BE(fl)) goto L_347D29;
    /* 347D16: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D19: lea eax, [esi + 0x9a2] */
    eax = (esi + 0x9A2u);
    /* 347D1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D20: lea eax, [ebp - 0x78] */
    eax = (ebp + 0xFFFFFF88u);
    /* 347D23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D24: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_347D29: ;
    /* 347D29: mov al, byte ptr [ebx + 4] */
    SET_LO8(eax, U8((ebx + 0x4u), 0));
    /* 347D2C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 347D2E: jbe 0x347d41 */
    if (CC_BE(fl)) goto L_347D41;
    /* 347D30: movzx eax, al */
    eax = LO8(eax);
    /* 347D33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D34: add ebx, 5 */
    ebx = lf_add(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 347D37: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D38: lea eax, [ebp - 0x78] */
    eax = (ebp + 0xFFFFFF88u);
    /* 347D3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D3C: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_347D41: ;
    /* 347D41: lea eax, [ebp - 0x78] */
    eax = (ebp + 0xFFFFFF88u);
    /* 347D44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D45: call 0x34c2e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C2E4)(P_U32(esp, 0));
    esp += 4;
    /* 347D4A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347D4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D51: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D53: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D56: lea eax, [esi + 0x962] */
    eax = (esi + 0x962u);
    /* 347D5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D5D: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 347D5F: lea eax, [ebp - 0x1d] */
    eax = (ebp + 0xFFFFFFE3u);
    /* 347D62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D63: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347D65: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 347D67: mov ecx, esi */
    ecx = esi;
    /* 347D69: mov byte ptr [ebp - 0x1d], 0x10 */
    U8((ebp + 0xFFFFFFE3u), 0) = (uint8_t)(0x10u);
    /* 347D6D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347D6E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 347D70: push 0x23c2 */
    esp -= 4;
    P_U32(esp, 0) = 0x23C2u;
    /* 347D75: call 0x346400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00346400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 347D7A: jmp 0x347dad */
    goto L_347DAD;
L_347D7C: ;
    /* 347D7C: mov bl, byte ptr [ebx] */
    SET_LO8(ebx, U8((ebx), 0));
    /* 347D7E: cmp bl, 2 */
    (void)lf_sub(&fl, LO8(ebx), 0x2u, 0xFFu, 0x80u);
    /* 347D81: jne 0x347d93 */
    if (CC_NE(fl)) goto L_347D93;
L_347D83: ;
    /* 347D83: cmp dl, 0x14 */
    (void)lf_sub(&fl, LO8(edx), 0x14u, 0xFFu, 0x80u);
    /* 347D86: jne 0x347dad */
    if (CC_NE(fl)) goto L_347DAD;
    /* 347D88: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 347D8A: mov ecx, esi */
    ecx = esi;
    /* 347D8C: call 0x346abd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00346ABD)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 347D91: jmp 0x347dad */
    goto L_347DAD;
L_347D93: ;
    /* 347D93: cmp bl, 3 */
    (void)lf_sub(&fl, LO8(ebx), 0x3u, 0xFFu, 0x80u);
    /* 347D96: jne 0x347dad */
    if (CC_NE(fl)) goto L_347DAD;
L_347D98: ;
    /* 347D98: push 0x80010000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80010000u;
    /* 347D9D: mov ecx, esi */
    ecx = esi;
    /* 347D9F: call 0x3472f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003472F4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 347DA4: jmp 0x347dad */
    goto L_347DAD;
L_347DA6: ;
    /* 347DA6: or byte ptr [esi + 0xa7a], 2 */
    U8((esi + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA7Au), 0) | 0x2u, 0xFFu, 0x80u));
L_347DAD: ;
    /* 347DAD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 347DAE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 347DAF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 347DB0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 347DB1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
