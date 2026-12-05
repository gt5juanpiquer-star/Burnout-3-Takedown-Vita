/* 0x0033CA17 — elevado automáticamente de 250 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341925(void);
extern void fn_00341F38(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033CA17(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(8147);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_33CA17: ;
    /* 33CA17: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CA18: mov ebp, esp */
    ebp = esp;
    /* 33CA1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CA1B: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 33CA1E: and dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 33CA21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CA22: mov esi, ecx */
    esi = ecx;
    /* 33CA24: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 33CA27: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 33CA2C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA2E: jne 0x33ca3a */
    if (CC_NE(fl)) goto L_33CA3A;
    /* 33CA30: test byte ptr [ebp + 0x14], 4 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33CA34: je 0x33cb0b */
    if (CC_E(fl)) goto L_33CB0B;
L_33CA3A: ;
    /* 33CA3A: lea ecx, [ebp + 0x10] */
    ecx = (ebp + 0x10u);
    /* 33CA3D: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 33CA42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA44: je 0x33cb0b */
    if (CC_E(fl)) goto L_33CB0B;
    /* 33CA4A: mov eax, ebx */
    eax = ebx;
    /* 33CA4C: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 33CA4E: not eax */
    eax = ~eax;
    /* 33CA50: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 33CA53: test eax, ecx */
    (void)lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA55: jne 0x33cb0b */
    if (CC_NE(fl)) goto L_33CB0B;
    /* 33CA5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CA5C: lea edi, [esi + 0xa80] */
    edi = (esi + 0xA80u);
    /* 33CA62: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 33CA64: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA66: je 0x33ca89 */
    if (CC_E(fl)) goto L_33CA89;
L_33CA68: ;
    /* 33CA68: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 33CA6B: cmp edx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33CA6E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33CA70: jne 0x33ca83 */
    if (CC_NE(fl)) goto L_33CA83;
    /* 33CA72: cmp dword ptr [eax + 0x14], ebx */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA75: jne 0x33ca83 */
    if (CC_NE(fl)) goto L_33CA83;
    /* 33CA77: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA79: jne 0x33cad3 */
    if (CC_NE(fl)) goto L_33CAD3;
    /* 33CA7B: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 33CA7E: cmp edx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33CA81: je 0x33cad3 */
    if (CC_E(fl)) goto L_33CAD3;
L_33CA83: ;
    /* 33CA83: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA85: mov eax, ecx */
    eax = ecx;
    /* 33CA87: jne 0x33ca68 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33CA68; }
L_33CA89: ;
    /* 33CA89: push 0x3754454e */
    esp -= 4;
    P_U32(esp, 0) = 0x3754454Eu;
    /* 33CA8E: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 33CA90: mov ecx, esi */
    ecx = esi;
    /* 33CA92: call 0x341925 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341925)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33CA97: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA99: je 0x33cb0a */
    if (CC_E(fl)) goto L_33CB0A;
    /* 33CA9B: mov dword ptr [eax + 8], 1 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x1u);
L_33CAA2: ;
    /* 33CAA2: and dword ptr [esi + 0xa88], 0 */
    U32((esi + 0xA88u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xA88u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33CAA9: and dword ptr [esi + 0xa8c], 0 */
    U32((esi + 0xA8Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xA8Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33CAB0: mov cx, word ptr [ebp + 0x14] */
    SET_LO16(ecx, U16((ebp + 0x14u), 0));
    /* 33CAB4: mov dx, word ptr [ebp + 0x18] */
    SET_LO16(edx, U16((ebp + 0x18u), 0));
    /* 33CAB8: mov word ptr [eax + 0xc], cx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 33CABC: mov word ptr [eax + 0xe], dx */
    U16((eax + 0xEu), 0) = (uint16_t)(LO16(edx));
    /* 33CAC0: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 33CAC3: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 33CAC6: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 33CAC9: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 33CACC: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 33CACF: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 33CAD1: jmp 0x33caf6 */
    goto L_33CAF6;
L_33CAD3: ;
    /* 33CAD3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33CAD5: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 33CAD8: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 33CADA: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 33CADD: jmp 0x33caa2 */
    XB_PUNTO();
    goto L_33CAA2;
L_33CADF: ;
    /* 33CADF: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 33CAE1: mov dword ptr [ebp + 0x14], esi */
    U32((ebp + 0x14u), 0) = (uint32_t)(esi);
    /* 33CAE4: mov esi, dword ptr [ecx + 0x14] */
    esi = U32((ecx + 0x14u), 0);
    /* 33CAE7: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CAE9: ja 0x33cafa */
    if (CC_A(fl)) goto L_33CAFA;
    /* 33CAEB: jne 0x33caf3 */
    if (CC_NE(fl)) goto L_33CAF3;
    /* 33CAED: cmp dx, word ptr [ecx + 0xe] */
    (void)lf_sub(&fl, LO16(edx), U16((ecx + 0xEu), 0), 0xFFFFu, 0x8000u);
    /* 33CAF1: jb 0x33cafa */
    if (CC_B(fl)) goto L_33CAFA;
L_33CAF3: ;
    /* 33CAF3: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
L_33CAF6: ;
    /* 33CAF6: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CAF8: jne 0x33cadf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33CADF; }
L_33CAFA: ;
    /* 33CAFA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 33CAFC: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 33CAFF: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 33CB02: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 33CB05: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 33CB07: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_33CB0A: ;
    /* 33CB0A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33CB0B: ;
    /* 33CB0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33CB0C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33CB0D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33CB0E: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
