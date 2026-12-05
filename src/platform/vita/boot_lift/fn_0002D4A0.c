/* 0x0002D4A0 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0002D4A0(uint32_t eax)
{
    XB_COV(1459);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2D4A0: ;
    /* 2D4A0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4A2: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 2D4A5: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2D4A8: mov byte ptr [eax + 0x44], cl */
    U8((eax + 0x44u), 0) = (uint8_t)(LO8(ecx));
    /* 2D4AB: mov byte ptr [eax + 0x4a], cl */
    U8((eax + 0x4Au), 0) = (uint8_t)(LO8(ecx));
    /* 2D4AE: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 2D4B1: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 2D4B4: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 2D4B6: mov byte ptr [eax + 0x45], dl */
    U8((eax + 0x45u), 0) = (uint8_t)(LO8(edx));
    /* 2D4B9: mov byte ptr [eax + 0x4b], dl */
    U8((eax + 0x4Bu), 0) = (uint8_t)(LO8(edx));
    /* 2D4BC: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2D4BF: mov dword ptr [eax + 0x34], ecx */
    U32((eax + 0x34u), 0) = (uint32_t)(ecx);
    /* 2D4C2: mov dl, 2 */
    SET_LO8(edx, 0x2u);
    /* 2D4C4: mov byte ptr [eax + 0x46], dl */
    U8((eax + 0x46u), 0) = (uint8_t)(LO8(edx));
    /* 2D4C7: mov byte ptr [eax + 0x4c], dl */
    U8((eax + 0x4Cu), 0) = (uint8_t)(LO8(edx));
    /* 2D4CA: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 2D4CD: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 2D4D0: mov dl, 3 */
    SET_LO8(edx, 0x3u);
    /* 2D4D2: mov byte ptr [eax + 0x47], dl */
    U8((eax + 0x47u), 0) = (uint8_t)(LO8(edx));
    /* 2D4D5: mov byte ptr [eax + 0x4d], dl */
    U8((eax + 0x4Du), 0) = (uint8_t)(LO8(edx));
    /* 2D4D8: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 2D4DB: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 2D4DE: mov dl, 4 */
    SET_LO8(edx, 0x4u);
    /* 2D4E0: mov byte ptr [eax + 0x48], dl */
    U8((eax + 0x48u), 0) = (uint8_t)(LO8(edx));
    /* 2D4E3: mov byte ptr [eax + 0x4e], dl */
    U8((eax + 0x4Eu), 0) = (uint8_t)(LO8(edx));
    /* 2D4E6: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 2D4E9: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 2D4EC: mov cl, 5 */
    SET_LO8(ecx, 0x5u);
    /* 2D4EE: mov byte ptr [eax + 0x49], cl */
    U8((eax + 0x49u), 0) = (uint8_t)(LO8(ecx));
    /* 2D4F1: mov byte ptr [eax + 0x4f], cl */
    U8((eax + 0x4Fu), 0) = (uint8_t)(LO8(ecx));
    /* 2D4F4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
