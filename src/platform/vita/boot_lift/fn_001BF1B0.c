/* 0x001BF1B0 — elevado automáticamente de 254 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/
extern float xb_xm0_ret;

uint32_t fn_001BF1B0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4020);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1BF1B0: ;
    /* 1BF1B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF1B1: lea ebp, [ebx + 0x81dc] */
    ebp = (ebx + 0x81DCu);
    /* 1BF1B7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BF1B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF1BA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF1BC: mov edx, ebp */
    edx = ebp;
    /* 1BF1BE: mov edi, edi */
    edi = edi;
L_1BF1C0: ;
    /* 1BF1C0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BF1C2: jne 0x1bf1ee */
    if (CC_NE(fl)) goto L_1BF1EE;
    /* 1BF1C4: cmp dword ptr [edx], 0 */
    (void)lf_sub(&fl, U32((edx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF1C7: je 0x1bf1cb */
    if (CC_E(fl)) goto L_1BF1CB;
    /* 1BF1C9: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_1BF1CB: ;
    /* 1BF1CB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BF1CC: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF1CF: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF1D2: jl 0x1bf1c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BF1C0; }
    /* 1BF1D4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BF1D6: jne 0x1bf1ee */
    if (CC_NE(fl)) goto L_1BF1EE;
    /* 1BF1D8: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1BF1DC: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1BF1E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BF1E1: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 1BF1E4: mov dword ptr [ebx + 0x81f0], ecx */
    U32((ebx + 0x81F0u), 0) = (uint32_t)(ecx);
    /* 1BF1EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BF1EB: ret 8 */
    goto Lret;
L_1BF1EE: ;
    /* 1BF1EE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BF1EF: je 0x1bf278 */
    if (CC_E(fl)) goto L_1BF278;
    /* 1BF1F5: mov edx, 5 */
    edx = 0x5u;
    /* 1BF1FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF1FB: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF1FD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF1FF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF201: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF203: jle 0x1bf22d */
    if (CC_LE(fl)) goto L_1BF22D;
    /* 1BF205: mov eax, ebp */
    eax = ebp;
    /* 1BF207: lea ecx, [ebx + ecx*4 + 0x81f0] */
    ecx = (ebx + ecx * 4 + 0x81F0u);
    /* 1BF20E: mov edi, edi */
    edi = edi;
L_1BF210: ;
    /* 1BF210: mov ebp, dword ptr [ecx - 0x14] */
    ebp = U32((ecx + 0xFFFFFFECu), 0);
    /* 1BF213: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 1BF215: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 1BF217: mov dword ptr [eax + 0x14], ebp */
    U32((eax + 0x14u), 0) = (uint32_t)(ebp);
    /* 1BF21A: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF21D: je 0x1bf222 */
    if (CC_E(fl)) goto L_1BF222;
    /* 1BF21F: lea edi, [esi + 1] */
    edi = (esi + 0x1u);
L_1BF222: ;
    /* 1BF222: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BF223: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF226: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF229: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF22B: jl 0x1bf210 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BF210; }
L_1BF22D: ;
    /* 1BF22D: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1BF231: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1BF235: mov dword ptr [ebx + edi*4 + 0x81dc], edx */
    U32((ebx + edi * 4 + 0x81DCu), 0) = (uint32_t)(edx);
    /* 1BF23C: lea edx, [edi + 1] */
    edx = (edi + 0x1u);
    /* 1BF23F: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF242: mov dword ptr [ebx + edi*4 + 0x81f0], eax */
    U32((ebx + edi * 4 + 0x81F0u), 0) = (uint32_t)(eax);
    /* 1BF249: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BF24A: jge 0x1bf2a9 */
    if (CC_GE(fl)) goto L_1BF2A9;
    /* 1BF24C: mov ecx, 5 */
    ecx = 0x5u;
    /* 1BF251: lea eax, [ebx + edx*4 + 0x81f0] */
    eax = (ebx + edx * 4 + 0x81F0u);
    /* 1BF258: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF25A: lea ebx, [ebx] */
    ebx = (ebx);
L_1BF260: ;
    /* 1BF260: mov dword ptr [eax - 0x14], 0 */
    U32((eax + 0xFFFFFFECu), 0) = (uint32_t)(0x0u);
    /* 1BF267: mov dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1BF26D: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF270: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BF271: jne 0x1bf260 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1BF260; }
    /* 1BF273: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BF274: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BF275: ret 8 */
    goto Lret;
L_1BF278: ;
    /* 1BF278: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF27A: mov eax, ebp */
    eax = ebp;
    /* 1BF27C: lea esp, [esp] */
    esp = (esp);
L_1BF280: ;
    /* 1BF280: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF283: je 0x1bf293 */
    if (CC_E(fl)) goto L_1BF293;
    /* 1BF285: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BF286: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF289: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF28C: jl 0x1bf280 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BF280; }
    /* 1BF28E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BF28F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BF290: ret 8 */
    goto Lret;
L_1BF293: ;
    /* 1BF293: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1BF297: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1BF29B: mov dword ptr [ebx + ecx*4 + 0x81dc], edx */
    U32((ebx + ecx * 4 + 0x81DCu), 0) = (uint32_t)(edx);
    /* 1BF2A2: mov dword ptr [ebx + ecx*4 + 0x81f0], eax */
    U32((ebx + ecx * 4 + 0x81F0u), 0) = (uint32_t)(eax);
L_1BF2A9: ;
    /* 1BF2A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BF2AA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BF2AB: ret 8 */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
