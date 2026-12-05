// @difftest args=eax:ptr,edi:ptr,s0:u32,s1:u32 ret=void calls=fn_001CABE0:eax,s0,s1,s2,s3,s4 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CAB50 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001CAB50(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1097);
    XB_SIN_ENT("fn_001CAB50"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 208 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    /* 1CAB50: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAB58: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1CAB59: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1CAB5A: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 1CAB5E: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CAB5F: mov esi, eax */
    esi = eax;
    /* 1CAB61: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1CAB62: lea eax, [esi + 0x2c] */
    eax = (esi + 0x2Cu);
    /* 1CAB65: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CAB66: lea ecx, [esi + 0x1c] */
    ecx = (esi + 0x1Cu);
    /* 1CAB69: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAB6B: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1CAB6C: lea edx, [esi + 0x18] */
    edx = (esi + 0x18u);
    /* 1CAB6F: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1CAB70: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 1CAB73: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 1CAB78: movss xmm0, dword ptr [0x3b1a88] */
    xm0.u[0] = U32(0x003B1A88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAB80: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CAB81: mov eax, edi */
    eax = edi;
    /* 1CAB83: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 1CAB85: mov byte ptr [esi + 0x2e], bl */
    U8((esi + 0x2Eu), 0) = (uint8_t)(LO8(ebx));
    /* 1CAB88: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1CAB8B: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1CAB8E: mov byte ptr [esi + 0x2f], bl */
    U8((esi + 0x2Fu), 0) = (uint8_t)(LO8(ebx));
    /* 1CAB91: mov byte ptr [esi + 0x30], bl */
    U8((esi + 0x30u), 0) = (uint8_t)(LO8(ebx));
    /* 1CAB94: mov byte ptr [esi + 0x31], bl */
    U8((esi + 0x31u), 0) = (uint8_t)(LO8(ebx));
    /* 1CAB97: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 1CAB9C: call 0x1cabe0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_001CABE0)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 1CABA1: mov eax, dword ptr [esp + 0x28] */
    eax = U32((esp + 0x28u), 0);
    /* 1CABA5: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CABA8: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CABAB: jne 0x1cabcf */
    if (CC_NE(fl)) goto L_1CABCF;
    /* 1CABAD: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1CABAE: lea ecx, [esi + 0x2d] */
    ecx = (esi + 0x2Du);
    /* 1CABB1: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1CABB2: lea edx, [esi + 0x28] */
    edx = (esi + 0x28u);
    /* 1CABB5: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1CABB6: lea ecx, [esi + 0x24] */
    ecx = (esi + 0x24u);
    /* 1CABB9: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1CABBA: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CABBD: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 1CABC0: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CABC1: call 0x1cabe0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_001CABE0)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 1CABC6: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CABC9: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CABCA: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CABCB: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CABCC: ret 8 */
    goto Lret;
L_1CABCF:
    /* 1CABCF: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 1CABD2: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 1CABD5: mov byte ptr [esi + 0x2d], bl */
    U8((esi + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* 1CABD8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CABD9: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CABDA: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CABDB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
