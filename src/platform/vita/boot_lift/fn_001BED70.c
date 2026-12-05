/* 0x001BED70 — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001BED70(uint32_t a_s0)
{
    XB_COV(4013);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1BED70: ;
    /* 1BED70: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1BED74: mov al, byte ptr [ecx + 0x8204] */
    SET_LO8(eax, U8((ecx + 0x8204u), 0));
    /* 1BED7A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BED7C: je 0x1bedff */
    if (CC_E(fl)) goto L_1BEDFF;
    /* 1BED82: mov eax, dword ptr [ecx + 0x81d8] */
    eax = U32((ecx + 0x81D8u), 0);
    /* 1BED88: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 1BED8B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BED8C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BED8E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BED90: jle 0x1bedfe */
    if (CC_LE(fl)) goto L_1BEDFE;
    /* 1BED92: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BED93: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BED94: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BED95: mov ebp, 8 */
    ebp = 0x8u;
    /* 1BED9A: lea ebx, [ebx] */
    ebx = (ebx);
L_1BEDA0: ;
    /* 1BEDA0: mov esi, dword ptr [eax + ebp] */
    esi = U32((eax + ebp), 0);
    /* 1BEDA3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDA5: je 0x1bedea */
    if (CC_E(fl)) goto L_1BEDEA;
    /* 1BEDA7: mov ecx, dword ptr [esi + 0x4ac] */
    ecx = U32((esi + 0x4ACu), 0);
    /* 1BEDAD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDAF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDB1: jle 0x1bedc3 */
    if (CC_LE(fl)) goto L_1BEDC3;
    /* 1BEDB3: lea edx, [esi + 0x2c] */
    edx = (esi + 0x2Cu);
L_1BEDB6: ;
    /* 1BEDB6: cmp dword ptr [edx], 2 */
    (void)lf_sub(&fl, U32((edx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDB9: je 0x1bee02 */
    if (CC_E(fl)) goto L_1BEE02;
    /* 1BEDBB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEDBC: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDBF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDC1: jl 0x1bedb6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BEDB6; }
L_1BEDC3: ;
    /* 1BEDC3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1BEDC5: ;
    /* 1BEDC5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDC7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDC9: jle 0x1bedde */
    if (CC_LE(fl)) goto L_1BEDDE;
    /* 1BEDCB: lea edx, [esi + 0x26c] */
    edx = (esi + 0x26Cu);
L_1BEDD1: ;
    /* 1BEDD1: cmp dword ptr [edx], 2 */
    (void)lf_sub(&fl, U32((edx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDD4: je 0x1bee0b */
    if (CC_E(fl)) goto L_1BEE0B;
    /* 1BEDD6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEDD7: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDDA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDDC: jl 0x1bedd1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BEDD1; }
L_1BEDDE: ;
    /* 1BEDDE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1BEDE0: ;
    /* 1BEDE0: and byte ptr [edi], 0xfe */
    U8((edi), 0) = (uint8_t)(lf_logic(&fl, U8((edi), 0) & 0xFEu, 0xFFu, 0x80u));
    /* 1BEDE3: and byte ptr [eax], 0xfe */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) & 0xFEu, 0xFFu, 0x80u));
    /* 1BEDE6: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_1BEDEA: ;
    /* 1BEDEA: mov eax, dword ptr [ecx + 0x81d8] */
    eax = U32((ecx + 0x81D8u), 0);
    /* 1BEDF0: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 1BEDF3: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEDF4: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDF7: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEDF9: jl 0x1beda0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BEDA0; }
    /* 1BEDFB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BEDFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BEDFD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1BEDFE: ;
    /* 1BEDFE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1BEDFF: ;
    /* 1BEDFF: ret 4 */
    goto Lret;
L_1BEE02: ;
    /* 1BEE02: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1BEE05: mov edi, dword ptr [esi + eax*8 + 0x34] */
    edi = U32((esi + eax * 8 + 0x34u), 0);
    /* 1BEE09: jmp 0x1bedc5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1BEDC5; }
L_1BEE0B: ;
    /* 1BEE0B: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1BEE0E: mov eax, dword ptr [esi + ecx*8 + 0x274] */
    eax = U32((esi + ecx * 8 + 0x274u), 0);
    /* 1BEE15: jmp 0x1bede0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1BEDE0; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
