/* 0x0022B020 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/

uint32_t fn_0022B020(uint32_t eax, uint32_t ecx, uint32_t ebx)
{
    XB_COV(6134);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(768), esp;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 768 - 4;
    P_U32(esp, 0) = 0;
L_22B020: ;
    /* 22B020: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B021: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 22B027: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B028: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B029: lea edi, [ecx + 1] */
    edi = (ecx + 0x1u);
    /* 22B02C: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B02F: mov edx, ecx */
    edx = ecx;
    /* 22B031: jl 0x22b064 */
    if (CC_L(fl)) goto L_22B064;
    /* 22B033: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B034: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B035: mov esi, edi */
    esi = edi;
    /* 22B037: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B03A: lea edx, [esi*4] */
    edx = (esi * 4);
    /* 22B041: mov ebp, edx */
    ebp = edx;
    /* 22B043: mov edx, ecx */
    edx = ecx;
    /* 22B045: lea eax, [ebx + ecx*4 - 8] */
    eax = (ebx + ecx * 4 + 0xFFFFFFF8u);
    /* 22B049: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22B04B: jmp 0x22b050 */
    goto L_22B050;
L_22B050: ;
    /* 22B050: fadd dword ptr [eax + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0x8u), 0))));
    /* 22B053: sub eax, 0x10 */
    eax = lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B056: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B057: fadd dword ptr [eax + 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0x14u), 0))));
    /* 22B05A: fadd dword ptr [eax + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0x10u), 0))));
    /* 22B05D: fadd dword ptr [eax + 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xCu), 0))));
    /* 22B060: jne 0x22b050 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22B050; }
    /* 22B062: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22B063: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_22B064: ;
    /* 22B064: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B066: jl 0x22b06f */
    if (CC_L(fl)) goto L_22B06F;
L_22B068: ;
    /* 22B068: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B069: fadd dword ptr [ebx + edx*4 + 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebx + edx * 4 + 0x4u), 0))));
    /* 22B06D: jns 0x22b068 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_22B068; }
L_22B06F: ;
    /* 22B06F: fmul dword ptr [0x36c674] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 22B075: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B078: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B079: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B07C: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 22B082: jl 0x22b0c6 */
    if (CC_L(fl)) goto L_22B0C6;
    /* 22B084: lea edx, [ebx + ecx*4 - 8] */
    edx = (ebx + ecx * 4 + 0xFFFFFFF8u);
L_22B088: ;
    /* 22B088: fadd dword ptr [edx + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 22B08B: fcom dword ptr [esp] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp), 0))));
    /* 22B08E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B090: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22B093: je 0x22b0ed */
    if (CC_E(fl)) goto L_22B0ED;
    /* 22B095: fadd dword ptr [edx + 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0x4u), 0))));
    /* 22B098: fcom dword ptr [esp] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp), 0))));
    /* 22B09B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B09D: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22B0A0: je 0x22b0e2 */
    if (CC_E(fl)) goto L_22B0E2;
    /* 22B0A2: fadd dword ptr [edx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 22B0A4: fcom dword ptr [esp] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp), 0))));
    /* 22B0A7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B0A9: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22B0AC: je 0x22b0e5 */
    if (CC_E(fl)) goto L_22B0E5;
    /* 22B0AE: fadd dword ptr [edx - 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0xFFFFFFFCu), 0))));
    /* 22B0B1: fcom dword ptr [esp] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp), 0))));
    /* 22B0B4: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B0B6: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22B0B9: je 0x22b0ea */
    if (CC_E(fl)) goto L_22B0EA;
    /* 22B0BB: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B0BE: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B0C1: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B0C4: jge 0x22b088 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_22B088; }
L_22B0C6: ;
    /* 22B0C6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B0C8: jl 0x22b0ed */
    if (CC_L(fl)) goto L_22B0ED;
    /* 22B0CA: lea ebx, [ebx] */
    ebx = (ebx);
L_22B0D0: ;
    /* 22B0D0: fadd dword ptr [ebx + ecx*4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebx + ecx * 4), 0))));
    /* 22B0D3: fcom dword ptr [esp] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp), 0))));
    /* 22B0D6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B0D8: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22B0DB: je 0x22b0ed */
    if (CC_E(fl)) goto L_22B0ED;
    /* 22B0DD: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B0DE: jns 0x22b0d0 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_22B0D0; }
    /* 22B0E0: jmp 0x22b0ed */
    goto L_22B0ED;
L_22B0E2: ;
    /* 22B0E2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B0E3: jmp 0x22b0ed */
    goto L_22B0ED;
L_22B0E5: ;
    /* 22B0E5: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B0E8: jmp 0x22b0ed */
    goto L_22B0ED;
L_22B0EA: ;
    /* 22B0EA: sub ecx, 3 */
    ecx = lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_22B0ED: ;
    /* 22B0ED: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B0F0: fstp st(0) */
    /* 22B0F2: cmp ecx, 0x4c */
    (void)lf_sub(&fl, ecx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22B0F5: mov eax, 0x4c */
    eax = 0x4Cu;
    /* 22B0FA: jl 0x22b0fe */
    if (CC_L(fl)) goto L_22B0FE;
    /* 22B0FC: mov eax, ecx */
    eax = ecx;
L_22B0FE: ;
    /* 22B0FE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 22B0FF: ret  */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
