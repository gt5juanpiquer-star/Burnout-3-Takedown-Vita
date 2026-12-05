#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001CEED0 — elevado automáticamente de 458 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CED40(void);
extern void fn_001CEDB0(void);
extern void fn_001CEE90(void);
extern void fn_001D15CE(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CEED0(uint32_t eax)
{
    XB_COV(4192);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_1CEED0: ;
    /* 1CEED0: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEED3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEED4: mov esi, eax */
    esi = eax;
    /* 1CEED6: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 1CEEDC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CEEDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEEDF: call dword ptr [ecx + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0x24u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CEEE2: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 1CEEE8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1CEEEA: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1CEEEE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEEEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEEF0: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CEEF3: test byte ptr [esp + 0xc], 2 */
    (void)lf_logic(&fl, P_U8((esp + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1CEEF8: je 0x1cef83 */
    if (CC_E(fl)) goto L_1CEF83;
    /* 1CEEFE: mov eax, dword ptr [esi + 0x248] */
    eax = U32((esi + 0x248u), 0);
    /* 1CEF04: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1CEF06: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 1CEF0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEF0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEF0C: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CEF0F: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1CEF12: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1CEF14: je 0x1cef3e */
    if (CC_E(fl)) goto L_1CEF3E;
    /* 1CEF16: test dword ptr [esp + 4], 0x10000 */
    (void)lf_logic(&fl, P_U32((esp + 0x4u), 0) & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEF1E: jne 0x1cef83 */
    if (CC_NE(fl)) goto L_1CEF83;
    /* 1CEF20: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEF23: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1CEF25: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1CEF28: je 0x1cef37 */
    if (CC_E(fl)) goto L_1CEF37;
    /* 1CEF2A: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEF2D: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1CEF30: call 0x1cedb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CEDB0)(esi);
    /* 1CEF35: jmp 0x1cef3e */
    goto L_1CEF3E;
L_1CEF37: ;
    /* 1CEF37: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CEF39: call 0x1ced40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CED40)(esi, P_U32(esp, 0));
    esp += 4;
L_1CEF3E: ;
    /* 1CEF3E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEF3F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEF40: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEF42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEF43: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1CEF47: jmp 0x1cef50 */
    goto L_1CEF50;
L_1CEF50: ;
    /* 1CEF50: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEF52: lea eax, [esi + 0x9c] */
    eax = (esi + 0x9Cu);
L_1CEF58: ;
    /* 1CEF58: cmp dword ptr [eax], 0x8000000a */
    (void)lf_sub(&fl, U32((eax), 0), 0x8000000Au, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEF5E: jne 0x1cef8f */
    if (CC_NE(fl)) goto L_1CEF8F;
    /* 1CEF60: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CEF61: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEF64: cmp edi, 0x20 */
    (void)lf_sub(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEF67: jl 0x1cef58 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CEF58; }
L_1CEF69: ;
    /* 1CEF69: cmp byte ptr [esi + 0x2c], bl */
    (void)lf_sub(&fl, U8((esi + 0x2Cu), 0), LO8(ebx), 0xFFu, 0x80u);
L_1CEF6C: ;
    /* 1CEF6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CEF6D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CEF6E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CEF6F: je 0x1cef83 */
    if (CC_E(fl)) goto L_1CEF83;
    /* 1CEF71: test byte ptr [esi + 0x28], 1 */
    (void)lf_logic(&fl, U8((esi + 0x28u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1CEF75: jne 0x1cef83 */
    if (CC_NE(fl)) goto L_1CEF83;
    /* 1CEF77: mov eax, dword ptr [esi + 0x248] */
    eax = U32((esi + 0x248u), 0);
    /* 1CEF7D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CEF7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEF80: call dword ptr [ecx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x14u), 0))(P_U32(esp, 0));
L_1CEF83: ;
    /* 1CEF83: mov ecx, esi */
    ecx = esi;
    /* 1CEF85: call 0x1cee90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CEE90)(ecx);
    /* 1CEF8A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CEF8B: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEF8E: ret  */
    goto Lret;
L_1CEF8F: ;
    /* 1CEF8F: test byte ptr [esp + 0x10], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x10u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1CEF94: je 0x1cef69 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1CEF69; }
    /* 1CEF96: cmp byte ptr [esi + 0x2c], bl */
    (void)lf_sub(&fl, U8((esi + 0x2Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1CEF99: jne 0x1cef6c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CEF6C; }
    /* 1CEF9B: cmp byte ptr [esi + 0x2d], bl */
    (void)lf_sub(&fl, U8((esi + 0x2Du), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1CEF9E: jne 0x1cef69 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CEF69; }
    /* 1CEFA0: cmp dword ptr [esp + 0x14], 8 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEFA5: jge 0x1cef69 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1CEF69; }
    /* 1CEFA7: mov ebp, dword ptr [esi + 0x264] */
    ebp = U32((esi + 0x264u), 0);
    /* 1CEFAD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEFAF: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1CEFB3: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1CEFB7: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1CEFBB: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1CEFBF: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1CEFC3: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1CEFC7: mov eax, edi */
    eax = edi;
    /* 1CEFC9: shl eax, 0xd */
    eax = lf_shl(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEFCC: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEFCE: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1CEFD2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEFD3: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1CEFD7: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 1CEFDD: lea ebp, [esi + 0x220] */
    ebp = (esi + 0x220u);
    /* 1CEFE3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEFE4: mov dword ptr [esp + 0x28], 0x2000 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x2000u);
    /* 1CEFEC: mov dword ptr [esp + 0x2c], ebp */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 1CEFF0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CEFF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEFF3: call dword ptr [ecx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ecx + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1CEFF6: lea eax, [esi + edi*4 + 0x9c] */
    eax = (esi + edi * 4 + 0x9Cu);
    /* 1CEFFD: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1CF001: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1CF004: cmp eax, 0x2000 */
    (void)lf_sub(&fl, eax, 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF009: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 1CF00D: mov dword ptr [esp + 0x2c], ebx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 1CF011: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1CF015: jne 0x1cf024 */
    if (CC_NE(fl)) goto L_1CF024;
    /* 1CF017: mov ecx, dword ptr [esi + 0x258] */
    ecx = U32((esi + 0x258u), 0);
    /* 1CF01D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1CF020: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1CF022: ja 0x1cf030 */
    if (CC_A(fl)) goto L_1CF030;
L_1CF024: ;
    /* 1CF024: mov byte ptr [esi + 0x2c], 1 */
    U8((esi + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* 1CF028: mov dword ptr [esp + 0x2c], 1 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x1u);
L_1CF030: ;
    /* 1CF030: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF032: jne 0x1cf049 */
    if (CC_NE(fl)) goto L_1CF049;
    /* 1CF034: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1CF038: mov ecx, 0x800 */
    ecx = 0x800u;
    /* 1CF03D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF03F: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1CF041: mov dword ptr [esp + 0x20], 0x2000 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x2000u);
L_1CF049: ;
    /* 1CF049: test byte ptr [esi + 0x28], 1 */
    (void)lf_logic(&fl, U8((esi + 0x28u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1CF04D: jne 0x1cf064 */
    if (CC_NE(fl)) goto L_1CF064;
    /* 1CF04F: mov eax, dword ptr [esi + 0x248] */
    eax = U32((esi + 0x248u), 0);
    /* 1CF055: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CF057: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF058: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1CF05C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF05D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF05E: call dword ptr [ecx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ecx + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1CF061: inc dword ptr [esi + 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x4Cu), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1CF064: ;
    /* 1CF064: mov eax, dword ptr [esi + 0x25c] */
    eax = U32((esi + 0x25Cu), 0);
    /* 1CF06A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CF06C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF06D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF06E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF06F: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1CF074: sub eax, dword ptr [esi + 0x22c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x22Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1CF07A: mov dword ptr [esi + 0x234], eax */
    U32((esi + 0x234u), 0) = (uint32_t)(eax);
    /* 1CF080: mov eax, dword ptr [esi + 0x248] */
    eax = U32((esi + 0x248u), 0);
    /* 1CF086: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CF088: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1CF08C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF08D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF08E: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CF091: inc dword ptr [esp + 0x14] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1CF095: jmp 0x1cef50 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1CEF50; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
