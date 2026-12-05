/* 0x00252341 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251DA6(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00252341(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6840);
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
L_252341: ;
    /* 252341: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252342: mov ebp, esp */
    ebp = esp;
    /* 252344: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252345: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 252348: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252349: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 25234C: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 25234F: movzx eax, word ptr [esi + 0xcc] */
    eax = U16((esi + 0xCCu), 0);
    /* 252356: cmp dword ptr [esi + 0x7c], eax */
    (void)lf_sub(&fl, U32((esi + 0x7Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252359: jae 0x252382 */
    if (CC_AE(fl)) goto L_252382;
    /* 25235B: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 25235E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25235F: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 252362: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252363: call 0x251da6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251DA6)(P_U32(esp, 0), P_U32(esp, 4));
    /* 252368: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25236A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25236B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25236C: jne 0x2523be */
    if (CC_NE(fl)) goto L_2523BE;
    /* 25236E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 252371: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252373: jne 0x25237c */
    if (CC_NE(fl)) goto L_25237C;
    /* 252375: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 25237A: jmp 0x2523be */
    goto L_2523BE;
L_25237C: ;
    /* 25237C: add dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_252382: ;
    /* 252382: movzx edx, word ptr [esi + 0xcc] */
    edx = U16((esi + 0xCCu), 0);
    /* 252389: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 25238C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25238E: jb 0x2523b9 */
    if (CC_B(fl)) goto L_2523B9;
    /* 252390: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252391: mov ebx, dword ptr [esi + 0x78] */
    ebx = U32((esi + 0x78u), 0);
    /* 252394: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 252396: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252397: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252399: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 25239B: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 25239D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25239E: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2523A0: shr ebx, cl */
    ebx = lf_shr(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2523A2: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2523A4: mov dword ptr [esi + 0x7c], eax */
    U32((esi + 0x7Cu), 0) = (uint32_t)(eax);
    /* 2523A7: shl ebx, 5 */
    ebx = lf_shl(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2523AA: mov word ptr [esi + 0xce], bx */
    U16((esi + 0xCEu), 0) = (uint16_t)(LO16(ebx));
    /* 2523B1: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2523B4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2523B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2523B7: jmp 0x2523c4 */
    goto L_2523C4;
L_2523B9: ;
    /* 2523B9: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_2523BE: ;
    /* 2523BE: mov dword ptr [edi], 1 */
    U32((edi), 0) = (uint32_t)(0x1u);
L_2523C4: ;
    /* 2523C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2523C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2523C6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2523C7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
