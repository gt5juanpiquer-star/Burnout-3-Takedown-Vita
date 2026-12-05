/* 0x00027E20 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00027E20(uint32_t ecx)
{
    XB_COV(1368);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_27E20: ;
    /* 27E20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27E21: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 27E23: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27E24: mov esi, ecx */
    esi = ecx;
    /* 27E26: mov eax, 1 */
    eax = 0x1u;
    /* 27E2B: mov byte ptr [esi + 0x6d], bl */
    U8((esi + 0x6Du), 0) = (uint8_t)(LO8(ebx));
    /* 27E2E: mov byte ptr [esi + 0x6e], bl */
    U8((esi + 0x6Eu), 0) = (uint8_t)(LO8(ebx));
    /* 27E31: mov byte ptr [esi + 0x6c], bl */
    U8((esi + 0x6Cu), 0) = (uint8_t)(LO8(ebx));
    /* 27E34: mov byte ptr [esi + 0x6f], bl */
    U8((esi + 0x6Fu), 0) = (uint8_t)(LO8(ebx));
    /* 27E37: mov byte ptr [esi + 0x70], bl */
    U8((esi + 0x70u), 0) = (uint8_t)(LO8(ebx));
    /* 27E3A: mov byte ptr [esi + 0x71], bl */
    U8((esi + 0x71u), 0) = (uint8_t)(LO8(ebx));
    /* 27E3D: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 27E40: cmp dword ptr [0x75e13c], ebx */
    (void)lf_sub(&fl, U32(0x0075E13Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 27E46: jne 0x27e63 */
    if (CC_NE(fl)) goto L_27E63;
    /* 27E48: mov dword ptr [0x75e13c], eax */
    U32(0x0075E13Cu, 0) = (uint32_t)(eax);
    /* 27E4D: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 27E52: mov dword ptr [eax*4 + 0x75e1e0], 0x7f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x7Fu);
    /* 27E5D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 27E5E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_27E63: ;
    /* 27E63: mov dword ptr [0x75da5c], 0x80000001 */
    U32(0x0075DA5Cu, 0) = (uint32_t)(0x80000001u);
    /* 27E6D: mov dword ptr [0x4d5750], 2 */
    U32(0x004D5750u, 0) = (uint32_t)(0x2u);
    /* 27E77: mov byte ptr [0x753130], 1 */
    U8(0x00753130u, 0) = (uint8_t)(0x1u);
    /* 27E7E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27E7F: mov byte ptr [esi + 0x73], bl */
    U8((esi + 0x73u), 0) = (uint8_t)(LO8(ebx));
    /* 27E82: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 27E87: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 27E89: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 27E8E: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 27E91: mov word ptr [esi + 0x4c], bx */
    U16((esi + 0x4Cu), 0) = (uint16_t)(LO16(ebx));
    /* 27E95: mov word ptr [esi + 0x4e], bx */
    U16((esi + 0x4Eu), 0) = (uint16_t)(LO16(ebx));
    /* 27E99: mov byte ptr [esi + 0x5c], bl */
    U8((esi + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
    /* 27E9C: mov byte ptr [esi + 0x5d], bl */
    U8((esi + 0x5Du), 0) = (uint8_t)(LO8(ebx));
    /* 27E9F: mov byte ptr [esi + 5], 1 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x1u);
    /* 27EA3: mov dword ptr [esi + 0x44], 0xffffffff */
    U32((esi + 0x44u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 27EAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27EAB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 27EAD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27EAE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
