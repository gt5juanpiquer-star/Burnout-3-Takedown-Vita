/* 0x001B6080 — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2600(void);
extern void fn_001D266B(void);
extern void fn_001D2AD3(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001B6080(uint32_t esi)
{
    XB_COV(3855);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1B6080: ;
    /* 1B6080: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6083: mov dx, word ptr [esi + 4] */
    SET_LO16(edx, U16((esi + 0x4u), 0));
    /* 1B6087: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 1B608A: mov cx, word ptr [esi + 2] */
    SET_LO16(ecx, U16((esi + 0x2u), 0));
    /* 1B608E: mov word ptr [esp + 0x16], dx */
    P_U16((esp + 0x16u), 0) = (uint16_t)(LO16(edx));
    /* 1B6093: mov dx, word ptr [esi + 8] */
    SET_LO16(edx, U16((esi + 0x8u), 0));
    /* 1B6097: mov word ptr [esp + 0x10], ax */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(eax));
    /* 1B609C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B609E: mov word ptr [esp + 0x12], cx */
    P_U16((esp + 0x12u), 0) = (uint16_t)(LO16(ecx));
    /* 1B60A3: mov cx, word ptr [esi + 6] */
    SET_LO16(ecx, U16((esi + 0x6u), 0));
    /* 1B60A7: mov word ptr [esp + 0x1a], dx */
    P_U16((esp + 0x1Au), 0) = (uint16_t)(LO16(edx));
    /* 1B60AC: lea edx, [esp] */
    edx = (esp);
    /* 1B60AF: mov word ptr [esp + 0x14], ax */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* 1B60B4: mov word ptr [esp + 0x1e], ax */
    P_U16((esp + 0x1Eu), 0) = (uint16_t)(LO16(eax));
    /* 1B60B9: mov word ptr [esp + 0x18], cx */
    P_U16((esp + 0x18u), 0) = (uint16_t)(LO16(ecx));
    /* 1B60BE: mov cx, word ptr [esi + 0xa] */
    SET_LO16(ecx, U16((esi + 0xAu), 0));
    /* 1B60C2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B60C3: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1B60C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B60C8: mov word ptr [esp + 0x24], cx */
    P_U16((esp + 0x24u), 0) = (uint16_t)(LO16(ecx));
    /* 1B60CD: call 0x1d266b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D266B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1B60D2: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1B60D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B60D7: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 1B60DB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B60DC: call 0x1d2ad3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2AD3)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1B60E1: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1B60E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B60E6: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1B60EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B60EB: call 0x1d2600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2600)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1B60F0: mov dx, word ptr [esp + 0x10] */
    SET_LO16(edx, P_U16((esp + 0x10u), 0));
    /* 1B60F5: mov ax, word ptr [esp + 0x12] */
    SET_LO16(eax, P_U16((esp + 0x12u), 0));
    /* 1B60FA: mov cx, word ptr [esp + 0x16] */
    SET_LO16(ecx, P_U16((esp + 0x16u), 0));
    /* 1B60FF: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 1B6102: mov dx, word ptr [esp + 0x18] */
    SET_LO16(edx, P_U16((esp + 0x18u), 0));
    /* 1B6107: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 1B610B: mov ax, word ptr [esp + 0x1a] */
    SET_LO16(eax, P_U16((esp + 0x1Au), 0));
    /* 1B6110: mov word ptr [esi + 4], cx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 1B6114: mov cx, word ptr [esp + 0x1c] */
    SET_LO16(ecx, P_U16((esp + 0x1Cu), 0));
    /* 1B6119: mov word ptr [esi + 6], dx */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(edx));
    /* 1B611D: mov word ptr [esi + 8], ax */
    U16((esi + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* 1B6121: mov word ptr [esi + 0xa], cx */
    U16((esi + 0xAu), 0) = (uint16_t)(LO16(ecx));
    /* 1B6125: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6128: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
