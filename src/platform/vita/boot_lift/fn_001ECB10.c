/* 0x001ECB10 — elevado automáticamente de 456 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001EADC0(void);
extern void fn_001EC400(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001ECB10(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4751);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1ECB10: ;
    /* 1ECB10: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB13: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1ECB17: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1ECB1A: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1ECB1D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECB1E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECB1F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECB20: lea edx, [eax + 0x1c] */
    edx = (eax + 0x1Cu);
    /* 1ECB23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECB24: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1ECB28: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1ECB2C: lea esp, [esp] */
    esp = (esp);
L_1ECB30: ;
    /* 1ECB30: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1ECB32: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1ECB35: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1ECB37: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB39: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB3B: jbe 0x1ecba5 */
    if (CC_BE(fl)) goto L_1ECBA5;
    /* 1ECB3D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB3F: nop  */
L_1ECB40: ;
    /* 1ECB40: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1ECB42: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1ECB45: cmp edi, dword ptr [eax] */
    (void)lf_sub(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB47: jae 0x1ecb50 */
    if (CC_AE(fl)) goto L_1ECB50;
    /* 1ECB49: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 1ECB4C: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB4E: jmp 0x1ecb52 */
    goto L_1ECB52;
L_1ECB50: ;
    /* 1ECB50: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1ECB52: ;
    /* 1ECB52: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1ECB55: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB57: jne 0x1ecb92 */
    if (CC_NE(fl)) goto L_1ECB92;
    /* 1ECB59: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1ECB5B: call 0x1eadc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EADC0)(P_U32(esp, 0));
    /* 1ECB60: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB62: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB65: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB67: je 0x1ecb7e */
    if (CC_E(fl)) goto L_1ECB7E;
    /* 1ECB69: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1ECB6D: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1ECB70: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1ECB72: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 1ECB75: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 1ECB77: mov dword ptr [eax + 8], ebp */
    U32((eax + 0x8u), 0) = (uint32_t)(ebp);
    /* 1ECB7A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1ECB7C: jmp 0x1ecb80 */
    goto L_1ECB80;
L_1ECB7E: ;
    /* 1ECB7E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1ECB80: ;
    /* 1ECB80: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB82: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 1ECB85: je 0x1eccab */
    if (CC_E(fl)) goto L_1ECCAB;
    /* 1ECB8B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1ECB8D: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 1ECB90: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_1ECB92: ;
    /* 1ECB92: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1ECB96: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1ECB98: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1ECB9B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1ECB9D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECB9E: add ebx, 0x24 */
    ebx = lf_add(&fl, ebx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBA1: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBA3: jb 0x1ecb40 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ECB40; }
L_1ECBA5: ;
    /* 1ECBA5: mov eax, dword ptr [edx - 0x18] */
    eax = U32((edx + 0xFFFFFFE8u), 0);
    /* 1ECBA8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBAA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBAC: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1ECBB0: jbe 0x1ecc8b */
    if (CC_BE(fl)) goto L_1ECC8B;
L_1ECBB6: ;
    /* 1ECBB6: mov eax, dword ptr [edx - 0x14] */
    eax = U32((edx + 0xFFFFFFECu), 0);
    /* 1ECBB9: mov eax, dword ptr [eax + esi*4] */
    eax = U32((eax + esi * 4), 0);
    /* 1ECBBC: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBBF: je 0x1ecc7b */
    if (CC_E(fl)) goto L_1ECC7B;
    /* 1ECBC5: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1ECBC8: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1ECBCC: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1ECBCF: lea ebp, [eax + ecx*8] */
    ebp = (eax + ecx * 8);
    /* 1ECBD2: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1ECBD5: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1ECBD8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1ECBDA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBDC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBDE: jbe 0x1ecc7b */
    if (CC_BE(fl)) goto L_1ECC7B;
    /* 1ECBE4: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBE6: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1ECBEA: jae 0x1ecbf5 */
    if (CC_AE(fl)) goto L_1ECBF5;
L_1ECBEC: ;
    /* 1ECBEC: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 1ECBEF: add esi, dword ptr [esp + 0x14] */
    esi = lf_add(&fl, esi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBF3: jmp 0x1ecbf7 */
    goto L_1ECBF7;
L_1ECBF5: ;
    /* 1ECBF5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1ECBF7: ;
    /* 1ECBF7: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1ECBFA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECBFC: je 0x1ecc57 */
    if (CC_E(fl)) goto L_1ECC57;
    /* 1ECBFE: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1ECC00: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1ECC03: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1ECC05: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC07: je 0x1ecc57 */
    if (CC_E(fl)) goto L_1ECC57;
    /* 1ECC09: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1ECC0C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC0E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC10: jbe 0x1ecc57 */
    if (CC_BE(fl)) goto L_1ECC57;
    /* 1ECC12: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
L_1ECC14: ;
    /* 1ECC14: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC16: je 0x1ecc22 */
    if (CC_E(fl)) goto L_1ECC22;
    /* 1ECC18: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC1B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECC1C: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC1E: jb 0x1ecc14 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ECC14; }
    /* 1ECC20: jmp 0x1ecc57 */
    goto L_1ECC57;
L_1ECC22: ;
    /* 1ECC22: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1ECC26: mov edx, 1 */
    edx = 0x1u;
    /* 1ECC2B: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC2D: test dword ptr [eax + 0x18], edx */
    (void)lf_logic(&fl, U32((eax + 0x18u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC30: je 0x1ecc57 */
    if (CC_E(fl)) goto L_1ECC57;
    /* 1ECC32: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1ECC35: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC37: jne 0x1ecc4b */
    if (CC_NE(fl)) goto L_1ECC4B;
    /* 1ECC39: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1ECC3C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1ECC3E: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 1ECC41: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1ECC43: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1ECC46: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 1ECC49: jmp 0x1ecc57 */
    goto L_1ECC57;
L_1ECC4B: ;
    /* 1ECC4B: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1ECC4E: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1ECC52: call 0x1ec400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EC400)(eax, ecx, edx);
L_1ECC57: ;
    /* 1ECC57: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1ECC5A: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1ECC5E: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1ECC61: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1ECC63: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1ECC67: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECC68: add esi, 0x24 */
    esi = lf_add(&fl, esi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC6B: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC6D: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1ECC71: jb 0x1ecbec */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ECBEC; }
    /* 1ECC77: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_1ECC7B: ;
    /* 1ECC7B: mov eax, dword ptr [edx - 0x18] */
    eax = U32((edx + 0xFFFFFFE8u), 0);
    /* 1ECC7E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECC7F: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC81: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1ECC85: jb 0x1ecbb6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ECBB6; }
L_1ECC8B: ;
    /* 1ECC8B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1ECC8F: add edx, 0x28 */
    edx = lf_add(&fl, edx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECC92: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECC93: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1ECC97: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1ECC9B: jne 0x1ecb30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ECB30; }
    /* 1ECCA1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ECCA2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ECCA3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ECCA4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECCA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ECCA7: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECCAA: ret  */
    goto Lret;
L_1ECCAB: ;
    /* 1ECCAB: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1ECCAD: mov dword ptr [esp + 0x20], 1 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x1u);
    /* 1ECCB5: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1ECCBA: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1ECCBE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECCBF: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1ECCC3: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1ECCC8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECCCB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ECCCC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ECCCD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ECCCE: mov eax, 0x20 */
    eax = 0x20u;
    /* 1ECCD3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ECCD4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECCD7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
