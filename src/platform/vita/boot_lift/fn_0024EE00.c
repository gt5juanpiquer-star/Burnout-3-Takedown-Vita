/* 0x0024EE00 — elevado automáticamente de 202 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F945(void);
extern void fn_00250DF0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024EE00(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6702);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24EE00: ;
    /* 24EE00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EE01: mov ebp, esp */
    ebp = esp;
    /* 24EE03: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EE04: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EE05: mov esi, ecx */
    esi = ecx;
    /* 24EE07: cmp dword ptr [esi + 0xfc], 0 */
    (void)lf_sub(&fl, U32((esi + 0xFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE0E: je 0x24eec5 */
    if (CC_E(fl)) goto L_24EEC5;
    /* 24EE14: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EE15: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 24EE1B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE1D: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE20: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 24EE23: mov eax, dword ptr [esi + 0xfc] */
    eax = U32((esi + 0xFCu), 0);
    /* 24EE29: je 0x24ee2f */
    if (CC_E(fl)) goto L_24EE2F;
    /* 24EE2B: mov edx, eax */
    edx = eax;
    /* 24EE2D: jmp 0x24ee51 */
    goto L_24EE51;
L_24EE2F: ;
    /* 24EE2F: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE32: jb 0x24ee51 */
    if (CC_B(fl)) goto L_24EE51;
    /* 24EE34: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24EE36: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE38: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 24EE39: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EE3A: lea ecx, [esi + eax*8 + 0x64] */
    ecx = (esi + eax * 8 + 0x64u);
L_24EE3E: ;
    /* 24EE3E: cmp dword ptr [ecx], 1 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE41: je 0x24ee4e */
    if (CC_E(fl)) goto L_24EE4E;
    /* 24EE43: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EE44: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE47: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE4A: jbe 0x24ee3e */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_24EE3E; }
    /* 24EE4C: jmp 0x24ee51 */
    goto L_24EE51;
L_24EE4E: ;
    /* 24EE4E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE50: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24EE51: ;
    /* 24EE51: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE53: jb 0x24ee57 */
    if (CC_B(fl)) goto L_24EE57;
    /* 24EE55: mov edx, eax */
    edx = eax;
L_24EE57: ;
    /* 24EE57: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE59: jbe 0x24ee9a */
    if (CC_BE(fl)) goto L_24EE9A;
    /* 24EE5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EE5C: mov ebx, edx */
    ebx = edx;
L_24EE5E: ;
    /* 24EE5E: dec dword ptr [esi + 0xfc] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xFCu), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0xFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24EE64: mov eax, dword ptr [esi + 0xfc] */
    eax = U32((esi + 0xFCu), 0);
    /* 24EE6A: mov ecx, dword ptr [esi + eax*8 + 0x6c] */
    ecx = U32((esi + eax * 8 + 0x6Cu), 0);
    /* 24EE6E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EE6F: je 0x24ee7f */
    if (CC_E(fl)) goto L_24EE7F;
    /* 24EE71: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EE72: jne 0x24ee88 */
    if (CC_NE(fl)) goto L_24EE88;
    /* 24EE74: mov ecx, dword ptr [esi + eax*8 + 0x70] */
    ecx = U32((esi + eax * 8 + 0x70u), 0);
    /* 24EE78: call 0x250df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250DF0)(ecx);
    /* 24EE7D: jmp 0x24ee88 */
    goto L_24EE88;
L_24EE7F: ;
    /* 24EE7F: mov ecx, dword ptr [esi + eax*8 + 0x70] */
    ecx = U32((esi + eax * 8 + 0x70u), 0);
    /* 24EE83: call 0x24f945 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F945)(ecx);
L_24EE88: ;
    /* 24EE88: mov ecx, dword ptr [esi + 0xfc] */
    ecx = U32((esi + 0xFCu), 0);
    /* 24EE8E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EE90: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EE91: lea edi, [esi + ecx*8 + 0x6c] */
    edi = (esi + ecx * 8 + 0x6Cu);
    /* 24EE95: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24EE96: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24EE97: jne 0x24ee5e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24EE5E; }
    /* 24EE99: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24EE9A: ;
    /* 24EE9A: cmp dword ptr [esi + 0xfc], 0 */
    (void)lf_sub(&fl, U32((esi + 0xFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EEA1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24EEA2: je 0x24eebc */
    if (CC_E(fl)) goto L_24EEBC;
    /* 24EEA4: lea edx, [esi + 0x50] */
    edx = (esi + 0x50u);
    /* 24EEA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EEA8: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24EEAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EEAC: mov eax, 0xffffd8f0 */
    eax = 0xFFFFD8F0u;
    /* 24EEB1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EEB2: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EEB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EEB6: call dword ptr [0x36bc80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x0036BC80u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_24EEBC: ;
    /* 24EEBC: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 24EEBF: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
L_24EEC5: ;
    /* 24EEC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24EEC6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24EEC7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
