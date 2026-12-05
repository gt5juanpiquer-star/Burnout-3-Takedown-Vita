/* 0x00061160 — elevado automáticamente de 366 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00062120(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00061160(uint32_t eax)
{
    XB_COV(1700);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_61160: ;
    /* 61160: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61161: mov ebx, eax */
    ebx = eax;
    /* 61163: mov al, byte ptr [ebx + 0xd6] */
    SET_LO8(eax, U8((ebx + 0xD6u), 0));
    /* 61169: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6116A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6116C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6116E: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 61170: mov dword ptr [ebx + 0x20], 0x70 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x70u);
    /* 61177: je 0x611d5 */
    if (CC_E(fl)) goto L_611D5;
    /* 61179: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6117A: mov esi, dword ptr [0x572d58] */
    esi = U32(0x00572D58u, 0);
    /* 61180: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61181: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 61184: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 61186: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61188: jle 0x611a3 */
    if (CC_LE(fl)) goto L_611A3;
    /* 6118A: lea ebx, [ebx] */
    ebx = (ebx);
L_61190: ;
    /* 61190: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* 61197: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61199: je 0x6119e */
    if (CC_E(fl)) goto L_6119E;
    /* 6119B: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
L_6119E: ;
    /* 6119E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6119F: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 611A1: jl 0x61190 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_61190; }
L_611A3: ;
    /* 611A3: mov esi, dword ptr [0x5a37b0] */
    esi = U32(0x005A37B0u, 0);
    /* 611A9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 611AB: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 611AD: jle 0x611c0 */
    if (CC_LE(fl)) goto L_611C0;
    /* 611AF: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
L_611B4: ;
    /* 611B4: cmp edi, dword ptr [ecx] */
    (void)lf_sub(&fl, edi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 611B6: je 0x611c0 */
    if (CC_E(fl)) goto L_611C0;
    /* 611B8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 611B9: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 611BC: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 611BE: jl 0x611b4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_611B4; }
L_611C0: ;
    /* 611C0: mov al, byte ptr [ebx + 0xd9] */
    SET_LO8(eax, U8((ebx + 0xD9u), 0));
    /* 611C6: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 611C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 611C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 611CA: je 0x61237 */
    if (CC_E(fl)) goto L_61237;
    /* 611CC: mov dword ptr [ebx + 0x20], 0x170 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x170u);
    /* 611D3: jmp 0x61237 */
    goto L_61237;
L_611D5: ;
    /* 611D5: cmp byte ptr [ebx + 0xd9], dl */
    (void)lf_sub(&fl, U8((ebx + 0xD9u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 611DB: mov ebp, 0x73e430 */
    ebp = 0x73E430u;
    /* 611E0: jne 0x61226 */
    if (CC_NE(fl)) goto L_61226;
    /* 611E2: mov eax, dword ptr [0x73bce8] */
    eax = U32(0x0073BCE8u, 0);
    /* 611E7: mov ecx, dword ptr [0x73e4c8] */
    ecx = U32(0x0073E4C8u, 0);
    /* 611ED: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 611EF: jle 0x6124c */
    if (CC_LE(fl)) goto L_6124C;
    /* 611F1: mov byte ptr [ebx + 0xe2], dl */
    U8((ebx + 0xE2u), 0) = (uint8_t)(LO8(edx));
L_611F7: ;
    /* 611F7: mov byte ptr [ebx + 0xe1], 1 */
    U8((ebx + 0xE1u), 0) = (uint8_t)(0x1u);
L_611FE: ;
    /* 611FE: movzx eax, byte ptr [ebx + 0xe1] */
    eax = U8((ebx + 0xE1u), 0);
    /* 61205: mov ecx, dword ptr [0x4d4d20] */
    ecx = U32(0x004D4D20u, 0);
    /* 6120B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6120D: mov eax, dword ptr [0x4d4d24] */
    eax = U32(0x004D4D24u, 0);
    /* 61212: mov dword ptr [0x4d4d20], ecx */
    U32(0x004D4D20u, 0) = (uint32_t)(ecx);
    /* 61218: movzx ecx, byte ptr [ebx + 0xe2] */
    ecx = U8((ebx + 0xE2u), 0);
    /* 6121F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 61221: mov dword ptr [0x4d4d24], eax */
    U32(0x004D4D24u, 0) = (uint32_t)(eax);
L_61226: ;
    /* 61226: mov al, byte ptr [ebx + 0xd9] */
    SET_LO8(eax, U8((ebx + 0xD9u), 0));
    /* 6122C: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 6122E: je 0x61237 */
    if (CC_E(fl)) goto L_61237;
    /* 61230: mov dword ptr [ebx + 0x1c], 0x20 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x20u);
L_61237: ;
    /* 61237: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 61239: mov byte ptr [ebx + 0xd4], 1 */
    U8((ebx + 0xD4u), 0) = (uint8_t)(0x1u);
    /* 61240: je 0x6125d */
    if (CC_E(fl)) goto L_6125D;
    /* 61242: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 61243: mov dword ptr [ebx + 0x14], 0x9b7 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x9B7u);
    /* 6124A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6124B: ret  */
    goto Lret;
L_6124C: ;
    /* 6124C: mov byte ptr [ebx + 0xe2], 1 */
    U8((ebx + 0xE2u), 0) = (uint8_t)(0x1u);
    /* 61253: jge 0x611f7 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_611F7; }
    /* 61255: mov byte ptr [ebx + 0xe1], dl */
    U8((ebx + 0xE1u), 0) = (uint8_t)(LO8(edx));
    /* 6125B: jmp 0x611fe */
    XB_PUNTO();
    { XB_PUNTO(); goto L_611FE; }
L_6125D: ;
    /* 6125D: cmp byte ptr [ebx + 0xd6], dl */
    (void)lf_sub(&fl, U8((ebx + 0xD6u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 61263: mov dword ptr [ebx + 0x14], 0x9b6 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x9B6u);
    /* 6126A: je 0x6128e */
    if (CC_E(fl)) goto L_6128E;
    /* 6126C: cmp byte ptr [ebx + 0xd2], dl */
    (void)lf_sub(&fl, U8((ebx + 0xD2u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 61272: jne 0x612c0 */
    if (CC_NE(fl)) goto L_612C0;
    /* 61274: mov byte ptr [ebx + 0xdf], 0xd */
    U8((ebx + 0xDFu), 0) = (uint8_t)(0xDu);
    /* 6127B: call 0x62120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00062120)(ebx);
    /* 61280: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 61283: or eax, 0x80 */
    eax = lf_logic(&fl, eax | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 61288: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 61289: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 6128C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6128D: ret  */
    goto Lret;
L_6128E: ;
    /* 6128E: mov eax, dword ptr [ebp + 0x98] */
    eax = U32((ebp + 0x98u), 0);
    /* 61294: mov ecx, dword ptr [0x73bce8] */
    ecx = U32(0x0073BCE8u, 0);
    /* 6129A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6129C: jle 0x612b3 */
    if (CC_LE(fl)) goto L_612B3;
    /* 6129E: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 612A1: or eax, 0x80 */
    eax = lf_logic(&fl, eax | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 612A6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 612A7: mov byte ptr [ebx + 0xdf], 0xb */
    U8((ebx + 0xDFu), 0) = (uint8_t)(0xBu);
    /* 612AE: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 612B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 612B2: ret  */
    goto Lret;
L_612B3: ;
    /* 612B3: setl dl */
    SET_LO8(edx, (CC_L(fl) ? 1u : 0u));
    /* 612B6: lea edx, [edx + edx + 0xa] */
    edx = (edx + edx + 0xAu);
    /* 612BA: mov byte ptr [ebx + 0xdf], dl */
    U8((ebx + 0xDFu), 0) = (uint8_t)(LO8(edx));
L_612C0: ;
    /* 612C0: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 612C3: or eax, 0x80 */
    eax = lf_logic(&fl, eax | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 612C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 612C9: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 612CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 612CD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
