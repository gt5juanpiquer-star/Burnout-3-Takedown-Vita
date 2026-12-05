// @difftest args=ecx:ptr ret=u32 calls=fn_001B5E60:ecx campos=a0+0x0:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x0002BCF0 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0002BCF0(uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    U32(esp, 0) = 0;
L_2BCF0: ;
    /* 2BCF0: mov eax, dword ptr [0x3faa14] */
    eax = U32(0x003FAA14u, 0);
    /* 2BCF5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2BCF7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2BCF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2BCFA: mov esi, ecx */
    esi = ecx;
    /* 2BCFC: mov ecx, 2 */
    ecx = 0x2u;
    /* 2BD01: jne 0x2bd11 */
    if (CC_NE(fl)) goto L_2BD11;
    /* 2BD03: mov dword ptr [0x3fa984], ecx */
    U32(0x003FA984u, 0) = (uint32_t)(ecx);
    /* 2BD09: mov dword ptr [0x3fa994], ecx */
    U32(0x003FA994u, 0) = (uint32_t)(ecx);
    /* 2BD0F: jmp 0x2bd2f */
    goto L_2BD2F;
L_2BD11: ;
    /* 2BD11: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2BD13: jne 0x2bd23 */
    if (CC_NE(fl)) goto L_2BD23;
    /* 2BD15: mov dword ptr [0x3fa4c4], ecx */
    U32(0x003FA4C4u, 0) = (uint32_t)(ecx);
    /* 2BD1B: mov dword ptr [0x3fa4d4], ecx */
    U32(0x003FA4D4u, 0) = (uint32_t)(ecx);
    /* 2BD21: jmp 0x2bd2f */
    goto L_2BD2F;
L_2BD23: ;
    /* 2BD23: mov dword ptr [0x3fa1a4], ecx */
    U32(0x003FA1A4u, 0) = (uint32_t)(ecx);
    /* 2BD29: mov dword ptr [0x3fa1b4], ecx */
    U32(0x003FA1B4u, 0) = (uint32_t)(ecx);
L_2BD2F: ;
    /* 2BD2F: mov dword ptr [esi + 0x60], edx */
    U32((esi + 0x60u), 0) = (uint32_t)(edx);
    /* 2BD32: mov dword ptr [esi + 0x64], edx */
    U32((esi + 0x64u), 0) = (uint32_t)(edx);
    /* 2BD35: mov dword ptr [esi + 0x68], edx */
    U32((esi + 0x68u), 0) = (uint32_t)(edx);
    /* 2BD38: cmp byte ptr [0x7530e1], dl */
    (void)lf_sub(&fl, U8(0x007530E1u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 2BD3E: mov byte ptr [0x7530e0], dl */
    U8(0x007530E0u, 0) = (uint8_t)(LO8(edx));
    /* 2BD44: jne 0x2bd5f */
    if (CC_NE(fl)) goto L_2BD5F;
    /* 2BD46: cmp byte ptr [0x60edd8], dl */
    (void)lf_sub(&fl, U8(0x0060EDD8u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 2BD4C: jne 0x2bd5f */
    if (CC_NE(fl)) goto L_2BD5F;
    /* 2BD4E: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 2BD53: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 2BD58: mov byte ptr [0x60edd8], 1 */
    U8(0x0060EDD8u, 0) = (uint8_t)(0x1u);
L_2BD5F: ;
    /* 2BD5F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2BD61: mov ecx, esi */
    ecx = esi;
    /* 2BD63: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BD64: jmp dword ptr [eax] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((eax), 0))(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
