/* 0x000299D0 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000299D0(uint32_t ecx)
{
    XB_COV(1401);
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
L_299D0: ;
    /* 299D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 299D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 299D2: mov esi, ecx */
    esi = ecx;
    /* 299D4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 299D6: mov dword ptr [esi + 0x60], 1 */
    U32((esi + 0x60u), 0) = (uint32_t)(0x1u);
    /* 299DD: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 299E2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 299E3: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 299E5: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 299EA: mov dword ptr [0x4d5750], 2 */
    U32(0x004D5750u, 0) = (uint32_t)(0x2u);
    /* 299F4: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 299F7: mov word ptr [esi + 0x4c], bx */
    U16((esi + 0x4Cu), 0) = (uint16_t)(LO16(ebx));
    /* 299FB: mov word ptr [esi + 0x4e], bx */
    U16((esi + 0x4Eu), 0) = (uint16_t)(LO16(ebx));
    /* 299FF: mov byte ptr [esi + 0x5c], bl */
    U8((esi + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
    /* 29A02: mov byte ptr [esi + 0x5d], bl */
    U8((esi + 0x5Du), 0) = (uint8_t)(LO8(ebx));
    /* 29A05: mov byte ptr [esi + 5], 1 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x1u);
    /* 29A09: mov dword ptr [esi + 0x44], 0xffffffff */
    U32((esi + 0x44u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 29A10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29A11: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 29A13: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29A14: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
