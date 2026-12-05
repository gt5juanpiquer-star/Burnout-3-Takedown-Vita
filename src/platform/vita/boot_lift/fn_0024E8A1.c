/* 0x0024E8A1 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024E8A1(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6684);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24E8A1: ;
    /* 24E8A1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E8A2: mov ebp, esp */
    ebp = esp;
    /* 24E8A4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E8A5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E8A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E8A7: mov esi, dword ptr [ecx + 0x14] */
    esi = U32((ecx + 0x14u), 0);
    /* 24E8AA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E8AC: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E8AE: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 24E8B1: jbe 0x24e8db */
    if (CC_BE(fl)) goto L_24E8DB;
    /* 24E8B3: mov ecx, dword ptr [ecx + 0x20] */
    ecx = U32((ecx + 0x20u), 0);
    /* 24E8B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E8B7: mov edi, ecx */
    edi = ecx;
L_24E8B9: ;
    /* 24E8B9: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 24E8BB: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 24E8BD: cmp eax, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E8C0: jne 0x24e8ca */
    if (CC_NE(fl)) goto L_24E8CA;
    /* 24E8C2: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 24E8C5: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E8C8: je 0x24e8d4 */
    if (CC_E(fl)) goto L_24E8D4;
L_24E8CA: ;
    /* 24E8CA: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E8CB: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E8CE: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E8D0: jb 0x24e8b9 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E8B9; }
    /* 24E8D2: jmp 0x24e8da */
    goto L_24E8DA;
L_24E8D4: ;
    /* 24E8D4: mov eax, dword ptr [ecx + ebx*4] */
    eax = U32((ecx + ebx * 4), 0);
    /* 24E8D7: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_24E8DA: ;
    /* 24E8DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_24E8DB: ;
    /* 24E8DB: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 24E8DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E8DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24E8E0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24E8E1: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
