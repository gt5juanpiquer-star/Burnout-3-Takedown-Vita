/* 0x00226D20 — elevado automáticamente de 347 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00226D20(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6042);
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_226D20: ;
    /* 226D20: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 226D24: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 226D27: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 226D2A: jge 0x226d31 */
    if (CC_GE(fl)) goto L_226D31;
    /* 226D2C: mov ecx, 1 */
    ecx = 0x1u;
L_226D31: ;
    /* 226D31: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226D32: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226D33: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 226D35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226D36: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 226D3A: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 226D3C: mov byte ptr [esi + 1], bl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 226D3F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_226D41: ;
    /* 226D41: mov byte ptr [esi + eax + 2], al */
    U8((esi + eax + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 226D45: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 226D46: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 226D4B: jb 0x226d41 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_226D41; }
    /* 226D4D: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 226D51: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 226D53: jle 0x226e74 */
    if (CC_LE(fl)) goto L_226E74;
    /* 226D59: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 226D5B: jle 0x226e74 */
    if (CC_LE(fl)) goto L_226E74;
    /* 226D61: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 226D64: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226D66: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 226D6A: mov eax, 1 */
    eax = 0x1u;
    /* 226D6F: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226D71: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 226D75: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 226D7A: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226D7C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226D7D: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 226D81: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 226D85: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 226D89: lea esp, [esp] */
    esp = (esp);
L_226D90: ;
    /* 226D90: mov dword ptr [esp + 0x20], 2 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x2u);
    /* 226D98: lea ecx, [esi + 2] */
    ecx = (esi + 0x2u);
    /* 226D9B: jmp 0x226da0 */
    goto L_226DA0;
L_226DA0: ;
    /* 226DA0: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 226DA2: mov byte ptr [esp + 0x2c], dl */
    P_U8((esp + 0x2Cu), 0) = (uint8_t)(LO8(edx));
    /* 226DA6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 226DA8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 226DAA: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 226DAC: mov al, byte ptr [edx + edi] */
    SET_LO8(eax, U8((edx + edi), 0));
    /* 226DAF: add al, byte ptr [esp + 0x2c] */
    SET_LO8(eax, lf_add(&fl, LO8(eax), P_U8((esp + 0x2Cu), 0), 0xFFu, 0x80u));
    /* 226DB3: add bl, al */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u));
    /* 226DB5: movzx edx, bl */
    edx = LO8(ebx);
    /* 226DB8: lea eax, [edx + esi + 2] */
    eax = (edx + esi + 0x2u);
    /* 226DBC: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 226DBE: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 226DC0: mov dl, byte ptr [esp + 0x2c] */
    SET_LO8(edx, P_U8((esp + 0x2Cu), 0));
    /* 226DC4: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 226DC6: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 226DC9: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 226DCD: mov byte ptr [esp + 0x2c], al */
    P_U8((esp + 0x2Cu), 0) = (uint8_t)(LO8(eax));
    /* 226DD1: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* 226DD4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 226DD6: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 226DD8: mov al, byte ptr [edx + edi] */
    SET_LO8(eax, U8((edx + edi), 0));
    /* 226DDB: add al, byte ptr [esp + 0x2c] */
    SET_LO8(eax, lf_add(&fl, LO8(eax), P_U8((esp + 0x2Cu), 0), 0xFFu, 0x80u));
    /* 226DDF: add bl, al */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u));
    /* 226DE1: movzx edx, bl */
    edx = LO8(ebx);
    /* 226DE4: lea eax, [edx + esi + 2] */
    eax = (edx + esi + 0x2u);
    /* 226DE8: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 226DEA: mov byte ptr [ecx + 1], dl */
    U8((ecx + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 226DED: mov dl, byte ptr [esp + 0x2c] */
    SET_LO8(edx, P_U8((esp + 0x2Cu), 0));
    /* 226DF1: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 226DF3: mov al, byte ptr [ecx + 2] */
    SET_LO8(eax, U8((ecx + 0x2u), 0));
    /* 226DF6: mov byte ptr [esp + 0x2c], al */
    P_U8((esp + 0x2Cu), 0) = (uint8_t)(LO8(eax));
    /* 226DFA: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 226DFE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 226E00: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 226E02: mov al, byte ptr [esp + 0x2c] */
    SET_LO8(eax, P_U8((esp + 0x2Cu), 0));
    /* 226E06: mov dl, byte ptr [edx + edi] */
    SET_LO8(edx, U8((edx + edi), 0));
    /* 226E09: add dl, al */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u));
    /* 226E0B: add bl, dl */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u));
    /* 226E0D: movzx eax, bl */
    eax = LO8(ebx);
    /* 226E10: mov dl, byte ptr [eax + esi + 2] */
    SET_LO8(edx, U8((eax + esi + 0x2u), 0));
    /* 226E14: lea eax, [eax + esi + 2] */
    eax = (eax + esi + 0x2u);
    /* 226E18: mov byte ptr [ecx + 2], dl */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 226E1B: mov dl, byte ptr [esp + 0x2c] */
    SET_LO8(edx, P_U8((esp + 0x2Cu), 0));
    /* 226E1F: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 226E21: mov al, byte ptr [ecx + 3] */
    SET_LO8(eax, U8((ecx + 0x3u), 0));
    /* 226E24: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 226E28: mov byte ptr [esp + 0x2c], al */
    P_U8((esp + 0x2Cu), 0) = (uint8_t)(LO8(eax));
    /* 226E2C: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* 226E2F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 226E31: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 226E33: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 226E36: mov al, byte ptr [edx + edi] */
    SET_LO8(eax, U8((edx + edi), 0));
    /* 226E39: add al, byte ptr [esp + 0x2c] */
    SET_LO8(eax, lf_add(&fl, LO8(eax), P_U8((esp + 0x2Cu), 0), 0xFFu, 0x80u));
    /* 226E3D: add bl, al */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u));
    /* 226E3F: movzx edx, bl */
    edx = LO8(ebx);
    /* 226E42: lea eax, [edx + esi + 2] */
    eax = (edx + esi + 0x2u);
    /* 226E46: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 226E48: mov byte ptr [ecx - 1], dl */
    U8((ecx + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* 226E4B: mov dl, byte ptr [esp + 0x2c] */
    SET_LO8(edx, P_U8((esp + 0x2Cu), 0));
    /* 226E4F: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 226E51: add dword ptr [esp + 0x20], 4 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x20u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 226E56: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 226E5A: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 226E5D: cmp edx, 0x100 */
    (void)lf_sub(&fl, edx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 226E63: jb 0x226da0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_226DA0; }
    /* 226E69: dec dword ptr [esp + 0x28] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x28u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 226E6D: jne 0x226d90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226D90; }
    /* 226E73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_226E74: ;
    /* 226E74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226E75: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 226E76: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 226E77: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 226E7A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
