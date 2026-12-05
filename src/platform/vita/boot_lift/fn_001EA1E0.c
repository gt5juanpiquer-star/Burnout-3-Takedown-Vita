/* 0x001EA1E0 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001EA1E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4721);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1EA1E0: ;
    /* 1EA1E0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1EA1E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA1E6: jne 0x1ea1f0 */
    if (CC_NE(fl)) goto L_1EA1F0;
    /* 1EA1E8: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1EA1EC: mov al, byte ptr [eax + 0x18] */
    SET_LO8(eax, U8((eax + 0x18u), 0));
    /* 1EA1EF: ret  */
    goto Lret;
L_1EA1F0: ;
    /* 1EA1F0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1EA1F4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA1F5: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1EA1F9: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1EA1FD: mov ecx, eax */
    ecx = eax;
    /* 1EA1FF: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA202: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA205: mov eax, dword ptr [edx + eax*4 + 0x1c] */
    eax = U32((edx + eax * 4 + 0x1Cu), 0);
    /* 1EA209: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1EA20D: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1EA211: jmp 0x1ea1e0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EA1E0; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
