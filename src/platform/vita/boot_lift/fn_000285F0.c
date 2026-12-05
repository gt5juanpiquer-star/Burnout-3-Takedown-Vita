/* 0x000285F0 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000285F0(uint32_t ecx)
{
    XB_COV(1382);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_285F0: ;
    /* 285F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 285F1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 285F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 285F4: mov esi, ecx */
    esi = ecx;
    /* 285F6: mov eax, 1 */
    eax = 0x1u;
    /* 285FB: mov byte ptr [esi + 0x6c], bl */
    U8((esi + 0x6Cu), 0) = (uint8_t)(LO8(ebx));
    /* 285FE: mov byte ptr [esi + 0x6d], bl */
    U8((esi + 0x6Du), 0) = (uint8_t)(LO8(ebx));
    /* 28601: mov byte ptr [esi + 0x6e], bl */
    U8((esi + 0x6Eu), 0) = (uint8_t)(LO8(ebx));
    /* 28604: mov byte ptr [esi + 0x6f], bl */
    U8((esi + 0x6Fu), 0) = (uint8_t)(LO8(ebx));
    /* 28607: mov byte ptr [esi + 0x70], bl */
    U8((esi + 0x70u), 0) = (uint8_t)(LO8(ebx));
    /* 2860A: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 2860D: cmp dword ptr [0x75e13c], ebx */
    (void)lf_sub(&fl, U32(0x0075E13Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 28613: jne 0x28630 */
    if (CC_NE(fl)) goto L_28630;
    /* 28615: mov dword ptr [0x75e13c], eax */
    U32(0x0075E13Cu, 0) = (uint32_t)(eax);
    /* 2861A: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 2861F: mov dword ptr [eax*4 + 0x75e1e0], 0x7f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x7Fu);
    /* 2862A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2862B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_28630: ;
    /* 28630: mov dword ptr [0x75da5c], 0x80000001 */
    U32(0x0075DA5Cu, 0) = (uint32_t)(0x80000001u);
    /* 2863A: mov dword ptr [0x4d5750], 2 */
    U32(0x004D5750u, 0) = (uint32_t)(0x2u);
    /* 28644: mov byte ptr [0x753130], 1 */
    U8(0x00753130u, 0) = (uint8_t)(0x1u);
    /* 2864B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2864C: mov byte ptr [esi + 0x72], bl */
    U8((esi + 0x72u), 0) = (uint8_t)(LO8(ebx));
    /* 2864F: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 28654: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 28656: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 2865B: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2865E: mov word ptr [esi + 0x4c], bx */
    U16((esi + 0x4Cu), 0) = (uint16_t)(LO16(ebx));
    /* 28662: mov word ptr [esi + 0x4e], bx */
    U16((esi + 0x4Eu), 0) = (uint16_t)(LO16(ebx));
    /* 28666: mov byte ptr [esi + 0x5c], bl */
    U8((esi + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
    /* 28669: mov byte ptr [esi + 0x5d], bl */
    U8((esi + 0x5Du), 0) = (uint8_t)(LO8(ebx));
    /* 2866C: mov byte ptr [esi + 5], 1 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x1u);
    /* 28670: mov dword ptr [esi + 0x44], 0xffffffff */
    U32((esi + 0x44u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 28677: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28678: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2867A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2867B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
