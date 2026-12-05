/* 0x001DCCC0 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: GlobalReAlloc [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DCB20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001DCCC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4479);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1DCCC0: ;
    /* 1DCCC0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1DCCC4: mov eax, dword ptr [0x759648] */
    eax = U32(0x00759648u, 0);
    /* 1DCCC9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCCCA: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 1DCCCD: mov al, byte ptr [edx + 0x23] */
    SET_LO8(eax, U8((edx + 0x23u), 0));
    /* 1DCCD0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1DCCD2: jns 0x1dccdd */
    if (CC_NS(fl)) goto L_1DCCDD;
    /* 1DCCD4: mov cl, byte ptr [esp + 0x10] */
    SET_LO8(ecx, P_U8((esp + 0x10u), 0));
    /* 1DCCD8: mov byte ptr [esi + 0x13], cl */
    U8((esi + 0x13u), 0) = (uint8_t)(LO8(ecx));
    /* 1DCCDB: jmp 0x1dcce1 */
    goto L_1DCCE1;
L_1DCCDD: ;
    /* 1DCCDD: mov byte ptr [esi + 0x13], 1 */
    U8((esi + 0x13u), 0) = (uint8_t)(0x1u);
L_1DCCE1: ;
    /* 1DCCE1: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DCCE5: mov ecx, esi */
    ecx = esi;
    /* 1DCCE7: call 0x1dcb20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DCB20)(eax, ecx, edx);
    /* 1DCCEC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCCEE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCCF0: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 1DCCF3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1DCCF5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DCCF6: mov eax, edx */
    eax = edx;
    /* 1DCCF8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
