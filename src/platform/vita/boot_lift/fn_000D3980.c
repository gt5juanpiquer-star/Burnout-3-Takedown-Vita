/* 0x000D3980 — elevado automáticamente de 696 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D3030(void);
extern void fn_000D3450(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D3980(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2707);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_D3980: ;
    /* D3980: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3981: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3982: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3983: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* D3987: mov dword ptr [esi + 0xd4], eax */
    U32((esi + 0xD4u), 0) = (uint32_t)(eax);
    /* D398D: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* D3991: mov byte ptr [esi + 0xb], 0 */
    U8((esi + 0xBu), 0) = (uint8_t)(0x0u);
    /* D3995: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* D399A: mov ecx, eax */
    ecx = eax;
    /* D399C: add eax, 0x100 */
    eax = lf_add(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* D39A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D39A2: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* D39A7: mov edi, ecx */
    edi = ecx;
    /* D39A9: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* D39AB: jmp 0xd39b0 */
    goto L_D39B0;
L_D39B0: ;
    /* D39B0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_D39B2: ;
    /* D39B2: mov eax, ebp */
    eax = ebp;
    /* D39B4: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D39B7: je 0xd39fd */
    if (CC_E(fl)) goto L_D39FD;
    /* D39B9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D39BA: je 0xd39e0 */
    if (CC_E(fl)) goto L_D39E0;
    /* D39BC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D39BD: je 0xd39c3 */
    if (CC_E(fl)) goto L_D39C3;
    /* D39BF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D39C1: jmp 0xd3a1a */
    goto L_D3A1A;
L_D39C3: ;
    /* D39C3: mov eax, ebx */
    eax = ebx;
    /* D39C5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D39C6: je 0xd39d9 */
    if (CC_E(fl)) goto L_D39D9;
    /* D39C8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D39C9: je 0xd39d2 */
    if (CC_E(fl)) goto L_D39D2;
    /* D39CB: mov eax, dword ptr [0x44d560] */
    eax = U32(0x0044D560u, 0);
    /* D39D0: jmp 0xd3a18 */
    goto L_D3A18;
L_D39D2: ;
    /* D39D2: mov eax, dword ptr [0x44d5f4] */
    eax = U32(0x0044D5F4u, 0);
    /* D39D7: jmp 0xd3a18 */
    goto L_D3A18;
L_D39D9: ;
    /* D39D9: mov eax, dword ptr [0x44d5e0] */
    eax = U32(0x0044D5E0u, 0);
    /* D39DE: jmp 0xd3a18 */
    goto L_D3A18;
L_D39E0: ;
    /* D39E0: mov eax, ebx */
    eax = ebx;
    /* D39E2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D39E3: je 0xd39f6 */
    if (CC_E(fl)) goto L_D39F6;
    /* D39E5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D39E6: je 0xd39ef */
    if (CC_E(fl)) goto L_D39EF;
    /* D39E8: mov eax, dword ptr [0x44d54c] */
    eax = U32(0x0044D54Cu, 0);
    /* D39ED: jmp 0xd3a18 */
    goto L_D3A18;
L_D39EF: ;
    /* D39EF: mov eax, dword ptr [0x44d5cc] */
    eax = U32(0x0044D5CCu, 0);
    /* D39F4: jmp 0xd3a18 */
    goto L_D3A18;
L_D39F6: ;
    /* D39F6: mov eax, dword ptr [0x44d5b8] */
    eax = U32(0x0044D5B8u, 0);
    /* D39FB: jmp 0xd3a18 */
    goto L_D3A18;
L_D39FD: ;
    /* D39FD: mov eax, ebx */
    eax = ebx;
    /* D39FF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A00: je 0xd3a13 */
    if (CC_E(fl)) goto L_D3A13;
    /* D3A02: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A03: je 0xd3a0c */
    if (CC_E(fl)) goto L_D3A0C;
    /* D3A05: mov eax, dword ptr [0x44d538] */
    eax = U32(0x0044D538u, 0);
    /* D3A0A: jmp 0xd3a18 */
    goto L_D3A18;
L_D3A0C: ;
    /* D3A0C: mov eax, dword ptr [0x44d5a4] */
    eax = U32(0x0044D5A4u, 0);
    /* D3A11: jmp 0xd3a18 */
    goto L_D3A18;
L_D3A13: ;
    /* D3A13: mov eax, dword ptr [0x44d590] */
    eax = U32(0x0044D590u, 0);
L_D3A18: ;
    /* D3A18: mov edx, eax */
    edx = eax;
L_D3A1A: ;
    /* D3A1A: mov eax, ebp */
    eax = ebp;
    /* D3A1C: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D3A1F: je 0xd3a65 */
    if (CC_E(fl)) goto L_D3A65;
    /* D3A21: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A22: je 0xd3a48 */
    if (CC_E(fl)) goto L_D3A48;
    /* D3A24: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A25: je 0xd3a2b */
    if (CC_E(fl)) goto L_D3A2B;
    /* D3A27: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D3A29: jmp 0xd3a82 */
    goto L_D3A82;
L_D3A2B: ;
    /* D3A2B: mov eax, ebx */
    eax = ebx;
    /* D3A2D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A2E: je 0xd3a41 */
    if (CC_E(fl)) goto L_D3A41;
    /* D3A30: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A31: je 0xd3a3a */
    if (CC_E(fl)) goto L_D3A3A;
    /* D3A33: mov eax, dword ptr [0x44d55c] */
    eax = U32(0x0044D55Cu, 0);
    /* D3A38: jmp 0xd3a80 */
    goto L_D3A80;
L_D3A3A: ;
    /* D3A3A: mov eax, dword ptr [0x44d5f0] */
    eax = U32(0x0044D5F0u, 0);
    /* D3A3F: jmp 0xd3a80 */
    goto L_D3A80;
L_D3A41: ;
    /* D3A41: mov eax, dword ptr [0x44d5dc] */
    eax = U32(0x0044D5DCu, 0);
    /* D3A46: jmp 0xd3a80 */
    goto L_D3A80;
L_D3A48: ;
    /* D3A48: mov eax, ebx */
    eax = ebx;
    /* D3A4A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A4B: je 0xd3a5e */
    if (CC_E(fl)) goto L_D3A5E;
    /* D3A4D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A4E: je 0xd3a57 */
    if (CC_E(fl)) goto L_D3A57;
    /* D3A50: mov eax, dword ptr [0x44d548] */
    eax = U32(0x0044D548u, 0);
    /* D3A55: jmp 0xd3a80 */
    goto L_D3A80;
L_D3A57: ;
    /* D3A57: mov eax, dword ptr [0x44d5c8] */
    eax = U32(0x0044D5C8u, 0);
    /* D3A5C: jmp 0xd3a80 */
    goto L_D3A80;
L_D3A5E: ;
    /* D3A5E: mov eax, dword ptr [0x44d5b4] */
    eax = U32(0x0044D5B4u, 0);
    /* D3A63: jmp 0xd3a80 */
    goto L_D3A80;
L_D3A65: ;
    /* D3A65: mov eax, ebx */
    eax = ebx;
    /* D3A67: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A68: je 0xd3a7b */
    if (CC_E(fl)) goto L_D3A7B;
    /* D3A6A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A6B: je 0xd3a74 */
    if (CC_E(fl)) goto L_D3A74;
    /* D3A6D: mov eax, dword ptr [0x44d534] */
    eax = U32(0x0044D534u, 0);
    /* D3A72: jmp 0xd3a80 */
    goto L_D3A80;
L_D3A74: ;
    /* D3A74: mov eax, dword ptr [0x44d5a0] */
    eax = U32(0x0044D5A0u, 0);
    /* D3A79: jmp 0xd3a80 */
    goto L_D3A80;
L_D3A7B: ;
    /* D3A7B: mov eax, dword ptr [0x44d58c] */
    eax = U32(0x0044D58Cu, 0);
L_D3A80: ;
    /* D3A80: mov ecx, eax */
    ecx = eax;
L_D3A82: ;
    /* D3A82: mov eax, ebp */
    eax = ebp;
    /* D3A84: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D3A87: je 0xd3acd */
    if (CC_E(fl)) goto L_D3ACD;
    /* D3A89: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A8A: je 0xd3ab0 */
    if (CC_E(fl)) goto L_D3AB0;
    /* D3A8C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A8D: je 0xd3a93 */
    if (CC_E(fl)) goto L_D3A93;
    /* D3A8F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D3A91: jmp 0xd3ae8 */
    goto L_D3AE8;
L_D3A93: ;
    /* D3A93: mov eax, ebx */
    eax = ebx;
    /* D3A95: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A96: je 0xd3aa9 */
    if (CC_E(fl)) goto L_D3AA9;
    /* D3A98: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3A99: je 0xd3aa2 */
    if (CC_E(fl)) goto L_D3AA2;
    /* D3A9B: mov eax, dword ptr [0x44d558] */
    eax = U32(0x0044D558u, 0);
    /* D3AA0: jmp 0xd3ae8 */
    goto L_D3AE8;
L_D3AA2: ;
    /* D3AA2: mov eax, dword ptr [0x44d5ec] */
    eax = U32(0x0044D5ECu, 0);
    /* D3AA7: jmp 0xd3ae8 */
    goto L_D3AE8;
L_D3AA9: ;
    /* D3AA9: mov eax, dword ptr [0x44d5d8] */
    eax = U32(0x0044D5D8u, 0);
    /* D3AAE: jmp 0xd3ae8 */
    goto L_D3AE8;
L_D3AB0: ;
    /* D3AB0: mov eax, ebx */
    eax = ebx;
    /* D3AB2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3AB3: je 0xd3ac6 */
    if (CC_E(fl)) goto L_D3AC6;
    /* D3AB5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3AB6: je 0xd3abf */
    if (CC_E(fl)) goto L_D3ABF;
    /* D3AB8: mov eax, dword ptr [0x44d544] */
    eax = U32(0x0044D544u, 0);
    /* D3ABD: jmp 0xd3ae8 */
    goto L_D3AE8;
L_D3ABF: ;
    /* D3ABF: mov eax, dword ptr [0x44d5c4] */
    eax = U32(0x0044D5C4u, 0);
    /* D3AC4: jmp 0xd3ae8 */
    goto L_D3AE8;
L_D3AC6: ;
    /* D3AC6: mov eax, dword ptr [0x44d5b0] */
    eax = U32(0x0044D5B0u, 0);
    /* D3ACB: jmp 0xd3ae8 */
    goto L_D3AE8;
L_D3ACD: ;
    /* D3ACD: mov eax, ebx */
    eax = ebx;
    /* D3ACF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3AD0: je 0xd3ae3 */
    if (CC_E(fl)) goto L_D3AE3;
    /* D3AD2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3AD3: je 0xd3adc */
    if (CC_E(fl)) goto L_D3ADC;
    /* D3AD5: mov eax, dword ptr [0x44d530] */
    eax = U32(0x0044D530u, 0);
    /* D3ADA: jmp 0xd3ae8 */
    goto L_D3AE8;
L_D3ADC: ;
    /* D3ADC: mov eax, dword ptr [0x44d59c] */
    eax = U32(0x0044D59Cu, 0);
    /* D3AE1: jmp 0xd3ae8 */
    goto L_D3AE8;
L_D3AE3: ;
    /* D3AE3: mov eax, dword ptr [0x44d588] */
    eax = U32(0x0044D588u, 0);
L_D3AE8: ;
    /* D3AE8: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D3AEA: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D3AEC: mov eax, edi */
    eax = edi;
    /* D3AEE: jns 0xd3aff */
    if (CC_NS(fl)) goto L_D3AFF;
    /* D3AF0: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* D3AF7: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D3AF9: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* D3AFC: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
L_D3AFF: ;
    /* D3AFF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D3B01: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* D3B03: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* D3B08: lea eax, [ebp + ebp*2 + 0x19] */
    eax = (ebp + ebp * 2 + 0x19u);
    /* D3B0C: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3B0E: mov dword ptr [esi + eax*4], edi */
    U32((esi + eax * 4), 0) = (uint32_t)(edi);
    /* D3B11: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D3B13: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D3B16: cmp word ptr [edi], ax */
    (void)lf_sub(&fl, U16((edi), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* D3B19: je 0xd3b28 */
    if (CC_E(fl)) goto L_D3B28;
    /* D3B1B: jmp 0xd3b20 */
    goto L_D3B20;
L_D3B20: ;
    /* D3B20: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3B21: cmp word ptr [edi + eax*2], 0 */
    (void)lf_sub(&fl, U16((edi + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D3B26: jne 0xd3b20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D3B20; }
L_D3B28: ;
    /* D3B28: lea edi, [edi + eax*2 + 2] */
    edi = (edi + eax * 2 + 0x2u);
    /* D3B2C: mov eax, ebp */
    eax = ebp;
    /* D3B2E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D3B31: je 0xd3b7d */
    if (CC_E(fl)) goto L_D3B7D;
    /* D3B33: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3B34: je 0xd3b5d */
    if (CC_E(fl)) goto L_D3B5D;
    /* D3B36: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3B37: je 0xd3b3d */
    if (CC_E(fl)) goto L_D3B3D;
    /* D3B39: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D3B3B: jmp 0xd3b9b */
    goto L_D3B9B;
L_D3B3D: ;
    /* D3B3D: mov eax, ebx */
    eax = ebx;
    /* D3B3F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3B40: je 0xd3b55 */
    if (CC_E(fl)) goto L_D3B55;
    /* D3B42: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3B43: je 0xd3b4d */
    if (CC_E(fl)) goto L_D3B4D;
    /* D3B45: mov edx, dword ptr [0x44d564] */
    edx = U32(0x0044D564u, 0);
    /* D3B4B: jmp 0xd3b9b */
    goto L_D3B9B;
L_D3B4D: ;
    /* D3B4D: mov edx, dword ptr [0x44d5f8] */
    edx = U32(0x0044D5F8u, 0);
    /* D3B53: jmp 0xd3b9b */
    goto L_D3B9B;
L_D3B55: ;
    /* D3B55: mov edx, dword ptr [0x44d5e4] */
    edx = U32(0x0044D5E4u, 0);
    /* D3B5B: jmp 0xd3b9b */
    goto L_D3B9B;
L_D3B5D: ;
    /* D3B5D: mov eax, ebx */
    eax = ebx;
    /* D3B5F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3B60: je 0xd3b75 */
    if (CC_E(fl)) goto L_D3B75;
    /* D3B62: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3B63: je 0xd3b6d */
    if (CC_E(fl)) goto L_D3B6D;
    /* D3B65: mov edx, dword ptr [0x44d550] */
    edx = U32(0x0044D550u, 0);
    /* D3B6B: jmp 0xd3b9b */
    goto L_D3B9B;
L_D3B6D: ;
    /* D3B6D: mov edx, dword ptr [0x44d5d0] */
    edx = U32(0x0044D5D0u, 0);
    /* D3B73: jmp 0xd3b9b */
    goto L_D3B9B;
L_D3B75: ;
    /* D3B75: mov edx, dword ptr [0x44d5bc] */
    edx = U32(0x0044D5BCu, 0);
    /* D3B7B: jmp 0xd3b9b */
    goto L_D3B9B;
L_D3B7D: ;
    /* D3B7D: mov eax, ebx */
    eax = ebx;
    /* D3B7F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3B80: je 0xd3b95 */
    if (CC_E(fl)) goto L_D3B95;
    /* D3B82: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3B83: je 0xd3b8d */
    if (CC_E(fl)) goto L_D3B8D;
    /* D3B85: mov edx, dword ptr [0x44d53c] */
    edx = U32(0x0044D53Cu, 0);
    /* D3B8B: jmp 0xd3b9b */
    goto L_D3B9B;
L_D3B8D: ;
    /* D3B8D: mov edx, dword ptr [0x44d5a8] */
    edx = U32(0x0044D5A8u, 0);
    /* D3B93: jmp 0xd3b9b */
    goto L_D3B9B;
L_D3B95: ;
    /* D3B95: mov edx, dword ptr [0x44d594] */
    edx = U32(0x0044D594u, 0);
L_D3B9B: ;
    /* D3B9B: cmp word ptr [edi], 0 */
    (void)lf_sub(&fl, U16((edi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D3B9F: mov ecx, 0x397c54 */
    ecx = 0x397C54u;
    /* D3BA4: mov eax, edi */
    eax = edi;
    /* D3BA6: je 0xd3bb9 */
    if (CC_E(fl)) goto L_D3BB9;
    /* D3BA8: jmp 0xd3bb0 */
    goto L_D3BB0;
L_D3BB0: ;
    /* D3BB0: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D3BB3: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D3BB7: jne 0xd3bb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D3BB0; }
L_D3BB9: ;
    /* D3BB9: mov word ptr [eax], 0x2f */
    U16((eax), 0) = (uint16_t)(0x2Fu);
    /* D3BBE: mov edi, edi */
    edi = edi;
L_D3BC0: ;
    /* D3BC0: mov si, word ptr [ecx + 2] */
    SET_LO16(esi, U16((ecx + 0x2u), 0));
    /* D3BC4: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D3BC7: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D3BCA: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* D3BCD: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D3BD1: jne 0xd3bc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D3BC0; }
    /* D3BD3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D3BD5: mov ecx, edx */
    ecx = edx;
    /* D3BD7: jge 0xd3bea */
    if (CC_GE(fl)) goto L_D3BEA;
    /* D3BD9: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D3BDB: mov ecx, edx */
    ecx = edx;
    /* D3BDD: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* D3BE4: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* D3BE7: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_D3BEA: ;
    /* D3BEA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D3BEC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* D3BEE: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* D3BF3: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* D3BF7: lea eax, [ebp + ebp*2 + 0x22] */
    eax = (ebp + ebp * 2 + 0x22u);
    /* D3BFB: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3BFD: mov dword ptr [esi + eax*4], edi */
    U32((esi + eax * 4), 0) = (uint32_t)(edi);
    /* D3C00: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D3C02: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D3C05: cmp word ptr [edi], ax */
    (void)lf_sub(&fl, U16((edi), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* D3C08: je 0xd3c18 */
    if (CC_E(fl)) goto L_D3C18;
    /* D3C0A: lea ebx, [ebx] */
    ebx = (ebx);
L_D3C10: ;
    /* D3C10: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3C11: cmp word ptr [edi + eax*2], 0 */
    (void)lf_sub(&fl, U16((edi + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D3C16: jne 0xd3c10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D3C10; }
L_D3C18: ;
    /* D3C18: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3C19: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D3C1C: lea edi, [edi + eax*2 + 2] */
    edi = (edi + eax * 2 + 0x2u);
    /* D3C20: jl 0xd39b2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D39B2; }
    /* D3C26: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3C27: cmp ebp, 3 */
    (void)lf_sub(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D3C2A: jl 0xd39b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D39B0; }
    /* D3C30: call 0xd3030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3030)(esi);
    /* D3C35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3C36: call 0xd3450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3450)(P_U32(esp, 0));
    esp += 4;
    /* D3C3B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D3C3C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D3C3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D3C3E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D3C40: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D3C41: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
