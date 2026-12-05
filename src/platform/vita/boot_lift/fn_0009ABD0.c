/* 0x0009ABD0 — elevado automáticamente de 831 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_0008D920(void);
extern void fn_0009AF40(void);
extern void fn_0009B2E0(void);
extern void fn_0009B830(void);
extern void fn_0009BEA0(void);
extern void fn_000D61A0(void);
extern void fn_000EE180(void);
extern void fn_000F10B0(void);
extern void fn_000FB130(void);
extern void fn_00141780(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_u64_v)(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0009ABD0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2263);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_9ABD0: ;
    /* 9ABD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ABD1: mov ebp, esp */
    ebp = esp;
    /* 9ABD3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9ABD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ABD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ABD8: mov esi, eax */
    esi = eax;
    /* 9ABDA: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 9ABDE: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 9ABE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ABE2: ja 0x9af08 */
    if (CC_A(fl)) goto L_9AF08;
    /* 9ABE8: jmp dword ptr [eax*4 + 0x9af10] */
    switch (eax) {
    case 0: goto L_9ABEF;
    case 1: goto L_9ABFC;
    case 2: goto L_9AC0A;
    case 3: goto L_9AC24;
    case 4: goto L_9AD38;
    case 5: goto L_9AD40;
    case 6: goto L_9AD48;
    case 7: goto L_9AD48;
    case 8: goto L_9AD48;
    default: goto Lret;
    }
L_9ABEF: ;
    /* 9ABEF: lea edi, [esi + 0x6e4] */
    edi = (esi + 0x6E4u);
    /* 9ABF5: mov ebx, 5 */
    ebx = 0x5u;
    /* 9ABFA: jmp 0x9ac30 */
    goto L_9AC30;
L_9ABFC: ;
    /* 9ABFC: mov ebx, dword ptr [esi + 0x6e0] */
    ebx = U32((esi + 0x6E0u), 0);
    /* 9AC02: lea edi, [esi + 0x6ec] */
    edi = (esi + 0x6ECu);
    /* 9AC08: jmp 0x9ac30 */
    goto L_9AC30;
L_9AC0A: ;
    /* 9AC0A: movzx eax, word ptr [esi + 0x94] */
    eax = U16((esi + 0x94u), 0);
    /* 9AC11: movzx ebx, word ptr [esi + 0x96] */
    ebx = U16((esi + 0x96u), 0);
    /* 9AC18: lea edi, [esi + 0x6f0] */
    edi = (esi + 0x6F0u);
    /* 9AC1E: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 9AC21: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9AC22: jmp 0x9ac37 */
    goto L_9AC37;
L_9AC24: ;
    /* 9AC24: mov ebx, dword ptr [esi + 0xe8] */
    ebx = U32((esi + 0xE8u), 0);
    /* 9AC2A: lea edi, [esi + 0x6f4] */
    edi = (esi + 0x6F4u);
L_9AC30: ;
    /* 9AC30: mov dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
L_9AC37: ;
    /* 9AC37: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 9AC39: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9AC3B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9AC40: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 9AC43: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 9AC48: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9AC4A: je 0x9ac5f */
    if (CC_E(fl)) goto L_9AC5F;
    /* 9AC4C: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 9AC4E: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9AC51: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9AC52: mov eax, ecx */
    eax = ecx;
    /* 9AC54: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AC56: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 9AC58: jge 0x9ac7f */
    if (CC_GE(fl)) goto L_9AC7F;
    /* 9AC5A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9AC5B: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 9AC5D: jmp 0x9ac7f */
    goto L_9AC7F;
L_9AC5F: ;
    /* 9AC5F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9AC61: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9AC66: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 9AC6B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9AC6D: je 0x9ac7f */
    if (CC_E(fl)) goto L_9AC7F;
    /* 9AC6F: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 9AC71: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9AC72: mov eax, ecx */
    eax = ecx;
    /* 9AC74: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AC76: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 9AC78: jl 0x9ac7f */
    if (CC_L(fl)) goto L_9AC7F;
    /* 9AC7A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9AC7D: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_9AC7F: ;
    /* 9AC7F: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 9AC82: cmp dword ptr [edi], ecx */
    (void)lf_sub(&fl, U32((edi), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AC84: je 0x9af08 */
    if (CC_E(fl)) goto L_9AF08;
    /* 9AC8A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AC8C: cmp word ptr [esi + 4], bx */
    (void)lf_sub(&fl, U16((esi + 0x4u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9AC90: je 0x9acb3 */
    if (CC_E(fl)) goto L_9ACB3;
    /* 9AC92: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9AC97: mov byte ptr [esi + 0xf4], bl */
    U8((esi + 0xF4u), 0) = (uint8_t)(LO8(ebx));
    /* 9AC9D: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 9ACA2: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 9ACA4: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 9ACA8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ACA9: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 9ACAE: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
L_9ACB3: ;
    /* 9ACB3: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 9ACB7: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9ACBA: jne 0x9ad51 */
    if (CC_NE(fl)) goto L_9AD51;
    /* 9ACC0: mov al, byte ptr [esi + 0x700] */
    SET_LO8(eax, U8((esi + 0x700u), 0));
    /* 9ACC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9ACC8: mov byte ptr [esi + 0xf4], 0 */
    U8((esi + 0xF4u), 0) = (uint8_t)(0x0u);
    /* 9ACCF: je 0x9acd5 */
    if (CC_E(fl)) goto L_9ACD5;
    /* 9ACD1: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 9ACD3: jne 0x9acfc */
    if (CC_NE(fl)) goto L_9ACFC;
L_9ACD5: ;
    /* 9ACD5: mov dword ptr [esi + 0x6e8], ebx */
    U32((esi + 0x6E8u), 0) = (uint32_t)(ebx);
    /* 9ACDB: mov dword ptr [esi + 0x6ec], ebx */
    U32((esi + 0x6ECu), 0) = (uint32_t)(ebx);
    /* 9ACE1: call 0x9af40 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_0009AF40)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 9ACE6: mov dword ptr [esi + 0x120], eax */
    U32((esi + 0x120u), 0) = (uint32_t)(eax);
    /* 9ACEC: mov dword ptr [esi + 0x124], edx */
    U32((esi + 0x124u), 0) = (uint32_t)(edx);
    /* 9ACF2: mov dword ptr [esi + 0x210], 1 */
    U32((esi + 0x210u), 0) = (uint32_t)(0x1u);
L_9ACFC: ;
    /* 9ACFC: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9AD01: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 9AD06: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 9AD08: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 9AD0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AD0D: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 9AD12: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9AD17: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 9AD1C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9AD1E: je 0x9ad2a */
    if (CC_E(fl)) goto L_9AD2A;
    /* 9AD20: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 9AD25: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_9AD2A: ;
    /* 9AD2A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 9AD2C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9AD2F: ja 0x9ad6c */
    if (CC_A(fl)) goto L_9AD6C;
    /* 9AD31: jmp dword ptr [eax*4 + 0x9af20] */
    switch (eax) {
    case 0: goto L_9AD38;
    case 1: goto L_9AD40;
    case 2: goto L_9AD48;
    case 3: goto L_9AD48;
    case 4: goto L_9AD48;
    default: goto Lret;
    }
L_9AD38: ;
    /* 9AD38: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AD39: call 0x9b2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009B2E0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 9AD3E: jmp 0x9ad6c */
    goto L_9AD6C;
L_9AD40: ;
    /* 9AD40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AD41: call 0x9b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009B830)(P_U32(esp, 0));
    esp += 4;
    /* 9AD46: jmp 0x9ad6c */
    goto L_9AD6C;
L_9AD48: ;
    /* 9AD48: mov eax, esi */
    eax = esi;
    /* 9AD4A: call 0x9bea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009BEA0)(eax);
    /* 9AD4F: jmp 0x9ad6c */
    goto L_9AD6C;
L_9AD51: ;
    /* 9AD51: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* 9AD55: jne 0x9ad6c */
    if (CC_NE(fl)) goto L_9AD6C;
    /* 9AD57: cmp dword ptr [edi], ebx */
    (void)lf_sub(&fl, U32((edi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AD59: jne 0x9ad6c */
    if (CC_NE(fl)) goto L_9AD6C;
    /* 9AD5B: call 0x8d920 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0008D920)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 9AD60: mov dword ptr [esi + 0x218], eax */
    U32((esi + 0x218u), 0) = (uint32_t)(eax);
    /* 9AD66: mov dword ptr [esi + 0x21c], edx */
    U32((esi + 0x21Cu), 0) = (uint32_t)(edx);
L_9AD6C: ;
    /* 9AD6C: cmp word ptr [esi + 4], bx */
    (void)lf_sub(&fl, U16((esi + 0x4u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9AD70: jne 0x9af08 */
    if (CC_NE(fl)) goto L_9AF08;
    /* 9AD76: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 9AD7B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9AD7D: je 0x9ad89 */
    if (CC_E(fl)) goto L_9AD89;
    /* 9AD7F: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 9AD84: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_9AD89: ;
    /* 9AD89: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 9AD8C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AD8E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 9AD90: je 0x9aeec */
    if (CC_E(fl)) goto L_9AEEC;
    /* 9AD96: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AD98: jl 0x9aeec */
    if (CC_L(fl)) goto L_9AEEC;
    /* 9AD9E: movzx edx, byte ptr [esi + 0x14] */
    edx = U8((esi + 0x14u), 0);
    /* 9ADA2: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9ADA4: jg 0x9aeec */
    if (CC_G(fl)) goto L_9AEEC;
    /* 9ADAA: cmp byte ptr [ecx + eax], 0 */
    (void)lf_sub(&fl, U8((ecx + eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 9ADAE: je 0x9aeec */
    if (CC_E(fl)) goto L_9AEEC;
    /* 9ADB4: mov eax, dword ptr [0x551080] */
    eax = U32(0x00551080u, 0);
    /* 9ADB9: mov ecx, dword ptr [0x551084] */
    ecx = U32(0x00551084u, 0);
    /* 9ADBF: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9ADC1: and eax, 0xffffffef */
    eax = lf_logic(&fl, eax & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9ADC4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ADC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ADC6: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 9ADCB: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9ADD0: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 9ADD2: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9ADD4: je 0x9ade0 */
    if (CC_E(fl)) goto L_9ADE0;
    /* 9ADD6: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9ADD9: mov eax, 0x2cf */
    eax = 0x2CFu;
    /* 9ADDE: jne 0x9ade5 */
    if (CC_NE(fl)) goto L_9ADE5;
L_9ADE0: ;
    /* 9ADE0: mov eax, 0x2d0 */
    eax = 0x2D0u;
L_9ADE5: ;
    /* 9ADE5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9ADEB: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 9ADEE: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 9ADF1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 9ADF4: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 9ADFA: movss xmm6, dword ptr [0x4056d8] */
    xm6.u[0] = U32(0x004056D8u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 9AE02: subss xmm6, dword ptr [0x3984b8] */
    xm6.f[0] = xm6.f[0] - F32(0x003984B8u, 0);
    /* 9AE0A: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 9AE0F: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 9AE12: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* 9AE17: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9AE1A: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* 9AE1F: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 9AE22: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9AE2A: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* 9AE30: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* 9AE36: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9AE3D: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* 9AE43: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 9AE49: mov ebx, ecx */
    ebx = ecx;
    /* 9AE4B: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* 9AE53: movss xmm0, dword ptr [0x397900] */
    xm0.u[0] = U32(0x00397900u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9AE5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AE5C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9AE5D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9AE62: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 9AE69: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* 9AE70: mov dword ptr [0x572160], edx */
    U32(0x00572160u, 0) = (uint32_t)(edx);
    /* 9AE76: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* 9AE7E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9AE83: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9AE85: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9AE87: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* 9AE8C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AE8D: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 9AE92: push 0x4056c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4056C8u;
    /* 9AE97: push 0x4056c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4056C0u;
    /* 9AE9C: mov esi, eax */
    esi = eax;
    /* 9AE9E: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* 9AEA3: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 9AEA8: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9AEAF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AEB0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9AEB5: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* 9AEBF: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9AEC4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9AEC6: push 0x11b */
    esp -= 4;
    P_U32(esp, 0) = 0x11Bu;
    /* 9AECB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AECC: mov ecx, 0x4056d8 */
    ecx = 0x4056D8u;
    /* 9AED1: mov edx, 0x4a3350 */
    edx = 0x4A3350u;
    /* 9AED6: mov esi, 0x4056d0 */
    esi = 0x4056D0u;
    /* 9AEDB: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* 9AEE0: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9AEE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9AEE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9AEE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9AEE8: mov esp, ebp */
    esp = ebp;
    /* 9AEEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9AEEB: ret  */
    goto Lret;
L_9AEEC: ;
    /* 9AEEC: mov eax, dword ptr [0x551080] */
    eax = U32(0x00551080u, 0);
    /* 9AEF1: mov ecx, dword ptr [0x551084] */
    ecx = U32(0x00551084u, 0);
    /* 9AEF7: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9AEF9: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9AEFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AEFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AEFE: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 9AF03: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_9AF08: ;
    /* 9AF08: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9AF09: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9AF0A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9AF0B: mov esp, ebp */
    esp = ebp;
    /* 9AF0D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9AF0E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
