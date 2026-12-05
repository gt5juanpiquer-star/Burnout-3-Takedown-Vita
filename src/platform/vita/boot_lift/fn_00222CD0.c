/* 0x00222CD0 — elevado automáticamente de 146 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00222CD0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5976);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_222CD0: ;
    /* 222CD0: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 222CD4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 222CD6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222CD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222CD8: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 222CDC: mov al, byte ptr [esi + 0x100] */
    SET_LO8(eax, U8((esi + 0x100u), 0));
    /* 222CE2: mov ebp, dword ptr [esi + 0x104] */
    ebp = U32((esi + 0x104u), 0);
    /* 222CE8: jle 0x222d53 */
    if (CC_LE(fl)) goto L_222D53;
    /* 222CEA: movzx ecx, al */
    ecx = LO8(eax);
    /* 222CED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222CEE: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 222CF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222CF3: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 222CF6: mov ecx, ebp */
    ecx = ebp;
    /* 222CF8: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222CFE: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
L_222D02: ;
    /* 222D02: movzx edx, byte ptr [edi] */
    edx = U8((edi), 0);
    /* 222D05: xor edx, ecx */
    edx = lf_logic(&fl, edx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222D07: mov ecx, dword ptr [edx*4 + 0x3709f8] */
    ecx = U32((edx * 4 + 0x3709F8u), 0);
    /* 222D0E: shr ebp, 8 */
    ebp = lf_shr(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 222D11: xor ebp, ecx */
    ebp = lf_logic(&fl, ebp ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222D13: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 222D15: mov byte ptr [esp + 0x14], al */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* 222D19: movzx eax, al */
    eax = LO8(eax);
    /* 222D1C: lea edi, [eax + esi] */
    edi = (eax + esi);
    /* 222D1F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222D21: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 222D23: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 222D25: mov ecx, ebp */
    ecx = ebp;
    /* 222D27: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222D2D: mov dl, byte ptr [ecx + esi] */
    SET_LO8(edx, U8((ecx + esi), 0));
    /* 222D30: mov byte ptr [edi], dl */
    U8((edi), 0) = (uint8_t)(LO8(edx));
    /* 222D32: mov byte ptr [ecx + esi], al */
    U8((ecx + esi), 0) = (uint8_t)(LO8(eax));
    /* 222D35: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 222D37: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222D3C: mov dl, byte ptr [eax + esi] */
    SET_LO8(edx, U8((eax + esi), 0));
    /* 222D3F: xor byte ptr [ebx], dl */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) ^ LO8(edx), 0xFFu, 0x80u));
    /* 222D41: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 222D45: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222D46: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222D47: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 222D4B: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 222D4F: jne 0x222d02 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_222D02; }
    /* 222D51: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 222D52: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_222D53: ;
    /* 222D53: mov dword ptr [esi + 0x104], ebp */
    U32((esi + 0x104u), 0) = (uint32_t)(ebp);
    /* 222D59: mov byte ptr [esi + 0x100], al */
    U8((esi + 0x100u), 0) = (uint8_t)(LO8(eax));
    /* 222D5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222D60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 222D61: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
