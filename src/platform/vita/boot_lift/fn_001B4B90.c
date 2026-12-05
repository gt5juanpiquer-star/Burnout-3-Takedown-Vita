/* 0x001B4B90 — elevado automáticamente de 455 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4760(void);
extern void fn_001D0DF2(void);
extern void fn_001D11FC(void);
extern void fn_001D1CEB(void);
extern void fn_001D211F(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B4B90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3841);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(704), esp;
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
    esp = lf_base + 704 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1B4B90: ;
    /* 1B4B90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4B91: mov ebp, esp */
    ebp = esp;
    /* 1B4B93: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4B96: sub esp, 0x214 */
    esp = lf_sub(&fl, esp, 0x214u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4B9C: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* 1B4B9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4BA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4BA1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4BA3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4BA5: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1B4BA7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4BA8: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 1B4BAC: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1B4BB0: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1B4BB4: je 0x1b4bd1 */
    if (CC_E(fl)) goto L_1B4BD1;
    /* 1B4BB6: mov ebx, 3 */
    ebx = 0x3u;
    /* 1B4BBB: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1B4BBF: mov dword ptr [esp + 0xc], 0x80000000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x80000000u);
    /* 1B4BC7: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1B4BCF: jmp 0x1b4c13 */
    goto L_1B4C13;
L_1B4BD1: ;
    /* 1B4BD1: mov ecx, 2 */
    ecx = 0x2u;
    /* 1B4BD6: test cl, al */
    (void)lf_logic(&fl, LO8(ecx) & LO8(eax), 0xFFu, 0x80u);
    /* 1B4BD8: je 0x1b4bf1 */
    if (CC_E(fl)) goto L_1B4BF1;
    /* 1B4BDA: mov ebx, 4 */
    ebx = 0x4u;
    /* 1B4BDF: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1B4BE3: mov dword ptr [esp + 0xc], 0x40000000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x40000000u);
    /* 1B4BEB: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1B4BEF: jmp 0x1b4c0e */
    goto L_1B4C0E;
L_1B4BF1: ;
    /* 1B4BF1: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1B4BF3: je 0x1b4c13 */
    if (CC_E(fl)) goto L_1B4C13;
    /* 1B4BF5: mov ebx, 4 */
    ebx = 0x4u;
    /* 1B4BFA: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1B4BFE: mov dword ptr [esp + 0xc], 0xc0000000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xC0000000u);
    /* 1B4C06: mov dword ptr [esp + 0x14], 3 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x3u);
L_1B4C0E: ;
    /* 1B4C0E: mov esi, 1 */
    esi = 0x1u;
L_1B4C13: ;
    /* 1B4C13: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4C15: mov ecx, 0x41 */
    ecx = 0x41u;
    /* 1B4C1A: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 1B4C1E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1B4C20: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1B4C23: mov eax, edi */
    eax = edi;
    /* 1B4C25: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1B4C28: ;
    /* 1B4C28: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B4C2A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4C2B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B4C2D: jne 0x1b4c28 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B4C28; }
    /* 1B4C2F: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 1B4C34: lea ecx, [esp + 0x124] */
    ecx = (esp + 0x124u);
    /* 1B4C3B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4C3C: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4C3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4C3F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4C40: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4C42: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4C44: call 0x1d211f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D211F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1B4C49: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 1B4C4E: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1B4C52: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4C53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4C54: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4C55: lea eax, [esp + 0x130] */
    eax = (esp + 0x130u);
    /* 1B4C5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4C5D: push 0x3ab18c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB18Cu;
    /* 1B4C62: call 0x1d0df2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D0DF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 1B4C67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4C69: jne 0x1b4d2c */
    if (CC_NE(fl)) goto L_1B4D2C;
    /* 1B4C6F: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1B4C72: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4C78: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1B4C7C: add eax, 0x26 */
    eax = lf_add(&fl, eax, 0x26u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4C7F: nop  */
L_1B4C80: ;
    /* 1B4C80: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 1B4C82: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4C83: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1B4C85: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4C86: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B4C88: jne 0x1b4c80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B4C80; }
    /* 1B4C8A: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1B4C8E: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1B4C91: ;
    /* 1B4C91: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B4C93: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4C94: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B4C96: jne 0x1b4c91 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B4C91; }
    /* 1B4C98: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4C9A: lea edx, [esp + eax + 0x18] */
    edx = (esp + eax + 0x18u);
    /* 1B4C9E: mov ecx, edi */
    ecx = edi;
    /* 1B4CA0: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
L_1B4CA2: ;
    /* 1B4CA2: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 1B4CA4: mov byte ptr [edx + ecx], al */
    U8((edx + ecx), 0) = (uint8_t)(LO8(eax));
    /* 1B4CA7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4CA8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B4CAA: jne 0x1b4ca2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B4CA2; }
    /* 1B4CAC: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1B4CB0: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1B4CB4: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1B4CB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4CBA: push 0x60000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x60000000u;
    /* 1B4CBF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4CC0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4CC2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4CC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4CC4: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1B4CC8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4CC9: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1B4CCE: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4CD4: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1B4CD6: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4CDC: cmp dword ptr [eax], -1 */
    (void)lf_sub(&fl, U32((eax), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4CDF: jne 0x1b4d0e */
    if (CC_NE(fl)) goto L_1B4D0E;
    /* 1B4CE1: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1B4CE6: call 0x1b4760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B4760)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1B4CEB: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4CF1: mov dword ptr [ecx + 0x134], eax */
    U32((ecx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4CF7: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4CFD: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 1B4D03: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4D05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B4D06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4D07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B4D08: mov esp, ebp */
    esp = ebp;
    /* 1B4D0A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B4D0B: ret 0xc */
    goto Lret;
L_1B4D0E: ;
    /* 1B4D0E: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4D14: mov dword ptr [eax + 0x130], 4 */
    U32((eax + 0x130u), 0) = (uint32_t)(0x4u);
    /* 1B4D1E: mov eax, 1 */
    eax = 0x1u;
    /* 1B4D23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B4D24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4D25: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B4D26: mov esp, ebp */
    esp = ebp;
    /* 1B4D28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B4D29: ret 0xc */
    goto Lret;
L_1B4D2C: ;
    /* 1B4D2C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1B4D2F: mov edx, dword ptr [eax + 0xbfc] */
    edx = U32((eax + 0xBFCu), 0);
    /* 1B4D35: mov ecx, 0xd */
    ecx = 0xDu;
    /* 1B4D3A: mov dword ptr [edx + 0x134], ecx */
    U32((edx + 0x134u), 0) = (uint32_t)(ecx);
    /* 1B4D40: mov eax, dword ptr [eax + 0xbfc] */
    eax = U32((eax + 0xBFCu), 0);
    /* 1B4D46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B4D47: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4D48: mov dword ptr [eax + 0x130], ecx */
    U32((eax + 0x130u), 0) = (uint32_t)(ecx);
    /* 1B4D4E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4D50: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B4D51: mov esp, ebp */
    esp = ebp;
    /* 1B4D53: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B4D54: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
