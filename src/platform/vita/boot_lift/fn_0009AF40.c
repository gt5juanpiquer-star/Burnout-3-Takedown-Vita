/* 0x0009AF40 — elevado automáticamente de 346 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edx; /*HIDOUT*/

uint32_t fn_0009AF40(void)
{
    XB_COV(2264);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = xb_ho_edx; /*HIDOUT*/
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_9AF40: ;
    /* 9AF40: mov edx, dword ptr [0x4d33c4] */
    edx = U32(0x004D33C4u, 0);
    /* 9AF46: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9AF49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AF4A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AF4B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AF4C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9AF4E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AF50: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AF52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AF53: jle 0x9afc7 */
    if (CC_LE(fl)) goto L_9AFC7;
    /* 9AF55: jmp 0x9af60 */
    goto L_9AF60;
L_9AF60: ;
    /* 9AF60: mov ebx, dword ptr [ecx*8 + 0x4d37c8] */
    ebx = U32((ecx * 8 + 0x4D37C8u), 0);
    /* 9AF67: mov edi, dword ptr [ecx*8 + 0x4d37cc] */
    edi = U32((ecx * 8 + 0x4D37CCu), 0);
    /* 9AF6E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_9AF70: ;
    /* 9AF70: mov ebp, dword ptr [eax*8 + 0x4d37c8] */
    ebp = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9AF77: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AF79: jne 0x9af86 */
    if (CC_NE(fl)) goto L_9AF86;
    /* 9AF7B: mov ebp, dword ptr [eax*8 + 0x4d37cc] */
    ebp = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9AF82: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9AF84: je 0x9af8d */
    if (CC_E(fl)) goto L_9AF8D;
L_9AF86: ;
    /* 9AF86: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9AF87: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AF89: jl 0x9af70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9AF70; }
    /* 9AF8B: jmp 0x9afc0 */
    goto L_9AFC0;
L_9AF8D: ;
    /* 9AF8D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9AF8F: jl 0x9afc0 */
    if (CC_L(fl)) goto L_9AFC0;
    /* 9AF91: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_9AF93: ;
    /* 9AF93: mov ebp, dword ptr [eax*8 + 0x39ef80] */
    ebp = U32((eax * 8 + 0x39EF80u), 0);
    /* 9AF9A: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AF9C: jne 0x9afa9 */
    if (CC_NE(fl)) goto L_9AFA9;
    /* 9AF9E: mov ebp, dword ptr [eax*8 + 0x39ef84] */
    ebp = U32((eax * 8 + 0x39EF84u), 0);
    /* 9AFA5: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFA7: je 0x9afb1 */
    if (CC_E(fl)) goto L_9AFB1;
L_9AFA9: ;
    /* 9AFA9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9AFAA: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFAD: jl 0x9af93 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9AF93; }
    /* 9AFAF: jmp 0x9afbf */
    goto L_9AFBF;
L_9AFB1: ;
    /* 9AFB1: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFB4: je 0x9afbf */
    if (CC_E(fl)) goto L_9AFBF;
    /* 9AFB6: cmp byte ptr [eax + 0x44d48c], 0 */
    (void)lf_sub(&fl, U8((eax + 0x44D48Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 9AFBD: je 0x9afc0 */
    if (CC_E(fl)) goto L_9AFC0;
L_9AFBF: ;
    /* 9AFBF: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_9AFC0: ;
    /* 9AFC0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9AFC1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFC3: jl 0x9af60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9AF60; }
    /* 9AFC5: jmp 0x9afcf */
    goto L_9AFCF;
L_9AFC7: ;
    /* 9AFC7: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 9AFCB: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
L_9AFCF: ;
    /* 9AFCF: movsx ecx, word ptr [0x4d239a] */
    ecx = SX16(U16(0x004D239Au, 0));
    /* 9AFD6: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 9AFDB: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFDE: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFE0: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 9AFE6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFE8: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFEA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFEC: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 9AFF1: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 9AFF3: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 9AFF8: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFFA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFFC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9AFFE: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 9B004: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 9B008: jle 0x9b097 */
    if (CC_LE(fl)) goto L_9B097;
    /* 9B00E: mov edi, edi */
    edi = edi;
L_9B010: ;
    /* 9B010: mov eax, dword ptr [esi*8 + 0x4d37c8] */
    eax = U32((esi * 8 + 0x4D37C8u), 0);
    /* 9B017: mov edx, dword ptr [esi*8 + 0x4d37cc] */
    edx = U32((esi * 8 + 0x4D37CCu), 0);
    /* 9B01E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_9B020: ;
    /* 9B020: mov edi, dword ptr [ecx*8 + 0x4d37c8] */
    edi = U32((ecx * 8 + 0x4D37C8u), 0);
    /* 9B027: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B029: jne 0x9b036 */
    if (CC_NE(fl)) goto L_9B036;
    /* 9B02B: mov edi, dword ptr [ecx*8 + 0x4d37cc] */
    edi = U32((ecx * 8 + 0x4D37CCu), 0);
    /* 9B032: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B034: je 0x9b043 */
    if (CC_E(fl)) goto L_9B043;
L_9B036: ;
    /* 9B036: mov edi, dword ptr [0x4d33c4] */
    edi = U32(0x004D33C4u, 0);
    /* 9B03C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B03D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B03F: jl 0x9b020 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B020; }
    /* 9B041: jmp 0x9b084 */
    goto L_9B084;
L_9B043: ;
    /* 9B043: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B045: jl 0x9b084 */
    if (CC_L(fl)) goto L_9B084;
    /* 9B047: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B049: lea esp, [esp] */
    esp = (esp);
L_9B050: ;
    /* 9B050: mov edi, dword ptr [ecx*8 + 0x39ef80] */
    edi = U32((ecx * 8 + 0x39EF80u), 0);
    /* 9B057: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B059: jne 0x9b066 */
    if (CC_NE(fl)) goto L_9B066;
    /* 9B05B: mov edi, dword ptr [ecx*8 + 0x39ef84] */
    edi = U32((ecx * 8 + 0x39EF84u), 0);
    /* 9B062: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B064: je 0x9b06e */
    if (CC_E(fl)) goto L_9B06E;
L_9B066: ;
    /* 9B066: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B067: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B06A: jl 0x9b050 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B050; }
    /* 9B06C: jmp 0x9b07d */
    goto L_9B07D;
L_9B06E: ;
    /* 9B06E: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9B071: je 0x9b07d */
    if (CC_E(fl)) goto L_9B07D;
    /* 9B073: mov bl, byte ptr [ecx + 0x44d48c] */
    SET_LO8(ebx, U8((ecx + 0x44D48Cu), 0));
    /* 9B079: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 9B07B: je 0x9b084 */
    if (CC_E(fl)) goto L_9B084;
L_9B07D: ;
    /* 9B07D: cmp dword ptr [esp + 0x10], ebp */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9B081: je 0x9b09b */
    if (CC_E(fl)) goto L_9B09B;
    /* 9B083: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_9B084: ;
    /* 9B084: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 9B08A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B08B: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B08D: jl 0x9b010 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B010; }
    /* 9B08F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9B090: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9B091: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9B092: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9B093: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B096: ret  */
    goto Lret;
L_9B097: ;
    /* 9B097: mov eax, ebx */
    eax = ebx;
    /* 9B099: mov edx, edi */
    edx = edi;
L_9B09B: ;
    /* 9B09B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9B09C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9B09D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9B09E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9B09F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B0A2: ret  */
    goto Lret;
Lret:
    xb_ho_edx = edx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
