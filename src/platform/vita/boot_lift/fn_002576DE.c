/* 0x002576DE — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002576DE(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6908);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2576DE: ;
    /* 2576DE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2576DF: mov ebp, esp */
    ebp = esp;
    /* 2576E1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2576E2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2576E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2576E5: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2576E8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2576EA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2576EB: cmp bx, ax */
    (void)lf_sub(&fl, LO16(ebx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 2576EE: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2576F1: jle 0x2576fe */
    if (CC_LE(fl)) goto L_2576FE;
L_2576F3: ;
    /* 2576F3: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2576F5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2576F6: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 2576F9: jl 0x2576f3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2576F3; }
    /* 2576FB: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
L_2576FE: ;
    /* 2576FE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 257701: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 257702: cmp word ptr [ebp + 0x10], 2 */
    (void)lf_sub(&fl, U16((ebp + 0x10u), 0), 0x2u, 0xFFFFu, 0x8000u);
    /* 257707: jne 0x257748 */
    if (CC_NE(fl)) goto L_257748;
    /* 257709: mov edx, eax */
    edx = eax;
    /* 25770B: sar dx, cl */
    SET_LO16(edx, lf_sar(&fl, LO16(edx), LO8(ecx), 0xFFFFu, 0x8000u));
    /* 25770E: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 257711: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257712: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 257714: mov esi, ebx */
    esi = ebx;
    /* 257716: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 257718: sar ax, cl */
    SET_LO16(eax, lf_sar(&fl, LO16(eax), LO8(ecx), 0xFFFFu, 0x8000u));
    /* 25771B: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 25771E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25771F: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 257722: and edx, ebx */
    edx = lf_logic(&fl, edx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 257724: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 257726: neg ax */
    SET_LO16(eax, lf_neg(&fl, LO16(eax), 0xFFFFu, 0x8000u));
    /* 257729: mov word ptr [edi + 2], si */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(esi));
    /* 25772D: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 257730: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 257731: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 257733: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 257736: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 257737: cmp dx, si */
    (void)lf_sub(&fl, LO16(edx), LO16(esi), 0xFFFFu, 0x8000u);
    /* 25773A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25773B: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 25773E: jge 0x257742 */
    if (CC_GE(fl)) goto L_257742;
    /* 257740: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
L_257742: ;
    /* 257742: mov word ptr [ecx + 2], ax */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 257746: jmp 0x257764 */
    goto L_257764;
L_257748: ;
    /* 257748: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 25774B: and ebx, eax */
    ebx = lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25774D: sar ax, cl */
    SET_LO16(eax, lf_sar(&fl, LO16(eax), LO8(ecx), 0xFFFFu, 0x8000u));
    /* 257750: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 257753: mov word ptr [edx], bx */
    U16((edx), 0) = (uint16_t)(LO16(ebx));
    /* 257756: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 257758: neg ax */
    SET_LO16(eax, lf_neg(&fl, LO16(eax), 0xFFFFu, 0x8000u));
    /* 25775B: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25775D: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 257760: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 257761: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
L_257764: ;
    /* 257764: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 257765: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 257766: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
