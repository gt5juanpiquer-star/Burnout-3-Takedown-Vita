/* 0x00226F40 — elevado automáticamente de 475 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00226F40(uint32_t eax, uint32_t a_s0)
{
    XB_COV(6045);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_226F40: ;
    /* 226F40: sub esp, 0x148 */
    esp = lf_sub(&fl, esp, 0x148u, 0xFFFFFFFFu, 0x80000000u);
    /* 226F46: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226F47: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226F48: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226F49: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226F4A: mov edi, dword ptr [esp + 0x15c] */
    edi = P_U32((esp + 0x15Cu), 0);
    /* 226F51: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 226F53: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_226F56: ;
    /* 226F56: movzx esi, byte ptr [eax] */
    esi = U8((eax), 0);
    /* 226F59: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 226F5B: mov dh, byte ptr [eax - 2] */
    SET_HI8(edx, U8((eax + 0xFFFFFFFEu), 0));
    /* 226F5E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 226F61: mov dl, byte ptr [eax - 5] */
    SET_LO8(edx, U8((eax + 0xFFFFFFFBu), 0));
    /* 226F64: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 226F67: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226F69: movzx esi, byte ptr [eax - 3] */
    esi = U8((eax + 0xFFFFFFFDu), 0);
    /* 226F6D: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 226F70: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226F72: mov dword ptr [esp + ecx*4 + 0x18], edx */
    U32((esp + ecx * 4 + 0x18u), 0) = (uint32_t)(edx);
    /* 226F76: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 226F77: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 226F7A: jne 0x226f56 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226F56; }
    /* 226F7C: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 226F80: mov edx, 0x40 */
    edx = 0x40u;
L_226F85: ;
    /* 226F85: mov eax, dword ptr [ecx + 0x2c] */
    eax = U32((ecx + 0x2Cu), 0);
    /* 226F88: mov ebp, dword ptr [ecx + 0x18] */
    ebp = U32((ecx + 0x18u), 0);
    /* 226F8B: mov ebx, dword ptr [ecx - 8] */
    ebx = U32((ecx + 0xFFFFFFF8u), 0);
    /* 226F8E: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 226F90: xor eax, ebp */
    eax = lf_logic(&fl, eax ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 226F92: xor eax, ebx */
    eax = lf_logic(&fl, eax ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 226F94: xor eax, esi */
    eax = lf_logic(&fl, eax ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226F96: mov esi, eax */
    esi = eax;
    /* 226F98: shr esi, 0x1f */
    esi = lf_shr(&fl, esi, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 226F9B: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226F9D: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226F9F: mov dword ptr [ecx + 0x38], esi */
    U32((ecx + 0x38u), 0) = (uint32_t)(esi);
    /* 226FA2: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 226FA5: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 226FA6: jne 0x226f85 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226F85; }
    /* 226FA8: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 226FAB: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 226FAE: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 226FB1: mov esi, dword ptr [edi + 0x14] */
    esi = U32((edi + 0x14u), 0);
    /* 226FB4: mov edi, dword ptr [edi + 0x18] */
    edi = U32((edi + 0x18u), 0);
    /* 226FB7: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 226FBB: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
L_226FC3: ;
    /* 226FC3: mov ebx, eax */
    ebx = eax;
    /* 226FC5: not ebx */
    ebx = ~ebx;
    /* 226FC7: and ebx, esi */
    ebx = lf_logic(&fl, ebx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226FC9: mov edi, edx */
    edi = edx;
    /* 226FCB: and edi, eax */
    edi = lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226FCD: or ebx, edi */
    ebx = lf_logic(&fl, ebx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 226FCF: mov edi, ecx */
    edi = ecx;
    /* 226FD1: shr edi, 0x1b */
    edi = lf_shr(&fl, edi, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 226FD4: mov ebp, ecx */
    ebp = ecx;
    /* 226FD6: shl ebp, 5 */
    ebp = lf_shl(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 226FD9: or edi, ebp */
    edi = lf_logic(&fl, edi | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 226FDB: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 226FDD: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 226FE1: add ebx, dword ptr [esp + edi*4 + 0x18] */
    ebx = lf_add(&fl, ebx, U32((esp + edi * 4 + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 226FE5: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 226FE9: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 226FED: mov esi, edx */
    esi = edx;
    /* 226FEF: mov edx, eax */
    edx = eax;
    /* 226FF1: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 226FF4: shl edx, 0x1e */
    edx = lf_shl(&fl, edx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 226FF7: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226FF9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 226FFA: cmp edi, 0x14 */
    (void)lf_sub(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 226FFD: lea ebx, [ebx + ebp + 0x5a827999] */
    ebx = (ebx + ebp + 0x5A827999u);
    /* 227004: mov eax, ecx */
    eax = ecx;
    /* 227006: mov ecx, ebx */
    ecx = ebx;
    /* 227008: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 22700C: jne 0x226fc3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226FC3; }
    /* 22700E: mov edi, edi */
    edi = edi;
L_227010: ;
    /* 227010: mov ebx, ecx */
    ebx = ecx;
    /* 227012: shr ebx, 0x1b */
    ebx = lf_shr(&fl, ebx, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 227015: mov ebp, ecx */
    ebp = ecx;
    /* 227017: shl ebp, 5 */
    ebp = lf_shl(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 22701A: or ebx, ebp */
    ebx = lf_logic(&fl, ebx | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22701C: mov ebp, esi */
    ebp = esi;
    /* 22701E: xor ebp, edx */
    ebp = lf_logic(&fl, ebp ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 227020: xor ebp, eax */
    ebp = lf_logic(&fl, ebp ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227022: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 227024: add ebx, dword ptr [esp + edi*4 + 0x18] */
    ebx = lf_add(&fl, ebx, U32((esp + edi * 4 + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 227028: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 22702C: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 227030: mov esi, edx */
    esi = edx;
    /* 227032: mov edx, eax */
    edx = eax;
    /* 227034: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 227037: shl edx, 0x1e */
    edx = lf_shl(&fl, edx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 22703A: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22703C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22703D: cmp edi, 0x28 */
    (void)lf_sub(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 227040: lea ebx, [ebx + ebp + 0x6ed9eba1] */
    ebx = (ebx + ebp + 0x6ED9EBA1u);
    /* 227047: mov eax, ecx */
    eax = ecx;
    /* 227049: mov ecx, ebx */
    ecx = ebx;
    /* 22704B: jne 0x227010 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_227010; }
    /* 22704D: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
L_227051: ;
    /* 227051: mov edi, edx */
    edi = edx;
    /* 227053: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227055: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 227057: mov ebx, edx */
    ebx = edx;
    /* 227059: and ebx, eax */
    ebx = lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22705B: or edi, ebx */
    edi = lf_logic(&fl, edi | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22705D: mov ebx, ecx */
    ebx = ecx;
    /* 22705F: shr ebx, 0x1b */
    ebx = lf_shr(&fl, ebx, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 227062: mov ebp, ecx */
    ebp = ecx;
    /* 227064: shl ebp, 5 */
    ebp = lf_shl(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 227067: or ebx, ebp */
    ebx = lf_logic(&fl, ebx | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 227069: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22706B: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 22706F: add edi, dword ptr [esp + ebx*4 + 0x18] */
    edi = lf_add(&fl, edi, U32((esp + ebx * 4 + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 227073: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 227077: lea ebp, [edi + ebp - 0x70e44324] */
    ebp = (edi + ebp + 0x8F1BBCDCu);
    /* 22707E: mov edi, esi */
    edi = esi;
    /* 227080: mov esi, edx */
    esi = edx;
    /* 227082: mov edx, eax */
    edx = eax;
    /* 227084: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 227087: shl edx, 0x1e */
    edx = lf_shl(&fl, edx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 22708A: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22708C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22708D: cmp ebx, 0x3c */
    (void)lf_sub(&fl, ebx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 227090: mov eax, ecx */
    eax = ecx;
    /* 227092: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 227096: mov ecx, ebp */
    ecx = ebp;
    /* 227098: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 22709C: jne 0x227051 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_227051; }
    /* 22709E: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
L_2270A2: ;
    /* 2270A2: mov ebx, ecx */
    ebx = ecx;
    /* 2270A4: shr ebx, 0x1b */
    ebx = lf_shr(&fl, ebx, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2270A7: mov ebp, ecx */
    ebp = ecx;
    /* 2270A9: shl ebp, 5 */
    ebp = lf_shl(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2270AC: or ebx, ebp */
    ebx = lf_logic(&fl, ebx | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2270AE: mov ebp, esi */
    ebp = esi;
    /* 2270B0: xor ebp, edx */
    ebp = lf_logic(&fl, ebp ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2270B2: xor ebp, eax */
    ebp = lf_logic(&fl, ebp ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2270B4: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2270B6: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 2270BA: add ebx, dword ptr [esp + ebp*4 + 0x18] */
    ebx = lf_add(&fl, ebx, U32((esp + ebp * 4 + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2270BE: lea ebx, [ebx + edi - 0x359d3e2a] */
    ebx = (ebx + edi + 0xCA62C1D6u);
    /* 2270C5: mov edi, esi */
    edi = esi;
    /* 2270C7: mov esi, edx */
    esi = edx;
    /* 2270C9: mov edx, eax */
    edx = eax;
    /* 2270CB: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2270CE: shl edx, 0x1e */
    edx = lf_shl(&fl, edx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2270D1: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2270D3: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2270D4: cmp ebp, 0x50 */
    (void)lf_sub(&fl, ebp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2270D7: mov eax, ecx */
    eax = ecx;
    /* 2270D9: mov ecx, ebx */
    ecx = ebx;
    /* 2270DB: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 2270DF: jne 0x2270a2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2270A2; }
    /* 2270E1: mov ecx, dword ptr [esp + 0x15c] */
    ecx = P_U32((esp + 0x15Cu), 0);
    /* 2270E8: mov ebp, dword ptr [ecx + 8] */
    ebp = U32((ecx + 0x8u), 0);
    /* 2270EB: add ebp, ebx */
    ebp = lf_add(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2270ED: mov ebx, dword ptr [ecx + 0xc] */
    ebx = U32((ecx + 0xCu), 0);
    /* 2270F0: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2270F2: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 2270F5: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2270F7: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 2270FA: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 2270FD: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2270FF: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 227102: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 227105: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 227107: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227108: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227109: mov dword ptr [ecx + 8], ebp */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebp);
    /* 22710C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22710D: mov dword ptr [ecx + 0xc], ebx */
    U32((ecx + 0xCu), 0) = (uint32_t)(ebx);
    /* 227110: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 227113: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227114: add esp, 0x148 */
    esp = lf_add(&fl, esp, 0x148u, 0xFFFFFFFFu, 0x80000000u);
    /* 22711A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
