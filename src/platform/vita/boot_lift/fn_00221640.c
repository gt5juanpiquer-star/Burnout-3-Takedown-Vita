/* 0x00221640 — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00221540(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00221640(void)
{
    XB_COV(5943);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_221640: ;
    /* 221640: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 221643: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221645: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 221648: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 22164C: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 221650: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221652: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 221656: mov byte ptr [esp + 2], al */
    P_U8((esp + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 22165A: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 22165C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 22165E: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 221662: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 221666: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221667: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 22166B: mov byte ptr [esp + 0xe], al */
    P_U8((esp + 0xEu), 0) = (uint8_t)(LO8(eax));
    /* 22166F: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 221673: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 221677: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 22167B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 22167D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22167E: mov word ptr [esp + 0x10], 2 */
    P_U16((esp + 0x10u), 0) = (uint16_t)(0x2u);
    /* 221685: mov byte ptr [esp + 0x13], 0x4f */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x4Fu);
    /* 22168A: mov byte ptr [esp + 0x15], 0xa8 */
    P_U8((esp + 0x15u), 0) = (uint8_t)(0xA8u);
    /* 22168F: mov byte ptr [esp + 0x14], 0xc0 */
    P_U8((esp + 0x14u), 0) = (uint8_t)(0xC0u);
    /* 221694: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 221698: call 0x221540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00221540)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22169D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 2216A1: movzx edx, byte ptr [esp + 0x26] */
    edx = P_U8((esp + 0x26u), 0);
    /* 2216A6: movzx eax, cl */
    eax = LO8(ecx);
    /* 2216A9: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2216AC: movzx ecx, ch */
    ecx = HI8(ecx);
    /* 2216AF: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2216B1: movzx ecx, byte ptr [esp + 0x27] */
    ecx = P_U8((esp + 0x27u), 0);
    /* 2216B6: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2216B9: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2216BB: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2216BE: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2216C0: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2216C3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
