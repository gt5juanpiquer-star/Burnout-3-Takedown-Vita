// @difftest args=ecx:ptr ret=u8 virtuales=t4 globales=D_004CFEE0:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x00028A60 — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint8_t fn_00028A60(uint32_t ecx)
{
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
    U32(esp, 0) = 0;
L_28A60: ;
    /* 28A60: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 28A68: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28A69: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28A6A: mov esi, ecx */
    esi = ecx;
    /* 28A6C: mov dword ptr [esi + 0x60], 1 */
    U32((esi + 0x60u), 0) = (uint32_t)(0x1u);
    /* 28A73: mov dword ptr [0x4d5750], 2 */
    U32(0x004D5750u, 0) = (uint32_t)(0x2u);
    /* 28A7D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 28A7F: movss dword ptr [esi + 0x64], xmm0 */
    U32((esi + 0x64u), 0) = xm0.u[0];
    /* 28A84: movss dword ptr [esi + 0x68], xmm0 */
    U32((esi + 0x68u), 0) = xm0.u[0];
    /* 28A89: movss dword ptr [esi + 0x6c], xmm0 */
    U32((esi + 0x6Cu), 0) = xm0.u[0];
    /* 28A8E: movss dword ptr [esi + 0x70], xmm0 */
    U32((esi + 0x70u), 0) = xm0.u[0];
    /* 28A93: movss dword ptr [esi + 0x74], xmm0 */
    U32((esi + 0x74u), 0) = xm0.u[0];
    /* 28A98: movss dword ptr [esi + 0x78], xmm0 */
    U32((esi + 0x78u), 0) = xm0.u[0];
    /* 28A9D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 28A9E: mov dword ptr [esi + 0x7c], ebx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 28AA1: mov dword ptr [esi + 0x80], ebx */
    U32((esi + 0x80u), 0) = (uint32_t)(ebx);
    /* 28AA7: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 28AAC: push 0xf */
    esp -= 4;
    U32(esp, 0) = 0xFu;
    /* 28AAE: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 28AB3: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((eax + 0xCu), 0))(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 28AB6: mov word ptr [esi + 0x4c], bx */
    U16((esi + 0x4Cu), 0) = (uint16_t)(LO16(ebx));
    /* 28ABA: mov word ptr [esi + 0x4e], bx */
    U16((esi + 0x4Eu), 0) = (uint16_t)(LO16(ebx));
    /* 28ABE: mov byte ptr [esi + 0x5c], bl */
    U8((esi + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
    /* 28AC1: mov byte ptr [esi + 0x5d], bl */
    U8((esi + 0x5Du), 0) = (uint8_t)(LO8(ebx));
    /* 28AC4: mov byte ptr [esi + 5], 1 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x1u);
    /* 28AC8: mov dword ptr [esi + 0x44], 0xffffffff */
    U32((esi + 0x44u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 28ACF: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28AD0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 28AD2: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28AD3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
