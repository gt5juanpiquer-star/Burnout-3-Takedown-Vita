/* 0x001257C0 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_001257C0_elev(uint32_t a_s0, uint32_t a_s1)
{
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
    esp = lf_base + 240 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1257C0: ;
    /* 1257C0: movss xmm0, dword ptr [0x3b1a8c] */
    xm0.u[0] = U32(0x003B1A8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1257C8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1257C9: mov bl, byte ptr [esp + 8] */
    SET_LO8(ebx, U8((esp + 0x8u), 0));
    /* 1257CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1257CE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1257D0: ;
    /* 1257D0: mov eax, dword ptr [esi + 0xcc0] */
    eax = U32((esi + 0xCC0u), 0);
    /* 1257D6: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 1257D9: movsx ecx, byte ptr [edx + 0xc] */
    ecx = SX8(U8((edx + 0xCu), 0));
    /* 1257DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1257DF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1257E1: jle 0x125831 */
    if (CC_LE(fl)) goto L_125831;
    /* 1257E3: add edx, 0xac4 */
    edx = lf_add(&fl, edx, 0xAC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1257E9: lea esp, [esp] */
    esp = (esp);
L_1257F0: ;
    /* 1257F0: cmp edi, dword ptr [edx] */
    (void)lf_sub(&fl, edi, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1257F2: je 0x1257fe */
    if (CC_E(fl)) goto L_1257FE;
    /* 1257F4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1257F5: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1257F8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1257FA: jl 0x1257f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1257F0; }
    /* 1257FC: jmp 0x125831 */
    goto L_125831;
L_1257FE: ;
    /* 1257FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 125800: jl 0x125831 */
    if (CC_L(fl)) goto L_125831;
    /* 125802: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 125804: je 0x125822 */
    if (CC_E(fl)) goto L_125822;
    /* 125806: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 12580C: lea ecx, [ecx + eax + 0x4b2] */
    ecx = (ecx + eax + 0x4B2u);
    /* 125813: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 125815: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 125817: je 0x12581d */
    if (CC_E(fl)) goto L_12581D;
    /* 125819: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 12581B: jne 0x125831 */
    if (CC_NE(fl)) goto L_125831;
L_12581D: ;
    /* 12581D: mov byte ptr [ecx], 2 */
    U8((ecx), 0) = (uint8_t)(0x2u);
    /* 125820: jmp 0x125831 */
    goto L_125831;
L_125822: ;
    /* 125822: mov edx, dword ptr [esi + 0xcc4] */
    edx = U32((esi + 0xCC4u), 0);
    /* 125828: movss dword ptr [edx + eax*4 + 0xf90], xmm0 */
    U32((edx + eax * 4 + 0xF90u), 0) = xm0.u[0];
L_125831: ;
    /* 125831: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 125832: cmp edi, 7 */
    (void)lf_sub(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 125835: jl 0x1257d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1257D0; }
    /* 125837: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 12583D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12583F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 125841: jle 0x125888 */
    if (CC_LE(fl)) goto L_125888;
    /* 125843: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12584B: mov edi, 0xf78 */
    edi = 0xF78u;
L_125850: ;
    /* 125850: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 125856: lea ecx, [eax + edx + 0x4ac] */
    ecx = (eax + edx + 0x4ACu);
    /* 12585D: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 12585F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 125861: je 0x125867 */
    if (CC_E(fl)) goto L_125867;
    /* 125863: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 125865: jne 0x12586a */
    if (CC_NE(fl)) goto L_12586A;
L_125867: ;
    /* 125867: mov byte ptr [ecx], 2 */
    U8((ecx), 0) = (uint8_t)(0x2u);
L_12586A: ;
    /* 12586A: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 12586C: jne 0x125879 */
    if (CC_NE(fl)) goto L_125879;
    /* 12586E: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 125874: movss dword ptr [edi + ecx], xmm0 */
    U32((edi + ecx), 0) = xm0.u[0];
L_125879: ;
    /* 125879: movsx eax, byte ptr [esi + 0x1169] */
    eax = SX8(U8((esi + 0x1169u), 0));
    /* 125880: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 125881: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 125884: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 125886: jl 0x125850 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_125850; }
L_125888: ;
    /* 125888: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 125889: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12588A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_001257C0_nat(uint32_t o, uint8_t f);
void fn_001257C0(uint32_t o, uint8_t f) { if (xk_elev_cal(0x001257C0U)) { fn_001257C0_elev((uint32_t)o, (uint32_t)f); return; } fn_001257C0_nat(o, f); }
