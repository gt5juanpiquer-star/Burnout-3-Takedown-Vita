/* 0x00252154 — elevado automáticamente de 234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251BB3(void);
extern void fn_00251DA6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00252154(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6838);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_252154: ;
    /* 252154: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252155: mov ebp, esp */
    ebp = esp;
    /* 252157: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252158: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 25215B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25215C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 25215F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252160: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252162: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 252164: cmp dword ptr [esi + 0x54], edi */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252167: mov word ptr [esi + 0xce], di */
    U16((esi + 0xCEu), 0) = (uint16_t)(LO16(edi));
    /* 25216E: jle 0x25222a */
    if (CC_LE(fl)) goto L_25222A;
    /* 252174: cmp dword ptr [esi + 0x7c], edi */
    (void)lf_sub(&fl, U32((esi + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252177: jne 0x2521a7 */
    if (CC_NE(fl)) goto L_2521A7;
    /* 252179: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 25217C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25217D: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 252180: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252181: call 0x251da6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251DA6)(P_U32(esp, 0), P_U32(esp, 4));
    /* 252186: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252188: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252189: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25218A: jne 0x252233 */
    if (CC_NE(fl)) goto L_252233;
    /* 252190: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 252193: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252195: jne 0x2521a1 */
    if (CC_NE(fl)) goto L_2521A1;
    /* 252197: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 25219C: jmp 0x252233 */
    goto L_252233;
L_2521A1: ;
    /* 2521A1: add dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_2521A7: ;
    /* 2521A7: mov edx, dword ptr [esi + 0x7c] */
    edx = U32((esi + 0x7Cu), 0);
    /* 2521AA: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2521AC: jbe 0x252223 */
    if (CC_BE(fl)) goto L_252223;
    /* 2521AE: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 2521B1: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2521B3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2521B4: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2521B6: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2521B8: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2521BB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2521BC: cmp dword ptr [esi + 0x48], edi */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2521BF: mov dword ptr [esi + 0x7c], edx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(edx);
    /* 2521C2: je 0x2521d0 */
    if (CC_E(fl)) goto L_2521D0;
    /* 2521C4: movsx ecx, ax */
    ecx = SX16(LO16(eax));
    /* 2521C7: mov dword ptr [esi + 0xc0], ecx */
    U32((esi + 0xC0u), 0) = (uint32_t)(ecx);
    /* 2521CD: mov dword ptr [esi + 0x48], edi */
    U32((esi + 0x48u), 0) = (uint32_t)(edi);
L_2521D0: ;
    /* 2521D0: cmp ax, di */
    (void)lf_sub(&fl, LO16(eax), LO16(edi), 0xFFFFu, 0x8000u);
    /* 2521D3: jne 0x252210 */
    if (CC_NE(fl)) goto L_252210;
    /* 2521D5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2521D7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2521D8: cmp dword ptr [esi + 0x30], edi */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2521DB: mov dword ptr [esi + 0x2c], 2 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x2u);
    /* 2521E2: jne 0x252202 */
    if (CC_NE(fl)) goto L_252202;
    /* 2521E4: cmp dword ptr [esi + 0xf5c], edi */
    (void)lf_sub(&fl, U32((esi + 0xF5Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2521EA: mov dword ptr [esi + 0x28], 8 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x8u);
    /* 2521F1: mov dword ptr [esi + 0xc4], ebx */
    U32((esi + 0xC4u), 0) = (uint32_t)(ebx);
    /* 2521F7: je 0x252208 */
    if (CC_E(fl)) goto L_252208;
    /* 2521F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2521FA: call 0x251bb3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251BB3)(P_U32(esp, 0));
    /* 2521FF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252200: jmp 0x252208 */
    goto L_252208;
L_252202: ;
    /* 252202: mov dword ptr [esi + 0xc4], edi */
    U32((esi + 0xC4u), 0) = (uint32_t)(edi);
L_252208: ;
    /* 252208: mov dword ptr [esi + 0x30], ebx */
    U32((esi + 0x30u), 0) = (uint32_t)(ebx);
    /* 25220B: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 25220E: jmp 0x25221a */
    goto L_25221A;
L_252210: ;
    /* 252210: mov dword ptr [esi + 0x2c], 1 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x1u);
    /* 252217: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
L_25221A: ;
    /* 25221A: dec dword ptr [esi + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x54u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 25221D: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 25221F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252221: jmp 0x252239 */
    goto L_252239;
L_252223: ;
    /* 252223: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 252228: jmp 0x252233 */
    goto L_252233;
L_25222A: ;
    /* 25222A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 25222C: mov dword ptr [esi + 0x74], edi */
    U32((esi + 0x74u), 0) = (uint32_t)(edi);
    /* 25222F: mov dword ptr [esi + 0x7c], edi */
    U32((esi + 0x7Cu), 0) = (uint32_t)(edi);
    /* 252232: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_252233: ;
    /* 252233: mov dword ptr [ebx], 1 */
    U32((ebx), 0) = (uint32_t)(0x1u);
L_252239: ;
    /* 252239: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25223A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25223B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25223C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 25223D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
