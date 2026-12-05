/* 0x0002D5B0 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002D6B0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0002D5B0(uint32_t eax, uint32_t edx)
{
    XB_COV(1462);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_2D5B0: ;
    /* 2D5B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2D5B2: je 0x2d5fc */
    if (CC_E(fl)) goto L_2D5FC;
    /* 2D5B4: mov eax, dword ptr [edx + 0x2c] */
    eax = U32((edx + 0x2Cu), 0);
    /* 2D5B7: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 2D5BA: mov cl, byte ptr [edx + 0x4a] */
    SET_LO8(ecx, U8((edx + 0x4Au), 0));
    /* 2D5BD: mov byte ptr [edx + 0x44], cl */
    U8((edx + 0x44u), 0) = (uint8_t)(LO8(ecx));
    /* 2D5C0: mov eax, dword ptr [edx + 0x30] */
    eax = U32((edx + 0x30u), 0);
    /* 2D5C3: mov dword ptr [edx + 0x18], eax */
    U32((edx + 0x18u), 0) = (uint32_t)(eax);
    /* 2D5C6: mov cl, byte ptr [edx + 0x4b] */
    SET_LO8(ecx, U8((edx + 0x4Bu), 0));
    /* 2D5C9: mov byte ptr [edx + 0x45], cl */
    U8((edx + 0x45u), 0) = (uint8_t)(LO8(ecx));
    /* 2D5CC: mov eax, dword ptr [edx + 0x34] */
    eax = U32((edx + 0x34u), 0);
    /* 2D5CF: mov dword ptr [edx + 0x1c], eax */
    U32((edx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2D5D2: mov cl, byte ptr [edx + 0x4c] */
    SET_LO8(ecx, U8((edx + 0x4Cu), 0));
    /* 2D5D5: mov byte ptr [edx + 0x46], cl */
    U8((edx + 0x46u), 0) = (uint8_t)(LO8(ecx));
    /* 2D5D8: mov eax, dword ptr [edx + 0x38] */
    eax = U32((edx + 0x38u), 0);
    /* 2D5DB: mov dword ptr [edx + 0x20], eax */
    U32((edx + 0x20u), 0) = (uint32_t)(eax);
    /* 2D5DE: mov cl, byte ptr [edx + 0x4d] */
    SET_LO8(ecx, U8((edx + 0x4Du), 0));
    /* 2D5E1: mov byte ptr [edx + 0x47], cl */
    U8((edx + 0x47u), 0) = (uint8_t)(LO8(ecx));
    /* 2D5E4: mov eax, dword ptr [edx + 0x3c] */
    eax = U32((edx + 0x3Cu), 0);
    /* 2D5E7: mov dword ptr [edx + 0x24], eax */
    U32((edx + 0x24u), 0) = (uint32_t)(eax);
    /* 2D5EA: mov cl, byte ptr [edx + 0x4e] */
    SET_LO8(ecx, U8((edx + 0x4Eu), 0));
    /* 2D5ED: mov byte ptr [edx + 0x48], cl */
    U8((edx + 0x48u), 0) = (uint8_t)(LO8(ecx));
    /* 2D5F0: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 2D5F3: mov dword ptr [edx + 0x28], eax */
    U32((edx + 0x28u), 0) = (uint32_t)(eax);
    /* 2D5F6: mov cl, byte ptr [edx + 0x4f] */
    SET_LO8(ecx, U8((edx + 0x4Fu), 0));
    /* 2D5F9: mov byte ptr [edx + 0x49], cl */
    U8((edx + 0x49u), 0) = (uint8_t)(LO8(ecx));
L_2D5FC: ;
    /* 2D5FC: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 2D5FF: jmp 0x2d6b0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002D6B0)(eax, edx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
