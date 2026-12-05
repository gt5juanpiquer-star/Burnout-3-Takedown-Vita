/* 0x00162120 — elevado automáticamente de 623 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
typedef uint32_t (*lfv3)(uint32_t, uint32_t, uint32_t);
extern void fn_00157A60(void);
extern void fn_001AEE40(void);
extern void fn_001B3740(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);

uint32_t fn_00162120(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3364);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_162120: ;
    /* 162120: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 162123: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162124: mov ebx, dword ptr [esp + 0x58] */
    ebx = P_U32((esp + 0x58u), 0);
    /* 162128: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 16212B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16212C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16212D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16212F: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 162131: mov esi, eax */
    esi = eax;
    /* 162133: je 0x162162 */
    if (CC_E(fl)) goto L_162162;
    /* 162135: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 162137: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x1Cu), 0))(ecx);
    /* 16213A: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16213C: je 0x162154 */
    if (CC_E(fl)) goto L_162154;
    /* 16213E: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 162141: je 0x162154 */
    if (CC_E(fl)) goto L_162154;
    /* 162143: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 162144: jne 0x162162 */
    if (CC_NE(fl)) goto L_162162;
    /* 162146: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
    /* 162149: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16214A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16214B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16214D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16214E: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 162151: ret 8 */
    goto Lret;
L_162154: ;
    /* 162154: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 162155: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 162156: mov eax, 1 */
    eax = 0x1u;
    /* 16215B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16215C: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 16215F: ret 8 */
    goto Lret;
L_162162: ;
    /* 162162: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 162165: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 162168: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162169: ja 0x16222c */
    if (CC_A(fl)) goto L_16222C;
    /* 16216F: jmp dword ptr [eax*4 + 0x162390] */
    switch (eax) {
    case 0: goto L_162176;
    case 1: goto L_16223B;
    case 2: goto L_162276;
    case 3: goto L_16234B;
    case 4: goto L_162372;
    default: goto Lret;
    }
L_162176: ;
    /* 162176: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 162179: jne 0x1621b0 */
    if (CC_NE(fl)) goto L_1621B0;
    /* 16217B: mov ecx, dword ptr [0x3af8c8] */
    ecx = U32(0x003AF8C8u, 0);
    /* 162181: mov edx, dword ptr [0x3af8cc] */
    edx = U32(0x003AF8CCu, 0);
    /* 162187: mov eax, dword ptr [0x3af8d0] */
    eax = U32(0x003AF8D0u, 0);
    /* 16218C: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 162190: mov cx, word ptr [0x3af8d4] */
    SET_LO16(ecx, U16(0x003AF8D4u, 0));
    /* 162197: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 16219B: mov dl, byte ptr [0x3af8d6] */
    SET_LO8(edx, U8(0x003AF8D6u, 0));
    /* 1621A1: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1621A5: mov word ptr [esp + 0x2c], cx */
    P_U16((esp + 0x2Cu), 0) = (uint16_t)(LO16(ecx));
    /* 1621AA: mov byte ptr [esp + 0x2e], dl */
    P_U8((esp + 0x2Eu), 0) = (uint8_t)(LO8(edx));
    /* 1621AE: jmp 0x162210 */
    goto L_162210;
L_1621B0: ;
    /* 1621B0: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1621B3: jne 0x1621e9 */
    if (CC_NE(fl)) goto L_1621E9;
    /* 1621B5: mov eax, dword ptr [0x3af8b8] */
    eax = U32(0x003AF8B8u, 0);
    /* 1621BA: mov ecx, dword ptr [0x3af8bc] */
    ecx = U32(0x003AF8BCu, 0);
    /* 1621C0: mov edx, dword ptr [0x3af8c0] */
    edx = U32(0x003AF8C0u, 0);
    /* 1621C6: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1621CA: mov ax, word ptr [0x3af8c4] */
    SET_LO16(eax, U16(0x003AF8C4u, 0));
    /* 1621D0: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 1621D4: mov cl, byte ptr [0x3af8c6] */
    SET_LO8(ecx, U8(0x003AF8C6u, 0));
    /* 1621DA: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1621DE: mov word ptr [esp + 0x2c], ax */
    P_U16((esp + 0x2Cu), 0) = (uint16_t)(LO16(eax));
    /* 1621E3: mov byte ptr [esp + 0x2e], cl */
    P_U8((esp + 0x2Eu), 0) = (uint8_t)(LO8(ecx));
    /* 1621E7: jmp 0x162210 */
    goto L_162210;
L_1621E9: ;
    /* 1621E9: mov edx, dword ptr [0x3af8a8] */
    edx = U32(0x003AF8A8u, 0);
    /* 1621EF: mov eax, dword ptr [0x3af8ac] */
    eax = U32(0x003AF8ACu, 0);
    /* 1621F4: mov ecx, dword ptr [0x3af8b0] */
    ecx = U32(0x003AF8B0u, 0);
    /* 1621FA: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1621FE: mov edx, dword ptr [0x3af8b4] */
    edx = U32(0x003AF8B4u, 0);
    /* 162204: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 162208: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 16220C: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
L_162210: ;
    /* 162210: mov esi, dword ptr [0x4af15c] */
    esi = U32(0x004AF15Cu, 0);
    /* 162216: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 162218: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 16221C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16221D: call 0x1b3740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3740)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 162222: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 162225: mov dword ptr [ebx + 0x40], 1 */
    U32((ebx + 0x40u), 0) = (uint32_t)(0x1u);
L_16222C: ;
    /* 16222C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16222D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16222E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16222F: mov eax, 1 */
    eax = 0x1u;
    /* 162234: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 162235: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 162238: ret 8 */
    goto Lret;
L_16223B: ;
    /* 16223B: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 16223E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 162240: jne 0x162251 */
    if (CC_NE(fl)) goto L_162251;
    /* 162242: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 162243: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
    /* 162246: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 162247: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 162248: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16224A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16224B: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 16224E: ret 8 */
    goto Lret;
L_162251: ;
    /* 162251: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 162255: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 162257: push 0x800 */
    esp -= 4;
    P_U32(esp, 0) = 0x800u;
    /* 16225C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16225D: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv3, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 162260: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 162261: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 162262: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 162263: mov dword ptr [ebx + 0x40], 2 */
    U32((ebx + 0x40u), 0) = (uint32_t)(0x2u);
    /* 16226A: mov eax, 1 */
    eax = 0x1u;
    /* 16226F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 162270: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 162273: ret 8 */
    goto Lret;
L_162276: ;
    /* 162276: mov ebp, dword ptr [esp + 0x68] */
    ebp = P_U32((esp + 0x68u), 0);
    /* 16227A: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* 16227D: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 162280: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 162283: jne 0x1622b7 */
    if (CC_NE(fl)) goto L_1622B7;
    /* 162285: mov ecx, dword ptr [0x463ff4] */
    ecx = U32(0x00463FF4u, 0);
    /* 16228B: mov edx, dword ptr [0x463ff0] */
    edx = U32(0x00463FF0u, 0);
    /* 162291: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162292: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162293: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 162298: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 162299: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16229A: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 16229E: push 0x3af8a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AF8A0u;
    /* 1622A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1622A4: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1622A9: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1622AC: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1622B0: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1622B5: jmp 0x1622d4 */
    goto L_1622D4;
L_1622B7: ;
    /* 1622B7: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1622BA: jne 0x1622c9 */
    if (CC_NE(fl)) goto L_1622C9;
    /* 1622BC: mov eax, dword ptr [0x463ff0] */
    eax = U32(0x00463FF0u, 0);
    /* 1622C1: mov edx, dword ptr [0x463ff4] */
    edx = U32(0x00463FF4u, 0);
    /* 1622C7: jmp 0x1622d4 */
    goto L_1622D4;
L_1622C9: ;
    /* 1622C9: mov eax, dword ptr [0x73a540] */
    eax = U32(0x0073A540u, 0);
    /* 1622CE: mov edx, dword ptr [0x73a544] */
    edx = U32(0x0073A544u, 0);
L_1622D4: ;
    /* 1622D4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1622D6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1622D8: jle 0x1622f1 */
    if (CC_LE(fl)) goto L_1622F1;
    /* 1622DA: mov esi, ebp */
    esi = ebp;
    /* 1622DC: lea esp, [esp] */
    esp = (esp);
L_1622E0: ;
    /* 1622E0: cmp eax, dword ptr [esi] */
    (void)lf_sub(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1622E2: jne 0x1622e9 */
    if (CC_NE(fl)) goto L_1622E9;
    /* 1622E4: cmp edx, dword ptr [esi + 4] */
    (void)lf_sub(&fl, edx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1622E7: je 0x162318 */
    if (CC_E(fl)) goto L_162318;
L_1622E9: ;
    /* 1622E9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1622EA: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1622ED: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1622EF: jl 0x1622e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1622E0; }
L_1622F1: ;
    /* 1622F1: mov edi, dword ptr [esp + 0x68] */
    edi = P_U32((esp + 0x68u), 0);
    /* 1622F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1622F7: mov ecx, 0x200 */
    ecx = 0x200u;
    /* 1622FC: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1622FE: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 162301: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 162303: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
    /* 162306: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 162307: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 162308: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16230A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16230B: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 16230E: mov dword ptr [ebx + 0x40], eax */
    U32((ebx + 0x40u), 0) = (uint32_t)(eax);
    /* 162311: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 162312: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 162315: ret 8 */
    goto Lret;
L_162318: ;
    /* 162318: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16231B: mov eax, dword ptr [ecx + ebp + 0xc] */
    eax = U32((ecx + ebp + 0xCu), 0);
    /* 16231F: lea esi, [ecx + ebp] */
    esi = (ecx + ebp);
    /* 162322: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 162325: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 162327: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 162328: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 16232A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16232B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16232C: call dword ptr [edi + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edi + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 16232F: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 162332: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 162333: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 162334: mov dword ptr [ebx + 0x44], eax */
    U32((ebx + 0x44u), 0) = (uint32_t)(eax);
    /* 162337: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 162338: mov dword ptr [ebx + 0x40], 3 */
    U32((ebx + 0x40u), 0) = (uint32_t)(0x3u);
    /* 16233F: mov eax, 1 */
    eax = 0x1u;
    /* 162344: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 162345: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 162348: ret 8 */
    goto Lret;
L_16234B: ;
    /* 16234B: mov eax, dword ptr [ebx + 0x44] */
    eax = U32((ebx + 0x44u), 0);
    /* 16234E: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 162351: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 162353: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162354: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 162358: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162359: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 16235C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16235D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16235E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16235F: mov dword ptr [ebx + 0x40], 4 */
    U32((ebx + 0x40u), 0) = (uint32_t)(0x4u);
    /* 162366: mov eax, 1 */
    eax = 0x1u;
    /* 16236B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16236C: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 16236F: ret 8 */
    goto Lret;
L_162372: ;
    /* 162372: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 162375: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 162377: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
    /* 16237A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16237B: mov dword ptr [ebx + 0x3c], edi */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(edi);
    /* 16237E: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
    /* 162381: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 162382: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 162383: mov eax, 2 */
    eax = 0x2u;
    /* 162388: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 162389: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 16238C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
