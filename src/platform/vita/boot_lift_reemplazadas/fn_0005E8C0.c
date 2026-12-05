/* 0x0005E8C0 — elevado automáticamente de 508 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0005E8C0(uint32_t ecx)
{
    XB_COV(1683);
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
    P_U32(esp, 0) = 0;
L_5E8C0: ;
    /* 5E8C0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5E8C2: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 5E8C4: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 5E8C7: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 5E8CA: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 5E8CD: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 5E8D0: mov dword ptr [ecx + 0x18], 5 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x5u);
    /* 5E8D7: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 5E8DA: mov dword ptr [ecx + 0x24], 4 */
    U32((ecx + 0x24u), 0) = (uint32_t)(0x4u);
    /* 5E8E1: mov dword ptr [ecx + 0x2c], edx */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(edx);
    /* 5E8E4: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 5E8E7: mov dword ptr [ecx + 0x34], edx */
    U32((ecx + 0x34u), 0) = (uint32_t)(edx);
    /* 5E8EA: mov byte ptr [ecx + 0x176], dl */
    U8((ecx + 0x176u), 0) = (uint8_t)(LO8(edx));
    /* 5E8F0: mov dword ptr [ecx + 0x38], edx */
    U32((ecx + 0x38u), 0) = (uint32_t)(edx);
    /* 5E8F3: mov eax, 1 */
    eax = 0x1u;
    /* 5E8F8: mov dword ptr [ecx + 0x20], eax */
    U32((ecx + 0x20u), 0) = (uint32_t)(eax);
    /* 5E8FB: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 5E8FE: mov dword ptr [ecx + 0x3c], edx */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(edx);
    /* 5E901: mov dword ptr [ecx + 0x5c], edx */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(edx);
    /* 5E904: mov dword ptr [ecx + 0x80], edx */
    U32((ecx + 0x80u), 0) = (uint32_t)(edx);
    /* 5E90A: mov dword ptr [ecx + 0x84], edx */
    U32((ecx + 0x84u), 0) = (uint32_t)(edx);
    /* 5E910: mov dword ptr [ecx + 0xc0], edx */
    U32((ecx + 0xC0u), 0) = (uint32_t)(edx);
    /* 5E916: mov dword ptr [ecx + 0x40], edx */
    U32((ecx + 0x40u), 0) = (uint32_t)(edx);
    /* 5E919: mov dword ptr [ecx + 0x60], edx */
    U32((ecx + 0x60u), 0) = (uint32_t)(edx);
    /* 5E91C: mov dword ptr [ecx + 0x88], edx */
    U32((ecx + 0x88u), 0) = (uint32_t)(edx);
    /* 5E922: mov dword ptr [ecx + 0x8c], edx */
    U32((ecx + 0x8Cu), 0) = (uint32_t)(edx);
    /* 5E928: mov dword ptr [ecx + 0xc4], edx */
    U32((ecx + 0xC4u), 0) = (uint32_t)(edx);
    /* 5E92E: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 5E931: mov dword ptr [ecx + 0x64], edx */
    U32((ecx + 0x64u), 0) = (uint32_t)(edx);
    /* 5E934: mov dword ptr [ecx + 0x90], edx */
    U32((ecx + 0x90u), 0) = (uint32_t)(edx);
    /* 5E93A: mov dword ptr [ecx + 0x94], edx */
    U32((ecx + 0x94u), 0) = (uint32_t)(edx);
    /* 5E940: mov dword ptr [ecx + 0xc8], edx */
    U32((ecx + 0xC8u), 0) = (uint32_t)(edx);
    /* 5E946: mov dword ptr [ecx + 0x48], edx */
    U32((ecx + 0x48u), 0) = (uint32_t)(edx);
    /* 5E949: mov dword ptr [ecx + 0x68], edx */
    U32((ecx + 0x68u), 0) = (uint32_t)(edx);
    /* 5E94C: mov dword ptr [ecx + 0x98], edx */
    U32((ecx + 0x98u), 0) = (uint32_t)(edx);
    /* 5E952: mov dword ptr [ecx + 0x9c], edx */
    U32((ecx + 0x9Cu), 0) = (uint32_t)(edx);
    /* 5E958: mov dword ptr [ecx + 0xcc], edx */
    U32((ecx + 0xCCu), 0) = (uint32_t)(edx);
    /* 5E95E: mov dword ptr [ecx + 0x4c], edx */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(edx);
    /* 5E961: mov dword ptr [ecx + 0x6c], edx */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(edx);
    /* 5E964: mov dword ptr [ecx + 0xa0], edx */
    U32((ecx + 0xA0u), 0) = (uint32_t)(edx);
    /* 5E96A: mov dword ptr [ecx + 0xa4], edx */
    U32((ecx + 0xA4u), 0) = (uint32_t)(edx);
    /* 5E970: mov dword ptr [ecx + 0xd0], edx */
    U32((ecx + 0xD0u), 0) = (uint32_t)(edx);
    /* 5E976: mov dword ptr [ecx + 0x50], edx */
    U32((ecx + 0x50u), 0) = (uint32_t)(edx);
    /* 5E979: mov dword ptr [ecx + 0x70], edx */
    U32((ecx + 0x70u), 0) = (uint32_t)(edx);
    /* 5E97C: mov dword ptr [ecx + 0xa8], edx */
    U32((ecx + 0xA8u), 0) = (uint32_t)(edx);
    /* 5E982: mov dword ptr [ecx + 0xac], edx */
    U32((ecx + 0xACu), 0) = (uint32_t)(edx);
    /* 5E988: mov dword ptr [ecx + 0xd4], edx */
    U32((ecx + 0xD4u), 0) = (uint32_t)(edx);
    /* 5E98E: mov dword ptr [ecx + 0x54], edx */
    U32((ecx + 0x54u), 0) = (uint32_t)(edx);
    /* 5E991: mov dword ptr [ecx + 0x74], edx */
    U32((ecx + 0x74u), 0) = (uint32_t)(edx);
    /* 5E994: mov dword ptr [ecx + 0xb0], edx */
    U32((ecx + 0xB0u), 0) = (uint32_t)(edx);
    /* 5E99A: mov dword ptr [ecx + 0xb4], edx */
    U32((ecx + 0xB4u), 0) = (uint32_t)(edx);
    /* 5E9A0: mov dword ptr [ecx + 0xd8], edx */
    U32((ecx + 0xD8u), 0) = (uint32_t)(edx);
    /* 5E9A6: mov dword ptr [ecx + 0x58], edx */
    U32((ecx + 0x58u), 0) = (uint32_t)(edx);
    /* 5E9A9: mov dword ptr [ecx + 0x78], edx */
    U32((ecx + 0x78u), 0) = (uint32_t)(edx);
    /* 5E9AC: mov dword ptr [ecx + 0xb8], edx */
    U32((ecx + 0xB8u), 0) = (uint32_t)(edx);
    /* 5E9B2: mov dword ptr [ecx + 0xbc], edx */
    U32((ecx + 0xBCu), 0) = (uint32_t)(edx);
    /* 5E9B8: mov dword ptr [ecx + 0xdc], edx */
    U32((ecx + 0xDCu), 0) = (uint32_t)(edx);
    /* 5E9BE: mov dword ptr [ecx + 0xe0], edx */
    U32((ecx + 0xE0u), 0) = (uint32_t)(edx);
    /* 5E9C4: mov dword ptr [ecx + 0xe4], edx */
    U32((ecx + 0xE4u), 0) = (uint32_t)(edx);
    /* 5E9CA: mov dword ptr [ecx + 0xe8], edx */
    U32((ecx + 0xE8u), 0) = (uint32_t)(edx);
    /* 5E9D0: mov dword ptr [ecx + 0xec], edx */
    U32((ecx + 0xECu), 0) = (uint32_t)(edx);
    /* 5E9D6: mov dword ptr [ecx + 0x14c], edx */
    U32((ecx + 0x14Cu), 0) = (uint32_t)(edx);
    /* 5E9DC: mov dword ptr [ecx + 0x118], edx */
    U32((ecx + 0x118u), 0) = (uint32_t)(edx);
    /* 5E9E2: mov dword ptr [ecx + 0x12c], edx */
    U32((ecx + 0x12Cu), 0) = (uint32_t)(edx);
    /* 5E9E8: mov dword ptr [ecx + 0xf0], edx */
    U32((ecx + 0xF0u), 0) = (uint32_t)(edx);
    /* 5E9EE: mov dword ptr [ecx + 0xf4], edx */
    U32((ecx + 0xF4u), 0) = (uint32_t)(edx);
    /* 5E9F4: mov dword ptr [ecx + 0x11c], edx */
    U32((ecx + 0x11Cu), 0) = (uint32_t)(edx);
    /* 5E9FA: mov dword ptr [ecx + 0x130], edx */
    U32((ecx + 0x130u), 0) = (uint32_t)(edx);
    /* 5EA00: mov dword ptr [ecx + 0xf8], edx */
    U32((ecx + 0xF8u), 0) = (uint32_t)(edx);
    /* 5EA06: mov dword ptr [ecx + 0xfc], edx */
    U32((ecx + 0xFCu), 0) = (uint32_t)(edx);
    /* 5EA0C: mov dword ptr [ecx + 0x120], edx */
    U32((ecx + 0x120u), 0) = (uint32_t)(edx);
    /* 5EA12: mov dword ptr [ecx + 0x134], edx */
    U32((ecx + 0x134u), 0) = (uint32_t)(edx);
    /* 5EA18: mov dword ptr [ecx + 0x100], edx */
    U32((ecx + 0x100u), 0) = (uint32_t)(edx);
    /* 5EA1E: mov dword ptr [ecx + 0x104], edx */
    U32((ecx + 0x104u), 0) = (uint32_t)(edx);
    /* 5EA24: mov dword ptr [ecx + 0x124], edx */
    U32((ecx + 0x124u), 0) = (uint32_t)(edx);
    /* 5EA2A: mov dword ptr [ecx + 0x138], edx */
    U32((ecx + 0x138u), 0) = (uint32_t)(edx);
    /* 5EA30: mov dword ptr [ecx + 0x108], edx */
    U32((ecx + 0x108u), 0) = (uint32_t)(edx);
    /* 5EA36: mov dword ptr [ecx + 0x10c], edx */
    U32((ecx + 0x10Cu), 0) = (uint32_t)(edx);
    /* 5EA3C: mov dword ptr [ecx + 0x128], edx */
    U32((ecx + 0x128u), 0) = (uint32_t)(edx);
    /* 5EA42: mov dword ptr [ecx + 0x13c], edx */
    U32((ecx + 0x13Cu), 0) = (uint32_t)(edx);
    /* 5EA48: mov dword ptr [ecx + 0x110], edx */
    U32((ecx + 0x110u), 0) = (uint32_t)(edx);
    /* 5EA4E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5EA56: mov dword ptr [ecx + 0x114], edx */
    U32((ecx + 0x114u), 0) = (uint32_t)(edx);
    /* 5EA5C: mov dword ptr [ecx + 0x140], edx */
    U32((ecx + 0x140u), 0) = (uint32_t)(edx);
    /* 5EA62: mov dword ptr [ecx + 0x144], edx */
    U32((ecx + 0x144u), 0) = (uint32_t)(edx);
    /* 5EA68: mov dword ptr [ecx + 0x148], edx */
    U32((ecx + 0x148u), 0) = (uint32_t)(edx);
    /* 5EA6E: mov dword ptr [ecx + 0x150], edx */
    U32((ecx + 0x150u), 0) = (uint32_t)(edx);
    /* 5EA74: mov dword ptr [ecx + 0x154], 2 */
    U32((ecx + 0x154u), 0) = (uint32_t)(0x2u);
    /* 5EA7E: mov byte ptr [ecx + 0x170], 0xa */
    U8((ecx + 0x170u), 0) = (uint8_t)(0xAu);
    /* 5EA85: mov byte ptr [ecx + 0x172], al */
    U8((ecx + 0x172u), 0) = (uint8_t)(LO8(eax));
    /* 5EA8B: mov byte ptr [ecx + 0x171], al */
    U8((ecx + 0x171u), 0) = (uint8_t)(LO8(eax));
    /* 5EA91: mov byte ptr [ecx + 0x173], dl */
    U8((ecx + 0x173u), 0) = (uint8_t)(LO8(edx));
    /* 5EA97: mov byte ptr [ecx + 0x174], dl */
    U8((ecx + 0x174u), 0) = (uint8_t)(LO8(edx));
    /* 5EA9D: mov byte ptr [ecx + 0x177], dl */
    U8((ecx + 0x177u), 0) = (uint8_t)(LO8(edx));
    /* 5EAA3: movss dword ptr [ecx + 0x164], xmm0 */
    U32((ecx + 0x164u), 0) = xm0.u[0];
    /* 5EAAB: movss dword ptr [ecx + 0x168], xmm0 */
    U32((ecx + 0x168u), 0) = xm0.u[0];
    /* 5EAB3: movss dword ptr [ecx + 0x16c], xmm0 */
    U32((ecx + 0x16Cu), 0) = xm0.u[0];
    /* 5EABB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
