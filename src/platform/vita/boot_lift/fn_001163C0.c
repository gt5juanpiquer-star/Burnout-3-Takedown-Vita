/* 0x001163C0 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * **FUN_00115FC0** [S] — detached→gone: when a flying-part (type-7) record */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern float xb_xm0_ret;
typedef uint32_t (*lfn0)(void);

uint32_t fn_001163C0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3066);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1163C0: ;
    /* 1163C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1163C1: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1163C4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1163C5: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1163C9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1163CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1163CD: mov edi, dword ptr [eax + ebp + 0x7c] */
    edi = U32((eax + ebp + 0x7Cu), 0);
    /* 1163D1: mov eax, dword ptr [ebp + 0x1cb70] */
    eax = U32((ebp + 0x1CB70u), 0);
    /* 1163D7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1163D9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1163DB: jle 0x116423 */
    if (CC_LE(fl)) goto L_116423;
    /* 1163DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1163DE: lea esi, [ebp + 0x70] */
    esi = (ebp + 0x70u);
L_1163E1: ;
    /* 1163E1: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 1163E3: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 1163E5: je 0x1163fb */
    if (CC_E(fl)) goto L_1163FB;
    /* 1163E7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1163E9: je 0x1163fb */
    if (CC_E(fl)) goto L_1163FB;
    /* 1163EB: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 1163ED: je 0x1163fb */
    if (CC_E(fl)) goto L_1163FB;
    /* 1163EF: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 1163F1: je 0x1163fb */
    if (CC_E(fl)) goto L_1163FB;
    /* 1163F3: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 1163F5: je 0x1163fb */
    if (CC_E(fl)) goto L_1163FB;
    /* 1163F7: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 1163F9: jne 0x116414 */
    if (CC_NE(fl)) goto L_116414;
L_1163FB: ;
    /* 1163FB: cmp byte ptr [esi], 7 */
    (void)lf_sub(&fl, U8((esi), 0), 0x7u, 0xFFu, 0x80u);
    /* 1163FE: jne 0x116414 */
    if (CC_NE(fl)) goto L_116414;
    /* 116400: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 116403: cmp dword ptr [ecx + 0x2b0], edi */
    (void)lf_sub(&fl, U32((ecx + 0x2B0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 116409: jne 0x116414 */
    if (CC_NE(fl)) goto L_116414;
    /* 11640B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11640D: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0xCu), 0))(ecx);
    /* 116410: mov byte ptr [esi + 1], 1 */
    U8((esi + 0x1u), 0) = (uint8_t)(0x1u);
L_116414: ;
    /* 116414: mov eax, dword ptr [ebp + 0x1cb70] */
    eax = U32((ebp + 0x1CB70u), 0);
    /* 11641A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11641B: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11641E: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116420: jl 0x1163e1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1163E1; }
    /* 116422: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_116423: ;
    /* 116423: mov eax, dword ptr [edi + 0xcc0] */
    eax = U32((edi + 0xCC0u), 0);
    /* 116429: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 11642C: mov al, byte ptr [edx + 0xc] */
    SET_LO8(eax, U8((edx + 0xCu), 0));
    /* 11642F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116431: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 116433: jle 0x11646e */
    if (CC_LE(fl)) goto L_11646E;
    /* 116435: jmp 0x116440 */
    goto L_116440;
L_116440: ;
    /* 116440: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 116446: mov dl, byte ptr [ecx + eax + 0x4b2] */
    SET_LO8(edx, U8((ecx + eax + 0x4B2u), 0));
    /* 11644D: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 116450: lea eax, [ecx + eax + 0x4b2] */
    eax = (ecx + eax + 0x4B2u);
    /* 116457: jne 0x11645c */
    if (CC_NE(fl)) goto L_11645C;
    /* 116459: mov byte ptr [eax], 4 */
    U8((eax), 0) = (uint8_t)(0x4u);
L_11645C: ;
    /* 11645C: mov edx, dword ptr [edi + 0xcc0] */
    edx = U32((edi + 0xCC0u), 0);
    /* 116462: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 116465: movsx edx, byte ptr [eax + 0xc] */
    edx = SX8(U8((eax + 0xCu), 0));
    /* 116469: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11646A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11646C: jl 0x116440 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_116440; }
L_11646E: ;
    /* 11646E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11646F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 116470: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 116471: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
