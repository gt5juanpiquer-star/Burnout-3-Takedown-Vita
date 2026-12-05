/* 0x003071F6 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003062DA(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003071F6(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7537);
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_3071F6: ;
    /* 3071F6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3071F7: mov ebp, esp */
    ebp = esp;
    /* 3071F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3071FA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3071FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3071FC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3071FF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307201: cmp word ptr [esi + 0x58], bx */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 307205: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 307208: jbe 0x307239 */
    if (CC_BE(fl)) goto L_307239;
    /* 30720A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30720B: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_30720E: ;
    /* 30720E: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307211: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 307217: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30721A: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30721C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30721D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30721E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30721F: call 0x3062da */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003062DA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 307224: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 307227: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30722A: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 30722E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30722F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307230: add ebx, 0x70 */
    ebx = lf_add(&fl, ebx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 307233: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307236: jl 0x30720e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30720E; }
    /* 307238: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_307239: ;
    /* 307239: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30723C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30723D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30723E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30723F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
