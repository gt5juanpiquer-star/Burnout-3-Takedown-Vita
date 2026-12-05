/* 0x0032D5F0 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0032D5F0(uint32_t a_s0)
{
    XB_COV(7884);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32D5F0: ;
    /* 32D5F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D5F1: mov ebp, esp */
    ebp = esp;
    /* 32D5F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D5F4: mov al, byte ptr [ebp + 0xb] */
    SET_LO8(eax, U8((ebp + 0xBu), 0));
    /* 32D5F7: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 32D5FA: mov al, byte ptr [ebp + 0xa] */
    SET_LO8(eax, U8((ebp + 0xAu), 0));
    /* 32D5FD: mov byte ptr [ebp - 3], al */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(LO8(eax));
    /* 32D600: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32D603: mov byte ptr [ebp - 2], ah */
    U8((ebp + 0xFFFFFFFEu), 0) = (uint8_t)(HI8(eax));
    /* 32D606: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 32D609: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32D60C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32D60D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
